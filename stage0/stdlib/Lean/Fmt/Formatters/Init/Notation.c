// Lean compiler output
// Module: Lean.Fmt.Formatters.Init.Notation
// Imports: public import Lean.Fmt.FmtM.Basic import Lean.Fmt.Formatters.Lean.Parser.Term meta import Init.Notation import Lean.Fmt.FmtM.CommonFormatters import Init.Data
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
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_conditionalFmtAttribute;
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_Error_partialFormatter;
lean_object* l_Lean_Fmt_fmt_x3f(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_pseudoApplication(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_keywordSeparated(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_lines(lean_object*);
lean_object* l_Lean_Fmt_fmtWith_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtDocCommentWith___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_fmtAttribute;
lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_pipeOperator(lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Fmt_fmtArray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtNamedArgumentTerm_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtPrefixOperator___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtPrefixOperator(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_fmtPostfixOperator___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_parens(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAppLike(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_spacedAtomic(lean_object*);
lean_object* l_Lean_Fmt_Layouts_prefixOperator(lean_object*, lean_object*, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Fmt_fmtTSepArray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_collection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_postfixOperator(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_mkSelfDelimited(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* l_Lean_Fmt_getStxArg_x21___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_deconstructPipeProj(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtPipeProjLike(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtNamedArgumentTerm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_infixFmtAttribute;
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_infixOperator(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_space;
lean_object* l_Lean_Fmt_Layouts_typeAscription(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_subtype(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtPostfixOperator(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtPrecParen___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prec(_)"};
static const lean_object* l_Lean_Fmt_fmtPrecParen___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtPrecParen___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtPrecParen___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtPrecParen___closed__0_value),LEAN_SCALAR_PTR_LITERAL(237, 33, 53, 78, 65, 16, 125, 133)}};
static const lean_object* l_Lean_Fmt_fmtPrecParen___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtPrecParen___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrecParen(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrecParen___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtPrecParen"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 23, 96, 194, 116, 151, 106, 26)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtAddPrec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(65) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(66) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtAddPrec___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtAddPrec___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtAddPrec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtAddPrec___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtAddPrec___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtAddPrec___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtAddPrec___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtAddPrec___closed__2;
static lean_once_cell_t l_Lean_Fmt_fmtAddPrec___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtAddPrec___closed__3;
static lean_once_cell_t l_Lean_Fmt_fmtAddPrec___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtAddPrec___closed__4;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtAddPrec;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Syntax"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "addPrec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(248, 112, 238, 38, 106, 122, 129, 24)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(197, 68, 23, 63, 244, 39, 18, 227)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtAddPrec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__4_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(213, 147, 153, 50, 242, 18, 16, 53)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubPrec;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "subPrec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(248, 112, 238, 38, 106, 122, 129, 24)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(150, 162, 64, 41, 156, 201, 248, 85)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtSubPrec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(181, 164, 15, 20, 212, 241, 147, 68)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtAddPrio;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "addPrio"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(248, 112, 238, 38, 106, 122, 129, 24)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 218, 70, 150, 87, 9, 79, 160)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtAddPrio"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(255, 162, 213, 191, 36, 127, 132, 30)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubPrio;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "subPrio"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(248, 112, 238, 38, 106, 122, 129, 24)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(45, 12, 102, 115, 130, 88, 1, 102)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtSubPrio"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(230, 179, 127, 27, 135, 26, 10, 240)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtPrioParen___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "prio(_)"};
static const lean_object* l_Lean_Fmt_fmtPrioParen___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtPrioParen___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtPrioParen___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtPrioParen___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 123, 236, 48, 43, 160, 232, 105)}};
static const lean_object* l_Lean_Fmt_fmtPrioParen___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtPrioParen___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrioParen(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrioParen___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtPrioParen"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(233, 16, 27, 184, 217, 140, 114, 15)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxPostfix(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxPostfix___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtPostfixOperator___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stx_+"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(219, 88, 43, 6, 184, 140, 229, 35)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtStxPostfix"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(170, 69, 57, 156, 243, 19, 247, 54)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stx_*"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(158, 71, 213, 204, 158, 232, 142, 136)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stx_,*"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(168, 173, 54, 129, 112, 44, 137, 241)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "stx_,+"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 123, 52, 191, 7, 250, 165, 126)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stx_,*,\?"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 140, 12, 208, 120, 186, 89, 209)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stx_,+,\?"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__0_value),LEAN_SCALAR_PTR_LITERAL(215, 21, 106, 219, 154, 51, 82, 79)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_instInhabitedEndsInIdent_default;
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instInhabitedEndsInIdent;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3(lean_object*, size_t, size_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__1_value;
static const lean_array_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__2_value;
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxOptional(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxOptional___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stx_\?"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 110, 207, 78, 164, 149, 1, 207)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtStxOptional"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(252, 233, 190, 231, 149, 123, 152, 185)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtStxNotFollowedBy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "stx!_"};
static const lean_object* l_Lean_Fmt_fmtStxNotFollowedBy___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStxNotFollowedBy___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtStxNotFollowedBy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtStxNotFollowedBy___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 84, 127, 174, 33, 34, 118, 100)}};
static const lean_object* l_Lean_Fmt_fmtStxNotFollowedBy___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtStxNotFollowedBy___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxNotFollowedBy(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxNotFollowedBy___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "fmtStxNotFollowedBy"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 161, 217, 150, 160, 11, 33, 92)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtStxOrelse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtStxOrelse___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStxOrelse___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtStxOrelse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStxOrelse___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtStxOrelse___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtStxOrelse___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtStxOrelse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtStxOrelse___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxOrelse;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "stx_<|>_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(198, 97, 122, 56, 37, 186, 212, 102)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtStxOrelse"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(127, 198, 189, 168, 61, 31, 178, 21)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNot(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNot___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtPrefixOperator___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 6, .m_data = "term¬_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(222, 122, 71, 36, 131, 84, 176, 236)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermNot"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(192, 238, 38, 156, 84, 28, 178, 219)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___boxed(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "term!_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(146, 176, 120, 218, 62, 77, 52, 243)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "term-_"};
static const lean_object* l_Lean_Fmt_fmtTermNeg___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermNeg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(77, 127, 37, 42, 155, 196, 209, 131)}};
static const lean_object* l_Lean_Fmt_fmtTermNeg___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtTermNeg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Fmt_fmtTermNeg___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermNeg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 68, 22, 222, 47, 51, 204, 84)}};
static const lean_object* l_Lean_Fmt_fmtTermNeg___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtTermNeg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNeg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNeg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermNeg"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 94, 222, 132, 49, 133, 117, 86)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermInv___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 7, .m_data = "term_⁻¹"};
static const lean_object* l_Lean_Fmt_fmtTermInv___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermInv___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermInv___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermInv___closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 245, 188, 102, 250, 83, 210, 162)}};
static const lean_object* l_Lean_Fmt_fmtTermInv___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermInv___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermInv(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermInv___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermInv"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(131, 92, 232, 4, 101, 202, 176, 208)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtTermMem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(50) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtTermMem___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermMem___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermMem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermMem___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtTermMem___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermMem___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermMem___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermMem___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMem;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_∈_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(145, 149, 102, 29, 65, 152, 113, 144)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermMem"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(231, 229, 6, 164, 162, 142, 87, 81)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNotMem;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_∉_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(241, 191, 47, 82, 105, 120, 162, 72)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtTermNotMem"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(54, 94, 80, 244, 134, 5, 22, 42)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtTermLe___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtTermLe___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermLe___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermLe___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermLe___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtTermLe___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermLe___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermLe___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermLe___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermLe;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_≤_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 3, 61, 112, 38, 138, 106, 121)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtTermLe"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(54, 156, 64, 208, 178, 22, 184, 112)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermGe;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_≥_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(58, 65, 30, 214, 7, 203, 184, 211)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtTermGe"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(175, 196, 2, 228, 63, 87, 236, 95)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtTermAnd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)(((size_t)(36) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtTermAnd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermAnd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermAnd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermAnd___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtTermAnd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermAnd___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermAnd___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermAnd___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermAnd;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_∧_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(213, 224, 85, 99, 168, 124, 84, 223)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermAnd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(45, 2, 175, 216, 163, 119, 254, 112)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtTermOr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(30) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)(((size_t)(30) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtTermOr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermOr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermOr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermOr___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtTermOr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermOr___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermOr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermOr___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermOr;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_∨_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(44, 23, 28, 64, 30, 253, 248, 167)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtTermOr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(58, 151, 151, 159, 205, 196, 223, 78)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_fmtPipeOperator___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtPipeOperator___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtPipeOperator___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPipeOperator(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPipeOperator___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_<|_"};
static const lean_object* l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 38, 96, 140, 215, 46, 31, 82)}};
static const lean_object* l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft___lam__0(lean_object*);
static const lean_closure_object l_Lean_Fmt_fmtTermPipeLeft___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtTermPipeLeft___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtTermPipeLeft___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeLeft___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "fmtTermPipeLeft"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(252, 30, 177, 165, 27, 148, 58, 55)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_|>_"};
static const lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 176, 95, 176, 96, 75, 16, 99)}};
static const lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_fmtTermPipeRight___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtTermPipeRight___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtTermPipeRight___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermPipeRight___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtTermPipeRight"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(35, 41, 209, 221, 217, 187, 123, 40)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermDollar___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_$__"};
static const lean_object* l_Lean_Fmt_fmtTermDollar___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermDollar___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermDollar___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermDollar___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 217, 134, 45, 19, 162, 148, 100)}};
static const lean_object* l_Lean_Fmt_fmtTermDollar___lam__0___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermDollar___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar___lam__0(lean_object*);
static const lean_closure_object l_Lean_Fmt_fmtTermDollar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtTermDollar___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtTermDollar___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermDollar___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtTermDollar"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 230, 103, 171, 211, 218, 153, 96)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtRawNatLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "rawNatLit"};
static const lean_object* l_Lean_Fmt_fmtRawNatLit___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtRawNatLit___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtRawNatLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtRawNatLit___closed__0_value),LEAN_SCALAR_PTR_LITERAL(12, 17, 27, 214, 55, 10, 193, 23)}};
static const lean_object* l_Lean_Fmt_fmtRawNatLit___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtRawNatLit___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRawNatLit(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRawNatLit___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtRawNatLit"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 101, 209, 171, 251, 34, 113, 1)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtBinderIdent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "binderIdent"};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 194, 68, 106, 254, 181, 31, 191)}};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtBinderIdent___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtBinderIdent___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__3_value;
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__4_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__3_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtBinderIdent___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtBinderIdent___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__5_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Fmt_fmtBinderIdent___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtBinderIdent___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBinderIdent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBinderIdent___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtBinderIdent"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 212, 231, 123, 43, 131, 218, 5)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCaseArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Fmt_fmtCaseArg___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__0_value;
static const lean_string_object l_Lean_Fmt_fmtCaseArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "caseArg"};
static const lean_object* l_Lean_Fmt_fmtCaseArg___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Fmt_fmtCaseArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__2_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(151, 119, 254, 229, 232, 21, 225, 201)}};
static const lean_object* l_Lean_Fmt_fmtCaseArg___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtCaseArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCaseArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCaseArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtCaseArg"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(141, 144, 220, 198, 140, 59, 127, 69)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtIfThenElse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "termIfThenElse"};
static const lean_object* l_Lean_Fmt_fmtIfThenElse___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtIfThenElse___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtIfThenElse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtIfThenElse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 209, 193, 165, 165, 31, 104, 198)}};
static const lean_object* l_Lean_Fmt_fmtIfThenElse___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtIfThenElse___closed__1_value;
static const lean_array_object l_Lean_Fmt_fmtIfThenElse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtIfThenElse___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtIfThenElse___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfThenElse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfThenElse___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtIfThenElse"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 210, 8, 44, 116, 212, 163, 12)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDepIfThenElse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "termDepIfThenElse"};
static const lean_object* l_Lean_Fmt_fmtDepIfThenElse___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDepIfThenElse___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDepIfThenElse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtDepIfThenElse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(191, 94, 17, 11, 145, 108, 236, 173)}};
static const lean_object* l_Lean_Fmt_fmtDepIfThenElse___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDepIfThenElse___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDepIfThenElse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDepIfThenElse___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtDepIfThenElse"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 185, 112, 140, 193, 70, 216, 244)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtIfLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "termIfLet"};
static const lean_object* l_Lean_Fmt_fmtIfLet___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtIfLet___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtIfLet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtIfLet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 66, 194, 161, 28, 240, 193, 192)}};
static const lean_object* l_Lean_Fmt_fmtIfLet___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtIfLet___closed__1_value;
static const lean_closure_object l_Lean_Fmt_fmtIfLet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtIfLet___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtIfLet___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtIfLet___closed__2_value;
static lean_once_cell_t l_Lean_Fmt_fmtIfLet___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtIfLet___closed__3;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtIfLet"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(202, 151, 98, 35, 31, 34, 94, 216)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtBoolIfThenElse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "boolIfThenElse"};
static const lean_object* l_Lean_Fmt_fmtBoolIfThenElse___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtBoolIfThenElse___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtBoolIfThenElse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtBoolIfThenElse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(170, 230, 17, 23, 40, 101, 10, 159)}};
static const lean_object* l_Lean_Fmt_fmtBoolIfThenElse___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtBoolIfThenElse___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBoolIfThenElse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBoolIfThenElse___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtBoolIfThenElse"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(169, 125, 93, 190, 101, 36, 184, 183)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSubtype___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "term{_:_//_}"};
static const lean_object* l_Lean_Fmt_fmtSubtype___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSubtype___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSubtype___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtSubtype___closed__0_value),LEAN_SCALAR_PTR_LITERAL(12, 133, 82, 74, 101, 189, 164, 87)}};
static const lean_object* l_Lean_Fmt_fmtSubtype___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSubtype___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubtype(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubtype___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtSubtype"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 19, 113, 148, 144, 30, 68, 62)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtWithoutExpectedType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "termWithout_expected_type_"};
static const lean_object* l_Lean_Fmt_fmtWithoutExpectedType___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtWithoutExpectedType___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithoutExpectedType___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtWithoutExpectedType___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 37, 243, 95, 254, 219, 220, 5)}};
static const lean_object* l_Lean_Fmt_fmtWithoutExpectedType___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtWithoutExpectedType___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithoutExpectedType(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithoutExpectedType___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "fmtWithoutExpectedType"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(79, 58, 89, 55, 241, 146, 11, 167)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtModCast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "modCast"};
static const lean_object* l_Lean_Fmt_fmtModCast___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtModCast___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtModCast___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtModCast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtModCast___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtModCast___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 150, 13, 6, 253, 161, 172, 138)}};
static const lean_object* l_Lean_Fmt_fmtModCast___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtModCast___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtModCast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtModCast___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtModCast"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 118, 183, 42, 248, 103, 187, 239)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtIncludeStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "includeStr"};
static const lean_object* l_Lean_Fmt_fmtIncludeStr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtIncludeStr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtIncludeStr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtIncludeStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtIncludeStr___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtIncludeStr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 248, 250, 99, 174, 199, 105, 129)}};
static const lean_object* l_Lean_Fmt_fmtIncludeStr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtIncludeStr___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIncludeStr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIncludeStr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtIncludeStr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(5, 13, 202, 166, 208, 107, 120, 55)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtWithAnnotateTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "withAnnotateTerm"};
static const lean_object* l_Lean_Fmt_fmtWithAnnotateTerm___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtWithAnnotateTerm___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithAnnotateTerm___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithAnnotateTerm___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithAnnotateTerm___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtWithAnnotateTerm___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 55, 241, 226, 210, 131, 126, 179)}};
static const lean_object* l_Lean_Fmt_fmtWithAnnotateTerm___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtWithAnnotateTerm___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithAnnotateTerm(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithAnnotateTerm___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "fmtWithAnnotateTerm"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(234, 150, 79, 138, 130, 70, 238, 220)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtByElab___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "byElab"};
static const lean_object* l_Lean_Fmt_fmtByElab___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtByElab___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtByElab___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtByElab___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtByElab___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtByElab___closed__0_value),LEAN_SCALAR_PTR_LITERAL(144, 97, 248, 220, 225, 122, 28, 239)}};
static const lean_object* l_Lean_Fmt_fmtByElab___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtByElab___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtByElab(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtByElab___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtByElab"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(146, 111, 54, 23, 117, 75, 14, 156)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDeprecated___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "deprecated"};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDeprecated___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDeprecated___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 123, 37, 172, 84, 157, 83, 143)}};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDeprecated___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDeprecated___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__2_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtDeprecated___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "deprecatedTypeChanged"};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtDeprecated___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDeprecated___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__4_value),LEAN_SCALAR_PTR_LITERAL(82, 186, 25, 73, 96, 22, 207, 47)}};
static const lean_object* l_Lean_Fmt_fmtDeprecated___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtDeprecated___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecated(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecated___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDeprecated"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(179, 117, 29, 81, 215, 213, 246, 85)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDeprecatedArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "deprecated_arg"};
static const lean_object* l_Lean_Fmt_fmtDeprecatedArg___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDeprecatedArg___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDeprecatedArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDeprecatedArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDeprecatedArg___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtDeprecatedArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(20, 53, 92, 118, 242, 48, 253, 4)}};
static const lean_object* l_Lean_Fmt_fmtDeprecatedArg___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDeprecatedArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecatedArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecatedArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtDeprecatedArg"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 33, 28, 185, 73, 51, 41, 56)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSuggestFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggest_for"};
static const lean_object* l_Lean_Fmt_fmtSuggestFor___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSuggestFor___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSuggestFor___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtSuggestFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSuggestFor___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtSuggestFor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(139, 118, 89, 220, 12, 6, 188, 182)}};
static const lean_object* l_Lean_Fmt_fmtSuggestFor___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSuggestFor___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSuggestFor(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSuggestFor___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtSuggestFor"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 79, 51, 235, 106, 111, 73, 63)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtUnivOutParams___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "univ_out_params"};
static const lean_object* l_Lean_Fmt_fmtUnivOutParams___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnivOutParams___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnivOutParams___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnivOutParams___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnivOutParams___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnivOutParams___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 117, 107, 12, 66, 157, 101, 88)}};
static const lean_object* l_Lean_Fmt_fmtUnivOutParams___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnivOutParams___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnivOutParams(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnivOutParams___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtUnivOutParams"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(125, 115, 40, 62, 133, 16, 201, 76)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCommandCodeAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "command_code_action"};
static const lean_object* l_Lean_Fmt_fmtCommandCodeAction___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCommandCodeAction___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCommandCodeAction___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCommandCodeAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCommandCodeAction___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCommandCodeAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 163, 59, 210, 246, 85, 101, 130)}};
static const lean_object* l_Lean_Fmt_fmtCommandCodeAction___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCommandCodeAction___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCommandCodeAction(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCommandCodeAction___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "fmtCommandCodeAction"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 161, 149, 71, 36, 97, 164, 133)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "builtin_command_code_action"};
static const lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 158, 252, 78, 187, 139, 222, 168)}};
static const lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "fmtBuiltinCommandCodeAction"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(60, 132, 199, 12, 242, 145, 20, 96)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunDoSeqCmd(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunDoSeqCmd___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtRunCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "runCmd"};
static const lean_object* l_Lean_Fmt_fmtRunCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtRunCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtRunCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtRunCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtRunCmd___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtRunCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(65, 158, 215, 209, 131, 110, 142, 142)}};
static const lean_object* l_Lean_Fmt_fmtRunCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtRunCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtRunCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 97, 100, 135, 220, 167, 181, 2)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtRunElab___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runElab"};
static const lean_object* l_Lean_Fmt_fmtRunElab___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtRunElab___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtRunElab___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtRunElab___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtRunElab___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtRunElab___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 119, 23, 194, 21, 41, 64, 160)}};
static const lean_object* l_Lean_Fmt_fmtRunElab___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtRunElab___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunElab(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunElab___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtRunElab"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(169, 1, 91, 69, 48, 127, 52, 123)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtRunMeta___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runMeta"};
static const lean_object* l_Lean_Fmt_fmtRunMeta___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtRunMeta___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtRunMeta___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtRunMeta___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtRunMeta___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtRunMeta___closed__0_value),LEAN_SCALAR_PTR_LITERAL(173, 198, 37, 218, 35, 42, 219, 1)}};
static const lean_object* l_Lean_Fmt_fmtRunMeta___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtRunMeta___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunMeta(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunMeta___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtRunMeta"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(36, 128, 125, 34, 205, 102, 228, 5)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtReduceConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "reduceConfig"};
static const lean_object* l_Lean_Fmt_fmtReduceConfig___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtReduceConfig___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtReduceConfig___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtReduceConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtReduceConfig___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtReduceConfig___closed__0_value),LEAN_SCALAR_PTR_LITERAL(96, 253, 130, 239, 111, 41, 58, 114)}};
static const lean_object* l_Lean_Fmt_fmtReduceConfig___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtReduceConfig___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceConfig___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtReduceCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "reduceCmd"};
static const lean_object* l_Lean_Fmt_fmtReduceCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtReduceCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtReduceCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtReduceCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtReduceCmd___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtReduceCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(251, 70, 101, 28, 121, 166, 124, 59)}};
static const lean_object* l_Lean_Fmt_fmtReduceCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtReduceCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtReduceCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(60, 94, 246, 94, 60, 196, 27, 38)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSetLibrarySuggestions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "setLibrarySuggestionsCmd"};
static const lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSetLibrarySuggestions___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtSetLibrarySuggestions___closed__0_value),LEAN_SCALAR_PTR_LITERAL(101, 118, 147, 72, 144, 22, 225, 39)}};
static const lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "fmtSetLibrarySuggestions"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 44, 155, 129, 57, 14, 111, 180)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "discrTreeKeyCmd"};
static const lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(244, 219, 125, 248, 144, 53, 202, 0)}};
static const lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "fmtDiscrTreeKeyCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(165, 123, 42, 243, 17, 201, 173, 85)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "discrTreeSimpKeyCmd"};
static const lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(133, 149, 220, 6, 67, 233, 242, 209)}};
static const lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "fmtDiscrTreeSimpKeyCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(151, 135, 146, 65, 92, 133, 151, 18)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSeal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "commandSeal__"};
static const lean_object* l_Lean_Fmt_fmtSeal___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSeal___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSeal___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtSeal___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSeal___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtSeal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSeal___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtSeal___closed__0_value),LEAN_SCALAR_PTR_LITERAL(248, 18, 164, 158, 224, 111, 205, 126)}};
static const lean_object* l_Lean_Fmt_fmtSeal___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSeal___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSeal(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSeal___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "fmtSeal"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(145, 134, 233, 155, 64, 144, 52, 79)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtUnseal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "commandUnseal__"};
static const lean_object* l_Lean_Fmt_fmtUnseal___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnseal___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnseal___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnseal___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnseal___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnseal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnseal___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnseal___closed__0_value),LEAN_SCALAR_PTR_LITERAL(4, 104, 124, 98, 239, 195, 9, 203)}};
static const lean_object* l_Lean_Fmt_fmtUnseal___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnseal___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnseal(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnseal___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtUnseal"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(39, 246, 7, 235, 46, 17, 86, 160)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTimeCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeCmd"};
static const lean_object* l_Lean_Fmt_fmtTimeCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTimeCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTimeCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTimeCmd___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTimeCmd___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTimeCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTimeCmd___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtTimeCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(241, 30, 11, 88, 214, 137, 225, 32)}};
static const lean_object* l_Lean_Fmt_fmtTimeCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTimeCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimeCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimeCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTimeCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 3, 149, 13, 62, 97, 126, 71)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCheckTactic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "checkTactic"};
static const lean_object* l_Lean_Fmt_fmtCheckTactic___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCheckTactic___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCheckTactic___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckTactic___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckTactic___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckTactic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckTactic___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCheckTactic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(83, 196, 193, 73, 233, 22, 219, 16)}};
static const lean_object* l_Lean_Fmt_fmtCheckTactic___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCheckTactic___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTactic(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTactic___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtCheckTactic"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 105, 151, 74, 186, 78, 116, 236)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCheckTacticFailure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "checkTacticFailure"};
static const lean_object* l_Lean_Fmt_fmtCheckTacticFailure___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCheckTacticFailure___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCheckTacticFailure___closed__0_value),LEAN_SCALAR_PTR_LITERAL(44, 178, 39, 246, 220, 9, 15, 154)}};
static const lean_object* l_Lean_Fmt_fmtCheckTacticFailure___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCheckTacticFailure___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTacticFailure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTacticFailure___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtCheckTacticFailure"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 34, 85, 93, 90, 123, 37, 227)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCheckSimp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "checkSimp"};
static const lean_object* l_Lean_Fmt_fmtCheckSimp___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCheckSimp___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimp___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimp___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckSimp___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckSimp___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCheckSimp___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 79, 163, 70, 127, 40, 174, 58)}};
static const lean_object* l_Lean_Fmt_fmtCheckSimp___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCheckSimp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimp___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtCheckSimp"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(14, 6, 108, 200, 65, 45, 17, 17)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCheckSimpFailure___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "checkSimpFailure"};
static const lean_object* l_Lean_Fmt_fmtCheckSimpFailure___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCheckSimpFailure___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCheckSimpFailure___closed__0_value),LEAN_SCALAR_PTR_LITERAL(198, 64, 91, 201, 12, 111, 199, 188)}};
static const lean_object* l_Lean_Fmt_fmtCheckSimpFailure___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCheckSimpFailure___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimpFailure(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimpFailure___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "fmtCheckSimpFailure"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(234, 251, 194, 31, 55, 90, 204, 193)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "guardMsgsFilter"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__0_value),LEAN_SCALAR_PTR_LITERAL(20, 187, 182, 29, 56, 60, 165, 253)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "guardMsgsFilterSeverity"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__2_value),LEAN_SCALAR_PTR_LITERAL(139, 215, 239, 32, 31, 172, 250, 25)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "guardMsgsFilterAction"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsFilter___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__4_value),LEAN_SCALAR_PTR_LITERAL(20, 4, 244, 232, 164, 150, 223, 103)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsFilter___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsFilter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "fmtGuardMsgsFilter"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(4, 6, 180, 9, 96, 154, 231, 184)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "guardMsgsWhitespace"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(8, 106, 1, 198, 8, 55, 77, 8)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "guardMsgsWhitespaceArg"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__2_value),LEAN_SCALAR_PTR_LITERAL(133, 245, 235, 68, 150, 72, 242, 178)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "fmtGuardMsgsWhitespace"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(110, 154, 86, 143, 146, 163, 250, 175)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "guardMsgsOrdering"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__0_value),LEAN_SCALAR_PTR_LITERAL(85, 53, 236, 42, 85, 133, 64, 61)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "guardMsgsOrderingArg"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__2_value),LEAN_SCALAR_PTR_LITERAL(126, 165, 201, 178, 250, 91, 17, 12)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "fmtGuardMsgsOrdering"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 126, 23, 246, 212, 142, 167, 51)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "guardMsgsPositions"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__0_value),LEAN_SCALAR_PTR_LITERAL(41, 241, 109, 166, 211, 83, 245, 15)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "guardMsgsPositionsArg"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsPositions___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__2_value),LEAN_SCALAR_PTR_LITERAL(72, 235, 102, 225, 139, 166, 36, 119)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsPositions___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsPositions(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtGuardMsgsPositions"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 64, 158, 4, 233, 162, 47, 124)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsSubstring___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "guardMsgsSubstring"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsSubstring___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsSubstring___closed__0_value),LEAN_SCALAR_PTR_LITERAL(23, 68, 193, 70, 193, 109, 117, 133)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtGuardMsgsSubstring"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(65, 122, 159, 9, 136, 203, 224, 116)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpecElt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpecElt___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "guardMsgsSpecElt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 108, 205, 157, 13, 129, 29, 60)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "fmtGuardMsgsSpecElt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(117, 21, 235, 68, 159, 214, 16, 86)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsSpec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "guardMsgsSpec"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsSpec___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsSpec___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsSpec___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsSpec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsSpec___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsSpec___closed__0_value),LEAN_SCALAR_PTR_LITERAL(172, 228, 141, 39, 164, 16, 16, 29)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsSpec___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsSpec___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsSpec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsSpec___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsSpec___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpec___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtGuardMsgsSpec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(88, 117, 134, 186, 87, 5, 137, 28)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "guardMsgsCmd"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(80, 121, 62, 112, 73, 11, 102, 99)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "/--"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-/"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDocComment"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__5_value),LEAN_SCALAR_PTR_LITERAL(198, 24, 108, 32, 4, 238, 127, 124)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__6_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__7 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__7_value;
static const lean_string_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__8 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__8_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__7_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__8_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___closed__9 = (const lean_object*)&l_Lean_Fmt_fmtGuardMsgsCmd___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "fmtGuardMsgsCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 63, 75, 33, 31, 200, 61, 100)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtGuardPanicCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "guardPanicCmd"};
static const lean_object* l_Lean_Fmt_fmtGuardPanicCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtGuardPanicCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtGuardPanicCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtGuardPanicCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtGuardPanicCmd___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtGuardPanicCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 189, 140, 114, 132, 102, 231, 43)}};
static const lean_object* l_Lean_Fmt_fmtGuardPanicCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtGuardPanicCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardPanicCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardPanicCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtGuardPanicCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(110, 234, 31, 103, 186, 98, 38, 12)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtInfoTreesCmd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "infoTreesCmd"};
static const lean_object* l_Lean_Fmt_fmtInfoTreesCmd___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtInfoTreesCmd___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtInfoTreesCmd___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtInfoTreesCmd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtInfoTreesCmd___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtInfoTreesCmd___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 96, 116, 19, 43, 63, 104, 107)}};
static const lean_object* l_Lean_Fmt_fmtInfoTreesCmd___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtInfoTreesCmd___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInfoTreesCmd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInfoTreesCmd___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "fmtInfoTreesCmd"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(222, 85, 240, 203, 152, 168, 239, 42)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrecParen(lean_object* v_x_4_, lean_object* v_a_5_, lean_object* v_a_6_){
_start:
{
lean_object* v___x_7_; uint8_t v___x_8_; 
v___x_7_ = ((lean_object*)(l_Lean_Fmt_fmtPrecParen___closed__1));
lean_inc(v_x_4_);
v___x_8_ = l_Lean_Syntax_isOfKind(v_x_4_, v___x_7_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; lean_object* v___x_10_; 
lean_dec(v_x_4_);
v___x_9_ = l_Lean_Fmt_Error_partialFormatter;
v___x_10_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
lean_ctor_set(v___x_10_, 1, v_a_6_);
return v___x_10_;
}
else
{
lean_object* v___x_11_; lean_object* v_lbTk_12_; lean_object* v___x_13_; 
v___x_11_ = lean_unsigned_to_nat(0u);
v_lbTk_12_ = l_Lean_Syntax_getArg(v_x_4_, v___x_11_);
v___x_13_ = l_Lean_Fmt_fmt(v_lbTk_12_, v_a_5_, v_a_6_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; lean_object* v_a_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
lean_inc(v_a_14_);
v_a_15_ = lean_ctor_get(v___x_13_, 1);
lean_inc(v_a_15_);
lean_dec_ref_known(v___x_13_, 2);
v___x_16_ = lean_unsigned_to_nat(1u);
v___x_17_ = l_Lean_Syntax_getArg(v_x_4_, v___x_16_);
v___x_18_ = l_Lean_Fmt_fmt(v___x_17_, v_a_5_, v_a_15_);
if (lean_obj_tag(v___x_18_) == 0)
{
lean_object* v_a_19_; lean_object* v_a_20_; lean_object* v___x_21_; lean_object* v_rbTk_22_; lean_object* v___x_23_; 
v_a_19_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_a_19_);
v_a_20_ = lean_ctor_get(v___x_18_, 1);
lean_inc(v_a_20_);
lean_dec_ref_known(v___x_18_, 2);
v___x_21_ = lean_unsigned_to_nat(2u);
v_rbTk_22_ = l_Lean_Syntax_getArg(v_x_4_, v___x_21_);
lean_dec(v_x_4_);
v___x_23_ = l_Lean_Fmt_fmt(v_rbTk_22_, v_a_5_, v_a_20_);
if (lean_obj_tag(v___x_23_) == 0)
{
lean_object* v_a_24_; lean_object* v_a_25_; lean_object* v___x_27_; uint8_t v_isShared_28_; uint8_t v_isSharedCheck_33_; 
v_a_24_ = lean_ctor_get(v___x_23_, 0);
v_a_25_ = lean_ctor_get(v___x_23_, 1);
v_isSharedCheck_33_ = !lean_is_exclusive(v___x_23_);
if (v_isSharedCheck_33_ == 0)
{
v___x_27_ = v___x_23_;
v_isShared_28_ = v_isSharedCheck_33_;
goto v_resetjp_26_;
}
else
{
lean_inc(v_a_25_);
lean_inc(v_a_24_);
lean_dec(v___x_23_);
v___x_27_ = lean_box(0);
v_isShared_28_ = v_isSharedCheck_33_;
goto v_resetjp_26_;
}
v_resetjp_26_:
{
lean_object* v___x_29_; lean_object* v___x_31_; 
v___x_29_ = l_Lean_Fmt_Layouts_parens(v_a_14_, v_a_19_, v_a_24_);
if (v_isShared_28_ == 0)
{
lean_ctor_set(v___x_27_, 0, v___x_29_);
v___x_31_ = v___x_27_;
goto v_reusejp_30_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v___x_29_);
lean_ctor_set(v_reuseFailAlloc_32_, 1, v_a_25_);
v___x_31_ = v_reuseFailAlloc_32_;
goto v_reusejp_30_;
}
v_reusejp_30_:
{
return v___x_31_;
}
}
}
else
{
lean_dec(v_a_19_);
lean_dec(v_a_14_);
return v___x_23_;
}
}
else
{
lean_dec(v_a_14_);
lean_dec(v_x_4_);
return v___x_18_;
}
}
else
{
lean_dec(v_x_4_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrecParen___boxed(lean_object* v_x_34_, lean_object* v_a_35_, lean_object* v_a_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Fmt_fmtPrecParen(v_x_34_, v_a_35_, v_a_36_);
lean_dec_ref(v_a_35_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1(){
_start:
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_46_ = l_Lean_Fmt_fmtAttribute;
v___x_47_ = ((lean_object*)(l_Lean_Fmt_fmtPrecParen___closed__1));
v___x_48_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___closed__3));
v___x_49_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtPrecParen___boxed), 3, 0);
v___x_50_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_46_, v___x_47_, v___x_48_, v___x_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1___boxed(lean_object* v_a_51_){
_start:
{
lean_object* v_res_52_; 
v_res_52_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1();
return v_res_52_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtAddPrec___closed__2(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_59_ = lean_box(0);
v___x_60_ = lean_unsigned_to_nat(16u);
v___x_61_ = lean_mk_array(v___x_60_, v___x_59_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtAddPrec___closed__3(void){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_62_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__2, &l_Lean_Fmt_fmtAddPrec___closed__2_once, _init_l_Lean_Fmt_fmtAddPrec___closed__2);
v___x_63_ = lean_unsigned_to_nat(0u);
v___x_64_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v___x_62_);
return v___x_64_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtAddPrec___closed__4(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; lean_object* v___x_68_; 
v___x_65_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_66_ = ((lean_object*)(l_Lean_Fmt_fmtAddPrec___closed__1));
v___x_67_ = 0;
v___x_68_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_68_, 0, v___x_66_);
lean_ctor_set(v___x_68_, 1, v___x_65_);
lean_ctor_set_uint8(v___x_68_, sizeof(void*)*2, v___x_67_);
lean_ctor_set_uint8(v___x_68_, sizeof(void*)*2 + 1, v___x_67_);
return v___x_68_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtAddPrec(void){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__4, &l_Lean_Fmt_fmtAddPrec___closed__4_once, _init_l_Lean_Fmt_fmtAddPrec___closed__4);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1(){
_start:
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_84_ = l_Lean_Fmt_infixFmtAttribute;
v___x_85_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__3));
v___x_86_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___closed__5));
v___x_87_ = l_Lean_Fmt_fmtAddPrec;
v___x_88_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_84_, v___x_85_, v___x_86_, v___x_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1___boxed(lean_object* v_a_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1();
return v_res_90_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtSubPrec(void){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__4, &l_Lean_Fmt_fmtAddPrec___closed__4_once, _init_l_Lean_Fmt_fmtAddPrec___closed__4);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1(){
_start:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_104_ = l_Lean_Fmt_infixFmtAttribute;
v___x_105_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__1));
v___x_106_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___closed__3));
v___x_107_ = l_Lean_Fmt_fmtSubPrec;
v___x_108_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_104_, v___x_105_, v___x_106_, v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1___boxed(lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1();
return v_res_110_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtAddPrio(void){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__4, &l_Lean_Fmt_fmtAddPrec___closed__4_once, _init_l_Lean_Fmt_fmtAddPrec___closed__4);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1(){
_start:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_124_ = l_Lean_Fmt_infixFmtAttribute;
v___x_125_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__1));
v___x_126_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___closed__3));
v___x_127_ = l_Lean_Fmt_fmtAddPrio;
v___x_128_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_124_, v___x_125_, v___x_126_, v___x_127_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1___boxed(lean_object* v_a_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1();
return v_res_130_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtSubPrio(void){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__4, &l_Lean_Fmt_fmtAddPrec___closed__4_once, _init_l_Lean_Fmt_fmtAddPrec___closed__4);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1(){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_144_ = l_Lean_Fmt_infixFmtAttribute;
v___x_145_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__1));
v___x_146_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___closed__3));
v___x_147_ = l_Lean_Fmt_fmtSubPrio;
v___x_148_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_144_, v___x_145_, v___x_146_, v___x_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1___boxed(lean_object* v_a_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1();
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrioParen(lean_object* v_x_154_, lean_object* v_a_155_, lean_object* v_a_156_){
_start:
{
lean_object* v___x_157_; uint8_t v___x_158_; 
v___x_157_ = ((lean_object*)(l_Lean_Fmt_fmtPrioParen___closed__1));
lean_inc(v_x_154_);
v___x_158_ = l_Lean_Syntax_isOfKind(v_x_154_, v___x_157_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; lean_object* v___x_160_; 
lean_dec(v_x_154_);
v___x_159_ = l_Lean_Fmt_Error_partialFormatter;
v___x_160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v_a_156_);
return v___x_160_;
}
else
{
lean_object* v___x_161_; lean_object* v_lbTk_162_; lean_object* v___x_163_; 
v___x_161_ = lean_unsigned_to_nat(0u);
v_lbTk_162_ = l_Lean_Syntax_getArg(v_x_154_, v___x_161_);
v___x_163_ = l_Lean_Fmt_fmt(v_lbTk_162_, v_a_155_, v_a_156_);
if (lean_obj_tag(v___x_163_) == 0)
{
lean_object* v_a_164_; lean_object* v_a_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v_a_164_ = lean_ctor_get(v___x_163_, 0);
lean_inc(v_a_164_);
v_a_165_ = lean_ctor_get(v___x_163_, 1);
lean_inc(v_a_165_);
lean_dec_ref_known(v___x_163_, 2);
v___x_166_ = lean_unsigned_to_nat(1u);
v___x_167_ = l_Lean_Syntax_getArg(v_x_154_, v___x_166_);
v___x_168_ = l_Lean_Fmt_fmt(v___x_167_, v_a_155_, v_a_165_);
if (lean_obj_tag(v___x_168_) == 0)
{
lean_object* v_a_169_; lean_object* v_a_170_; lean_object* v___x_171_; lean_object* v_rbTk_172_; lean_object* v___x_173_; 
v_a_169_ = lean_ctor_get(v___x_168_, 0);
lean_inc(v_a_169_);
v_a_170_ = lean_ctor_get(v___x_168_, 1);
lean_inc(v_a_170_);
lean_dec_ref_known(v___x_168_, 2);
v___x_171_ = lean_unsigned_to_nat(2u);
v_rbTk_172_ = l_Lean_Syntax_getArg(v_x_154_, v___x_171_);
lean_dec(v_x_154_);
v___x_173_ = l_Lean_Fmt_fmt(v_rbTk_172_, v_a_155_, v_a_170_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v_a_174_; lean_object* v_a_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_183_; 
v_a_174_ = lean_ctor_get(v___x_173_, 0);
v_a_175_ = lean_ctor_get(v___x_173_, 1);
v_isSharedCheck_183_ = !lean_is_exclusive(v___x_173_);
if (v_isSharedCheck_183_ == 0)
{
v___x_177_ = v___x_173_;
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_a_175_);
lean_inc(v_a_174_);
lean_dec(v___x_173_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_183_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_179_ = l_Lean_Fmt_Layouts_parens(v_a_164_, v_a_169_, v_a_174_);
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 0, v___x_179_);
v___x_181_ = v___x_177_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_179_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v_a_175_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
else
{
lean_dec(v_a_169_);
lean_dec(v_a_164_);
return v___x_173_;
}
}
else
{
lean_dec(v_a_164_);
lean_dec(v_x_154_);
return v___x_168_;
}
}
else
{
lean_dec(v_x_154_);
return v___x_163_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPrioParen___boxed(lean_object* v_x_184_, lean_object* v_a_185_, lean_object* v_a_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l_Lean_Fmt_fmtPrioParen(v_x_184_, v_a_185_, v_a_186_);
lean_dec_ref(v_a_185_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1(){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_194_ = l_Lean_Fmt_fmtAttribute;
v___x_195_ = ((lean_object*)(l_Lean_Fmt_fmtPrioParen___closed__1));
v___x_196_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___closed__1));
v___x_197_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtPrioParen___boxed), 3, 0);
v___x_198_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_194_, v___x_195_, v___x_196_, v___x_197_);
return v___x_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1___boxed(lean_object* v_a_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1();
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxPostfix(lean_object* v_a_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = l_Lean_Fmt_fmtPostfixOperator(v_a_201_, v_a_202_, v_a_203_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxPostfix___boxed(lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Lean_Fmt_fmtStxPostfix(v_a_205_, v_a_206_, v_a_207_);
lean_dec_ref(v_a_206_);
lean_dec(v_a_205_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1(){
_start:
{
lean_object* v___f_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___f_219_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_220_ = l_Lean_Fmt_fmtAttribute;
v___x_221_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__2));
v___x_222_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_223_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_220_, v___x_221_, v___x_222_, v___f_219_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___boxed(lean_object* v_a_224_){
_start:
{
lean_object* v_res_225_; 
v_res_225_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1();
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3(){
_start:
{
lean_object* v___f_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v___f_230_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_231_ = l_Lean_Fmt_fmtAttribute;
v___x_232_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___closed__1));
v___x_233_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_234_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_231_, v___x_232_, v___x_233_, v___f_230_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3___boxed(lean_object* v_a_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3();
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5(){
_start:
{
lean_object* v___f_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___f_241_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_242_ = l_Lean_Fmt_fmtAttribute;
v___x_243_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___closed__1));
v___x_244_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_245_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_242_, v___x_243_, v___x_244_, v___f_241_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5___boxed(lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5();
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7(){
_start:
{
lean_object* v___f_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; 
v___f_252_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_253_ = l_Lean_Fmt_fmtAttribute;
v___x_254_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___closed__1));
v___x_255_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_256_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_253_, v___x_254_, v___x_255_, v___f_252_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7___boxed(lean_object* v_a_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7();
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9(){
_start:
{
lean_object* v___f_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v___f_263_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_264_ = l_Lean_Fmt_fmtAttribute;
v___x_265_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___closed__1));
v___x_266_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_267_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_264_, v___x_265_, v___x_266_, v___f_263_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9___boxed(lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9();
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11(){
_start:
{
lean_object* v___f_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___f_274_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__0));
v___x_275_ = l_Lean_Fmt_fmtAttribute;
v___x_276_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___closed__1));
v___x_277_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1___closed__4));
v___x_278_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_275_, v___x_276_, v___x_277_, v___f_274_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11___boxed(lean_object* v_a_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11();
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorIdx___impl(uint8_t v_x_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_box(v_x_281_);
v___x_283_ = lean_obj_tag_nat(v___x_282_);
lean_dec(v___x_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorIdx___impl___boxed(lean_object* v_x_284_){
_start:
{
uint8_t v_x_4__boxed_285_; lean_object* v_res_286_; 
v_x_4__boxed_285_ = lean_unbox(v_x_284_);
v_res_286_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorIdx___impl(v_x_4__boxed_285_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___redArg(lean_object* v_k_287_){
_start:
{
lean_inc(v_k_287_);
return v_k_287_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___redArg___boxed(lean_object* v_k_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___redArg(v_k_288_);
lean_dec(v_k_288_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim(lean_object* v_motive_290_, lean_object* v_ctorIdx_291_, uint8_t v_t_292_, lean_object* v_h_293_, lean_object* v_k_294_){
_start:
{
lean_inc(v_k_294_);
return v_k_294_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim___boxed(lean_object* v_motive_295_, lean_object* v_ctorIdx_296_, lean_object* v_t_297_, lean_object* v_h_298_, lean_object* v_k_299_){
_start:
{
uint8_t v_t_boxed_300_; lean_object* v_res_301_; 
v_t_boxed_300_ = lean_unbox(v_t_297_);
v_res_301_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_ctorElim(v_motive_295_, v_ctorIdx_296_, v_t_boxed_300_, v_h_298_, v_k_299_);
lean_dec(v_k_299_);
lean_dec(v_ctorIdx_296_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___redArg(lean_object* v_empty_302_){
_start:
{
lean_inc(v_empty_302_);
return v_empty_302_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___redArg___boxed(lean_object* v_empty_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___redArg(v_empty_303_);
lean_dec(v_empty_303_);
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim(lean_object* v_motive_305_, uint8_t v_t_306_, lean_object* v_h_307_, lean_object* v_empty_308_){
_start:
{
lean_inc(v_empty_308_);
return v_empty_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim___boxed(lean_object* v_motive_309_, lean_object* v_t_310_, lean_object* v_h_311_, lean_object* v_empty_312_){
_start:
{
uint8_t v_t_boxed_313_; lean_object* v_res_314_; 
v_t_boxed_313_ = lean_unbox(v_t_310_);
v_res_314_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_empty_elim(v_motive_309_, v_t_boxed_313_, v_h_311_, v_empty_312_);
lean_dec(v_empty_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___redArg(lean_object* v_endsInNonIdent_315_){
_start:
{
lean_inc(v_endsInNonIdent_315_);
return v_endsInNonIdent_315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___redArg___boxed(lean_object* v_endsInNonIdent_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___redArg(v_endsInNonIdent_316_);
lean_dec(v_endsInNonIdent_316_);
return v_res_317_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim(lean_object* v_motive_318_, uint8_t v_t_319_, lean_object* v_h_320_, lean_object* v_endsInNonIdent_321_){
_start:
{
lean_inc(v_endsInNonIdent_321_);
return v_endsInNonIdent_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim___boxed(lean_object* v_motive_322_, lean_object* v_t_323_, lean_object* v_h_324_, lean_object* v_endsInNonIdent_325_){
_start:
{
uint8_t v_t_boxed_326_; lean_object* v_res_327_; 
v_t_boxed_326_ = lean_unbox(v_t_323_);
v_res_327_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInNonIdent_elim(v_motive_322_, v_t_boxed_326_, v_h_324_, v_endsInNonIdent_325_);
lean_dec(v_endsInNonIdent_325_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___redArg(lean_object* v_endsInIdent_328_){
_start:
{
lean_inc(v_endsInIdent_328_);
return v_endsInIdent_328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___redArg___boxed(lean_object* v_endsInIdent_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___redArg(v_endsInIdent_329_);
lean_dec(v_endsInIdent_329_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim(lean_object* v_motive_331_, uint8_t v_t_332_, lean_object* v_h_333_, lean_object* v_endsInIdent_334_){
_start:
{
lean_inc(v_endsInIdent_334_);
return v_endsInIdent_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim___boxed(lean_object* v_motive_335_, lean_object* v_t_336_, lean_object* v_h_337_, lean_object* v_endsInIdent_338_){
_start:
{
uint8_t v_t_boxed_339_; lean_object* v_res_340_; 
v_t_boxed_339_ = lean_unbox(v_t_336_);
v_res_340_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_EndsInIdent_endsInIdent_elim(v_motive_335_, v_t_boxed_339_, v_h_337_, v_endsInIdent_338_);
lean_dec(v_endsInIdent_338_);
return v_res_340_;
}
}
static uint8_t _init_l_Lean_Fmt_instInhabitedEndsInIdent_default(void){
_start:
{
uint8_t v___x_341_; 
v___x_341_ = 0;
return v___x_341_;
}
}
static uint8_t _init_l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instInhabitedEndsInIdent(void){
_start:
{
uint8_t v___x_342_; 
v___x_342_ = 0;
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(uint8_t v_a_343_){
_start:
{
switch(v_a_343_)
{
case 0:
{
lean_object* v___x_344_; 
v___x_344_ = lean_unsigned_to_nat(0u);
return v___x_344_;
}
case 1:
{
lean_object* v___x_345_; 
v___x_345_ = lean_unsigned_to_nat(2u);
return v___x_345_;
}
default: 
{
lean_object* v___x_346_; 
v___x_346_ = lean_unsigned_to_nat(1u);
return v___x_346_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio___boxed(lean_object* v_a_347_){
_start:
{
uint8_t v_a_34__boxed_348_; lean_object* v_res_349_; 
v_a_34__boxed_348_ = lean_unbox(v_a_347_);
v_res_349_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(v_a_34__boxed_348_);
return v_res_349_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0(uint8_t v_a_350_, uint8_t v_b_351_){
_start:
{
lean_object* v___x_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v___x_352_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(v_b_351_);
v___x_353_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(v_a_350_);
v___x_354_ = lean_nat_dec_le(v___x_352_, v___x_353_);
lean_dec(v___x_353_);
lean_dec(v___x_352_);
if (v___x_354_ == 0)
{
return v_b_351_;
}
else
{
return v_a_350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0___boxed(lean_object* v_a_355_, lean_object* v_b_356_){
_start:
{
uint8_t v_a_boxed_357_; uint8_t v_b_boxed_358_; uint8_t v_res_359_; lean_object* v_r_360_; 
v_a_boxed_357_ = lean_unbox(v_a_355_);
v_b_boxed_358_ = lean_unbox(v_b_356_);
v_res_359_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent___lam__0(v_a_boxed_357_, v_b_boxed_358_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1(lean_object* v_as_363_, size_t v_i_364_, size_t v_stop_365_, lean_object* v_b_366_){
_start:
{
uint8_t v___x_367_; 
v___x_367_ = lean_usize_dec_eq(v_i_364_, v_stop_365_);
if (v___x_367_ == 0)
{
lean_object* v___y_369_; lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_373_ = lean_array_uget_borrowed(v_as_363_, v_i_364_);
v___x_374_ = lean_unbox(v___x_373_);
if (v___x_374_ == 0)
{
v___y_369_ = v_b_366_;
goto v___jp_368_;
}
else
{
lean_object* v___x_375_; 
lean_inc(v___x_373_);
v___x_375_ = lean_array_push(v_b_366_, v___x_373_);
v___y_369_ = v___x_375_;
goto v___jp_368_;
}
v___jp_368_:
{
size_t v___x_370_; size_t v___x_371_; 
v___x_370_ = ((size_t)1ULL);
v___x_371_ = lean_usize_add(v_i_364_, v___x_370_);
v_i_364_ = v___x_371_;
v_b_366_ = v___y_369_;
goto _start;
}
}
else
{
return v_b_366_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1___boxed(lean_object* v_as_376_, lean_object* v_i_377_, lean_object* v_stop_378_, lean_object* v_b_379_){
_start:
{
size_t v_i_boxed_380_; size_t v_stop_boxed_381_; lean_object* v_res_382_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_377_);
lean_dec(v_i_377_);
v_stop_boxed_381_ = lean_unbox_usize(v_stop_378_);
lean_dec(v_stop_378_);
v_res_382_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1(v_as_376_, v_i_boxed_380_, v_stop_boxed_381_, v_b_379_);
lean_dec_ref(v_as_376_);
return v_res_382_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3(lean_object* v_as_383_, size_t v_i_384_, size_t v_stop_385_, uint8_t v_b_386_){
_start:
{
uint8_t v___x_387_; 
v___x_387_ = lean_usize_dec_eq(v_i_384_, v_stop_385_);
if (v___x_387_ == 0)
{
uint8_t v___y_389_; lean_object* v___x_393_; uint8_t v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; uint8_t v___x_397_; 
v___x_393_ = lean_array_uget_borrowed(v_as_383_, v_i_384_);
v___x_394_ = lean_unbox(v___x_393_);
v___x_395_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(v___x_394_);
v___x_396_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instMaxEndsInIdent_prio(v_b_386_);
v___x_397_ = lean_nat_dec_le(v___x_395_, v___x_396_);
lean_dec(v___x_396_);
lean_dec(v___x_395_);
if (v___x_397_ == 0)
{
uint8_t v___x_398_; 
v___x_398_ = lean_unbox(v___x_393_);
v___y_389_ = v___x_398_;
goto v___jp_388_;
}
else
{
v___y_389_ = v_b_386_;
goto v___jp_388_;
}
v___jp_388_:
{
size_t v___x_390_; size_t v___x_391_; 
v___x_390_ = ((size_t)1ULL);
v___x_391_ = lean_usize_add(v_i_384_, v___x_390_);
v_i_384_ = v___x_391_;
v_b_386_ = v___y_389_;
goto _start;
}
}
else
{
return v_b_386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3___boxed(lean_object* v_as_399_, lean_object* v_i_400_, lean_object* v_stop_401_, lean_object* v_b_402_){
_start:
{
size_t v_i_boxed_403_; size_t v_stop_boxed_404_; uint8_t v_b_boxed_405_; uint8_t v_res_406_; lean_object* v_r_407_; 
v_i_boxed_403_ = lean_unbox_usize(v_i_400_);
lean_dec(v_i_400_);
v_stop_boxed_404_ = lean_unbox_usize(v_stop_401_);
lean_dec(v_stop_401_);
v_b_boxed_405_ = lean_unbox(v_b_402_);
v_res_406_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3(v_as_399_, v_i_boxed_403_, v_stop_boxed_404_, v_b_boxed_405_);
lean_dec_ref(v_as_399_);
v_r_407_ = lean_box(v_res_406_);
return v_r_407_;
}
}
LEAN_EXPORT uint8_t l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg(lean_object* v_arr_408_){
_start:
{
lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_409_ = lean_unsigned_to_nat(0u);
v___x_410_ = lean_array_fget_borrowed(v_arr_408_, v___x_409_);
v___x_411_ = lean_unsigned_to_nat(1u);
v___x_412_ = lean_array_get_size(v_arr_408_);
v___x_413_ = lean_nat_dec_lt(v___x_411_, v___x_412_);
if (v___x_413_ == 0)
{
uint8_t v___x_414_; 
v___x_414_ = lean_unbox(v___x_410_);
return v___x_414_;
}
else
{
size_t v___x_415_; size_t v___x_416_; uint8_t v___x_417_; uint8_t v___x_418_; 
v___x_415_ = ((size_t)1ULL);
v___x_416_ = lean_usize_of_nat(v___x_412_);
v___x_417_ = lean_unbox(v___x_410_);
v___x_418_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2_spec__3(v_arr_408_, v___x_415_, v___x_416_, v___x_417_);
return v___x_418_;
}
}
}
LEAN_EXPORT lean_object* l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg___boxed(lean_object* v_arr_419_){
_start:
{
uint8_t v_res_420_; lean_object* v_r_421_; 
v_res_420_ = l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg(v_arr_419_);
lean_dec_ref(v_arr_419_);
v_r_421_ = lean_box(v_res_420_);
return v_r_421_;
}
}
LEAN_EXPORT lean_object* l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2(lean_object* v_arr_422_){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; uint8_t v___x_425_; 
v___x_423_ = lean_array_get_size(v_arr_422_);
v___x_424_ = lean_unsigned_to_nat(0u);
v___x_425_ = lean_nat_dec_eq(v___x_423_, v___x_424_);
if (v___x_425_ == 0)
{
uint8_t v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_426_ = l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg(v_arr_422_);
v___x_427_ = lean_box(v___x_426_);
v___x_428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
return v___x_428_;
}
else
{
lean_object* v___x_429_; 
v___x_429_ = lean_box(0);
return v___x_429_;
}
}
}
LEAN_EXPORT lean_object* l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2___boxed(lean_object* v_arr_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2(v_arr_430_);
lean_dec_ref(v_arr_430_);
return v_res_431_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent(lean_object* v_a_437_){
_start:
{
switch(lean_obj_tag(v_a_437_))
{
case 0:
{
uint8_t v___x_438_; 
v___x_438_ = 0;
return v___x_438_;
}
case 1:
{
lean_object* v_kind_439_; lean_object* v_args_440_; lean_object* v___x_441_; lean_object* v___x_442_; uint8_t v___x_443_; 
v_kind_439_ = lean_ctor_get(v_a_437_, 1);
lean_inc(v_kind_439_);
v_args_440_ = lean_ctor_get(v_a_437_, 2);
lean_inc_ref(v_args_440_);
lean_dec_ref_known(v_a_437_, 3);
v___x_441_ = lean_array_get_size(v_args_440_);
v___x_442_ = lean_unsigned_to_nat(0u);
v___x_443_ = lean_nat_dec_eq(v___x_441_, v___x_442_);
if (v___x_443_ == 0)
{
lean_object* v___x_444_; uint8_t v___x_445_; 
v___x_444_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__1));
v___x_445_ = lean_name_eq(v_kind_439_, v___x_444_);
lean_dec(v_kind_439_);
if (v___x_445_ == 0)
{
lean_object* v___y_447_; size_t v_sz_455_; size_t v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v_sz_455_ = lean_array_size(v_args_440_);
v___x_456_ = ((size_t)0ULL);
v___x_457_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0(v_sz_455_, v___x_456_, v_args_440_);
v___x_458_ = lean_array_get_size(v___x_457_);
v___x_459_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___closed__2));
v___x_460_ = lean_nat_dec_lt(v___x_442_, v___x_458_);
if (v___x_460_ == 0)
{
lean_dec_ref(v___x_457_);
v___y_447_ = v___x_459_;
goto v___jp_446_;
}
else
{
size_t v___x_461_; lean_object* v___x_462_; 
v___x_461_ = lean_usize_of_nat(v___x_458_);
v___x_462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__1(v___x_457_, v___x_456_, v___x_461_, v___x_459_);
lean_dec_ref(v___x_457_);
v___y_447_ = v___x_462_;
goto v___jp_446_;
}
v___jp_446_:
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; uint8_t v___x_451_; 
v___x_448_ = lean_array_get_size(v___y_447_);
v___x_449_ = lean_unsigned_to_nat(1u);
v___x_450_ = lean_nat_sub(v___x_448_, v___x_449_);
v___x_451_ = lean_nat_dec_lt(v___x_450_, v___x_448_);
if (v___x_451_ == 0)
{
uint8_t v___x_452_; 
lean_dec(v___x_450_);
lean_dec_ref(v___y_447_);
v___x_452_ = 0;
return v___x_452_;
}
else
{
lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_453_ = lean_array_fget(v___y_447_, v___x_450_);
lean_dec(v___x_450_);
lean_dec_ref(v___y_447_);
v___x_454_ = lean_unbox(v___x_453_);
lean_dec(v___x_453_);
return v___x_454_;
}
}
}
else
{
size_t v_sz_463_; size_t v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v_sz_463_ = lean_array_size(v_args_440_);
v___x_464_ = ((size_t)0ULL);
v___x_465_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0(v_sz_463_, v___x_464_, v_args_440_);
v___x_466_ = l_Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2(v___x_465_);
lean_dec_ref(v___x_465_);
if (lean_obj_tag(v___x_466_) == 0)
{
uint8_t v___x_467_; 
v___x_467_ = 0;
return v___x_467_;
}
else
{
lean_object* v_val_468_; uint8_t v___x_469_; 
v_val_468_ = lean_ctor_get(v___x_466_, 0);
lean_inc(v_val_468_);
lean_dec_ref_known(v___x_466_, 1);
v___x_469_ = lean_unbox(v_val_468_);
lean_dec(v_val_468_);
return v___x_469_;
}
}
}
else
{
uint8_t v___x_470_; 
lean_dec_ref(v_args_440_);
lean_dec(v_kind_439_);
v___x_470_ = 0;
return v___x_470_;
}
}
case 2:
{
uint8_t v___x_471_; 
lean_dec_ref_known(v_a_437_, 2);
v___x_471_ = 1;
return v___x_471_;
}
default: 
{
uint8_t v___x_472_; 
lean_dec_ref_known(v_a_437_, 4);
v___x_472_ = 2;
return v___x_472_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0(size_t v_sz_473_, size_t v_i_474_, lean_object* v_bs_475_){
_start:
{
uint8_t v___x_476_; 
v___x_476_ = lean_usize_dec_lt(v_i_474_, v_sz_473_);
if (v___x_476_ == 0)
{
return v_bs_475_;
}
else
{
lean_object* v_v_477_; lean_object* v___x_478_; lean_object* v_bs_x27_479_; uint8_t v___x_480_; size_t v___x_481_; size_t v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v_v_477_ = lean_array_uget(v_bs_475_, v_i_474_);
v___x_478_ = lean_unsigned_to_nat(0u);
v_bs_x27_479_ = lean_array_uset(v_bs_475_, v_i_474_, v___x_478_);
v___x_480_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent(v_v_477_);
v___x_481_ = ((size_t)1ULL);
v___x_482_ = lean_usize_add(v_i_474_, v___x_481_);
v___x_483_ = lean_box(v___x_480_);
v___x_484_ = lean_array_uset(v_bs_x27_479_, v_i_474_, v___x_483_);
v_i_474_ = v___x_482_;
v_bs_475_ = v___x_484_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0___boxed(lean_object* v_sz_486_, lean_object* v_i_487_, lean_object* v_bs_488_){
_start:
{
size_t v_sz_boxed_489_; size_t v_i_boxed_490_; lean_object* v_res_491_; 
v_sz_boxed_489_ = lean_unbox_usize(v_sz_486_);
lean_dec(v_sz_486_);
v_i_boxed_490_ = lean_unbox_usize(v_i_487_);
lean_dec(v_i_487_);
v_res_491_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__0(v_sz_boxed_489_, v_i_boxed_490_, v_bs_488_);
return v_res_491_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent___boxed(lean_object* v_a_492_){
_start:
{
uint8_t v_res_493_; lean_object* v_r_494_; 
v_res_493_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent(v_a_492_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
LEAN_EXPORT uint8_t l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2(lean_object* v_arr_495_, lean_object* v_h_496_){
_start:
{
uint8_t v___x_497_; 
v___x_497_ = l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___redArg(v_arr_495_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2___boxed(lean_object* v_arr_498_, lean_object* v_h_499_){
_start:
{
uint8_t v_res_500_; lean_object* v_r_501_; 
v_res_500_ = l_Array_max___at___00Array_max_x3f___at___00__private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent_spec__2_spec__2(v_arr_498_, v_h_499_);
lean_dec_ref(v_arr_498_);
v_r_501_ = lean_box(v_res_500_);
return v_r_501_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxOptional(lean_object* v_stx_502_, lean_object* v_a_503_, lean_object* v_a_504_){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; uint8_t v___x_507_; 
v___x_505_ = l_Lean_Syntax_getNumArgs(v_stx_502_);
v___x_506_ = lean_unsigned_to_nat(2u);
v___x_507_ = lean_nat_dec_eq(v___x_505_, v___x_506_);
lean_dec(v___x_505_);
if (v___x_507_ == 0)
{
lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_508_ = l_Lean_Fmt_Error_partialFormatter;
v___x_509_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_509_, 0, v___x_508_);
lean_ctor_set(v___x_509_, 1, v_a_504_);
return v___x_509_;
}
else
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_unsigned_to_nat(0u);
v___x_511_ = l_Lean_Fmt_getStxArg_x21___redArg(v_stx_502_, v___x_510_, v_a_504_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v_a_512_; lean_object* v_a_513_; lean_object* v___x_514_; lean_object* v___x_515_; 
v_a_512_ = lean_ctor_get(v___x_511_, 0);
lean_inc(v_a_512_);
v_a_513_ = lean_ctor_get(v___x_511_, 1);
lean_inc(v_a_513_);
lean_dec_ref_known(v___x_511_, 2);
v___x_514_ = lean_unsigned_to_nat(1u);
v___x_515_ = l_Lean_Fmt_getStxArg_x21___redArg(v_stx_502_, v___x_514_, v_a_513_);
if (lean_obj_tag(v___x_515_) == 0)
{
lean_object* v_a_516_; lean_object* v_a_517_; uint8_t v___x_518_; lean_object* v___x_519_; 
v_a_516_ = lean_ctor_get(v___x_515_, 0);
lean_inc(v_a_516_);
v_a_517_ = lean_ctor_get(v___x_515_, 1);
lean_inc(v_a_517_);
lean_dec_ref_known(v___x_515_, 2);
lean_inc(v_a_512_);
v___x_518_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional_endsInIdent(v_a_512_);
v___x_519_ = l_Lean_Fmt_fmt(v_a_512_, v_a_503_, v_a_517_);
if (lean_obj_tag(v___x_519_) == 0)
{
lean_object* v_a_520_; lean_object* v_a_521_; lean_object* v___x_522_; 
v_a_520_ = lean_ctor_get(v___x_519_, 0);
lean_inc(v_a_520_);
v_a_521_ = lean_ctor_get(v___x_519_, 1);
lean_inc(v_a_521_);
lean_dec_ref_known(v___x_519_, 2);
v___x_522_ = l_Lean_Fmt_fmt(v_a_516_, v_a_503_, v_a_521_);
if (lean_obj_tag(v___x_522_) == 0)
{
lean_object* v_a_523_; lean_object* v_a_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_536_; 
v_a_523_ = lean_ctor_get(v___x_522_, 0);
v_a_524_ = lean_ctor_get(v___x_522_, 1);
v_isSharedCheck_536_ = !lean_is_exclusive(v___x_522_);
if (v_isSharedCheck_536_ == 0)
{
v___x_526_ = v___x_522_;
v_isShared_527_ = v_isSharedCheck_536_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_a_524_);
lean_inc(v_a_523_);
lean_dec(v___x_522_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_536_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
uint8_t v___y_529_; 
if (v___x_518_ == 2)
{
uint8_t v___x_534_; 
v___x_534_ = 1;
v___y_529_ = v___x_534_;
goto v___jp_528_;
}
else
{
uint8_t v___x_535_; 
v___x_535_ = 0;
v___y_529_ = v___x_535_;
goto v___jp_528_;
}
v___jp_528_:
{
lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_530_ = l_Lean_Fmt_Layouts_postfixOperator(v_a_520_, v_a_523_, v___y_529_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_530_);
v___x_532_ = v___x_526_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_530_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v_a_524_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
}
}
else
{
lean_dec(v_a_520_);
return v___x_522_;
}
}
else
{
lean_dec(v_a_516_);
return v___x_519_;
}
}
else
{
lean_object* v_a_537_; lean_object* v_a_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_545_; 
lean_dec(v_a_512_);
v_a_537_ = lean_ctor_get(v___x_515_, 0);
v_a_538_ = lean_ctor_get(v___x_515_, 1);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_515_);
if (v_isSharedCheck_545_ == 0)
{
v___x_540_ = v___x_515_;
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_a_538_);
lean_inc(v_a_537_);
lean_dec(v___x_515_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_543_; 
if (v_isShared_541_ == 0)
{
v___x_543_ = v___x_540_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v_a_537_);
lean_ctor_set(v_reuseFailAlloc_544_, 1, v_a_538_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
}
else
{
lean_object* v_a_546_; lean_object* v_a_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_554_; 
v_a_546_ = lean_ctor_get(v___x_511_, 0);
v_a_547_ = lean_ctor_get(v___x_511_, 1);
v_isSharedCheck_554_ = !lean_is_exclusive(v___x_511_);
if (v_isSharedCheck_554_ == 0)
{
v___x_549_ = v___x_511_;
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_a_547_);
lean_inc(v_a_546_);
lean_dec(v___x_511_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_554_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
lean_object* v___x_552_; 
if (v_isShared_550_ == 0)
{
v___x_552_ = v___x_549_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_a_546_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v_a_547_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxOptional___boxed(lean_object* v_stx_555_, lean_object* v_a_556_, lean_object* v_a_557_){
_start:
{
lean_object* v_res_558_; 
v_res_558_ = l_Lean_Fmt_fmtStxOptional(v_stx_555_, v_a_556_, v_a_557_);
lean_dec_ref(v_a_556_);
lean_dec(v_stx_555_);
return v_res_558_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1(){
_start:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_568_ = l_Lean_Fmt_fmtAttribute;
v___x_569_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__1));
v___x_570_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___closed__3));
v___x_571_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStxOptional___boxed), 3, 0);
v___x_572_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_568_, v___x_569_, v___x_570_, v___x_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1___boxed(lean_object* v_a_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1();
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxNotFollowedBy(lean_object* v_x_578_, lean_object* v_a_579_, lean_object* v_a_580_){
_start:
{
lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_581_ = ((lean_object*)(l_Lean_Fmt_fmtStxNotFollowedBy___closed__1));
lean_inc(v_x_578_);
v___x_582_ = l_Lean_Syntax_isOfKind(v_x_578_, v___x_581_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_584_; 
lean_dec(v_x_578_);
v___x_583_ = l_Lean_Fmt_Error_partialFormatter;
v___x_584_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_584_, 0, v___x_583_);
lean_ctor_set(v___x_584_, 1, v_a_580_);
return v___x_584_;
}
else
{
lean_object* v___x_585_; lean_object* v_notTk_586_; lean_object* v___x_587_; 
v___x_585_ = lean_unsigned_to_nat(0u);
v_notTk_586_ = l_Lean_Syntax_getArg(v_x_578_, v___x_585_);
v___x_587_ = l_Lean_Fmt_fmt(v_notTk_586_, v_a_579_, v_a_580_);
if (lean_obj_tag(v___x_587_) == 0)
{
lean_object* v_a_588_; lean_object* v_a_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; 
v_a_588_ = lean_ctor_get(v___x_587_, 0);
lean_inc(v_a_588_);
v_a_589_ = lean_ctor_get(v___x_587_, 1);
lean_inc(v_a_589_);
lean_dec_ref_known(v___x_587_, 2);
v___x_590_ = lean_unsigned_to_nat(1u);
v___x_591_ = l_Lean_Syntax_getArg(v_x_578_, v___x_590_);
lean_dec(v_x_578_);
v___x_592_ = l_Lean_Fmt_fmt(v___x_591_, v_a_579_, v_a_589_);
if (lean_obj_tag(v___x_592_) == 0)
{
lean_object* v_a_593_; lean_object* v_a_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_603_; 
v_a_593_ = lean_ctor_get(v___x_592_, 0);
v_a_594_ = lean_ctor_get(v___x_592_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v___x_592_);
if (v_isSharedCheck_603_ == 0)
{
v___x_596_ = v___x_592_;
v_isShared_597_ = v_isSharedCheck_603_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_a_594_);
lean_inc(v_a_593_);
lean_dec(v___x_592_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_603_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
uint8_t v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; 
v___x_598_ = 1;
v___x_599_ = l_Lean_Fmt_Layouts_prefixOperator(v_a_588_, v_a_593_, v___x_598_);
if (v_isShared_597_ == 0)
{
lean_ctor_set(v___x_596_, 0, v___x_599_);
v___x_601_ = v___x_596_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v_a_594_);
v___x_601_ = v_reuseFailAlloc_602_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
return v___x_601_;
}
}
}
else
{
lean_dec(v_a_588_);
return v___x_592_;
}
}
else
{
lean_dec(v_x_578_);
return v___x_587_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStxNotFollowedBy___boxed(lean_object* v_x_604_, lean_object* v_a_605_, lean_object* v_a_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l_Lean_Fmt_fmtStxNotFollowedBy(v_x_604_, v_a_605_, v_a_606_);
lean_dec_ref(v_a_605_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1(){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_614_ = l_Lean_Fmt_fmtAttribute;
v___x_615_ = ((lean_object*)(l_Lean_Fmt_fmtStxNotFollowedBy___closed__1));
v___x_616_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___closed__1));
v___x_617_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStxNotFollowedBy___boxed), 3, 0);
v___x_618_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_614_, v___x_615_, v___x_616_, v___x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1___boxed(lean_object* v_a_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1();
return v_res_620_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtStxOrelse___closed__2(void){
_start:
{
lean_object* v___x_626_; lean_object* v___x_627_; uint8_t v___x_628_; lean_object* v___x_629_; 
v___x_626_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_627_ = ((lean_object*)(l_Lean_Fmt_fmtStxOrelse___closed__1));
v___x_628_ = 0;
v___x_629_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_629_, 0, v___x_627_);
lean_ctor_set(v___x_629_, 1, v___x_626_);
lean_ctor_set_uint8(v___x_629_, sizeof(void*)*2, v___x_628_);
lean_ctor_set_uint8(v___x_629_, sizeof(void*)*2 + 1, v___x_628_);
return v___x_629_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtStxOrelse(void){
_start:
{
lean_object* v___x_630_; 
v___x_630_ = lean_obj_once(&l_Lean_Fmt_fmtStxOrelse___closed__2, &l_Lean_Fmt_fmtStxOrelse___closed__2_once, _init_l_Lean_Fmt_fmtStxOrelse___closed__2);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1(){
_start:
{
lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_640_ = l_Lean_Fmt_infixFmtAttribute;
v___x_641_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__1));
v___x_642_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___closed__3));
v___x_643_ = l_Lean_Fmt_fmtStxOrelse;
v___x_644_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_640_, v___x_641_, v___x_642_, v___x_643_);
return v___x_644_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1___boxed(lean_object* v_a_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1();
return v_res_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNot(lean_object* v_a_647_, lean_object* v_a_648_, lean_object* v_a_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_Lean_Fmt_fmtPrefixOperator(v_a_647_, v_a_648_, v_a_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNot___boxed(lean_object* v_a_651_, lean_object* v_a_652_, lean_object* v_a_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l_Lean_Fmt_fmtTermNot(v_a_651_, v_a_652_, v_a_653_);
lean_dec_ref(v_a_652_);
lean_dec(v_a_651_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1(){
_start:
{
lean_object* v___f_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___f_665_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__0));
v___x_666_ = l_Lean_Fmt_fmtAttribute;
v___x_667_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__2));
v___x_668_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4));
v___x_669_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_666_, v___x_667_, v___x_668_, v___f_665_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___boxed(lean_object* v_a_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1();
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3(){
_start:
{
lean_object* v___f_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___f_676_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__0));
v___x_677_ = l_Lean_Fmt_fmtAttribute;
v___x_678_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___closed__1));
v___x_679_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1___closed__4));
v___x_680_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_677_, v___x_678_, v___x_679_, v___f_676_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3___boxed(lean_object* v_a_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3();
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNeg(lean_object* v_x_689_, lean_object* v_a_690_, lean_object* v_a_691_){
_start:
{
lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_692_ = ((lean_object*)(l_Lean_Fmt_fmtTermNeg___closed__1));
lean_inc(v_x_689_);
v___x_693_ = l_Lean_Syntax_isOfKind(v_x_689_, v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; lean_object* v___x_695_; 
lean_dec(v_x_689_);
v___x_694_ = l_Lean_Fmt_Error_partialFormatter;
v___x_695_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_695_, 0, v___x_694_);
lean_ctor_set(v___x_695_, 1, v_a_691_);
return v___x_695_;
}
else
{
lean_object* v___x_696_; lean_object* v_negTk_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; uint8_t v___x_701_; 
v___x_696_ = lean_unsigned_to_nat(0u);
v_negTk_697_ = l_Lean_Syntax_getArg(v_x_689_, v___x_696_);
v___x_698_ = lean_unsigned_to_nat(1u);
v___x_699_ = l_Lean_Syntax_getArg(v_x_689_, v___x_698_);
lean_dec(v_x_689_);
v___x_700_ = ((lean_object*)(l_Lean_Fmt_fmtTermNeg___closed__3));
lean_inc(v___x_699_);
v___x_701_ = l_Lean_Syntax_isOfKind(v___x_699_, v___x_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; 
v___x_702_ = l_Lean_Fmt_fmt(v_negTk_697_, v_a_690_, v_a_691_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v_a_703_; lean_object* v_a_704_; lean_object* v___x_705_; 
v_a_703_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_a_703_);
v_a_704_ = lean_ctor_get(v___x_702_, 1);
lean_inc(v_a_704_);
lean_dec_ref_known(v___x_702_, 2);
v___x_705_ = l_Lean_Fmt_fmt(v___x_699_, v_a_690_, v_a_704_);
if (lean_obj_tag(v___x_705_) == 0)
{
lean_object* v_a_706_; lean_object* v_a_707_; lean_object* v___x_709_; uint8_t v_isShared_710_; uint8_t v_isSharedCheck_716_; 
v_a_706_ = lean_ctor_get(v___x_705_, 0);
v_a_707_ = lean_ctor_get(v___x_705_, 1);
v_isSharedCheck_716_ = !lean_is_exclusive(v___x_705_);
if (v_isSharedCheck_716_ == 0)
{
v___x_709_ = v___x_705_;
v_isShared_710_ = v_isSharedCheck_716_;
goto v_resetjp_708_;
}
else
{
lean_inc(v_a_707_);
lean_inc(v_a_706_);
lean_dec(v___x_705_);
v___x_709_ = lean_box(0);
v_isShared_710_ = v_isSharedCheck_716_;
goto v_resetjp_708_;
}
v_resetjp_708_:
{
uint8_t v___x_711_; lean_object* v___x_712_; lean_object* v___x_714_; 
v___x_711_ = 1;
v___x_712_ = l_Lean_Fmt_Layouts_prefixOperator(v_a_703_, v_a_706_, v___x_711_);
if (v_isShared_710_ == 0)
{
lean_ctor_set(v___x_709_, 0, v___x_712_);
v___x_714_ = v___x_709_;
goto v_reusejp_713_;
}
else
{
lean_object* v_reuseFailAlloc_715_; 
v_reuseFailAlloc_715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_715_, 0, v___x_712_);
lean_ctor_set(v_reuseFailAlloc_715_, 1, v_a_707_);
v___x_714_ = v_reuseFailAlloc_715_;
goto v_reusejp_713_;
}
v_reusejp_713_:
{
return v___x_714_;
}
}
}
else
{
lean_dec(v_a_703_);
return v___x_705_;
}
}
else
{
lean_dec(v___x_699_);
return v___x_702_;
}
}
else
{
lean_object* v___x_717_; 
v___x_717_ = l_Lean_Fmt_fmt(v_negTk_697_, v_a_690_, v_a_691_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v_a_718_; lean_object* v_a_719_; lean_object* v___x_720_; 
v_a_718_ = lean_ctor_get(v___x_717_, 0);
lean_inc(v_a_718_);
v_a_719_ = lean_ctor_get(v___x_717_, 1);
lean_inc(v_a_719_);
lean_dec_ref_known(v___x_717_, 2);
v___x_720_ = l_Lean_Fmt_fmt(v___x_699_, v_a_690_, v_a_719_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v_a_721_; lean_object* v_a_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_731_; 
v_a_721_ = lean_ctor_get(v___x_720_, 0);
v_a_722_ = lean_ctor_get(v___x_720_, 1);
v_isSharedCheck_731_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_731_ == 0)
{
v___x_724_ = v___x_720_;
v_isShared_725_ = v_isSharedCheck_731_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_a_722_);
lean_inc(v_a_721_);
lean_dec(v___x_720_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_731_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
uint8_t v___x_726_; lean_object* v___x_727_; lean_object* v___x_729_; 
v___x_726_ = 0;
v___x_727_ = l_Lean_Fmt_Layouts_prefixOperator(v_a_718_, v_a_721_, v___x_726_);
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 0, v___x_727_);
v___x_729_ = v___x_724_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_727_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v_a_722_);
v___x_729_ = v_reuseFailAlloc_730_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
return v___x_729_;
}
}
}
else
{
lean_dec(v_a_718_);
return v___x_720_;
}
}
else
{
lean_dec(v___x_699_);
return v___x_717_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermNeg___boxed(lean_object* v_x_732_, lean_object* v_a_733_, lean_object* v_a_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Lean_Fmt_fmtTermNeg(v_x_732_, v_a_733_, v_a_734_);
lean_dec_ref(v_a_733_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1(){
_start:
{
lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_742_ = l_Lean_Fmt_fmtAttribute;
v___x_743_ = ((lean_object*)(l_Lean_Fmt_fmtTermNeg___closed__1));
v___x_744_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___closed__1));
v___x_745_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermNeg___boxed), 3, 0);
v___x_746_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_742_, v___x_743_, v___x_744_, v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1___boxed(lean_object* v_a_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1();
return v_res_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermInv(lean_object* v_x_752_, lean_object* v_a_753_, lean_object* v_a_754_){
_start:
{
lean_object* v___x_755_; uint8_t v___x_756_; 
v___x_755_ = ((lean_object*)(l_Lean_Fmt_fmtTermInv___closed__1));
lean_inc(v_x_752_);
v___x_756_ = l_Lean_Syntax_isOfKind(v_x_752_, v___x_755_);
if (v___x_756_ == 0)
{
lean_object* v___x_757_; lean_object* v___x_758_; 
lean_dec(v_x_752_);
v___x_757_ = l_Lean_Fmt_Error_partialFormatter;
v___x_758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_758_, 0, v___x_757_);
lean_ctor_set(v___x_758_, 1, v_a_754_);
return v___x_758_;
}
else
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_759_ = lean_unsigned_to_nat(0u);
v___x_760_ = l_Lean_Syntax_getArg(v_x_752_, v___x_759_);
v___x_761_ = l_Lean_Fmt_fmt(v___x_760_, v_a_753_, v_a_754_);
if (lean_obj_tag(v___x_761_) == 0)
{
lean_object* v_a_762_; lean_object* v_a_763_; lean_object* v___x_764_; lean_object* v_invTk_765_; lean_object* v___x_766_; 
v_a_762_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_a_762_);
v_a_763_ = lean_ctor_get(v___x_761_, 1);
lean_inc(v_a_763_);
lean_dec_ref_known(v___x_761_, 2);
v___x_764_ = lean_unsigned_to_nat(1u);
v_invTk_765_ = l_Lean_Syntax_getArg(v_x_752_, v___x_764_);
lean_dec(v_x_752_);
v___x_766_ = l_Lean_Fmt_fmt(v_invTk_765_, v_a_753_, v_a_763_);
if (lean_obj_tag(v___x_766_) == 0)
{
lean_object* v_a_767_; lean_object* v_a_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_779_; 
v_a_767_ = lean_ctor_get(v___x_766_, 0);
v_a_768_ = lean_ctor_get(v___x_766_, 1);
v_isSharedCheck_779_ = !lean_is_exclusive(v___x_766_);
if (v_isSharedCheck_779_ == 0)
{
v___x_770_ = v___x_766_;
v_isShared_771_ = v_isSharedCheck_779_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_a_768_);
lean_inc(v_a_767_);
lean_dec(v___x_766_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_779_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
uint8_t v___x_772_; lean_object* v___x_773_; uint8_t v___x_774_; lean_object* v___x_775_; lean_object* v___x_777_; 
v___x_772_ = 0;
v___x_773_ = l_Lean_Fmt_Layouts_postfixOperator(v_a_762_, v_a_767_, v___x_772_);
v___x_774_ = 0;
v___x_775_ = l_Lean_Fmt_TaggedDoc_mkSelfDelimited(v___x_773_, v___x_774_);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 0, v___x_775_);
v___x_777_ = v___x_770_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_775_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v_a_768_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
return v___x_777_;
}
}
}
else
{
lean_dec(v_a_762_);
return v___x_766_;
}
}
else
{
lean_dec(v_x_752_);
return v___x_761_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermInv___boxed(lean_object* v_x_780_, lean_object* v_a_781_, lean_object* v_a_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Lean_Fmt_fmtTermInv(v_x_780_, v_a_781_, v_a_782_);
lean_dec_ref(v_a_781_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1(){
_start:
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v___x_790_ = l_Lean_Fmt_fmtAttribute;
v___x_791_ = ((lean_object*)(l_Lean_Fmt_fmtTermInv___closed__1));
v___x_792_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___closed__1));
v___x_793_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermInv___boxed), 3, 0);
v___x_794_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_790_, v___x_791_, v___x_792_, v___x_793_);
return v___x_794_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1___boxed(lean_object* v_a_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1();
return v_res_796_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermMem___closed__2(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; uint8_t v___x_803_; lean_object* v___x_804_; 
v___x_801_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_802_ = ((lean_object*)(l_Lean_Fmt_fmtTermMem___closed__1));
v___x_803_ = 0;
v___x_804_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_804_, 0, v___x_802_);
lean_ctor_set(v___x_804_, 1, v___x_801_);
lean_ctor_set_uint8(v___x_804_, sizeof(void*)*2, v___x_803_);
lean_ctor_set_uint8(v___x_804_, sizeof(void*)*2 + 1, v___x_803_);
return v___x_804_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermMem(void){
_start:
{
lean_object* v___x_805_; 
v___x_805_ = lean_obj_once(&l_Lean_Fmt_fmtTermMem___closed__2, &l_Lean_Fmt_fmtTermMem___closed__2_once, _init_l_Lean_Fmt_fmtTermMem___closed__2);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1(){
_start:
{
lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_815_ = l_Lean_Fmt_infixFmtAttribute;
v___x_816_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__1));
v___x_817_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___closed__3));
v___x_818_ = l_Lean_Fmt_fmtTermMem;
v___x_819_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_815_, v___x_816_, v___x_817_, v___x_818_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1___boxed(lean_object* v_a_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1();
return v_res_821_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermNotMem(void){
_start:
{
lean_object* v___x_822_; 
v___x_822_ = lean_obj_once(&l_Lean_Fmt_fmtTermMem___closed__2, &l_Lean_Fmt_fmtTermMem___closed__2_once, _init_l_Lean_Fmt_fmtTermMem___closed__2);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1(){
_start:
{
lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; 
v___x_832_ = l_Lean_Fmt_infixFmtAttribute;
v___x_833_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__1));
v___x_834_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___closed__3));
v___x_835_ = l_Lean_Fmt_fmtTermNotMem;
v___x_836_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_832_, v___x_833_, v___x_834_, v___x_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1___boxed(lean_object* v_a_837_){
_start:
{
lean_object* v_res_838_; 
v_res_838_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1();
return v_res_838_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermLe___closed__2(void){
_start:
{
lean_object* v___x_844_; lean_object* v___x_845_; uint8_t v___x_846_; uint8_t v___x_847_; lean_object* v___x_848_; 
v___x_844_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_845_ = ((lean_object*)(l_Lean_Fmt_fmtTermLe___closed__1));
v___x_846_ = 0;
v___x_847_ = 1;
v___x_848_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_848_, 0, v___x_845_);
lean_ctor_set(v___x_848_, 1, v___x_844_);
lean_ctor_set_uint8(v___x_848_, sizeof(void*)*2, v___x_847_);
lean_ctor_set_uint8(v___x_848_, sizeof(void*)*2 + 1, v___x_846_);
return v___x_848_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermLe(void){
_start:
{
lean_object* v___x_849_; 
v___x_849_ = lean_obj_once(&l_Lean_Fmt_fmtTermLe___closed__2, &l_Lean_Fmt_fmtTermLe___closed__2_once, _init_l_Lean_Fmt_fmtTermLe___closed__2);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1(){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_859_ = l_Lean_Fmt_infixFmtAttribute;
v___x_860_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__1));
v___x_861_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___closed__3));
v___x_862_ = l_Lean_Fmt_fmtTermLe;
v___x_863_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_859_, v___x_860_, v___x_861_, v___x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1___boxed(lean_object* v_a_864_){
_start:
{
lean_object* v_res_865_; 
v_res_865_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1();
return v_res_865_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermGe(void){
_start:
{
lean_object* v___x_866_; 
v___x_866_ = lean_obj_once(&l_Lean_Fmt_fmtTermLe___closed__2, &l_Lean_Fmt_fmtTermLe___closed__2_once, _init_l_Lean_Fmt_fmtTermLe___closed__2);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1(){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_876_ = l_Lean_Fmt_infixFmtAttribute;
v___x_877_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__1));
v___x_878_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___closed__3));
v___x_879_ = l_Lean_Fmt_fmtTermGe;
v___x_880_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_876_, v___x_877_, v___x_878_, v___x_879_);
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1___boxed(lean_object* v_a_881_){
_start:
{
lean_object* v_res_882_; 
v_res_882_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1();
return v_res_882_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermAnd___closed__2(void){
_start:
{
lean_object* v___x_888_; lean_object* v___x_889_; uint8_t v___x_890_; lean_object* v___x_891_; 
v___x_888_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_889_ = ((lean_object*)(l_Lean_Fmt_fmtTermAnd___closed__1));
v___x_890_ = 0;
v___x_891_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_891_, 0, v___x_889_);
lean_ctor_set(v___x_891_, 1, v___x_888_);
lean_ctor_set_uint8(v___x_891_, sizeof(void*)*2, v___x_890_);
lean_ctor_set_uint8(v___x_891_, sizeof(void*)*2 + 1, v___x_890_);
return v___x_891_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermAnd(void){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = lean_obj_once(&l_Lean_Fmt_fmtTermAnd___closed__2, &l_Lean_Fmt_fmtTermAnd___closed__2_once, _init_l_Lean_Fmt_fmtTermAnd___closed__2);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1(){
_start:
{
lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_902_ = l_Lean_Fmt_infixFmtAttribute;
v___x_903_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__1));
v___x_904_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___closed__3));
v___x_905_ = l_Lean_Fmt_fmtTermAnd;
v___x_906_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_902_, v___x_903_, v___x_904_, v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1___boxed(lean_object* v_a_907_){
_start:
{
lean_object* v_res_908_; 
v_res_908_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1();
return v_res_908_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermOr___closed__2(void){
_start:
{
lean_object* v___x_914_; lean_object* v___x_915_; uint8_t v___x_916_; lean_object* v___x_917_; 
v___x_914_ = lean_obj_once(&l_Lean_Fmt_fmtAddPrec___closed__3, &l_Lean_Fmt_fmtAddPrec___closed__3_once, _init_l_Lean_Fmt_fmtAddPrec___closed__3);
v___x_915_ = ((lean_object*)(l_Lean_Fmt_fmtTermOr___closed__1));
v___x_916_ = 0;
v___x_917_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_917_, 0, v___x_915_);
lean_ctor_set(v___x_917_, 1, v___x_914_);
lean_ctor_set_uint8(v___x_917_, sizeof(void*)*2, v___x_916_);
lean_ctor_set_uint8(v___x_917_, sizeof(void*)*2 + 1, v___x_916_);
return v___x_917_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermOr(void){
_start:
{
lean_object* v___x_918_; 
v___x_918_ = lean_obj_once(&l_Lean_Fmt_fmtTermOr___closed__2, &l_Lean_Fmt_fmtTermOr___closed__2_once, _init_l_Lean_Fmt_fmtTermOr___closed__2);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1(){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_928_ = l_Lean_Fmt_infixFmtAttribute;
v___x_929_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__1));
v___x_930_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___closed__3));
v___x_931_ = l_Lean_Fmt_fmtTermOr;
v___x_932_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_928_, v___x_929_, v___x_930_, v___x_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1___boxed(lean_object* v_a_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1();
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(lean_object* v_deconstruct_x3f_935_, lean_object* v_fst_936_, lean_object* v_snd_937_, lean_object* v___y_938_, lean_object* v___y_939_){
_start:
{
lean_object* v___x_940_; 
lean_inc_ref(v_deconstruct_x3f_935_);
lean_inc(v_fst_936_);
v___x_940_ = lean_apply_1(v_deconstruct_x3f_935_, v_fst_936_);
if (lean_obj_tag(v___x_940_) == 1)
{
lean_object* v_val_941_; lean_object* v_lhs_942_; lean_object* v_pipeTk_943_; lean_object* v_rhs_944_; lean_object* v___x_945_; 
lean_dec(v_fst_936_);
v_val_941_ = lean_ctor_get(v___x_940_, 0);
lean_inc(v_val_941_);
lean_dec_ref_known(v___x_940_, 1);
v_lhs_942_ = lean_ctor_get(v_val_941_, 0);
lean_inc(v_lhs_942_);
v_pipeTk_943_ = lean_ctor_get(v_val_941_, 1);
lean_inc(v_pipeTk_943_);
v_rhs_944_ = lean_ctor_get(v_val_941_, 2);
lean_inc(v_rhs_944_);
lean_dec(v_val_941_);
v___x_945_ = l_Lean_Fmt_fmt(v_lhs_942_, v___y_938_, v___y_939_);
if (lean_obj_tag(v___x_945_) == 0)
{
lean_object* v_a_946_; lean_object* v_a_947_; lean_object* v___x_948_; 
v_a_946_ = lean_ctor_get(v___x_945_, 0);
lean_inc(v_a_946_);
v_a_947_ = lean_ctor_get(v___x_945_, 1);
lean_inc(v_a_947_);
lean_dec_ref_known(v___x_945_, 2);
v___x_948_ = l_Lean_Fmt_fmt(v_pipeTk_943_, v___y_938_, v_a_947_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; lean_object* v_a_950_; lean_object* v___x_951_; lean_object* v___x_952_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
lean_inc(v_a_949_);
v_a_950_ = lean_ctor_get(v___x_948_, 1);
lean_inc(v_a_950_);
lean_dec_ref_known(v___x_948_, 2);
v___x_951_ = lean_array_push(v_snd_937_, v_a_946_);
v___x_952_ = lean_array_push(v___x_951_, v_a_949_);
v_fst_936_ = v_rhs_944_;
v_snd_937_ = v___x_952_;
v___y_939_ = v_a_950_;
goto _start;
}
else
{
lean_object* v_a_954_; lean_object* v_a_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_962_; 
lean_dec(v_a_946_);
lean_dec(v_rhs_944_);
lean_dec_ref(v_snd_937_);
lean_dec_ref(v_deconstruct_x3f_935_);
v_a_954_ = lean_ctor_get(v___x_948_, 0);
v_a_955_ = lean_ctor_get(v___x_948_, 1);
v_isSharedCheck_962_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_962_ == 0)
{
v___x_957_ = v___x_948_;
v_isShared_958_ = v_isSharedCheck_962_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_a_955_);
lean_inc(v_a_954_);
lean_dec(v___x_948_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_962_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
lean_object* v___x_960_; 
if (v_isShared_958_ == 0)
{
v___x_960_ = v___x_957_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_961_; 
v_reuseFailAlloc_961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_961_, 0, v_a_954_);
lean_ctor_set(v_reuseFailAlloc_961_, 1, v_a_955_);
v___x_960_ = v_reuseFailAlloc_961_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
return v___x_960_;
}
}
}
}
else
{
lean_object* v_a_963_; lean_object* v_a_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_971_; 
lean_dec(v_rhs_944_);
lean_dec(v_pipeTk_943_);
lean_dec_ref(v_snd_937_);
lean_dec_ref(v_deconstruct_x3f_935_);
v_a_963_ = lean_ctor_get(v___x_945_, 0);
v_a_964_ = lean_ctor_get(v___x_945_, 1);
v_isSharedCheck_971_ = !lean_is_exclusive(v___x_945_);
if (v_isSharedCheck_971_ == 0)
{
v___x_966_ = v___x_945_;
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_a_964_);
lean_inc(v_a_963_);
lean_dec(v___x_945_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_971_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v___x_969_; 
if (v_isShared_967_ == 0)
{
v___x_969_ = v___x_966_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_a_963_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_a_964_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
}
}
else
{
lean_object* v___x_972_; lean_object* v___x_973_; 
lean_dec(v___x_940_);
lean_dec_ref(v_deconstruct_x3f_935_);
v___x_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_972_, 0, v_fst_936_);
lean_ctor_set(v___x_972_, 1, v_snd_937_);
v___x_973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
lean_ctor_set(v___x_973_, 1, v___y_939_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg___boxed(lean_object* v_deconstruct_x3f_974_, lean_object* v_fst_975_, lean_object* v_snd_976_, lean_object* v___y_977_, lean_object* v___y_978_){
_start:
{
lean_object* v_res_979_; 
v_res_979_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(v_deconstruct_x3f_974_, v_fst_975_, v_snd_976_, v___y_977_, v___y_978_);
lean_dec_ref(v___y_977_);
return v_res_979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPipeOperator(lean_object* v_deconstruct_x3f_982_, lean_object* v_stx_983_, lean_object* v_a_984_, lean_object* v_a_985_){
_start:
{
lean_object* v___x_986_; lean_object* v_chain_987_; lean_object* v___x_988_; 
v___x_986_ = lean_unsigned_to_nat(0u);
v_chain_987_ = ((lean_object*)(l_Lean_Fmt_fmtPipeOperator___closed__0));
v___x_988_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(v_deconstruct_x3f_982_, v_stx_983_, v_chain_987_, v_a_984_, v_a_985_);
if (lean_obj_tag(v___x_988_) == 0)
{
lean_object* v_a_989_; lean_object* v_a_990_; lean_object* v___x_992_; uint8_t v_isShared_993_; uint8_t v_isSharedCheck_1014_; 
v_a_989_ = lean_ctor_get(v___x_988_, 0);
v_a_990_ = lean_ctor_get(v___x_988_, 1);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_992_ = v___x_988_;
v_isShared_993_ = v_isSharedCheck_1014_;
goto v_resetjp_991_;
}
else
{
lean_inc(v_a_990_);
lean_inc(v_a_989_);
lean_dec(v___x_988_);
v___x_992_ = lean_box(0);
v_isShared_993_ = v_isSharedCheck_1014_;
goto v_resetjp_991_;
}
v_resetjp_991_:
{
lean_object* v_fst_994_; lean_object* v_snd_995_; lean_object* v___x_996_; uint8_t v___x_997_; 
v_fst_994_ = lean_ctor_get(v_a_989_, 0);
lean_inc(v_fst_994_);
v_snd_995_ = lean_ctor_get(v_a_989_, 1);
lean_inc(v_snd_995_);
lean_dec(v_a_989_);
v___x_996_ = lean_array_get_size(v_snd_995_);
v___x_997_ = lean_nat_dec_eq(v___x_996_, v___x_986_);
if (v___x_997_ == 0)
{
lean_object* v___x_998_; 
lean_del_object(v___x_992_);
v___x_998_ = l_Lean_Fmt_fmt(v_fst_994_, v_a_984_, v_a_990_);
if (lean_obj_tag(v___x_998_) == 0)
{
lean_object* v_a_999_; lean_object* v_a_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1009_; 
v_a_999_ = lean_ctor_get(v___x_998_, 0);
v_a_1000_ = lean_ctor_get(v___x_998_, 1);
v_isSharedCheck_1009_ = !lean_is_exclusive(v___x_998_);
if (v_isSharedCheck_1009_ == 0)
{
v___x_1002_ = v___x_998_;
v_isShared_1003_ = v_isSharedCheck_1009_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_a_1000_);
lean_inc(v_a_999_);
lean_dec(v___x_998_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1009_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1007_; 
v___x_1004_ = lean_array_push(v_snd_995_, v_a_999_);
v___x_1005_ = l_Lean_Fmt_Layouts_pipeOperator(v___x_1004_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 0, v___x_1005_);
v___x_1007_ = v___x_1002_;
goto v_reusejp_1006_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v___x_1005_);
lean_ctor_set(v_reuseFailAlloc_1008_, 1, v_a_1000_);
v___x_1007_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1006_;
}
v_reusejp_1006_:
{
return v___x_1007_;
}
}
}
else
{
lean_dec(v_snd_995_);
return v___x_998_;
}
}
else
{
lean_object* v___x_1010_; lean_object* v___x_1012_; 
lean_dec(v_snd_995_);
lean_dec(v_fst_994_);
v___x_1010_ = l_Lean_Fmt_Error_partialFormatter;
if (v_isShared_993_ == 0)
{
lean_ctor_set_tag(v___x_992_, 1);
lean_ctor_set(v___x_992_, 0, v___x_1010_);
v___x_1012_ = v___x_992_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1013_, 1, v_a_990_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
else
{
lean_object* v_a_1015_; lean_object* v_a_1016_; lean_object* v___x_1018_; uint8_t v_isShared_1019_; uint8_t v_isSharedCheck_1023_; 
v_a_1015_ = lean_ctor_get(v___x_988_, 0);
v_a_1016_ = lean_ctor_get(v___x_988_, 1);
v_isSharedCheck_1023_ = !lean_is_exclusive(v___x_988_);
if (v_isSharedCheck_1023_ == 0)
{
v___x_1018_ = v___x_988_;
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
else
{
lean_inc(v_a_1016_);
lean_inc(v_a_1015_);
lean_dec(v___x_988_);
v___x_1018_ = lean_box(0);
v_isShared_1019_ = v_isSharedCheck_1023_;
goto v_resetjp_1017_;
}
v_resetjp_1017_:
{
lean_object* v___x_1021_; 
if (v_isShared_1019_ == 0)
{
v___x_1021_ = v___x_1018_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1022_; 
v_reuseFailAlloc_1022_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1022_, 0, v_a_1015_);
lean_ctor_set(v_reuseFailAlloc_1022_, 1, v_a_1016_);
v___x_1021_ = v_reuseFailAlloc_1022_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
return v___x_1021_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPipeOperator___boxed(lean_object* v_deconstruct_x3f_1024_, lean_object* v_stx_1025_, lean_object* v_a_1026_, lean_object* v_a_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_Lean_Fmt_fmtPipeOperator(v_deconstruct_x3f_1024_, v_stx_1025_, v_a_1026_, v_a_1027_);
lean_dec_ref(v_a_1026_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat(lean_object* v_deconstruct_x3f_1029_, lean_object* v_inst_1030_, lean_object* v_fst_1031_, lean_object* v_snd_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_){
_start:
{
lean_object* v___x_1035_; 
v___x_1035_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(v_deconstruct_x3f_1029_, v_fst_1031_, v_snd_1032_, v___y_1033_, v___y_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___boxed(lean_object* v_deconstruct_x3f_1036_, lean_object* v_inst_1037_, lean_object* v_fst_1038_, lean_object* v_snd_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_){
_start:
{
lean_object* v_res_1042_; 
v_res_1042_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat(v_deconstruct_x3f_1036_, v_inst_1037_, v_fst_1038_, v_snd_1039_, v___y_1040_, v___y_1041_);
lean_dec_ref(v___y_1040_);
return v_res_1042_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0(lean_object* v_deconstruct_x3f_1043_, lean_object* v_inst_1044_, lean_object* v_a_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_){
_start:
{
lean_object* v___f_1048_; lean_object* v___f_1049_; lean_object* v___x_1050_; 
v___f_1048_ = lean_ctor_get(v_a_1045_, 0);
lean_inc(v___f_1048_);
v___f_1049_ = lean_ctor_get(v_a_1045_, 1);
lean_inc(v___f_1049_);
lean_dec_ref(v_a_1045_);
v___x_1050_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___flat___redArg(v_deconstruct_x3f_1043_, v___f_1048_, v___f_1049_, v___y_1046_, v___y_1047_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0___boxed(lean_object* v_deconstruct_x3f_1051_, lean_object* v_inst_1052_, lean_object* v_a_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_){
_start:
{
lean_object* v_res_1056_; 
v_res_1056_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_fmtPipeOperator_spec__0(v_deconstruct_x3f_1051_, v_inst_1052_, v_a_1053_, v___y_1054_, v___y_1055_);
lean_dec_ref(v___y_1054_);
return v_res_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft___lam__0(lean_object* v_x_1060_){
_start:
{
lean_object* v___x_1061_; uint8_t v___x_1062_; 
v___x_1061_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__1));
lean_inc(v_x_1060_);
v___x_1062_ = l_Lean_Syntax_isOfKind(v_x_1060_, v___x_1061_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; 
lean_dec(v_x_1060_);
v___x_1063_ = lean_box(0);
return v___x_1063_;
}
else
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v_pipeTk_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1064_ = lean_unsigned_to_nat(0u);
v___x_1065_ = l_Lean_Syntax_getArg(v_x_1060_, v___x_1064_);
v___x_1066_ = lean_unsigned_to_nat(1u);
v_pipeTk_1067_ = l_Lean_Syntax_getArg(v_x_1060_, v___x_1066_);
v___x_1068_ = lean_unsigned_to_nat(2u);
v___x_1069_ = l_Lean_Syntax_getArg(v_x_1060_, v___x_1068_);
lean_dec(v_x_1060_);
v___x_1070_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1065_);
lean_ctor_set(v___x_1070_, 1, v_pipeTk_1067_);
lean_ctor_set(v___x_1070_, 2, v___x_1069_);
v___x_1071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1071_, 0, v___x_1070_);
return v___x_1071_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft(lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_){
_start:
{
lean_object* v___f_1076_; lean_object* v___x_1077_; 
v___f_1076_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeLeft___closed__0));
v___x_1077_ = l_Lean_Fmt_fmtPipeOperator(v___f_1076_, v_a_1073_, v_a_1074_, v_a_1075_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeLeft___boxed(lean_object* v_a_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_){
_start:
{
lean_object* v_res_1081_; 
v_res_1081_ = l_Lean_Fmt_fmtTermPipeLeft(v_a_1078_, v_a_1079_, v_a_1080_);
lean_dec_ref(v_a_1079_);
return v_res_1081_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1(){
_start:
{
lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1088_ = l_Lean_Fmt_fmtAttribute;
v___x_1089_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeLeft___lam__0___closed__1));
v___x_1090_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___closed__1));
v___x_1091_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermPipeLeft___boxed), 3, 0);
v___x_1092_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1088_, v___x_1089_, v___x_1090_, v___x_1091_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1___boxed(lean_object* v_a_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1();
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0(lean_object* v_x_1098_, lean_object* v___y_1099_, lean_object* v___y_1100_){
_start:
{
lean_object* v___x_1101_; uint8_t v___x_1102_; 
v___x_1101_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__1));
lean_inc(v_x_1098_);
v___x_1102_ = l_Lean_Syntax_isOfKind(v_x_1098_, v___x_1101_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; 
v___x_1103_ = l_Lean_Fmt_deconstructPipeProj(v_x_1098_, v___y_1099_, v___y_1100_);
return v___x_1103_;
}
else
{
lean_object* v___x_1104_; lean_object* v_pipeTk_1105_; lean_object* v___x_1106_; 
v___x_1104_ = lean_unsigned_to_nat(1u);
v_pipeTk_1105_ = l_Lean_Syntax_getArg(v_x_1098_, v___x_1104_);
v___x_1106_ = l_Lean_Fmt_fmt(v_pipeTk_1105_, v___y_1099_, v___y_1100_);
if (lean_obj_tag(v___x_1106_) == 0)
{
lean_object* v_a_1107_; lean_object* v_a_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v_a_1107_ = lean_ctor_get(v___x_1106_, 0);
lean_inc(v_a_1107_);
v_a_1108_ = lean_ctor_get(v___x_1106_, 1);
lean_inc(v_a_1108_);
lean_dec_ref_known(v___x_1106_, 2);
v___x_1109_ = lean_unsigned_to_nat(2u);
v___x_1110_ = l_Lean_Syntax_getArg(v_x_1098_, v___x_1109_);
v___x_1111_ = l_Lean_Fmt_fmt(v___x_1110_, v___y_1099_, v_a_1108_);
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_object* v_a_1112_; lean_object* v_a_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1126_; 
v_a_1112_ = lean_ctor_get(v___x_1111_, 0);
v_a_1113_ = lean_ctor_get(v___x_1111_, 1);
v_isSharedCheck_1126_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1126_ == 0)
{
v___x_1115_ = v___x_1111_;
v_isShared_1116_ = v_isSharedCheck_1126_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_a_1113_);
lean_inc(v_a_1112_);
lean_dec(v___x_1111_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1126_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v___x_1117_; lean_object* v___x_1118_; uint8_t v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1124_; 
v___x_1117_ = lean_unsigned_to_nat(0u);
v___x_1118_ = l_Lean_Syntax_getArg(v_x_1098_, v___x_1117_);
lean_dec(v_x_1098_);
v___x_1119_ = 2;
v___x_1120_ = l_Lean_Fmt_Layouts_prefixOperator(v_a_1107_, v_a_1112_, v___x_1119_);
v___x_1121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1121_, 0, v___x_1118_);
lean_ctor_set(v___x_1121_, 1, v___x_1120_);
v___x_1122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1122_, 0, v___x_1121_);
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 0, v___x_1122_);
v___x_1124_ = v___x_1115_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v___x_1122_);
lean_ctor_set(v_reuseFailAlloc_1125_, 1, v_a_1113_);
v___x_1124_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
return v___x_1124_;
}
}
}
else
{
lean_object* v_a_1127_; lean_object* v_a_1128_; lean_object* v___x_1130_; uint8_t v_isShared_1131_; uint8_t v_isSharedCheck_1135_; 
lean_dec(v_a_1107_);
lean_dec(v_x_1098_);
v_a_1127_ = lean_ctor_get(v___x_1111_, 0);
v_a_1128_ = lean_ctor_get(v___x_1111_, 1);
v_isSharedCheck_1135_ = !lean_is_exclusive(v___x_1111_);
if (v_isSharedCheck_1135_ == 0)
{
v___x_1130_ = v___x_1111_;
v_isShared_1131_ = v_isSharedCheck_1135_;
goto v_resetjp_1129_;
}
else
{
lean_inc(v_a_1128_);
lean_inc(v_a_1127_);
lean_dec(v___x_1111_);
v___x_1130_ = lean_box(0);
v_isShared_1131_ = v_isSharedCheck_1135_;
goto v_resetjp_1129_;
}
v_resetjp_1129_:
{
lean_object* v___x_1133_; 
if (v_isShared_1131_ == 0)
{
v___x_1133_ = v___x_1130_;
goto v_reusejp_1132_;
}
else
{
lean_object* v_reuseFailAlloc_1134_; 
v_reuseFailAlloc_1134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1134_, 0, v_a_1127_);
lean_ctor_set(v_reuseFailAlloc_1134_, 1, v_a_1128_);
v___x_1133_ = v_reuseFailAlloc_1134_;
goto v_reusejp_1132_;
}
v_reusejp_1132_:
{
return v___x_1133_;
}
}
}
}
else
{
lean_object* v_a_1136_; lean_object* v_a_1137_; lean_object* v___x_1139_; uint8_t v_isShared_1140_; uint8_t v_isSharedCheck_1144_; 
lean_dec(v_x_1098_);
v_a_1136_ = lean_ctor_get(v___x_1106_, 0);
v_a_1137_ = lean_ctor_get(v___x_1106_, 1);
v_isSharedCheck_1144_ = !lean_is_exclusive(v___x_1106_);
if (v_isSharedCheck_1144_ == 0)
{
v___x_1139_ = v___x_1106_;
v_isShared_1140_ = v_isSharedCheck_1144_;
goto v_resetjp_1138_;
}
else
{
lean_inc(v_a_1137_);
lean_inc(v_a_1136_);
lean_dec(v___x_1106_);
v___x_1139_ = lean_box(0);
v_isShared_1140_ = v_isSharedCheck_1144_;
goto v_resetjp_1138_;
}
v_resetjp_1138_:
{
lean_object* v___x_1142_; 
if (v_isShared_1140_ == 0)
{
v___x_1142_ = v___x_1139_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v_a_1136_);
lean_ctor_set(v_reuseFailAlloc_1143_, 1, v_a_1137_);
v___x_1142_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
return v___x_1142_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___lam__0___boxed(lean_object* v_x_1145_, lean_object* v___y_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v_res_1148_; 
v_res_1148_ = l_Lean_Fmt_fmtTermPipeRight___lam__0(v_x_1145_, v___y_1146_, v___y_1147_);
lean_dec_ref(v___y_1146_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight(lean_object* v_stx_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_){
_start:
{
lean_object* v___f_1153_; lean_object* v___x_1154_; 
v___f_1153_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeRight___closed__0));
v___x_1154_ = l_Lean_Fmt_fmtPipeProjLike(v_stx_1150_, v___f_1153_, v_a_1151_, v_a_1152_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermPipeRight___boxed(lean_object* v_stx_1155_, lean_object* v_a_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v_res_1158_; 
v_res_1158_ = l_Lean_Fmt_fmtTermPipeRight(v_stx_1155_, v_a_1156_, v_a_1157_);
lean_dec_ref(v_a_1156_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1(){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1165_ = l_Lean_Fmt_fmtAttribute;
v___x_1166_ = ((lean_object*)(l_Lean_Fmt_fmtTermPipeRight___lam__0___closed__1));
v___x_1167_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___closed__1));
v___x_1168_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermPipeRight___boxed), 3, 0);
v___x_1169_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1165_, v___x_1166_, v___x_1167_, v___x_1168_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1___boxed(lean_object* v_a_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1();
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar___lam__0(lean_object* v_x_1175_){
_start:
{
lean_object* v___x_1176_; uint8_t v___x_1177_; 
v___x_1176_ = ((lean_object*)(l_Lean_Fmt_fmtTermDollar___lam__0___closed__1));
lean_inc(v_x_1175_);
v___x_1177_ = l_Lean_Syntax_isOfKind(v_x_1175_, v___x_1176_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1178_; 
lean_dec(v_x_1175_);
v___x_1178_ = lean_box(0);
return v___x_1178_;
}
else
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v_dollarTk_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v___x_1179_ = lean_unsigned_to_nat(0u);
v___x_1180_ = l_Lean_Syntax_getArg(v_x_1175_, v___x_1179_);
v___x_1181_ = lean_unsigned_to_nat(1u);
v_dollarTk_1182_ = l_Lean_Syntax_getArg(v_x_1175_, v___x_1181_);
v___x_1183_ = lean_unsigned_to_nat(2u);
v___x_1184_ = l_Lean_Syntax_getArg(v_x_1175_, v___x_1183_);
lean_dec(v_x_1175_);
v___x_1185_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1180_);
lean_ctor_set(v___x_1185_, 1, v_dollarTk_1182_);
lean_ctor_set(v___x_1185_, 2, v___x_1184_);
v___x_1186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1185_);
return v___x_1186_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar(lean_object* v_a_1188_, lean_object* v_a_1189_, lean_object* v_a_1190_){
_start:
{
lean_object* v___f_1191_; lean_object* v___x_1192_; 
v___f_1191_ = ((lean_object*)(l_Lean_Fmt_fmtTermDollar___closed__0));
v___x_1192_ = l_Lean_Fmt_fmtPipeOperator(v___f_1191_, v_a_1188_, v_a_1189_, v_a_1190_);
return v___x_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermDollar___boxed(lean_object* v_a_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_Lean_Fmt_fmtTermDollar(v_a_1193_, v_a_1194_, v_a_1195_);
lean_dec_ref(v_a_1194_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1(){
_start:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v___x_1203_ = l_Lean_Fmt_fmtAttribute;
v___x_1204_ = ((lean_object*)(l_Lean_Fmt_fmtTermDollar___lam__0___closed__1));
v___x_1205_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___closed__1));
v___x_1206_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermDollar___boxed), 3, 0);
v___x_1207_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1203_, v___x_1204_, v___x_1205_, v___x_1206_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1___boxed(lean_object* v_a_1208_){
_start:
{
lean_object* v_res_1209_; 
v_res_1209_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1();
return v_res_1209_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRawNatLit(lean_object* v_x_1213_, lean_object* v_a_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v___x_1216_; uint8_t v___x_1217_; 
v___x_1216_ = ((lean_object*)(l_Lean_Fmt_fmtRawNatLit___closed__1));
lean_inc(v_x_1213_);
v___x_1217_ = l_Lean_Syntax_isOfKind(v_x_1213_, v___x_1216_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
lean_dec(v_x_1213_);
v___x_1218_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1218_);
lean_ctor_set(v___x_1219_, 1, v_a_1215_);
return v___x_1219_;
}
else
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; uint8_t v___x_1223_; 
v___x_1220_ = lean_unsigned_to_nat(1u);
v___x_1221_ = l_Lean_Syntax_getArg(v_x_1213_, v___x_1220_);
v___x_1222_ = ((lean_object*)(l_Lean_Fmt_fmtTermNeg___closed__3));
lean_inc(v___x_1221_);
v___x_1223_ = l_Lean_Syntax_isOfKind(v___x_1221_, v___x_1222_);
if (v___x_1223_ == 0)
{
lean_object* v___x_1224_; lean_object* v___x_1225_; 
lean_dec(v___x_1221_);
lean_dec(v_x_1213_);
v___x_1224_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1225_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1225_, 0, v___x_1224_);
lean_ctor_set(v___x_1225_, 1, v_a_1215_);
return v___x_1225_;
}
else
{
lean_object* v___x_1226_; lean_object* v_natLitTk_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; 
v___x_1226_ = lean_unsigned_to_nat(0u);
v_natLitTk_1227_ = l_Lean_Syntax_getArg(v_x_1213_, v___x_1226_);
lean_dec(v_x_1213_);
v___x_1228_ = lean_unsigned_to_nat(2u);
v___x_1229_ = lean_mk_empty_array_with_capacity(v___x_1228_);
v___x_1230_ = lean_array_push(v___x_1229_, v_natLitTk_1227_);
v___x_1231_ = lean_array_push(v___x_1230_, v___x_1221_);
v___x_1232_ = l_Lean_Fmt_fmtAppLike(v___x_1231_, v_a_1214_, v_a_1215_);
return v___x_1232_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRawNatLit___boxed(lean_object* v_x_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l_Lean_Fmt_fmtRawNatLit(v_x_1233_, v_a_1234_, v_a_1235_);
lean_dec_ref(v_a_1234_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1(){
_start:
{
lean_object* v___x_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1243_ = l_Lean_Fmt_fmtAttribute;
v___x_1244_ = ((lean_object*)(l_Lean_Fmt_fmtRawNatLit___closed__1));
v___x_1245_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___closed__1));
v___x_1246_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtRawNatLit___boxed), 3, 0);
v___x_1247_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1243_, v___x_1244_, v___x_1245_, v___x_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1___boxed(lean_object* v_a_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1();
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBinderIdent(lean_object* v_x_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_){
_start:
{
lean_object* v___x_1267_; uint8_t v___x_1268_; 
v___x_1267_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__1));
lean_inc(v_x_1264_);
v___x_1268_ = l_Lean_Syntax_isOfKind(v_x_1264_, v___x_1267_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec(v_x_1264_);
v___x_1269_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
lean_ctor_set(v___x_1270_, 1, v_a_1266_);
return v___x_1270_;
}
else
{
lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; uint8_t v___x_1274_; 
v___x_1271_ = lean_unsigned_to_nat(0u);
v___x_1272_ = l_Lean_Syntax_getArg(v_x_1264_, v___x_1271_);
lean_dec(v_x_1264_);
v___x_1273_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__4));
lean_inc(v___x_1272_);
v___x_1274_ = l_Lean_Syntax_isOfKind(v___x_1272_, v___x_1273_);
if (v___x_1274_ == 0)
{
lean_object* v___x_1275_; uint8_t v___x_1276_; 
v___x_1275_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__6));
lean_inc(v___x_1272_);
v___x_1276_ = l_Lean_Syntax_isOfKind(v___x_1272_, v___x_1275_);
if (v___x_1276_ == 0)
{
lean_object* v___x_1277_; lean_object* v___x_1278_; 
lean_dec(v___x_1272_);
v___x_1277_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1277_);
lean_ctor_set(v___x_1278_, 1, v_a_1266_);
return v___x_1278_;
}
else
{
lean_object* v___x_1279_; 
v___x_1279_ = l_Lean_Fmt_fmt(v___x_1272_, v_a_1265_, v_a_1266_);
return v___x_1279_;
}
}
else
{
lean_object* v_holeTk_1280_; lean_object* v___x_1281_; 
v_holeTk_1280_ = l_Lean_Syntax_getArg(v___x_1272_, v___x_1271_);
lean_dec(v___x_1272_);
v___x_1281_ = l_Lean_Fmt_fmt(v_holeTk_1280_, v_a_1265_, v_a_1266_);
return v___x_1281_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBinderIdent___boxed(lean_object* v_x_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_){
_start:
{
lean_object* v_res_1285_; 
v_res_1285_ = l_Lean_Fmt_fmtBinderIdent(v_x_1282_, v_a_1283_, v_a_1284_);
lean_dec_ref(v_a_1283_);
return v_res_1285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1(){
_start:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; 
v___x_1292_ = l_Lean_Fmt_fmtAttribute;
v___x_1293_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__1));
v___x_1294_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___closed__1));
v___x_1295_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtBinderIdent___boxed), 3, 0);
v___x_1296_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1292_, v___x_1293_, v___x_1294_, v___x_1295_);
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1___boxed(lean_object* v_a_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1();
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCaseArg(lean_object* v_x_1306_, lean_object* v_a_1307_, lean_object* v_a_1308_){
_start:
{
lean_object* v___x_1309_; uint8_t v___x_1310_; 
v___x_1309_ = ((lean_object*)(l_Lean_Fmt_fmtCaseArg___closed__2));
lean_inc(v_x_1306_);
v___x_1310_ = l_Lean_Syntax_isOfKind(v_x_1306_, v___x_1309_);
if (v___x_1310_ == 0)
{
lean_object* v___x_1311_; lean_object* v___x_1312_; 
lean_dec(v_x_1306_);
v___x_1311_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1311_);
lean_ctor_set(v___x_1312_, 1, v_a_1308_);
return v___x_1312_;
}
else
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v___x_1315_; uint8_t v___x_1316_; 
v___x_1313_ = lean_unsigned_to_nat(0u);
v___x_1314_ = l_Lean_Syntax_getArg(v_x_1306_, v___x_1313_);
v___x_1315_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__1));
lean_inc(v___x_1314_);
v___x_1316_ = l_Lean_Syntax_isOfKind(v___x_1314_, v___x_1315_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; lean_object* v___x_1318_; 
lean_dec(v___x_1314_);
lean_dec(v_x_1306_);
v___x_1317_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1318_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1318_, 0, v___x_1317_);
lean_ctor_set(v___x_1318_, 1, v_a_1308_);
return v___x_1318_;
}
else
{
lean_object* v___x_1319_; 
v___x_1319_ = l_Lean_Fmt_fmt(v___x_1314_, v_a_1307_, v_a_1308_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_object* v_a_1320_; lean_object* v_a_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v_ids_1324_; lean_object* v___x_1325_; 
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc(v_a_1320_);
v_a_1321_ = lean_ctor_get(v___x_1319_, 1);
lean_inc(v_a_1321_);
lean_dec_ref_known(v___x_1319_, 2);
v___x_1322_ = lean_unsigned_to_nat(1u);
v___x_1323_ = l_Lean_Syntax_getArg(v_x_1306_, v___x_1322_);
lean_dec(v_x_1306_);
v_ids_1324_ = l_Lean_Syntax_getArgs(v___x_1323_);
lean_dec(v___x_1323_);
v___x_1325_ = l_Lean_Fmt_fmtArray___redArg(v_ids_1324_, v_a_1307_, v_a_1321_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v_a_1326_; lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1340_; 
v_a_1326_ = lean_ctor_get(v___x_1325_, 0);
v_a_1327_ = lean_ctor_get(v___x_1325_, 1);
v_isSharedCheck_1340_ = !lean_is_exclusive(v___x_1325_);
if (v_isSharedCheck_1340_ == 0)
{
v___x_1329_ = v___x_1325_;
v_isShared_1330_ = v_isSharedCheck_1340_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_inc(v_a_1326_);
lean_dec(v___x_1325_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1340_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; uint8_t v___x_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1338_; 
v___x_1331_ = lean_mk_empty_array_with_capacity(v___x_1322_);
v___x_1332_ = lean_array_push(v___x_1331_, v_a_1320_);
v___x_1333_ = l_Array_append___redArg(v___x_1332_, v_a_1326_);
lean_dec(v_a_1326_);
v___x_1334_ = 0;
v___x_1335_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_1335_, 0, v___x_1316_);
lean_ctor_set_uint8(v___x_1335_, 1, v___x_1334_);
lean_ctor_set_uint8(v___x_1335_, 2, v___x_1334_);
lean_ctor_set_uint8(v___x_1335_, 3, v___x_1334_);
v___x_1336_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_1333_, v___x_1335_);
lean_dec_ref_known(v___x_1335_, 0);
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 0, v___x_1336_);
v___x_1338_ = v___x_1329_;
goto v_reusejp_1337_;
}
else
{
lean_object* v_reuseFailAlloc_1339_; 
v_reuseFailAlloc_1339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1339_, 0, v___x_1336_);
lean_ctor_set(v_reuseFailAlloc_1339_, 1, v_a_1327_);
v___x_1338_ = v_reuseFailAlloc_1339_;
goto v_reusejp_1337_;
}
v_reusejp_1337_:
{
return v___x_1338_;
}
}
}
else
{
lean_object* v_a_1341_; lean_object* v_a_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1349_; 
lean_dec(v_a_1320_);
v_a_1341_ = lean_ctor_get(v___x_1325_, 0);
v_a_1342_ = lean_ctor_get(v___x_1325_, 1);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1325_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1344_ = v___x_1325_;
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_a_1342_);
lean_inc(v_a_1341_);
lean_dec(v___x_1325_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1349_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1347_; 
if (v_isShared_1345_ == 0)
{
v___x_1347_ = v___x_1344_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v_a_1341_);
lean_ctor_set(v_reuseFailAlloc_1348_, 1, v_a_1342_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
}
else
{
lean_dec(v_x_1306_);
return v___x_1319_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCaseArg___boxed(lean_object* v_x_1350_, lean_object* v_a_1351_, lean_object* v_a_1352_){
_start:
{
lean_object* v_res_1353_; 
v_res_1353_ = l_Lean_Fmt_fmtCaseArg(v_x_1350_, v_a_1351_, v_a_1352_);
lean_dec_ref(v_a_1351_);
return v_res_1353_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1(){
_start:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1360_ = l_Lean_Fmt_fmtAttribute;
v___x_1361_ = ((lean_object*)(l_Lean_Fmt_fmtCaseArg___closed__2));
v___x_1362_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___closed__1));
v___x_1363_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCaseArg___boxed), 3, 0);
v___x_1364_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1360_, v___x_1361_, v___x_1362_, v___x_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1___boxed(lean_object* v_a_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1();
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfThenElse(lean_object* v_x_1372_, lean_object* v_a_1373_, lean_object* v_a_1374_){
_start:
{
lean_object* v___x_1375_; uint8_t v___x_1376_; 
v___x_1375_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__1));
lean_inc(v_x_1372_);
v___x_1376_ = l_Lean_Syntax_isOfKind(v_x_1372_, v___x_1375_);
if (v___x_1376_ == 0)
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
lean_dec(v_x_1372_);
v___x_1377_ = lean_box(0);
v___x_1378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1378_, 0, v___x_1377_);
lean_ctor_set(v___x_1378_, 1, v_a_1374_);
return v___x_1378_;
}
else
{
lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1379_ = lean_unsigned_to_nat(1u);
v___x_1380_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1379_);
v___x_1381_ = l_Lean_Fmt_fmt(v___x_1380_, v_a_1373_, v_a_1374_);
if (lean_obj_tag(v___x_1381_) == 0)
{
lean_object* v_a_1382_; lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1405_; 
v_a_1382_ = lean_ctor_get(v___x_1381_, 0);
v_a_1383_ = lean_ctor_get(v___x_1381_, 1);
v_isSharedCheck_1405_ = !lean_is_exclusive(v___x_1381_);
if (v_isSharedCheck_1405_ == 0)
{
v___x_1385_ = v___x_1381_;
v_isShared_1386_ = v_isSharedCheck_1405_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_inc(v_a_1382_);
lean_dec(v___x_1381_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1405_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1387_; lean_object* v_ifTk_1388_; lean_object* v___x_1389_; lean_object* v_thenTk_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v_elseTk_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1403_; 
v___x_1387_ = lean_unsigned_to_nat(0u);
v_ifTk_1388_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1387_);
v___x_1389_ = lean_unsigned_to_nat(2u);
v_thenTk_1390_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1389_);
v___x_1391_ = lean_unsigned_to_nat(3u);
v___x_1392_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1391_);
v___x_1393_ = lean_unsigned_to_nat(4u);
v_elseTk_1394_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1393_);
v___x_1395_ = lean_unsigned_to_nat(5u);
v___x_1396_ = l_Lean_Syntax_getArg(v_x_1372_, v___x_1395_);
lean_dec(v_x_1372_);
v___x_1397_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__2));
v___x_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1398_, 0, v_elseTk_1394_);
v___x_1399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1399_, 0, v___x_1396_);
v___x_1400_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1400_, 0, v_ifTk_1388_);
lean_ctor_set(v___x_1400_, 1, v_a_1382_);
lean_ctor_set(v___x_1400_, 2, v_thenTk_1390_);
lean_ctor_set(v___x_1400_, 3, v___x_1392_);
lean_ctor_set(v___x_1400_, 4, v___x_1397_);
lean_ctor_set(v___x_1400_, 5, v___x_1398_);
lean_ctor_set(v___x_1400_, 6, v___x_1399_);
v___x_1401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1400_);
if (v_isShared_1386_ == 0)
{
lean_ctor_set(v___x_1385_, 0, v___x_1401_);
v___x_1403_ = v___x_1385_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1404_; 
v_reuseFailAlloc_1404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1404_, 0, v___x_1401_);
lean_ctor_set(v_reuseFailAlloc_1404_, 1, v_a_1383_);
v___x_1403_ = v_reuseFailAlloc_1404_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
return v___x_1403_;
}
}
}
else
{
lean_object* v_a_1406_; lean_object* v_a_1407_; lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1414_; 
lean_dec(v_x_1372_);
v_a_1406_ = lean_ctor_get(v___x_1381_, 0);
v_a_1407_ = lean_ctor_get(v___x_1381_, 1);
v_isSharedCheck_1414_ = !lean_is_exclusive(v___x_1381_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1409_ = v___x_1381_;
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
else
{
lean_inc(v_a_1407_);
lean_inc(v_a_1406_);
lean_dec(v___x_1381_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1414_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1412_; 
if (v_isShared_1410_ == 0)
{
v___x_1412_ = v___x_1409_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_a_1406_);
lean_ctor_set(v_reuseFailAlloc_1413_, 1, v_a_1407_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfThenElse___boxed(lean_object* v_x_1415_, lean_object* v_a_1416_, lean_object* v_a_1417_){
_start:
{
lean_object* v_res_1418_; 
v_res_1418_ = l_Lean_Fmt_fmtIfThenElse(v_x_1415_, v_a_1416_, v_a_1417_);
lean_dec_ref(v_a_1416_);
return v_res_1418_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1(){
_start:
{
lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; 
v___x_1425_ = l_Lean_Fmt_conditionalFmtAttribute;
v___x_1426_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__1));
v___x_1427_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___closed__1));
v___x_1428_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtIfThenElse___boxed), 3, 0);
v___x_1429_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1425_, v___x_1426_, v___x_1427_, v___x_1428_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1___boxed(lean_object* v_a_1430_){
_start:
{
lean_object* v_res_1431_; 
v_res_1431_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1();
return v_res_1431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDepIfThenElse(lean_object* v_x_1435_, lean_object* v_a_1436_, lean_object* v_a_1437_){
_start:
{
lean_object* v___x_1438_; uint8_t v___x_1439_; 
v___x_1438_ = ((lean_object*)(l_Lean_Fmt_fmtDepIfThenElse___closed__1));
lean_inc(v_x_1435_);
v___x_1439_ = l_Lean_Syntax_isOfKind(v_x_1435_, v___x_1438_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
lean_dec(v_x_1435_);
v___x_1440_ = lean_box(0);
v___x_1441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1440_);
lean_ctor_set(v___x_1441_, 1, v_a_1437_);
return v___x_1441_;
}
else
{
lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; uint8_t v___x_1445_; 
v___x_1442_ = lean_unsigned_to_nat(1u);
v___x_1443_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1442_);
v___x_1444_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__1));
lean_inc(v___x_1443_);
v___x_1445_ = l_Lean_Syntax_isOfKind(v___x_1443_, v___x_1444_);
if (v___x_1445_ == 0)
{
lean_object* v___x_1446_; lean_object* v___x_1447_; 
lean_dec(v___x_1443_);
lean_dec(v_x_1435_);
v___x_1446_ = lean_box(0);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1446_);
lean_ctor_set(v___x_1447_, 1, v_a_1437_);
return v___x_1447_;
}
else
{
lean_object* v___x_1448_; 
v___x_1448_ = l_Lean_Fmt_fmt(v___x_1443_, v_a_1436_, v_a_1437_);
if (lean_obj_tag(v___x_1448_) == 0)
{
lean_object* v_a_1449_; lean_object* v_a_1450_; lean_object* v___x_1451_; lean_object* v_colonTk_1452_; lean_object* v___x_1453_; 
v_a_1449_ = lean_ctor_get(v___x_1448_, 0);
lean_inc(v_a_1449_);
v_a_1450_ = lean_ctor_get(v___x_1448_, 1);
lean_inc(v_a_1450_);
lean_dec_ref_known(v___x_1448_, 2);
v___x_1451_ = lean_unsigned_to_nat(2u);
v_colonTk_1452_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1451_);
v___x_1453_ = l_Lean_Fmt_fmt(v_colonTk_1452_, v_a_1436_, v_a_1450_);
if (lean_obj_tag(v___x_1453_) == 0)
{
lean_object* v_a_1454_; lean_object* v_a_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1458_; 
v_a_1454_ = lean_ctor_get(v___x_1453_, 0);
lean_inc(v_a_1454_);
v_a_1455_ = lean_ctor_get(v___x_1453_, 1);
lean_inc(v_a_1455_);
lean_dec_ref_known(v___x_1453_, 2);
v___x_1456_ = lean_unsigned_to_nat(3u);
v___x_1457_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1456_);
v___x_1458_ = l_Lean_Fmt_fmt(v___x_1457_, v_a_1436_, v_a_1455_);
if (lean_obj_tag(v___x_1458_) == 0)
{
lean_object* v_a_1459_; lean_object* v_a_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1485_; 
v_a_1459_ = lean_ctor_get(v___x_1458_, 0);
v_a_1460_ = lean_ctor_get(v___x_1458_, 1);
v_isSharedCheck_1485_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1485_ == 0)
{
v___x_1462_ = v___x_1458_;
v_isShared_1463_ = v_isSharedCheck_1485_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_a_1460_);
lean_inc(v_a_1459_);
lean_dec(v___x_1458_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1485_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1464_; lean_object* v_ifTk_1465_; lean_object* v___x_1466_; lean_object* v_thenTk_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v_elseTk_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; uint8_t v___x_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1483_; 
v___x_1464_ = lean_unsigned_to_nat(0u);
v_ifTk_1465_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1464_);
v___x_1466_ = lean_unsigned_to_nat(4u);
v_thenTk_1467_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1466_);
v___x_1468_ = lean_unsigned_to_nat(5u);
v___x_1469_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1468_);
v___x_1470_ = lean_unsigned_to_nat(6u);
v_elseTk_1471_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1470_);
v___x_1472_ = lean_unsigned_to_nat(7u);
v___x_1473_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1472_);
lean_dec(v_x_1435_);
v___x_1474_ = 0;
v___x_1475_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_1475_, 0, v___x_1445_);
lean_ctor_set_uint8(v___x_1475_, 1, v___x_1474_);
lean_ctor_set_uint8(v___x_1475_, 2, v___x_1445_);
lean_ctor_set_uint8(v___x_1475_, 3, v___x_1445_);
v___x_1476_ = l_Lean_Fmt_Layouts_typeAscription(v_a_1449_, v_a_1454_, v_a_1459_, v___x_1475_);
lean_dec_ref_known(v___x_1475_, 0);
v___x_1477_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__2));
v___x_1478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1478_, 0, v_elseTk_1471_);
v___x_1479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1479_, 0, v___x_1473_);
v___x_1480_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1480_, 0, v_ifTk_1465_);
lean_ctor_set(v___x_1480_, 1, v___x_1476_);
lean_ctor_set(v___x_1480_, 2, v_thenTk_1467_);
lean_ctor_set(v___x_1480_, 3, v___x_1469_);
lean_ctor_set(v___x_1480_, 4, v___x_1477_);
lean_ctor_set(v___x_1480_, 5, v___x_1478_);
lean_ctor_set(v___x_1480_, 6, v___x_1479_);
v___x_1481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1481_, 0, v___x_1480_);
if (v_isShared_1463_ == 0)
{
lean_ctor_set(v___x_1462_, 0, v___x_1481_);
v___x_1483_ = v___x_1462_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v___x_1481_);
lean_ctor_set(v_reuseFailAlloc_1484_, 1, v_a_1460_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
else
{
lean_object* v_a_1486_; lean_object* v_a_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1494_; 
lean_dec(v_a_1454_);
lean_dec(v_a_1449_);
lean_dec(v_x_1435_);
v_a_1486_ = lean_ctor_get(v___x_1458_, 0);
v_a_1487_ = lean_ctor_get(v___x_1458_, 1);
v_isSharedCheck_1494_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1494_ == 0)
{
v___x_1489_ = v___x_1458_;
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_a_1487_);
lean_inc(v_a_1486_);
lean_dec(v___x_1458_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1494_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1492_; 
if (v_isShared_1490_ == 0)
{
v___x_1492_ = v___x_1489_;
goto v_reusejp_1491_;
}
else
{
lean_object* v_reuseFailAlloc_1493_; 
v_reuseFailAlloc_1493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1493_, 0, v_a_1486_);
lean_ctor_set(v_reuseFailAlloc_1493_, 1, v_a_1487_);
v___x_1492_ = v_reuseFailAlloc_1493_;
goto v_reusejp_1491_;
}
v_reusejp_1491_:
{
return v___x_1492_;
}
}
}
}
else
{
lean_object* v_a_1495_; lean_object* v_a_1496_; lean_object* v___x_1498_; uint8_t v_isShared_1499_; uint8_t v_isSharedCheck_1503_; 
lean_dec(v_a_1449_);
lean_dec(v_x_1435_);
v_a_1495_ = lean_ctor_get(v___x_1453_, 0);
v_a_1496_ = lean_ctor_get(v___x_1453_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v___x_1453_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1498_ = v___x_1453_;
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
else
{
lean_inc(v_a_1496_);
lean_inc(v_a_1495_);
lean_dec(v___x_1453_);
v___x_1498_ = lean_box(0);
v_isShared_1499_ = v_isSharedCheck_1503_;
goto v_resetjp_1497_;
}
v_resetjp_1497_:
{
lean_object* v___x_1501_; 
if (v_isShared_1499_ == 0)
{
v___x_1501_ = v___x_1498_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_a_1495_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_a_1496_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
}
else
{
lean_object* v_a_1504_; lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_x_1435_);
v_a_1504_ = lean_ctor_get(v___x_1448_, 0);
v_a_1505_ = lean_ctor_get(v___x_1448_, 1);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1448_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1448_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_inc(v_a_1504_);
lean_dec(v___x_1448_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1504_);
lean_ctor_set(v_reuseFailAlloc_1511_, 1, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDepIfThenElse___boxed(lean_object* v_x_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l_Lean_Fmt_fmtDepIfThenElse(v_x_1513_, v_a_1514_, v_a_1515_);
lean_dec_ref(v_a_1514_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1(){
_start:
{
lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; 
v___x_1523_ = l_Lean_Fmt_conditionalFmtAttribute;
v___x_1524_ = ((lean_object*)(l_Lean_Fmt_fmtDepIfThenElse___closed__1));
v___x_1525_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___closed__1));
v___x_1526_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDepIfThenElse___boxed), 3, 0);
v___x_1527_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1523_, v___x_1524_, v___x_1525_, v___x_1526_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1___boxed(lean_object* v_a_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1();
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___lam__0(lean_object* v___y_1530_){
_start:
{
lean_inc_ref(v___y_1530_);
return v___y_1530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___lam__0___boxed(lean_object* v___y_1531_){
_start:
{
lean_object* v_res_1532_; 
v_res_1532_ = l_Lean_Fmt_fmtIfLet___lam__0(v___y_1531_);
lean_dec_ref(v___y_1531_);
return v_res_1532_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtIfLet___closed__3(void){
_start:
{
lean_object* v___f_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; 
v___f_1537_ = ((lean_object*)(l_Lean_Fmt_fmtIfLet___closed__2));
v___x_1538_ = l_Lean_Fmt_TaggedDoc_space;
v___x_1539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1539_, 0, v___x_1538_);
lean_ctor_set(v___x_1539_, 1, v___f_1537_);
return v___x_1539_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet(lean_object* v_x_1540_, lean_object* v_a_1541_, lean_object* v_a_1542_){
_start:
{
lean_object* v___x_1543_; uint8_t v___x_1544_; 
v___x_1543_ = ((lean_object*)(l_Lean_Fmt_fmtIfLet___closed__1));
lean_inc(v_x_1540_);
v___x_1544_ = l_Lean_Syntax_isOfKind(v_x_1540_, v___x_1543_);
if (v___x_1544_ == 0)
{
lean_object* v___x_1545_; lean_object* v___x_1546_; 
lean_dec(v_x_1540_);
v___x_1545_ = lean_box(0);
v___x_1546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1546_, 0, v___x_1545_);
lean_ctor_set(v___x_1546_, 1, v_a_1542_);
return v___x_1546_;
}
else
{
lean_object* v___x_1547_; lean_object* v_letTk_1548_; lean_object* v___x_1549_; 
v___x_1547_ = lean_unsigned_to_nat(1u);
v_letTk_1548_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1547_);
v___x_1549_ = l_Lean_Fmt_fmt(v_letTk_1548_, v_a_1541_, v_a_1542_);
if (lean_obj_tag(v___x_1549_) == 0)
{
lean_object* v_a_1550_; lean_object* v_a_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
v_a_1550_ = lean_ctor_get(v___x_1549_, 0);
lean_inc(v_a_1550_);
v_a_1551_ = lean_ctor_get(v___x_1549_, 1);
lean_inc(v_a_1551_);
lean_dec_ref_known(v___x_1549_, 2);
v___x_1552_ = lean_unsigned_to_nat(2u);
v___x_1553_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1552_);
v___x_1554_ = l_Lean_Fmt_fmt(v___x_1553_, v_a_1541_, v_a_1551_);
if (lean_obj_tag(v___x_1554_) == 0)
{
lean_object* v_a_1555_; lean_object* v_a_1556_; lean_object* v___x_1557_; lean_object* v_colonEqTk_1558_; lean_object* v___x_1559_; 
v_a_1555_ = lean_ctor_get(v___x_1554_, 0);
lean_inc(v_a_1555_);
v_a_1556_ = lean_ctor_get(v___x_1554_, 1);
lean_inc(v_a_1556_);
lean_dec_ref_known(v___x_1554_, 2);
v___x_1557_ = lean_unsigned_to_nat(3u);
v_colonEqTk_1558_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1557_);
v___x_1559_ = l_Lean_Fmt_fmt(v_colonEqTk_1558_, v_a_1541_, v_a_1556_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v_a_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_a_1560_);
v_a_1561_ = lean_ctor_get(v___x_1559_, 1);
lean_inc(v_a_1561_);
lean_dec_ref_known(v___x_1559_, 2);
v___x_1562_ = lean_unsigned_to_nat(4u);
v___x_1563_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1562_);
v___x_1564_ = l_Lean_Fmt_fmt(v___x_1563_, v_a_1541_, v_a_1561_);
if (lean_obj_tag(v___x_1564_) == 0)
{
lean_object* v_a_1565_; lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1600_; 
v_a_1565_ = lean_ctor_get(v___x_1564_, 0);
v_a_1566_ = lean_ctor_get(v___x_1564_, 1);
v_isSharedCheck_1600_ = !lean_is_exclusive(v___x_1564_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1568_ = v___x_1564_;
v_isShared_1569_ = v_isSharedCheck_1600_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_inc(v_a_1565_);
lean_dec(v___x_1564_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1600_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___x_1570_; lean_object* v_ifTk_1571_; lean_object* v___x_1572_; lean_object* v_thenTk_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v_elseTk_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; uint8_t v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1598_; 
v___x_1570_ = lean_unsigned_to_nat(0u);
v_ifTk_1571_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1570_);
v___x_1572_ = lean_unsigned_to_nat(5u);
v_thenTk_1573_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1572_);
v___x_1574_ = lean_unsigned_to_nat(6u);
v___x_1575_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1574_);
v___x_1576_ = lean_unsigned_to_nat(7u);
v_elseTk_1577_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1576_);
v___x_1578_ = lean_unsigned_to_nat(8u);
v___x_1579_ = l_Lean_Syntax_getArg(v_x_1540_, v___x_1578_);
lean_dec(v_x_1540_);
v___x_1580_ = 0;
v___x_1581_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1555_, v_a_1560_, v_a_1565_, v___x_1580_);
v___x_1582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1582_, 0, v_a_1550_);
v___x_1583_ = lean_obj_once(&l_Lean_Fmt_fmtIfLet___closed__3, &l_Lean_Fmt_fmtIfLet___closed__3_once, _init_l_Lean_Fmt_fmtIfLet___closed__3);
v___x_1584_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1582_, v___x_1583_);
v___x_1585_ = lean_box(0);
v___x_1586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1586_, 0, v___x_1581_);
v___x_1587_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1587_, 0, v___x_1585_);
lean_ctor_set(v___x_1587_, 1, v___x_1586_);
lean_ctor_set(v___x_1587_, 2, v___x_1585_);
v___x_1588_ = lean_mk_empty_array_with_capacity(v___x_1552_);
v___x_1589_ = lean_array_push(v___x_1588_, v___x_1584_);
v___x_1590_ = lean_array_push(v___x_1589_, v___x_1587_);
v___x_1591_ = l_Lean_Fmt_TaggedDoc_combine(v___x_1590_);
lean_dec_ref(v___x_1590_);
v___x_1592_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__2));
v___x_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1593_, 0, v_elseTk_1577_);
v___x_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1579_);
v___x_1595_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1595_, 0, v_ifTk_1571_);
lean_ctor_set(v___x_1595_, 1, v___x_1591_);
lean_ctor_set(v___x_1595_, 2, v_thenTk_1573_);
lean_ctor_set(v___x_1595_, 3, v___x_1575_);
lean_ctor_set(v___x_1595_, 4, v___x_1592_);
lean_ctor_set(v___x_1595_, 5, v___x_1593_);
lean_ctor_set(v___x_1595_, 6, v___x_1594_);
v___x_1596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1596_, 0, v___x_1595_);
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v___x_1596_);
v___x_1598_ = v___x_1568_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v___x_1596_);
lean_ctor_set(v_reuseFailAlloc_1599_, 1, v_a_1566_);
v___x_1598_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1597_;
}
v_reusejp_1597_:
{
return v___x_1598_;
}
}
}
else
{
lean_object* v_a_1601_; lean_object* v_a_1602_; lean_object* v___x_1604_; uint8_t v_isShared_1605_; uint8_t v_isSharedCheck_1609_; 
lean_dec(v_a_1560_);
lean_dec(v_a_1555_);
lean_dec(v_a_1550_);
lean_dec(v_x_1540_);
v_a_1601_ = lean_ctor_get(v___x_1564_, 0);
v_a_1602_ = lean_ctor_get(v___x_1564_, 1);
v_isSharedCheck_1609_ = !lean_is_exclusive(v___x_1564_);
if (v_isSharedCheck_1609_ == 0)
{
v___x_1604_ = v___x_1564_;
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
else
{
lean_inc(v_a_1602_);
lean_inc(v_a_1601_);
lean_dec(v___x_1564_);
v___x_1604_ = lean_box(0);
v_isShared_1605_ = v_isSharedCheck_1609_;
goto v_resetjp_1603_;
}
v_resetjp_1603_:
{
lean_object* v___x_1607_; 
if (v_isShared_1605_ == 0)
{
v___x_1607_ = v___x_1604_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1608_; 
v_reuseFailAlloc_1608_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1608_, 0, v_a_1601_);
lean_ctor_set(v_reuseFailAlloc_1608_, 1, v_a_1602_);
v___x_1607_ = v_reuseFailAlloc_1608_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
return v___x_1607_;
}
}
}
}
else
{
lean_object* v_a_1610_; lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1618_; 
lean_dec(v_a_1555_);
lean_dec(v_a_1550_);
lean_dec(v_x_1540_);
v_a_1610_ = lean_ctor_get(v___x_1559_, 0);
v_a_1611_ = lean_ctor_get(v___x_1559_, 1);
v_isSharedCheck_1618_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1618_ == 0)
{
v___x_1613_ = v___x_1559_;
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_inc(v_a_1610_);
lean_dec(v___x_1559_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1618_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v___x_1616_; 
if (v_isShared_1614_ == 0)
{
v___x_1616_ = v___x_1613_;
goto v_reusejp_1615_;
}
else
{
lean_object* v_reuseFailAlloc_1617_; 
v_reuseFailAlloc_1617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1617_, 0, v_a_1610_);
lean_ctor_set(v_reuseFailAlloc_1617_, 1, v_a_1611_);
v___x_1616_ = v_reuseFailAlloc_1617_;
goto v_reusejp_1615_;
}
v_reusejp_1615_:
{
return v___x_1616_;
}
}
}
}
else
{
lean_object* v_a_1619_; lean_object* v_a_1620_; lean_object* v___x_1622_; uint8_t v_isShared_1623_; uint8_t v_isSharedCheck_1627_; 
lean_dec(v_a_1550_);
lean_dec(v_x_1540_);
v_a_1619_ = lean_ctor_get(v___x_1554_, 0);
v_a_1620_ = lean_ctor_get(v___x_1554_, 1);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1622_ = v___x_1554_;
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
else
{
lean_inc(v_a_1620_);
lean_inc(v_a_1619_);
lean_dec(v___x_1554_);
v___x_1622_ = lean_box(0);
v_isShared_1623_ = v_isSharedCheck_1627_;
goto v_resetjp_1621_;
}
v_resetjp_1621_:
{
lean_object* v___x_1625_; 
if (v_isShared_1623_ == 0)
{
v___x_1625_ = v___x_1622_;
goto v_reusejp_1624_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_a_1619_);
lean_ctor_set(v_reuseFailAlloc_1626_, 1, v_a_1620_);
v___x_1625_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1624_;
}
v_reusejp_1624_:
{
return v___x_1625_;
}
}
}
}
else
{
lean_object* v_a_1628_; lean_object* v_a_1629_; lean_object* v___x_1631_; uint8_t v_isShared_1632_; uint8_t v_isSharedCheck_1636_; 
lean_dec(v_x_1540_);
v_a_1628_ = lean_ctor_get(v___x_1549_, 0);
v_a_1629_ = lean_ctor_get(v___x_1549_, 1);
v_isSharedCheck_1636_ = !lean_is_exclusive(v___x_1549_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1631_ = v___x_1549_;
v_isShared_1632_ = v_isSharedCheck_1636_;
goto v_resetjp_1630_;
}
else
{
lean_inc(v_a_1629_);
lean_inc(v_a_1628_);
lean_dec(v___x_1549_);
v___x_1631_ = lean_box(0);
v_isShared_1632_ = v_isSharedCheck_1636_;
goto v_resetjp_1630_;
}
v_resetjp_1630_:
{
lean_object* v___x_1634_; 
if (v_isShared_1632_ == 0)
{
v___x_1634_ = v___x_1631_;
goto v_reusejp_1633_;
}
else
{
lean_object* v_reuseFailAlloc_1635_; 
v_reuseFailAlloc_1635_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1635_, 0, v_a_1628_);
lean_ctor_set(v_reuseFailAlloc_1635_, 1, v_a_1629_);
v___x_1634_ = v_reuseFailAlloc_1635_;
goto v_reusejp_1633_;
}
v_reusejp_1633_:
{
return v___x_1634_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIfLet___boxed(lean_object* v_x_1637_, lean_object* v_a_1638_, lean_object* v_a_1639_){
_start:
{
lean_object* v_res_1640_; 
v_res_1640_ = l_Lean_Fmt_fmtIfLet(v_x_1637_, v_a_1638_, v_a_1639_);
lean_dec_ref(v_a_1638_);
return v_res_1640_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1(){
_start:
{
lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; 
v___x_1647_ = l_Lean_Fmt_conditionalFmtAttribute;
v___x_1648_ = ((lean_object*)(l_Lean_Fmt_fmtIfLet___closed__1));
v___x_1649_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___closed__1));
v___x_1650_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtIfLet___boxed), 3, 0);
v___x_1651_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1647_, v___x_1648_, v___x_1649_, v___x_1650_);
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1___boxed(lean_object* v_a_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1();
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBoolIfThenElse(lean_object* v_x_1657_, lean_object* v_a_1658_, lean_object* v_a_1659_){
_start:
{
lean_object* v___x_1660_; uint8_t v___x_1661_; 
v___x_1660_ = ((lean_object*)(l_Lean_Fmt_fmtBoolIfThenElse___closed__1));
lean_inc(v_x_1657_);
v___x_1661_ = l_Lean_Syntax_isOfKind(v_x_1657_, v___x_1660_);
if (v___x_1661_ == 0)
{
lean_object* v___x_1662_; lean_object* v___x_1663_; 
lean_dec(v_x_1657_);
v___x_1662_ = lean_box(0);
v___x_1663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1662_);
lean_ctor_set(v___x_1663_, 1, v_a_1659_);
return v___x_1663_;
}
else
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1664_ = lean_unsigned_to_nat(1u);
v___x_1665_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1664_);
v___x_1666_ = l_Lean_Fmt_fmt(v___x_1665_, v_a_1658_, v_a_1659_);
if (lean_obj_tag(v___x_1666_) == 0)
{
lean_object* v_a_1667_; lean_object* v_a_1668_; lean_object* v___x_1670_; uint8_t v_isShared_1671_; uint8_t v_isSharedCheck_1690_; 
v_a_1667_ = lean_ctor_get(v___x_1666_, 0);
v_a_1668_ = lean_ctor_get(v___x_1666_, 1);
v_isSharedCheck_1690_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1690_ == 0)
{
v___x_1670_ = v___x_1666_;
v_isShared_1671_ = v_isSharedCheck_1690_;
goto v_resetjp_1669_;
}
else
{
lean_inc(v_a_1668_);
lean_inc(v_a_1667_);
lean_dec(v___x_1666_);
v___x_1670_ = lean_box(0);
v_isShared_1671_ = v_isSharedCheck_1690_;
goto v_resetjp_1669_;
}
v_resetjp_1669_:
{
lean_object* v___x_1672_; lean_object* v_ifTk_1673_; lean_object* v___x_1674_; lean_object* v_thenTk_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v_elseTk_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1688_; 
v___x_1672_ = lean_unsigned_to_nat(0u);
v_ifTk_1673_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1672_);
v___x_1674_ = lean_unsigned_to_nat(2u);
v_thenTk_1675_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1674_);
v___x_1676_ = lean_unsigned_to_nat(3u);
v___x_1677_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1676_);
v___x_1678_ = lean_unsigned_to_nat(4u);
v_elseTk_1679_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1678_);
v___x_1680_ = lean_unsigned_to_nat(5u);
v___x_1681_ = l_Lean_Syntax_getArg(v_x_1657_, v___x_1680_);
lean_dec(v_x_1657_);
v___x_1682_ = ((lean_object*)(l_Lean_Fmt_fmtIfThenElse___closed__2));
v___x_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1683_, 0, v_elseTk_1679_);
v___x_1684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1681_);
v___x_1685_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1685_, 0, v_ifTk_1673_);
lean_ctor_set(v___x_1685_, 1, v_a_1667_);
lean_ctor_set(v___x_1685_, 2, v_thenTk_1675_);
lean_ctor_set(v___x_1685_, 3, v___x_1677_);
lean_ctor_set(v___x_1685_, 4, v___x_1682_);
lean_ctor_set(v___x_1685_, 5, v___x_1683_);
lean_ctor_set(v___x_1685_, 6, v___x_1684_);
v___x_1686_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1686_, 0, v___x_1685_);
if (v_isShared_1671_ == 0)
{
lean_ctor_set(v___x_1670_, 0, v___x_1686_);
v___x_1688_ = v___x_1670_;
goto v_reusejp_1687_;
}
else
{
lean_object* v_reuseFailAlloc_1689_; 
v_reuseFailAlloc_1689_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1689_, 0, v___x_1686_);
lean_ctor_set(v_reuseFailAlloc_1689_, 1, v_a_1668_);
v___x_1688_ = v_reuseFailAlloc_1689_;
goto v_reusejp_1687_;
}
v_reusejp_1687_:
{
return v___x_1688_;
}
}
}
else
{
lean_object* v_a_1691_; lean_object* v_a_1692_; lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1699_; 
lean_dec(v_x_1657_);
v_a_1691_ = lean_ctor_get(v___x_1666_, 0);
v_a_1692_ = lean_ctor_get(v___x_1666_, 1);
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1666_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1694_ = v___x_1666_;
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
else
{
lean_inc(v_a_1692_);
lean_inc(v_a_1691_);
lean_dec(v___x_1666_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___x_1697_; 
if (v_isShared_1695_ == 0)
{
v___x_1697_ = v___x_1694_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v_a_1691_);
lean_ctor_set(v_reuseFailAlloc_1698_, 1, v_a_1692_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBoolIfThenElse___boxed(lean_object* v_x_1700_, lean_object* v_a_1701_, lean_object* v_a_1702_){
_start:
{
lean_object* v_res_1703_; 
v_res_1703_ = l_Lean_Fmt_fmtBoolIfThenElse(v_x_1700_, v_a_1701_, v_a_1702_);
lean_dec_ref(v_a_1701_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1(){
_start:
{
lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; 
v___x_1710_ = l_Lean_Fmt_conditionalFmtAttribute;
v___x_1711_ = ((lean_object*)(l_Lean_Fmt_fmtBoolIfThenElse___closed__1));
v___x_1712_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___closed__1));
v___x_1713_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtBoolIfThenElse___boxed), 3, 0);
v___x_1714_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1710_, v___x_1711_, v___x_1712_, v___x_1713_);
return v___x_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1___boxed(lean_object* v_a_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1();
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubtype(lean_object* v_x_1720_, lean_object* v_a_1721_, lean_object* v_a_1722_){
_start:
{
lean_object* v___x_1723_; uint8_t v___x_1724_; 
v___x_1723_ = ((lean_object*)(l_Lean_Fmt_fmtSubtype___closed__1));
lean_inc(v_x_1720_);
v___x_1724_ = l_Lean_Syntax_isOfKind(v_x_1720_, v___x_1723_);
if (v___x_1724_ == 0)
{
lean_object* v___x_1725_; lean_object* v___x_1726_; 
lean_dec(v_x_1720_);
v___x_1725_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1726_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1725_);
lean_ctor_set(v___x_1726_, 1, v_a_1722_);
return v___x_1726_;
}
else
{
lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; uint8_t v___x_1730_; 
v___x_1727_ = lean_unsigned_to_nat(1u);
v___x_1728_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1727_);
v___x_1729_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__6));
lean_inc(v___x_1728_);
v___x_1730_ = l_Lean_Syntax_isOfKind(v___x_1728_, v___x_1729_);
if (v___x_1730_ == 0)
{
lean_object* v___x_1731_; lean_object* v___x_1732_; 
lean_dec(v___x_1728_);
lean_dec(v_x_1720_);
v___x_1731_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1731_);
lean_ctor_set(v___x_1732_, 1, v_a_1722_);
return v___x_1732_;
}
else
{
lean_object* v___y_1734_; lean_object* v___y_1735_; lean_object* v___y_1736_; lean_object* v___y_1737_; lean_object* v___y_1738_; lean_object* v___y_1739_; lean_object* v___y_1740_; lean_object* v___y_1741_; lean_object* v___y_1742_; lean_object* v___x_1767_; lean_object* v_lbTk_1768_; lean_object* v_colonTk_x3f_1770_; lean_object* v_type_x3f_1771_; lean_object* v___y_1772_; lean_object* v___y_1773_; lean_object* v___x_1798_; lean_object* v___x_1799_; uint8_t v___x_1800_; 
v___x_1767_ = lean_unsigned_to_nat(0u);
v_lbTk_1768_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1767_);
v___x_1798_ = lean_unsigned_to_nat(2u);
v___x_1799_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1798_);
v___x_1800_ = l_Lean_Syntax_isNone(v___x_1799_);
if (v___x_1800_ == 0)
{
uint8_t v___x_1801_; 
lean_inc(v___x_1799_);
v___x_1801_ = l_Lean_Syntax_matchesNull(v___x_1799_, v___x_1798_);
if (v___x_1801_ == 0)
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
lean_dec(v___x_1799_);
lean_dec(v_lbTk_1768_);
lean_dec(v___x_1728_);
lean_dec(v_x_1720_);
v___x_1802_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1802_);
lean_ctor_set(v___x_1803_, 1, v_a_1722_);
return v___x_1803_;
}
else
{
lean_object* v_colonTk_x3f_1804_; lean_object* v_type_x3f_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; 
v_colonTk_x3f_1804_ = l_Lean_Syntax_getArg(v___x_1799_, v___x_1767_);
v_type_x3f_1805_ = l_Lean_Syntax_getArg(v___x_1799_, v___x_1727_);
lean_dec(v___x_1799_);
v___x_1806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1806_, 0, v_colonTk_x3f_1804_);
v___x_1807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1807_, 0, v_type_x3f_1805_);
v_colonTk_x3f_1770_ = v___x_1806_;
v_type_x3f_1771_ = v___x_1807_;
v___y_1772_ = v_a_1721_;
v___y_1773_ = v_a_1722_;
goto v___jp_1769_;
}
}
else
{
lean_object* v___x_1808_; 
lean_dec(v___x_1799_);
v___x_1808_ = lean_box(0);
v_colonTk_x3f_1770_ = v___x_1808_;
v_type_x3f_1771_ = v___x_1808_;
v___y_1772_ = v_a_1721_;
v___y_1773_ = v_a_1722_;
goto v___jp_1769_;
}
v___jp_1733_:
{
lean_object* v___x_1743_; 
v___x_1743_ = l_Lean_Fmt_fmt_x3f(v___y_1742_, v___y_1741_, v___y_1737_);
if (lean_obj_tag(v___x_1743_) == 0)
{
lean_object* v_a_1744_; lean_object* v_a_1745_; lean_object* v___x_1746_; 
v_a_1744_ = lean_ctor_get(v___x_1743_, 0);
lean_inc(v_a_1744_);
v_a_1745_ = lean_ctor_get(v___x_1743_, 1);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1743_, 2);
v___x_1746_ = l_Lean_Fmt_fmt(v___y_1734_, v___y_1741_, v_a_1745_);
if (lean_obj_tag(v___x_1746_) == 0)
{
lean_object* v_a_1747_; lean_object* v_a_1748_; lean_object* v___x_1749_; 
v_a_1747_ = lean_ctor_get(v___x_1746_, 0);
lean_inc(v_a_1747_);
v_a_1748_ = lean_ctor_get(v___x_1746_, 1);
lean_inc(v_a_1748_);
lean_dec_ref_known(v___x_1746_, 2);
v___x_1749_ = l_Lean_Fmt_fmt(v___y_1738_, v___y_1741_, v_a_1748_);
if (lean_obj_tag(v___x_1749_) == 0)
{
lean_object* v_a_1750_; lean_object* v_a_1751_; lean_object* v___x_1752_; 
v_a_1750_ = lean_ctor_get(v___x_1749_, 0);
lean_inc(v_a_1750_);
v_a_1751_ = lean_ctor_get(v___x_1749_, 1);
lean_inc(v_a_1751_);
lean_dec_ref_known(v___x_1749_, 2);
v___x_1752_ = l_Lean_Fmt_fmt(v___y_1739_, v___y_1741_, v_a_1751_);
if (lean_obj_tag(v___x_1752_) == 0)
{
lean_object* v_a_1753_; lean_object* v_a_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1766_; 
v_a_1753_ = lean_ctor_get(v___x_1752_, 0);
v_a_1754_ = lean_ctor_get(v___x_1752_, 1);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1756_ = v___x_1752_;
v_isShared_1757_ = v_isSharedCheck_1766_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_a_1754_);
lean_inc(v_a_1753_);
lean_dec(v___x_1752_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1766_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
uint8_t v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1764_; 
v___x_1758_ = 0;
v___x_1759_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_1759_, 0, v___x_1730_);
lean_ctor_set_uint8(v___x_1759_, 1, v___x_1758_);
lean_ctor_set_uint8(v___x_1759_, 2, v___x_1730_);
lean_ctor_set_uint8(v___x_1759_, 3, v___x_1730_);
v___x_1760_ = l_Lean_Fmt_Layouts_typeAscription(v___y_1735_, v___y_1740_, v_a_1744_, v___x_1759_);
lean_dec_ref_known(v___x_1759_, 0);
v___x_1761_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_1761_, 0, v___x_1758_);
lean_ctor_set_uint8(v___x_1761_, 1, v___x_1730_);
v___x_1762_ = l_Lean_Fmt_Layouts_subtype(v___y_1736_, v___x_1760_, v_a_1747_, v_a_1750_, v_a_1753_, v___x_1761_);
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 0, v___x_1762_);
v___x_1764_ = v___x_1756_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1762_);
lean_ctor_set(v_reuseFailAlloc_1765_, 1, v_a_1754_);
v___x_1764_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1763_;
}
v_reusejp_1763_:
{
return v___x_1764_;
}
}
}
else
{
lean_dec(v_a_1750_);
lean_dec(v_a_1747_);
lean_dec(v_a_1744_);
lean_dec_ref(v___y_1740_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v___y_1735_);
return v___x_1752_;
}
}
else
{
lean_dec(v_a_1747_);
lean_dec(v_a_1744_);
lean_dec_ref(v___y_1740_);
lean_dec(v___y_1739_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v___y_1735_);
return v___x_1749_;
}
}
else
{
lean_dec(v_a_1744_);
lean_dec_ref(v___y_1740_);
lean_dec(v___y_1739_);
lean_dec(v___y_1738_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v___y_1735_);
return v___x_1746_;
}
}
else
{
lean_dec_ref(v___y_1740_);
lean_dec(v___y_1739_);
lean_dec(v___y_1738_);
lean_dec_ref(v___y_1736_);
lean_dec_ref(v___y_1735_);
lean_dec(v___y_1734_);
return v___x_1743_;
}
}
v___jp_1769_:
{
lean_object* v___x_1774_; 
v___x_1774_ = l_Lean_Fmt_fmt(v_lbTk_1768_, v___y_1772_, v___y_1773_);
if (lean_obj_tag(v___x_1774_) == 0)
{
lean_object* v_a_1775_; lean_object* v_a_1776_; lean_object* v___x_1777_; 
v_a_1775_ = lean_ctor_get(v___x_1774_, 0);
lean_inc(v_a_1775_);
v_a_1776_ = lean_ctor_get(v___x_1774_, 1);
lean_inc(v_a_1776_);
lean_dec_ref_known(v___x_1774_, 2);
v___x_1777_ = l_Lean_Fmt_fmt(v___x_1728_, v___y_1772_, v_a_1776_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_object* v_a_1778_; lean_object* v_a_1779_; lean_object* v___x_1780_; 
v_a_1778_ = lean_ctor_get(v___x_1777_, 0);
lean_inc(v_a_1778_);
v_a_1779_ = lean_ctor_get(v___x_1777_, 1);
lean_inc(v_a_1779_);
lean_dec_ref_known(v___x_1777_, 2);
v___x_1780_ = l_Lean_Fmt_fmt_x3f(v_colonTk_x3f_1770_, v___y_1772_, v_a_1779_);
if (lean_obj_tag(v___x_1780_) == 0)
{
lean_object* v_a_1781_; lean_object* v_a_1782_; lean_object* v___x_1783_; lean_object* v_slashTk_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v_rbTk_1788_; 
v_a_1781_ = lean_ctor_get(v___x_1780_, 0);
lean_inc(v_a_1781_);
v_a_1782_ = lean_ctor_get(v___x_1780_, 1);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1780_, 2);
v___x_1783_ = lean_unsigned_to_nat(3u);
v_slashTk_1784_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1783_);
v___x_1785_ = lean_unsigned_to_nat(4u);
v___x_1786_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1785_);
v___x_1787_ = lean_unsigned_to_nat(5u);
v_rbTk_1788_ = l_Lean_Syntax_getArg(v_x_1720_, v___x_1787_);
lean_dec(v_x_1720_);
if (lean_obj_tag(v_type_x3f_1771_) == 0)
{
lean_object* v___x_1789_; 
v___x_1789_ = lean_box(0);
v___y_1734_ = v_slashTk_1784_;
v___y_1735_ = v_a_1778_;
v___y_1736_ = v_a_1775_;
v___y_1737_ = v_a_1782_;
v___y_1738_ = v___x_1786_;
v___y_1739_ = v_rbTk_1788_;
v___y_1740_ = v_a_1781_;
v___y_1741_ = v___y_1772_;
v___y_1742_ = v___x_1789_;
goto v___jp_1733_;
}
else
{
lean_object* v_val_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
v_val_1790_ = lean_ctor_get(v_type_x3f_1771_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v_type_x3f_1771_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v_type_x3f_1771_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_val_1790_);
lean_dec(v_type_x3f_1771_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1795_; 
if (v_isShared_1793_ == 0)
{
v___x_1795_ = v___x_1792_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_val_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
v___y_1734_ = v_slashTk_1784_;
v___y_1735_ = v_a_1778_;
v___y_1736_ = v_a_1775_;
v___y_1737_ = v_a_1782_;
v___y_1738_ = v___x_1786_;
v___y_1739_ = v_rbTk_1788_;
v___y_1740_ = v_a_1781_;
v___y_1741_ = v___y_1772_;
v___y_1742_ = v___x_1795_;
goto v___jp_1733_;
}
}
}
}
else
{
lean_dec(v_a_1778_);
lean_dec(v_a_1775_);
lean_dec(v_type_x3f_1771_);
lean_dec(v_x_1720_);
return v___x_1780_;
}
}
else
{
lean_dec(v_a_1775_);
lean_dec(v_type_x3f_1771_);
lean_dec(v_colonTk_x3f_1770_);
lean_dec(v_x_1720_);
return v___x_1777_;
}
}
else
{
lean_dec(v_type_x3f_1771_);
lean_dec(v_colonTk_x3f_1770_);
lean_dec(v___x_1728_);
lean_dec(v_x_1720_);
return v___x_1774_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSubtype___boxed(lean_object* v_x_1809_, lean_object* v_a_1810_, lean_object* v_a_1811_){
_start:
{
lean_object* v_res_1812_; 
v_res_1812_ = l_Lean_Fmt_fmtSubtype(v_x_1809_, v_a_1810_, v_a_1811_);
lean_dec_ref(v_a_1810_);
return v_res_1812_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1(){
_start:
{
lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1819_ = l_Lean_Fmt_fmtAttribute;
v___x_1820_ = ((lean_object*)(l_Lean_Fmt_fmtSubtype___closed__1));
v___x_1821_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___closed__1));
v___x_1822_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSubtype___boxed), 3, 0);
v___x_1823_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1819_, v___x_1820_, v___x_1821_, v___x_1822_);
return v___x_1823_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1___boxed(lean_object* v_a_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1();
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithoutExpectedType(lean_object* v_x_1829_, lean_object* v_a_1830_, lean_object* v_a_1831_){
_start:
{
lean_object* v___x_1832_; uint8_t v___x_1833_; 
v___x_1832_ = ((lean_object*)(l_Lean_Fmt_fmtWithoutExpectedType___closed__1));
lean_inc(v_x_1829_);
v___x_1833_ = l_Lean_Syntax_isOfKind(v_x_1829_, v___x_1832_);
if (v___x_1833_ == 0)
{
lean_object* v___x_1834_; lean_object* v___x_1835_; 
lean_dec(v_x_1829_);
v___x_1834_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1835_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1835_, 0, v___x_1834_);
lean_ctor_set(v___x_1835_, 1, v_a_1831_);
return v___x_1835_;
}
else
{
lean_object* v___x_1836_; lean_object* v_tk_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; 
v___x_1836_ = lean_unsigned_to_nat(0u);
v_tk_1837_ = l_Lean_Syntax_getArg(v_x_1829_, v___x_1836_);
v___x_1838_ = lean_unsigned_to_nat(1u);
v___x_1839_ = l_Lean_Syntax_getArg(v_x_1829_, v___x_1838_);
lean_dec(v_x_1829_);
v___x_1840_ = lean_unsigned_to_nat(2u);
v___x_1841_ = lean_mk_empty_array_with_capacity(v___x_1840_);
v___x_1842_ = lean_array_push(v___x_1841_, v_tk_1837_);
v___x_1843_ = lean_array_push(v___x_1842_, v___x_1839_);
v___x_1844_ = l_Lean_Fmt_fmtAppLike(v___x_1843_, v_a_1830_, v_a_1831_);
return v___x_1844_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithoutExpectedType___boxed(lean_object* v_x_1845_, lean_object* v_a_1846_, lean_object* v_a_1847_){
_start:
{
lean_object* v_res_1848_; 
v_res_1848_ = l_Lean_Fmt_fmtWithoutExpectedType(v_x_1845_, v_a_1846_, v_a_1847_);
lean_dec_ref(v_a_1846_);
return v_res_1848_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1(){
_start:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; 
v___x_1855_ = l_Lean_Fmt_fmtAttribute;
v___x_1856_ = ((lean_object*)(l_Lean_Fmt_fmtWithoutExpectedType___closed__1));
v___x_1857_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___closed__1));
v___x_1858_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtWithoutExpectedType___boxed), 3, 0);
v___x_1859_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1855_, v___x_1856_, v___x_1857_, v___x_1858_);
return v___x_1859_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1___boxed(lean_object* v_a_1860_){
_start:
{
lean_object* v_res_1861_; 
v_res_1861_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1();
return v_res_1861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtModCast(lean_object* v_x_1866_, lean_object* v_a_1867_, lean_object* v_a_1868_){
_start:
{
lean_object* v___x_1869_; uint8_t v___x_1870_; 
v___x_1869_ = ((lean_object*)(l_Lean_Fmt_fmtModCast___closed__1));
lean_inc(v_x_1866_);
v___x_1870_ = l_Lean_Syntax_isOfKind(v_x_1866_, v___x_1869_);
if (v___x_1870_ == 0)
{
lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_dec(v_x_1866_);
v___x_1871_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1871_);
lean_ctor_set(v___x_1872_, 1, v_a_1868_);
return v___x_1872_;
}
else
{
lean_object* v___x_1873_; lean_object* v_tk_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1873_ = lean_unsigned_to_nat(0u);
v_tk_1874_ = l_Lean_Syntax_getArg(v_x_1866_, v___x_1873_);
v___x_1875_ = lean_unsigned_to_nat(1u);
v___x_1876_ = l_Lean_Syntax_getArg(v_x_1866_, v___x_1875_);
lean_dec(v_x_1866_);
v___x_1877_ = lean_unsigned_to_nat(2u);
v___x_1878_ = lean_mk_empty_array_with_capacity(v___x_1877_);
v___x_1879_ = lean_array_push(v___x_1878_, v_tk_1874_);
v___x_1880_ = lean_array_push(v___x_1879_, v___x_1876_);
v___x_1881_ = l_Lean_Fmt_fmtAppLike(v___x_1880_, v_a_1867_, v_a_1868_);
return v___x_1881_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtModCast___boxed(lean_object* v_x_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_){
_start:
{
lean_object* v_res_1885_; 
v_res_1885_ = l_Lean_Fmt_fmtModCast(v_x_1882_, v_a_1883_, v_a_1884_);
lean_dec_ref(v_a_1883_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1(){
_start:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; 
v___x_1892_ = l_Lean_Fmt_fmtAttribute;
v___x_1893_ = ((lean_object*)(l_Lean_Fmt_fmtModCast___closed__1));
v___x_1894_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___closed__1));
v___x_1895_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtModCast___boxed), 3, 0);
v___x_1896_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1892_, v___x_1893_, v___x_1894_, v___x_1895_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1___boxed(lean_object* v_a_1897_){
_start:
{
lean_object* v_res_1898_; 
v_res_1898_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1();
return v_res_1898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIncludeStr(lean_object* v_x_1903_, lean_object* v_a_1904_, lean_object* v_a_1905_){
_start:
{
lean_object* v___x_1906_; uint8_t v___x_1907_; 
v___x_1906_ = ((lean_object*)(l_Lean_Fmt_fmtIncludeStr___closed__1));
lean_inc(v_x_1903_);
v___x_1907_ = l_Lean_Syntax_isOfKind(v_x_1903_, v___x_1906_);
if (v___x_1907_ == 0)
{
lean_object* v___x_1908_; lean_object* v___x_1909_; 
lean_dec(v_x_1903_);
v___x_1908_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1909_, 0, v___x_1908_);
lean_ctor_set(v___x_1909_, 1, v_a_1905_);
return v___x_1909_;
}
else
{
lean_object* v___x_1910_; lean_object* v_tk_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; 
v___x_1910_ = lean_unsigned_to_nat(0u);
v_tk_1911_ = l_Lean_Syntax_getArg(v_x_1903_, v___x_1910_);
v___x_1912_ = lean_unsigned_to_nat(1u);
v___x_1913_ = l_Lean_Syntax_getArg(v_x_1903_, v___x_1912_);
lean_dec(v_x_1903_);
v___x_1914_ = lean_unsigned_to_nat(2u);
v___x_1915_ = lean_mk_empty_array_with_capacity(v___x_1914_);
v___x_1916_ = lean_array_push(v___x_1915_, v_tk_1911_);
v___x_1917_ = lean_array_push(v___x_1916_, v___x_1913_);
v___x_1918_ = l_Lean_Fmt_fmtAppLike(v___x_1917_, v_a_1904_, v_a_1905_);
return v___x_1918_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtIncludeStr___boxed(lean_object* v_x_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_){
_start:
{
lean_object* v_res_1922_; 
v_res_1922_ = l_Lean_Fmt_fmtIncludeStr(v_x_1919_, v_a_1920_, v_a_1921_);
lean_dec_ref(v_a_1920_);
return v_res_1922_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1(){
_start:
{
lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; 
v___x_1929_ = l_Lean_Fmt_fmtAttribute;
v___x_1930_ = ((lean_object*)(l_Lean_Fmt_fmtIncludeStr___closed__1));
v___x_1931_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___closed__1));
v___x_1932_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtIncludeStr___boxed), 3, 0);
v___x_1933_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1929_, v___x_1930_, v___x_1931_, v___x_1932_);
return v___x_1933_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1___boxed(lean_object* v_a_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1();
return v_res_1935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithAnnotateTerm(lean_object* v_x_1940_, lean_object* v_a_1941_, lean_object* v_a_1942_){
_start:
{
lean_object* v___x_1943_; uint8_t v___x_1944_; 
v___x_1943_ = ((lean_object*)(l_Lean_Fmt_fmtWithAnnotateTerm___closed__1));
lean_inc(v_x_1940_);
v___x_1944_ = l_Lean_Syntax_isOfKind(v_x_1940_, v___x_1943_);
if (v___x_1944_ == 0)
{
lean_object* v___x_1945_; lean_object* v___x_1946_; 
lean_dec(v_x_1940_);
v___x_1945_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1946_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1946_, 0, v___x_1945_);
lean_ctor_set(v___x_1946_, 1, v_a_1942_);
return v___x_1946_;
}
else
{
lean_object* v___x_1947_; lean_object* v_withAnnotateTermTk_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1947_ = lean_unsigned_to_nat(0u);
v_withAnnotateTermTk_1948_ = l_Lean_Syntax_getArg(v_x_1940_, v___x_1947_);
v___x_1949_ = lean_unsigned_to_nat(1u);
v___x_1950_ = l_Lean_Syntax_getArg(v_x_1940_, v___x_1949_);
v___x_1951_ = lean_unsigned_to_nat(2u);
v___x_1952_ = l_Lean_Syntax_getArg(v_x_1940_, v___x_1951_);
lean_dec(v_x_1940_);
v___x_1953_ = lean_unsigned_to_nat(3u);
v___x_1954_ = lean_mk_empty_array_with_capacity(v___x_1953_);
v___x_1955_ = lean_array_push(v___x_1954_, v_withAnnotateTermTk_1948_);
v___x_1956_ = lean_array_push(v___x_1955_, v___x_1950_);
v___x_1957_ = lean_array_push(v___x_1956_, v___x_1952_);
v___x_1958_ = l_Lean_Fmt_fmtAppLike(v___x_1957_, v_a_1941_, v_a_1942_);
return v___x_1958_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithAnnotateTerm___boxed(lean_object* v_x_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_){
_start:
{
lean_object* v_res_1962_; 
v_res_1962_ = l_Lean_Fmt_fmtWithAnnotateTerm(v_x_1959_, v_a_1960_, v_a_1961_);
lean_dec_ref(v_a_1960_);
return v_res_1962_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1(){
_start:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; 
v___x_1969_ = l_Lean_Fmt_fmtAttribute;
v___x_1970_ = ((lean_object*)(l_Lean_Fmt_fmtWithAnnotateTerm___closed__1));
v___x_1971_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___closed__1));
v___x_1972_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtWithAnnotateTerm___boxed), 3, 0);
v___x_1973_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1969_, v___x_1970_, v___x_1971_, v___x_1972_);
return v___x_1973_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1___boxed(lean_object* v_a_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1();
return v_res_1975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtByElab(lean_object* v_x_1980_, lean_object* v_a_1981_, lean_object* v_a_1982_){
_start:
{
lean_object* v___x_1983_; uint8_t v___x_1984_; 
v___x_1983_ = ((lean_object*)(l_Lean_Fmt_fmtByElab___closed__1));
lean_inc(v_x_1980_);
v___x_1984_ = l_Lean_Syntax_isOfKind(v_x_1980_, v___x_1983_);
if (v___x_1984_ == 0)
{
lean_object* v___x_1985_; lean_object* v___x_1986_; 
lean_dec(v_x_1980_);
v___x_1985_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1986_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1986_, 0, v___x_1985_);
lean_ctor_set(v___x_1986_, 1, v_a_1982_);
return v___x_1986_;
}
else
{
lean_object* v___x_1987_; lean_object* v_tk_1988_; lean_object* v___x_1989_; 
v___x_1987_ = lean_unsigned_to_nat(0u);
v_tk_1988_ = l_Lean_Syntax_getArg(v_x_1980_, v___x_1987_);
v___x_1989_ = l_Lean_Fmt_fmt(v_tk_1988_, v_a_1981_, v_a_1982_);
if (lean_obj_tag(v___x_1989_) == 0)
{
lean_object* v_a_1990_; lean_object* v_a_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
v_a_1990_ = lean_ctor_get(v___x_1989_, 0);
lean_inc(v_a_1990_);
v_a_1991_ = lean_ctor_get(v___x_1989_, 1);
lean_inc(v_a_1991_);
lean_dec_ref_known(v___x_1989_, 2);
v___x_1992_ = lean_unsigned_to_nat(1u);
v___x_1993_ = l_Lean_Syntax_getArg(v_x_1980_, v___x_1992_);
lean_dec(v_x_1980_);
v___x_1994_ = l_Lean_Fmt_fmt(v___x_1993_, v_a_1981_, v_a_1991_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v_a_1995_; lean_object* v_a_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2005_; 
v_a_1995_ = lean_ctor_get(v___x_1994_, 0);
v_a_1996_ = lean_ctor_get(v___x_1994_, 1);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_1998_ = v___x_1994_;
v_isShared_1999_ = v_isSharedCheck_2005_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_a_1996_);
lean_inc(v_a_1995_);
lean_dec(v___x_1994_);
v___x_1998_ = lean_box(0);
v_isShared_1999_ = v_isSharedCheck_2005_;
goto v_resetjp_1997_;
}
v_resetjp_1997_:
{
uint8_t v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2003_; 
v___x_2000_ = 1;
v___x_2001_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_1990_, v_a_1995_, v___x_2000_);
if (v_isShared_1999_ == 0)
{
lean_ctor_set(v___x_1998_, 0, v___x_2001_);
v___x_2003_ = v___x_1998_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v___x_2001_);
lean_ctor_set(v_reuseFailAlloc_2004_, 1, v_a_1996_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
}
else
{
lean_dec(v_a_1990_);
return v___x_1994_;
}
}
else
{
lean_dec(v_x_1980_);
return v___x_1989_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtByElab___boxed(lean_object* v_x_2006_, lean_object* v_a_2007_, lean_object* v_a_2008_){
_start:
{
lean_object* v_res_2009_; 
v_res_2009_ = l_Lean_Fmt_fmtByElab(v_x_2006_, v_a_2007_, v_a_2008_);
lean_dec_ref(v_a_2007_);
return v_res_2009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1(){
_start:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; 
v___x_2016_ = l_Lean_Fmt_fmtAttribute;
v___x_2017_ = ((lean_object*)(l_Lean_Fmt_fmtByElab___closed__1));
v___x_2018_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___closed__1));
v___x_2019_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtByElab___boxed), 3, 0);
v___x_2020_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2016_, v___x_2017_, v___x_2018_, v___x_2019_);
return v___x_2020_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1___boxed(lean_object* v_a_2021_){
_start:
{
lean_object* v_res_2022_; 
v_res_2022_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1();
return v_res_2022_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecated(lean_object* v_x_2034_, lean_object* v_a_2035_, lean_object* v_a_2036_){
_start:
{
lean_object* v___x_2037_; uint8_t v___x_2038_; 
v___x_2037_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__1));
lean_inc(v_x_2034_);
v___x_2038_ = l_Lean_Syntax_isOfKind(v_x_2034_, v___x_2037_);
if (v___x_2038_ == 0)
{
lean_object* v___x_2039_; lean_object* v___x_2040_; 
lean_dec(v_x_2034_);
v___x_2039_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2040_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2039_);
lean_ctor_set(v___x_2040_, 1, v_a_2036_);
return v___x_2040_;
}
else
{
lean_object* v___y_2042_; lean_object* v___y_2043_; lean_object* v___y_2044_; lean_object* v___y_2045_; lean_object* v___y_2046_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2074_; lean_object* v___y_2075_; lean_object* v___y_2076_; lean_object* v___y_2077_; lean_object* v___y_2078_; lean_object* v___y_2079_; lean_object* v___y_2080_; lean_object* v___y_2081_; lean_object* v___y_2082_; lean_object* v___y_2083_; lean_object* v___y_2084_; lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v___y_2102_; lean_object* v___y_2103_; lean_object* v___y_2104_; lean_object* v___y_2105_; lean_object* v___y_2106_; lean_object* v___y_2107_; lean_object* v___y_2108_; lean_object* v___y_2109_; lean_object* v___y_2110_; lean_object* v___y_2126_; lean_object* v___y_2127_; lean_object* v___y_2128_; lean_object* v___y_2129_; lean_object* v___y_2130_; lean_object* v___y_2131_; lean_object* v___y_2132_; lean_object* v___y_2133_; lean_object* v___y_2134_; lean_object* v___y_2135_; lean_object* v___y_2136_; lean_object* v___x_2151_; lean_object* v_tk_2152_; lean_object* v___y_2154_; lean_object* v___y_2155_; lean_object* v___y_2156_; lean_object* v_lbTk_x3f_2157_; lean_object* v_sinceTk_x3f_2158_; lean_object* v_colonEqTk_x3f_2159_; lean_object* v_since_x3f_2160_; lean_object* v_rbTk_x3f_2161_; lean_object* v___y_2162_; lean_object* v___y_2163_; lean_object* v___x_2178_; lean_object* v___y_2180_; lean_object* v___y_2181_; lean_object* v___y_2182_; lean_object* v___y_2183_; lean_object* v_typeChanged_x3f_2184_; lean_object* v___y_2185_; lean_object* v___y_2186_; lean_object* v___y_2210_; lean_object* v___y_2211_; lean_object* v_msg_x3f_2212_; lean_object* v___y_2213_; lean_object* v___y_2214_; lean_object* v_id_x3f_2229_; lean_object* v___y_2230_; lean_object* v___y_2231_; lean_object* v___x_2245_; uint8_t v___x_2246_; 
v___x_2151_ = lean_unsigned_to_nat(0u);
v_tk_2152_ = l_Lean_Syntax_getArg(v_x_2034_, v___x_2151_);
v___x_2178_ = lean_unsigned_to_nat(1u);
v___x_2245_ = l_Lean_Syntax_getArg(v_x_2034_, v___x_2178_);
v___x_2246_ = l_Lean_Syntax_isNone(v___x_2245_);
if (v___x_2246_ == 0)
{
uint8_t v___x_2247_; 
lean_inc(v___x_2245_);
v___x_2247_ = l_Lean_Syntax_matchesNull(v___x_2245_, v___x_2178_);
if (v___x_2247_ == 0)
{
lean_object* v___x_2248_; lean_object* v___x_2249_; 
lean_dec(v___x_2245_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2248_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2249_, 0, v___x_2248_);
lean_ctor_set(v___x_2249_, 1, v_a_2036_);
return v___x_2249_;
}
else
{
lean_object* v_id_x3f_2250_; lean_object* v___x_2251_; uint8_t v___x_2252_; 
v_id_x3f_2250_ = l_Lean_Syntax_getArg(v___x_2245_, v___x_2151_);
lean_dec(v___x_2245_);
v___x_2251_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__6));
lean_inc(v_id_x3f_2250_);
v___x_2252_ = l_Lean_Syntax_isOfKind(v_id_x3f_2250_, v___x_2251_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; lean_object* v___x_2254_; 
lean_dec(v_id_x3f_2250_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2253_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2254_, 0, v___x_2253_);
lean_ctor_set(v___x_2254_, 1, v_a_2036_);
return v___x_2254_;
}
else
{
lean_object* v___x_2255_; 
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v_id_x3f_2250_);
v_id_x3f_2229_ = v___x_2255_;
v___y_2230_ = v_a_2035_;
v___y_2231_ = v_a_2036_;
goto v___jp_2228_;
}
}
}
else
{
lean_object* v___x_2256_; 
lean_dec(v___x_2245_);
v___x_2256_ = lean_box(0);
v_id_x3f_2229_ = v___x_2256_;
v___y_2230_ = v_a_2035_;
v___y_2231_ = v_a_2036_;
goto v___jp_2228_;
}
v___jp_2041_:
{
lean_object* v___x_2053_; 
v___x_2053_ = l_Lean_Fmt_fmtNamedArgumentTerm_x3f(v___y_2047_, v___y_2048_, v___y_2043_, v___y_2052_, v___y_2051_, v___y_2042_, v___y_2050_);
if (lean_obj_tag(v___x_2053_) == 0)
{
lean_object* v_a_2054_; lean_object* v_a_2055_; lean_object* v___x_2057_; uint8_t v_isShared_2058_; uint8_t v_isSharedCheck_2072_; 
v_a_2054_ = lean_ctor_get(v___x_2053_, 0);
v_a_2055_ = lean_ctor_get(v___x_2053_, 1);
v_isSharedCheck_2072_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2072_ == 0)
{
v___x_2057_ = v___x_2053_;
v_isShared_2058_ = v_isSharedCheck_2072_;
goto v_resetjp_2056_;
}
else
{
lean_inc(v_a_2055_);
lean_inc(v_a_2054_);
lean_dec(v___x_2053_);
v___x_2057_ = lean_box(0);
v_isShared_2058_ = v_isSharedCheck_2072_;
goto v_resetjp_2056_;
}
v_resetjp_2056_:
{
lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; uint8_t v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2070_; 
v___x_2059_ = lean_unsigned_to_nat(5u);
v___x_2060_ = lean_mk_empty_array_with_capacity(v___x_2059_);
v___x_2061_ = lean_array_push(v___x_2060_, v___y_2049_);
v___x_2062_ = lean_array_push(v___x_2061_, v___y_2046_);
v___x_2063_ = lean_array_push(v___x_2062_, v___y_2045_);
v___x_2064_ = lean_array_push(v___x_2063_, v___y_2044_);
v___x_2065_ = lean_array_push(v___x_2064_, v_a_2054_);
v___x_2066_ = 0;
v___x_2067_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2067_, 0, v___x_2038_);
lean_ctor_set_uint8(v___x_2067_, 1, v___x_2066_);
lean_ctor_set_uint8(v___x_2067_, 2, v___x_2066_);
lean_ctor_set_uint8(v___x_2067_, 3, v___x_2066_);
v___x_2068_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2065_, v___x_2067_);
lean_dec_ref_known(v___x_2067_, 0);
if (v_isShared_2058_ == 0)
{
lean_ctor_set(v___x_2057_, 0, v___x_2068_);
v___x_2070_ = v___x_2057_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2068_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_a_2055_);
v___x_2070_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
return v___x_2070_;
}
}
}
else
{
lean_dec_ref(v___y_2049_);
lean_dec_ref(v___y_2046_);
lean_dec_ref(v___y_2045_);
lean_dec_ref(v___y_2044_);
return v___x_2053_;
}
}
v___jp_2073_:
{
lean_object* v___x_2085_; 
v___x_2085_ = l_Lean_Fmt_fmt_x3f(v___y_2084_, v___y_2075_, v___y_2074_);
if (lean_obj_tag(v___x_2085_) == 0)
{
if (lean_obj_tag(v___y_2078_) == 0)
{
lean_object* v_a_2086_; lean_object* v_a_2087_; lean_object* v___x_2088_; 
v_a_2086_ = lean_ctor_get(v___x_2085_, 0);
lean_inc(v_a_2086_);
v_a_2087_ = lean_ctor_get(v___x_2085_, 1);
lean_inc(v_a_2087_);
lean_dec_ref_known(v___x_2085_, 2);
v___x_2088_ = lean_box(0);
v___y_2042_ = v___y_2075_;
v___y_2043_ = v___y_2076_;
v___y_2044_ = v_a_2086_;
v___y_2045_ = v___y_2077_;
v___y_2046_ = v___y_2080_;
v___y_2047_ = v___y_2079_;
v___y_2048_ = v___y_2081_;
v___y_2049_ = v___y_2082_;
v___y_2050_ = v_a_2087_;
v___y_2051_ = v___y_2083_;
v___y_2052_ = v___x_2088_;
goto v___jp_2041_;
}
else
{
lean_object* v_a_2089_; lean_object* v_a_2090_; lean_object* v_val_2091_; lean_object* v___x_2093_; uint8_t v_isShared_2094_; uint8_t v_isSharedCheck_2098_; 
v_a_2089_ = lean_ctor_get(v___x_2085_, 0);
lean_inc(v_a_2089_);
v_a_2090_ = lean_ctor_get(v___x_2085_, 1);
lean_inc(v_a_2090_);
lean_dec_ref_known(v___x_2085_, 2);
v_val_2091_ = lean_ctor_get(v___y_2078_, 0);
v_isSharedCheck_2098_ = !lean_is_exclusive(v___y_2078_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2093_ = v___y_2078_;
v_isShared_2094_ = v_isSharedCheck_2098_;
goto v_resetjp_2092_;
}
else
{
lean_inc(v_val_2091_);
lean_dec(v___y_2078_);
v___x_2093_ = lean_box(0);
v_isShared_2094_ = v_isSharedCheck_2098_;
goto v_resetjp_2092_;
}
v_resetjp_2092_:
{
lean_object* v___x_2096_; 
if (v_isShared_2094_ == 0)
{
v___x_2096_ = v___x_2093_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v_val_2091_);
v___x_2096_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
v___y_2042_ = v___y_2075_;
v___y_2043_ = v___y_2076_;
v___y_2044_ = v_a_2089_;
v___y_2045_ = v___y_2077_;
v___y_2046_ = v___y_2080_;
v___y_2047_ = v___y_2079_;
v___y_2048_ = v___y_2081_;
v___y_2049_ = v___y_2082_;
v___y_2050_ = v_a_2090_;
v___y_2051_ = v___y_2083_;
v___y_2052_ = v___x_2096_;
goto v___jp_2041_;
}
}
}
}
else
{
lean_dec(v___y_2083_);
lean_dec_ref(v___y_2082_);
lean_dec(v___y_2081_);
lean_dec_ref(v___y_2080_);
lean_dec(v___y_2079_);
lean_dec(v___y_2078_);
lean_dec_ref(v___y_2077_);
lean_dec(v___y_2076_);
return v___x_2085_;
}
}
v___jp_2099_:
{
lean_object* v___x_2111_; 
v___x_2111_ = l_Lean_Fmt_fmt_x3f(v___y_2110_, v___y_2100_, v___y_2109_);
if (lean_obj_tag(v___x_2111_) == 0)
{
if (lean_obj_tag(v___y_2106_) == 0)
{
lean_object* v_a_2112_; lean_object* v_a_2113_; lean_object* v___x_2114_; 
v_a_2112_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2112_);
v_a_2113_ = lean_ctor_get(v___x_2111_, 1);
lean_inc(v_a_2113_);
lean_dec_ref_known(v___x_2111_, 2);
v___x_2114_ = lean_box(0);
v___y_2074_ = v_a_2113_;
v___y_2075_ = v___y_2100_;
v___y_2076_ = v___y_2101_;
v___y_2077_ = v_a_2112_;
v___y_2078_ = v___y_2102_;
v___y_2079_ = v___y_2104_;
v___y_2080_ = v___y_2103_;
v___y_2081_ = v___y_2105_;
v___y_2082_ = v___y_2107_;
v___y_2083_ = v___y_2108_;
v___y_2084_ = v___x_2114_;
goto v___jp_2073_;
}
else
{
lean_object* v_a_2115_; lean_object* v_a_2116_; lean_object* v_val_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2124_; 
v_a_2115_ = lean_ctor_get(v___x_2111_, 0);
lean_inc(v_a_2115_);
v_a_2116_ = lean_ctor_get(v___x_2111_, 1);
lean_inc(v_a_2116_);
lean_dec_ref_known(v___x_2111_, 2);
v_val_2117_ = lean_ctor_get(v___y_2106_, 0);
v_isSharedCheck_2124_ = !lean_is_exclusive(v___y_2106_);
if (v_isSharedCheck_2124_ == 0)
{
v___x_2119_ = v___y_2106_;
v_isShared_2120_ = v_isSharedCheck_2124_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_val_2117_);
lean_dec(v___y_2106_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2124_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
lean_object* v___x_2122_; 
if (v_isShared_2120_ == 0)
{
v___x_2122_ = v___x_2119_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2123_; 
v_reuseFailAlloc_2123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2123_, 0, v_val_2117_);
v___x_2122_ = v_reuseFailAlloc_2123_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
v___y_2074_ = v_a_2116_;
v___y_2075_ = v___y_2100_;
v___y_2076_ = v___y_2101_;
v___y_2077_ = v_a_2115_;
v___y_2078_ = v___y_2102_;
v___y_2079_ = v___y_2104_;
v___y_2080_ = v___y_2103_;
v___y_2081_ = v___y_2105_;
v___y_2082_ = v___y_2107_;
v___y_2083_ = v___y_2108_;
v___y_2084_ = v___x_2122_;
goto v___jp_2073_;
}
}
}
}
else
{
lean_dec(v___y_2108_);
lean_dec_ref(v___y_2107_);
lean_dec(v___y_2106_);
lean_dec(v___y_2105_);
lean_dec(v___y_2104_);
lean_dec_ref(v___y_2103_);
lean_dec(v___y_2102_);
lean_dec(v___y_2101_);
return v___x_2111_;
}
}
v___jp_2125_:
{
lean_object* v___x_2137_; 
v___x_2137_ = l_Lean_Fmt_fmt_x3f(v___y_2136_, v___y_2126_, v___y_2134_);
if (lean_obj_tag(v___x_2137_) == 0)
{
if (lean_obj_tag(v___y_2127_) == 0)
{
lean_object* v_a_2138_; lean_object* v_a_2139_; lean_object* v___x_2140_; 
v_a_2138_ = lean_ctor_get(v___x_2137_, 0);
lean_inc(v_a_2138_);
v_a_2139_ = lean_ctor_get(v___x_2137_, 1);
lean_inc(v_a_2139_);
lean_dec_ref_known(v___x_2137_, 2);
v___x_2140_ = lean_box(0);
v___y_2100_ = v___y_2126_;
v___y_2101_ = v___y_2128_;
v___y_2102_ = v___y_2129_;
v___y_2103_ = v_a_2138_;
v___y_2104_ = v___y_2130_;
v___y_2105_ = v___y_2131_;
v___y_2106_ = v___y_2132_;
v___y_2107_ = v___y_2133_;
v___y_2108_ = v___y_2135_;
v___y_2109_ = v_a_2139_;
v___y_2110_ = v___x_2140_;
goto v___jp_2099_;
}
else
{
lean_object* v_a_2141_; lean_object* v_a_2142_; lean_object* v_val_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2150_; 
v_a_2141_ = lean_ctor_get(v___x_2137_, 0);
lean_inc(v_a_2141_);
v_a_2142_ = lean_ctor_get(v___x_2137_, 1);
lean_inc(v_a_2142_);
lean_dec_ref_known(v___x_2137_, 2);
v_val_2143_ = lean_ctor_get(v___y_2127_, 0);
v_isSharedCheck_2150_ = !lean_is_exclusive(v___y_2127_);
if (v_isSharedCheck_2150_ == 0)
{
v___x_2145_ = v___y_2127_;
v_isShared_2146_ = v_isSharedCheck_2150_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_val_2143_);
lean_dec(v___y_2127_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2150_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v___x_2148_; 
if (v_isShared_2146_ == 0)
{
v___x_2148_ = v___x_2145_;
goto v_reusejp_2147_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v_val_2143_);
v___x_2148_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2147_;
}
v_reusejp_2147_:
{
v___y_2100_ = v___y_2126_;
v___y_2101_ = v___y_2128_;
v___y_2102_ = v___y_2129_;
v___y_2103_ = v_a_2141_;
v___y_2104_ = v___y_2130_;
v___y_2105_ = v___y_2131_;
v___y_2106_ = v___y_2132_;
v___y_2107_ = v___y_2133_;
v___y_2108_ = v___y_2135_;
v___y_2109_ = v_a_2142_;
v___y_2110_ = v___x_2148_;
goto v___jp_2099_;
}
}
}
}
else
{
lean_dec(v___y_2135_);
lean_dec_ref(v___y_2133_);
lean_dec(v___y_2132_);
lean_dec(v___y_2131_);
lean_dec(v___y_2130_);
lean_dec(v___y_2129_);
lean_dec(v___y_2128_);
lean_dec(v___y_2127_);
return v___x_2137_;
}
}
v___jp_2153_:
{
lean_object* v___x_2164_; 
v___x_2164_ = l_Lean_Fmt_fmt(v_tk_2152_, v___y_2162_, v___y_2163_);
if (lean_obj_tag(v___x_2164_) == 0)
{
if (lean_obj_tag(v___y_2155_) == 0)
{
lean_object* v_a_2165_; lean_object* v_a_2166_; lean_object* v___x_2167_; 
v_a_2165_ = lean_ctor_get(v___x_2164_, 0);
lean_inc(v_a_2165_);
v_a_2166_ = lean_ctor_get(v___x_2164_, 1);
lean_inc(v_a_2166_);
lean_dec_ref_known(v___x_2164_, 2);
v___x_2167_ = lean_box(0);
v___y_2126_ = v___y_2162_;
v___y_2127_ = v___y_2154_;
v___y_2128_ = v_colonEqTk_x3f_2159_;
v___y_2129_ = v_since_x3f_2160_;
v___y_2130_ = v_lbTk_x3f_2157_;
v___y_2131_ = v_sinceTk_x3f_2158_;
v___y_2132_ = v___y_2156_;
v___y_2133_ = v_a_2165_;
v___y_2134_ = v_a_2166_;
v___y_2135_ = v_rbTk_x3f_2161_;
v___y_2136_ = v___x_2167_;
goto v___jp_2125_;
}
else
{
lean_object* v_a_2168_; lean_object* v_a_2169_; lean_object* v_val_2170_; lean_object* v___x_2172_; uint8_t v_isShared_2173_; uint8_t v_isSharedCheck_2177_; 
v_a_2168_ = lean_ctor_get(v___x_2164_, 0);
lean_inc(v_a_2168_);
v_a_2169_ = lean_ctor_get(v___x_2164_, 1);
lean_inc(v_a_2169_);
lean_dec_ref_known(v___x_2164_, 2);
v_val_2170_ = lean_ctor_get(v___y_2155_, 0);
v_isSharedCheck_2177_ = !lean_is_exclusive(v___y_2155_);
if (v_isSharedCheck_2177_ == 0)
{
v___x_2172_ = v___y_2155_;
v_isShared_2173_ = v_isSharedCheck_2177_;
goto v_resetjp_2171_;
}
else
{
lean_inc(v_val_2170_);
lean_dec(v___y_2155_);
v___x_2172_ = lean_box(0);
v_isShared_2173_ = v_isSharedCheck_2177_;
goto v_resetjp_2171_;
}
v_resetjp_2171_:
{
lean_object* v___x_2175_; 
if (v_isShared_2173_ == 0)
{
v___x_2175_ = v___x_2172_;
goto v_reusejp_2174_;
}
else
{
lean_object* v_reuseFailAlloc_2176_; 
v_reuseFailAlloc_2176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2176_, 0, v_val_2170_);
v___x_2175_ = v_reuseFailAlloc_2176_;
goto v_reusejp_2174_;
}
v_reusejp_2174_:
{
v___y_2126_ = v___y_2162_;
v___y_2127_ = v___y_2154_;
v___y_2128_ = v_colonEqTk_x3f_2159_;
v___y_2129_ = v_since_x3f_2160_;
v___y_2130_ = v_lbTk_x3f_2157_;
v___y_2131_ = v_sinceTk_x3f_2158_;
v___y_2132_ = v___y_2156_;
v___y_2133_ = v_a_2168_;
v___y_2134_ = v_a_2169_;
v___y_2135_ = v_rbTk_x3f_2161_;
v___y_2136_ = v___x_2175_;
goto v___jp_2125_;
}
}
}
}
else
{
lean_dec(v_rbTk_x3f_2161_);
lean_dec(v_since_x3f_2160_);
lean_dec(v_colonEqTk_x3f_2159_);
lean_dec(v_sinceTk_x3f_2158_);
lean_dec(v_lbTk_x3f_2157_);
lean_dec(v___y_2156_);
lean_dec(v___y_2155_);
lean_dec(v___y_2154_);
return v___x_2164_;
}
}
v___jp_2179_:
{
lean_object* v___x_2187_; lean_object* v___x_2188_; uint8_t v___x_2189_; 
v___x_2187_ = lean_unsigned_to_nat(4u);
v___x_2188_ = l_Lean_Syntax_getArg(v_x_2034_, v___x_2187_);
lean_dec(v_x_2034_);
v___x_2189_ = l_Lean_Syntax_isNone(v___x_2188_);
if (v___x_2189_ == 0)
{
lean_object* v___x_2190_; uint8_t v___x_2191_; 
v___x_2190_ = lean_unsigned_to_nat(5u);
lean_inc(v___x_2188_);
v___x_2191_ = l_Lean_Syntax_matchesNull(v___x_2188_, v___x_2190_);
if (v___x_2191_ == 0)
{
lean_object* v___x_2192_; lean_object* v___x_2193_; 
lean_dec(v___x_2188_);
lean_dec(v_typeChanged_x3f_2184_);
lean_dec(v___y_2182_);
lean_dec(v___y_2181_);
lean_dec(v_tk_2152_);
v___x_2192_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2193_, 0, v___x_2192_);
lean_ctor_set(v___x_2193_, 1, v___y_2186_);
return v___x_2193_;
}
else
{
lean_object* v_since_x3f_2194_; lean_object* v___x_2195_; uint8_t v___x_2196_; 
v_since_x3f_2194_ = l_Lean_Syntax_getArg(v___x_2188_, v___y_2183_);
v___x_2195_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__3));
lean_inc(v_since_x3f_2194_);
v___x_2196_ = l_Lean_Syntax_isOfKind(v_since_x3f_2194_, v___x_2195_);
if (v___x_2196_ == 0)
{
lean_object* v___x_2197_; lean_object* v___x_2198_; 
lean_dec(v_since_x3f_2194_);
lean_dec(v___x_2188_);
lean_dec(v_typeChanged_x3f_2184_);
lean_dec(v___y_2182_);
lean_dec(v___y_2181_);
lean_dec(v_tk_2152_);
v___x_2197_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2198_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
lean_ctor_set(v___x_2198_, 1, v___y_2186_);
return v___x_2198_;
}
else
{
lean_object* v_lbTk_x3f_2199_; lean_object* v_sinceTk_x3f_2200_; lean_object* v_colonEqTk_x3f_2201_; lean_object* v_rbTk_x3f_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v_lbTk_x3f_2199_ = l_Lean_Syntax_getArg(v___x_2188_, v___x_2151_);
v_sinceTk_x3f_2200_ = l_Lean_Syntax_getArg(v___x_2188_, v___x_2178_);
v_colonEqTk_x3f_2201_ = l_Lean_Syntax_getArg(v___x_2188_, v___y_2180_);
v_rbTk_x3f_2202_ = l_Lean_Syntax_getArg(v___x_2188_, v___x_2187_);
lean_dec(v___x_2188_);
v___x_2203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2203_, 0, v_lbTk_x3f_2199_);
v___x_2204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2204_, 0, v_sinceTk_x3f_2200_);
v___x_2205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2205_, 0, v_colonEqTk_x3f_2201_);
v___x_2206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2206_, 0, v_since_x3f_2194_);
v___x_2207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2207_, 0, v_rbTk_x3f_2202_);
v___y_2154_ = v___y_2181_;
v___y_2155_ = v___y_2182_;
v___y_2156_ = v_typeChanged_x3f_2184_;
v_lbTk_x3f_2157_ = v___x_2203_;
v_sinceTk_x3f_2158_ = v___x_2204_;
v_colonEqTk_x3f_2159_ = v___x_2205_;
v_since_x3f_2160_ = v___x_2206_;
v_rbTk_x3f_2161_ = v___x_2207_;
v___y_2162_ = v___y_2185_;
v___y_2163_ = v___y_2186_;
goto v___jp_2153_;
}
}
}
else
{
lean_object* v___x_2208_; 
lean_dec(v___x_2188_);
v___x_2208_ = lean_box(0);
v___y_2154_ = v___y_2181_;
v___y_2155_ = v___y_2182_;
v___y_2156_ = v_typeChanged_x3f_2184_;
v_lbTk_x3f_2157_ = v___x_2208_;
v_sinceTk_x3f_2158_ = v___x_2208_;
v_colonEqTk_x3f_2159_ = v___x_2208_;
v_since_x3f_2160_ = v___x_2208_;
v_rbTk_x3f_2161_ = v___x_2208_;
v___y_2162_ = v___y_2185_;
v___y_2163_ = v___y_2186_;
goto v___jp_2153_;
}
}
v___jp_2209_:
{
lean_object* v___x_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; 
v___x_2215_ = lean_unsigned_to_nat(3u);
v___x_2216_ = l_Lean_Syntax_getArg(v_x_2034_, v___x_2215_);
v___x_2217_ = l_Lean_Syntax_isNone(v___x_2216_);
if (v___x_2217_ == 0)
{
uint8_t v___x_2218_; 
lean_inc(v___x_2216_);
v___x_2218_ = l_Lean_Syntax_matchesNull(v___x_2216_, v___x_2178_);
if (v___x_2218_ == 0)
{
lean_object* v___x_2219_; lean_object* v___x_2220_; 
lean_dec(v___x_2216_);
lean_dec(v_msg_x3f_2212_);
lean_dec(v___y_2211_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2219_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2220_, 0, v___x_2219_);
lean_ctor_set(v___x_2220_, 1, v___y_2214_);
return v___x_2220_;
}
else
{
lean_object* v_typeChanged_x3f_2221_; lean_object* v___x_2222_; uint8_t v___x_2223_; 
v_typeChanged_x3f_2221_ = l_Lean_Syntax_getArg(v___x_2216_, v___x_2151_);
lean_dec(v___x_2216_);
v___x_2222_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__5));
lean_inc(v_typeChanged_x3f_2221_);
v___x_2223_ = l_Lean_Syntax_isOfKind(v_typeChanged_x3f_2221_, v___x_2222_);
if (v___x_2223_ == 0)
{
lean_object* v___x_2224_; lean_object* v___x_2225_; 
lean_dec(v_typeChanged_x3f_2221_);
lean_dec(v_msg_x3f_2212_);
lean_dec(v___y_2211_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2224_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2225_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2225_, 0, v___x_2224_);
lean_ctor_set(v___x_2225_, 1, v___y_2214_);
return v___x_2225_;
}
else
{
lean_object* v___x_2226_; 
v___x_2226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2226_, 0, v_typeChanged_x3f_2221_);
v___y_2180_ = v___y_2210_;
v___y_2181_ = v_msg_x3f_2212_;
v___y_2182_ = v___y_2211_;
v___y_2183_ = v___x_2215_;
v_typeChanged_x3f_2184_ = v___x_2226_;
v___y_2185_ = v___y_2213_;
v___y_2186_ = v___y_2214_;
goto v___jp_2179_;
}
}
}
else
{
lean_object* v___x_2227_; 
lean_dec(v___x_2216_);
v___x_2227_ = lean_box(0);
v___y_2180_ = v___y_2210_;
v___y_2181_ = v_msg_x3f_2212_;
v___y_2182_ = v___y_2211_;
v___y_2183_ = v___x_2215_;
v_typeChanged_x3f_2184_ = v___x_2227_;
v___y_2185_ = v___y_2213_;
v___y_2186_ = v___y_2214_;
goto v___jp_2179_;
}
}
v___jp_2228_:
{
lean_object* v___x_2232_; lean_object* v___x_2233_; uint8_t v___x_2234_; 
v___x_2232_ = lean_unsigned_to_nat(2u);
v___x_2233_ = l_Lean_Syntax_getArg(v_x_2034_, v___x_2232_);
v___x_2234_ = l_Lean_Syntax_isNone(v___x_2233_);
if (v___x_2234_ == 0)
{
uint8_t v___x_2235_; 
lean_inc(v___x_2233_);
v___x_2235_ = l_Lean_Syntax_matchesNull(v___x_2233_, v___x_2178_);
if (v___x_2235_ == 0)
{
lean_object* v___x_2236_; lean_object* v___x_2237_; 
lean_dec(v___x_2233_);
lean_dec(v_id_x3f_2229_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2236_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2237_, 0, v___x_2236_);
lean_ctor_set(v___x_2237_, 1, v___y_2231_);
return v___x_2237_;
}
else
{
lean_object* v_msg_x3f_2238_; lean_object* v___x_2239_; uint8_t v___x_2240_; 
v_msg_x3f_2238_ = l_Lean_Syntax_getArg(v___x_2233_, v___x_2151_);
lean_dec(v___x_2233_);
v___x_2239_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__3));
lean_inc(v_msg_x3f_2238_);
v___x_2240_ = l_Lean_Syntax_isOfKind(v_msg_x3f_2238_, v___x_2239_);
if (v___x_2240_ == 0)
{
lean_object* v___x_2241_; lean_object* v___x_2242_; 
lean_dec(v_msg_x3f_2238_);
lean_dec(v_id_x3f_2229_);
lean_dec(v_tk_2152_);
lean_dec(v_x_2034_);
v___x_2241_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2242_, 0, v___x_2241_);
lean_ctor_set(v___x_2242_, 1, v___y_2231_);
return v___x_2242_;
}
else
{
lean_object* v___x_2243_; 
v___x_2243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2243_, 0, v_msg_x3f_2238_);
v___y_2210_ = v___x_2232_;
v___y_2211_ = v_id_x3f_2229_;
v_msg_x3f_2212_ = v___x_2243_;
v___y_2213_ = v___y_2230_;
v___y_2214_ = v___y_2231_;
goto v___jp_2209_;
}
}
}
else
{
lean_object* v___x_2244_; 
lean_dec(v___x_2233_);
v___x_2244_ = lean_box(0);
v___y_2210_ = v___x_2232_;
v___y_2211_ = v_id_x3f_2229_;
v_msg_x3f_2212_ = v___x_2244_;
v___y_2213_ = v___y_2230_;
v___y_2214_ = v___y_2231_;
goto v___jp_2209_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecated___boxed(lean_object* v_x_2257_, lean_object* v_a_2258_, lean_object* v_a_2259_){
_start:
{
lean_object* v_res_2260_; 
v_res_2260_ = l_Lean_Fmt_fmtDeprecated(v_x_2257_, v_a_2258_, v_a_2259_);
lean_dec_ref(v_a_2258_);
return v_res_2260_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1(){
_start:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2267_ = l_Lean_Fmt_fmtAttribute;
v___x_2268_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__1));
v___x_2269_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___closed__1));
v___x_2270_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDeprecated___boxed), 3, 0);
v___x_2271_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2267_, v___x_2268_, v___x_2269_, v___x_2270_);
return v___x_2271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1___boxed(lean_object* v_a_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1();
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecatedArg(lean_object* v_x_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_){
_start:
{
lean_object* v___x_2281_; uint8_t v___x_2282_; 
v___x_2281_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecatedArg___closed__1));
lean_inc(v_x_2278_);
v___x_2282_ = l_Lean_Syntax_isOfKind(v_x_2278_, v___x_2281_);
if (v___x_2282_ == 0)
{
lean_object* v___x_2283_; lean_object* v___x_2284_; 
lean_dec(v_x_2278_);
v___x_2283_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2284_, 0, v___x_2283_);
lean_ctor_set(v___x_2284_, 1, v_a_2280_);
return v___x_2284_;
}
else
{
lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; uint8_t v___x_2288_; 
v___x_2285_ = lean_unsigned_to_nat(1u);
v___x_2286_ = l_Lean_Syntax_getArg(v_x_2278_, v___x_2285_);
v___x_2287_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__6));
lean_inc(v___x_2286_);
v___x_2288_ = l_Lean_Syntax_isOfKind(v___x_2286_, v___x_2287_);
if (v___x_2288_ == 0)
{
lean_object* v___x_2289_; lean_object* v___x_2290_; 
lean_dec(v___x_2286_);
lean_dec(v_x_2278_);
v___x_2289_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2290_, 0, v___x_2289_);
lean_ctor_set(v___x_2290_, 1, v_a_2280_);
return v___x_2290_;
}
else
{
lean_object* v___y_2292_; lean_object* v___y_2293_; lean_object* v___y_2294_; lean_object* v___y_2295_; lean_object* v___y_2296_; lean_object* v___y_2297_; lean_object* v___y_2298_; lean_object* v___y_2299_; lean_object* v___y_2300_; lean_object* v___y_2301_; lean_object* v___y_2302_; lean_object* v___y_2324_; lean_object* v___y_2325_; lean_object* v___y_2326_; lean_object* v___y_2327_; lean_object* v___y_2328_; lean_object* v___y_2329_; lean_object* v___y_2330_; lean_object* v___y_2331_; lean_object* v___y_2332_; lean_object* v___y_2333_; lean_object* v___y_2334_; lean_object* v___y_2350_; lean_object* v___y_2351_; lean_object* v___y_2352_; lean_object* v___y_2353_; lean_object* v___y_2354_; lean_object* v___y_2355_; lean_object* v___y_2356_; lean_object* v___y_2357_; lean_object* v___y_2358_; lean_object* v___y_2359_; lean_object* v___y_2360_; lean_object* v___x_2375_; lean_object* v_tk_2376_; lean_object* v___y_2378_; lean_object* v___y_2379_; lean_object* v_lbTk_x3f_2380_; lean_object* v_sinceTk_x3f_2381_; lean_object* v_colonEqTk_x3f_2382_; lean_object* v_since_x3f_2383_; lean_object* v_rbTk_x3f_2384_; lean_object* v___y_2385_; lean_object* v___y_2386_; lean_object* v___x_2404_; lean_object* v___y_2406_; lean_object* v___y_2407_; lean_object* v_msg_x3f_2408_; lean_object* v___y_2409_; lean_object* v___y_2410_; lean_object* v_new_x3f_2434_; lean_object* v___y_2435_; lean_object* v___y_2436_; lean_object* v___x_2450_; uint8_t v___x_2451_; 
v___x_2375_ = lean_unsigned_to_nat(0u);
v_tk_2376_ = l_Lean_Syntax_getArg(v_x_2278_, v___x_2375_);
v___x_2404_ = lean_unsigned_to_nat(2u);
v___x_2450_ = l_Lean_Syntax_getArg(v_x_2278_, v___x_2404_);
v___x_2451_ = l_Lean_Syntax_isNone(v___x_2450_);
if (v___x_2451_ == 0)
{
uint8_t v___x_2452_; 
lean_inc(v___x_2450_);
v___x_2452_ = l_Lean_Syntax_matchesNull(v___x_2450_, v___x_2285_);
if (v___x_2452_ == 0)
{
lean_object* v___x_2453_; lean_object* v___x_2454_; 
lean_dec(v___x_2450_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
lean_dec(v_x_2278_);
v___x_2453_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2454_, 0, v___x_2453_);
lean_ctor_set(v___x_2454_, 1, v_a_2280_);
return v___x_2454_;
}
else
{
lean_object* v_new_x3f_2455_; uint8_t v___x_2456_; 
v_new_x3f_2455_ = l_Lean_Syntax_getArg(v___x_2450_, v___x_2375_);
lean_dec(v___x_2450_);
lean_inc(v_new_x3f_2455_);
v___x_2456_ = l_Lean_Syntax_isOfKind(v_new_x3f_2455_, v___x_2287_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
lean_dec(v_new_x3f_2455_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
lean_dec(v_x_2278_);
v___x_2457_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2458_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2458_, 0, v___x_2457_);
lean_ctor_set(v___x_2458_, 1, v_a_2280_);
return v___x_2458_;
}
else
{
lean_object* v___x_2459_; 
v___x_2459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2459_, 0, v_new_x3f_2455_);
v_new_x3f_2434_ = v___x_2459_;
v___y_2435_ = v_a_2279_;
v___y_2436_ = v_a_2280_;
goto v___jp_2433_;
}
}
}
else
{
lean_object* v___x_2460_; 
lean_dec(v___x_2450_);
v___x_2460_ = lean_box(0);
v_new_x3f_2434_ = v___x_2460_;
v___y_2435_ = v_a_2279_;
v___y_2436_ = v_a_2280_;
goto v___jp_2433_;
}
v___jp_2291_:
{
lean_object* v___x_2303_; 
v___x_2303_ = l_Lean_Fmt_fmtNamedArgumentTerm_x3f(v___y_2301_, v___y_2296_, v___y_2298_, v___y_2302_, v___y_2299_, v___y_2300_, v___y_2295_);
if (lean_obj_tag(v___x_2303_) == 0)
{
lean_object* v_a_2304_; lean_object* v_a_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2322_; 
v_a_2304_ = lean_ctor_get(v___x_2303_, 0);
v_a_2305_ = lean_ctor_get(v___x_2303_, 1);
v_isSharedCheck_2322_ = !lean_is_exclusive(v___x_2303_);
if (v_isSharedCheck_2322_ == 0)
{
v___x_2307_ = v___x_2303_;
v_isShared_2308_ = v_isSharedCheck_2322_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_inc(v_a_2304_);
lean_dec(v___x_2303_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2322_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; uint8_t v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2320_; 
v___x_2309_ = lean_unsigned_to_nat(5u);
v___x_2310_ = lean_mk_empty_array_with_capacity(v___x_2309_);
v___x_2311_ = lean_array_push(v___x_2310_, v___y_2297_);
v___x_2312_ = lean_array_push(v___x_2311_, v___y_2292_);
v___x_2313_ = lean_array_push(v___x_2312_, v___y_2293_);
v___x_2314_ = lean_array_push(v___x_2313_, v___y_2294_);
v___x_2315_ = lean_array_push(v___x_2314_, v_a_2304_);
v___x_2316_ = 0;
v___x_2317_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2317_, 0, v___x_2288_);
lean_ctor_set_uint8(v___x_2317_, 1, v___x_2316_);
lean_ctor_set_uint8(v___x_2317_, 2, v___x_2316_);
lean_ctor_set_uint8(v___x_2317_, 3, v___x_2316_);
v___x_2318_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2315_, v___x_2317_);
lean_dec_ref_known(v___x_2317_, 0);
if (v_isShared_2308_ == 0)
{
lean_ctor_set(v___x_2307_, 0, v___x_2318_);
v___x_2320_ = v___x_2307_;
goto v_reusejp_2319_;
}
else
{
lean_object* v_reuseFailAlloc_2321_; 
v_reuseFailAlloc_2321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2321_, 0, v___x_2318_);
lean_ctor_set(v_reuseFailAlloc_2321_, 1, v_a_2305_);
v___x_2320_ = v_reuseFailAlloc_2321_;
goto v_reusejp_2319_;
}
v_reusejp_2319_:
{
return v___x_2320_;
}
}
}
else
{
lean_dec_ref(v___y_2297_);
lean_dec_ref(v___y_2294_);
lean_dec_ref(v___y_2293_);
lean_dec_ref(v___y_2292_);
return v___x_2303_;
}
}
v___jp_2323_:
{
lean_object* v___x_2335_; 
v___x_2335_ = l_Lean_Fmt_fmt_x3f(v___y_2334_, v___y_2333_, v___y_2332_);
if (lean_obj_tag(v___x_2335_) == 0)
{
if (lean_obj_tag(v___y_2324_) == 0)
{
lean_object* v_a_2336_; lean_object* v_a_2337_; lean_object* v___x_2338_; 
v_a_2336_ = lean_ctor_get(v___x_2335_, 0);
lean_inc(v_a_2336_);
v_a_2337_ = lean_ctor_get(v___x_2335_, 1);
lean_inc(v_a_2337_);
lean_dec_ref_known(v___x_2335_, 2);
v___x_2338_ = lean_box(0);
v___y_2292_ = v___y_2325_;
v___y_2293_ = v___y_2326_;
v___y_2294_ = v_a_2336_;
v___y_2295_ = v_a_2337_;
v___y_2296_ = v___y_2327_;
v___y_2297_ = v___y_2329_;
v___y_2298_ = v___y_2328_;
v___y_2299_ = v___y_2330_;
v___y_2300_ = v___y_2333_;
v___y_2301_ = v___y_2331_;
v___y_2302_ = v___x_2338_;
goto v___jp_2291_;
}
else
{
lean_object* v_a_2339_; lean_object* v_a_2340_; lean_object* v_val_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2348_; 
v_a_2339_ = lean_ctor_get(v___x_2335_, 0);
lean_inc(v_a_2339_);
v_a_2340_ = lean_ctor_get(v___x_2335_, 1);
lean_inc(v_a_2340_);
lean_dec_ref_known(v___x_2335_, 2);
v_val_2341_ = lean_ctor_get(v___y_2324_, 0);
v_isSharedCheck_2348_ = !lean_is_exclusive(v___y_2324_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2343_ = v___y_2324_;
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_val_2341_);
lean_dec(v___y_2324_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2348_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2346_; 
if (v_isShared_2344_ == 0)
{
v___x_2346_ = v___x_2343_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v_val_2341_);
v___x_2346_ = v_reuseFailAlloc_2347_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
v___y_2292_ = v___y_2325_;
v___y_2293_ = v___y_2326_;
v___y_2294_ = v_a_2339_;
v___y_2295_ = v_a_2340_;
v___y_2296_ = v___y_2327_;
v___y_2297_ = v___y_2329_;
v___y_2298_ = v___y_2328_;
v___y_2299_ = v___y_2330_;
v___y_2300_ = v___y_2333_;
v___y_2301_ = v___y_2331_;
v___y_2302_ = v___x_2346_;
goto v___jp_2291_;
}
}
}
}
else
{
lean_dec(v___y_2331_);
lean_dec(v___y_2330_);
lean_dec_ref(v___y_2329_);
lean_dec(v___y_2328_);
lean_dec(v___y_2327_);
lean_dec_ref(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
return v___x_2335_;
}
}
v___jp_2349_:
{
lean_object* v___x_2361_; 
v___x_2361_ = l_Lean_Fmt_fmt_x3f(v___y_2360_, v___y_2359_, v___y_2353_);
if (lean_obj_tag(v___x_2361_) == 0)
{
if (lean_obj_tag(v___y_2351_) == 0)
{
lean_object* v_a_2362_; lean_object* v_a_2363_; lean_object* v___x_2364_; 
v_a_2362_ = lean_ctor_get(v___x_2361_, 0);
lean_inc(v_a_2362_);
v_a_2363_ = lean_ctor_get(v___x_2361_, 1);
lean_inc(v_a_2363_);
lean_dec_ref_known(v___x_2361_, 2);
v___x_2364_ = lean_box(0);
v___y_2324_ = v___y_2350_;
v___y_2325_ = v___y_2352_;
v___y_2326_ = v_a_2362_;
v___y_2327_ = v___y_2354_;
v___y_2328_ = v___y_2356_;
v___y_2329_ = v___y_2355_;
v___y_2330_ = v___y_2357_;
v___y_2331_ = v___y_2358_;
v___y_2332_ = v_a_2363_;
v___y_2333_ = v___y_2359_;
v___y_2334_ = v___x_2364_;
goto v___jp_2323_;
}
else
{
lean_object* v_a_2365_; lean_object* v_a_2366_; lean_object* v_val_2367_; lean_object* v___x_2369_; uint8_t v_isShared_2370_; uint8_t v_isSharedCheck_2374_; 
v_a_2365_ = lean_ctor_get(v___x_2361_, 0);
lean_inc(v_a_2365_);
v_a_2366_ = lean_ctor_get(v___x_2361_, 1);
lean_inc(v_a_2366_);
lean_dec_ref_known(v___x_2361_, 2);
v_val_2367_ = lean_ctor_get(v___y_2351_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___y_2351_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2369_ = v___y_2351_;
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
else
{
lean_inc(v_val_2367_);
lean_dec(v___y_2351_);
v___x_2369_ = lean_box(0);
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
v_resetjp_2368_:
{
lean_object* v___x_2372_; 
if (v_isShared_2370_ == 0)
{
v___x_2372_ = v___x_2369_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_val_2367_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
v___y_2324_ = v___y_2350_;
v___y_2325_ = v___y_2352_;
v___y_2326_ = v_a_2365_;
v___y_2327_ = v___y_2354_;
v___y_2328_ = v___y_2356_;
v___y_2329_ = v___y_2355_;
v___y_2330_ = v___y_2357_;
v___y_2331_ = v___y_2358_;
v___y_2332_ = v_a_2366_;
v___y_2333_ = v___y_2359_;
v___y_2334_ = v___x_2372_;
goto v___jp_2323_;
}
}
}
}
else
{
lean_dec(v___y_2358_);
lean_dec(v___y_2357_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec(v___y_2354_);
lean_dec_ref(v___y_2352_);
lean_dec(v___y_2351_);
lean_dec(v___y_2350_);
return v___x_2361_;
}
}
v___jp_2377_:
{
lean_object* v___x_2387_; 
v___x_2387_ = l_Lean_Fmt_fmt(v_tk_2376_, v___y_2385_, v___y_2386_);
if (lean_obj_tag(v___x_2387_) == 0)
{
lean_object* v_a_2388_; lean_object* v_a_2389_; lean_object* v___x_2390_; 
v_a_2388_ = lean_ctor_get(v___x_2387_, 0);
lean_inc(v_a_2388_);
v_a_2389_ = lean_ctor_get(v___x_2387_, 1);
lean_inc(v_a_2389_);
lean_dec_ref_known(v___x_2387_, 2);
v___x_2390_ = l_Lean_Fmt_fmt(v___x_2286_, v___y_2385_, v_a_2389_);
if (lean_obj_tag(v___x_2390_) == 0)
{
if (lean_obj_tag(v___y_2379_) == 0)
{
lean_object* v_a_2391_; lean_object* v_a_2392_; lean_object* v___x_2393_; 
v_a_2391_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_a_2391_);
v_a_2392_ = lean_ctor_get(v___x_2390_, 1);
lean_inc(v_a_2392_);
lean_dec_ref_known(v___x_2390_, 2);
v___x_2393_ = lean_box(0);
v___y_2350_ = v_since_x3f_2383_;
v___y_2351_ = v___y_2378_;
v___y_2352_ = v_a_2391_;
v___y_2353_ = v_a_2392_;
v___y_2354_ = v_sinceTk_x3f_2381_;
v___y_2355_ = v_a_2388_;
v___y_2356_ = v_colonEqTk_x3f_2382_;
v___y_2357_ = v_rbTk_x3f_2384_;
v___y_2358_ = v_lbTk_x3f_2380_;
v___y_2359_ = v___y_2385_;
v___y_2360_ = v___x_2393_;
goto v___jp_2349_;
}
else
{
lean_object* v_a_2394_; lean_object* v_a_2395_; lean_object* v_val_2396_; lean_object* v___x_2398_; uint8_t v_isShared_2399_; uint8_t v_isSharedCheck_2403_; 
v_a_2394_ = lean_ctor_get(v___x_2390_, 0);
lean_inc(v_a_2394_);
v_a_2395_ = lean_ctor_get(v___x_2390_, 1);
lean_inc(v_a_2395_);
lean_dec_ref_known(v___x_2390_, 2);
v_val_2396_ = lean_ctor_get(v___y_2379_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v___y_2379_);
if (v_isSharedCheck_2403_ == 0)
{
v___x_2398_ = v___y_2379_;
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
else
{
lean_inc(v_val_2396_);
lean_dec(v___y_2379_);
v___x_2398_ = lean_box(0);
v_isShared_2399_ = v_isSharedCheck_2403_;
goto v_resetjp_2397_;
}
v_resetjp_2397_:
{
lean_object* v___x_2401_; 
if (v_isShared_2399_ == 0)
{
v___x_2401_ = v___x_2398_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v_val_2396_);
v___x_2401_ = v_reuseFailAlloc_2402_;
goto v_reusejp_2400_;
}
v_reusejp_2400_:
{
v___y_2350_ = v_since_x3f_2383_;
v___y_2351_ = v___y_2378_;
v___y_2352_ = v_a_2394_;
v___y_2353_ = v_a_2395_;
v___y_2354_ = v_sinceTk_x3f_2381_;
v___y_2355_ = v_a_2388_;
v___y_2356_ = v_colonEqTk_x3f_2382_;
v___y_2357_ = v_rbTk_x3f_2384_;
v___y_2358_ = v_lbTk_x3f_2380_;
v___y_2359_ = v___y_2385_;
v___y_2360_ = v___x_2401_;
goto v___jp_2349_;
}
}
}
}
else
{
lean_dec(v_a_2388_);
lean_dec(v_rbTk_x3f_2384_);
lean_dec(v_since_x3f_2383_);
lean_dec(v_colonEqTk_x3f_2382_);
lean_dec(v_sinceTk_x3f_2381_);
lean_dec(v_lbTk_x3f_2380_);
lean_dec(v___y_2379_);
lean_dec(v___y_2378_);
return v___x_2390_;
}
}
else
{
lean_dec(v_rbTk_x3f_2384_);
lean_dec(v_since_x3f_2383_);
lean_dec(v_colonEqTk_x3f_2382_);
lean_dec(v_sinceTk_x3f_2381_);
lean_dec(v_lbTk_x3f_2380_);
lean_dec(v___y_2379_);
lean_dec(v___y_2378_);
lean_dec(v___x_2286_);
return v___x_2387_;
}
}
v___jp_2405_:
{
lean_object* v___x_2411_; lean_object* v___x_2412_; uint8_t v___x_2413_; 
v___x_2411_ = lean_unsigned_to_nat(4u);
v___x_2412_ = l_Lean_Syntax_getArg(v_x_2278_, v___x_2411_);
lean_dec(v_x_2278_);
v___x_2413_ = l_Lean_Syntax_isNone(v___x_2412_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; uint8_t v___x_2415_; 
v___x_2414_ = lean_unsigned_to_nat(5u);
lean_inc(v___x_2412_);
v___x_2415_ = l_Lean_Syntax_matchesNull(v___x_2412_, v___x_2414_);
if (v___x_2415_ == 0)
{
lean_object* v___x_2416_; lean_object* v___x_2417_; 
lean_dec(v___x_2412_);
lean_dec(v_msg_x3f_2408_);
lean_dec(v___y_2407_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
v___x_2416_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2416_);
lean_ctor_set(v___x_2417_, 1, v___y_2410_);
return v___x_2417_;
}
else
{
lean_object* v_since_x3f_2418_; lean_object* v___x_2419_; uint8_t v___x_2420_; 
v_since_x3f_2418_ = l_Lean_Syntax_getArg(v___x_2412_, v___y_2406_);
v___x_2419_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__3));
lean_inc(v_since_x3f_2418_);
v___x_2420_ = l_Lean_Syntax_isOfKind(v_since_x3f_2418_, v___x_2419_);
if (v___x_2420_ == 0)
{
lean_object* v___x_2421_; lean_object* v___x_2422_; 
lean_dec(v_since_x3f_2418_);
lean_dec(v___x_2412_);
lean_dec(v_msg_x3f_2408_);
lean_dec(v___y_2407_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
v___x_2421_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2422_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2422_, 0, v___x_2421_);
lean_ctor_set(v___x_2422_, 1, v___y_2410_);
return v___x_2422_;
}
else
{
lean_object* v_lbTk_x3f_2423_; lean_object* v_sinceTk_x3f_2424_; lean_object* v_colonEqTk_x3f_2425_; lean_object* v_rbTk_x3f_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
v_lbTk_x3f_2423_ = l_Lean_Syntax_getArg(v___x_2412_, v___x_2375_);
v_sinceTk_x3f_2424_ = l_Lean_Syntax_getArg(v___x_2412_, v___x_2285_);
v_colonEqTk_x3f_2425_ = l_Lean_Syntax_getArg(v___x_2412_, v___x_2404_);
v_rbTk_x3f_2426_ = l_Lean_Syntax_getArg(v___x_2412_, v___x_2411_);
lean_dec(v___x_2412_);
v___x_2427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2427_, 0, v_lbTk_x3f_2423_);
v___x_2428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2428_, 0, v_sinceTk_x3f_2424_);
v___x_2429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2429_, 0, v_colonEqTk_x3f_2425_);
v___x_2430_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2430_, 0, v_since_x3f_2418_);
v___x_2431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2431_, 0, v_rbTk_x3f_2426_);
v___y_2378_ = v_msg_x3f_2408_;
v___y_2379_ = v___y_2407_;
v_lbTk_x3f_2380_ = v___x_2427_;
v_sinceTk_x3f_2381_ = v___x_2428_;
v_colonEqTk_x3f_2382_ = v___x_2429_;
v_since_x3f_2383_ = v___x_2430_;
v_rbTk_x3f_2384_ = v___x_2431_;
v___y_2385_ = v___y_2409_;
v___y_2386_ = v___y_2410_;
goto v___jp_2377_;
}
}
}
else
{
lean_object* v___x_2432_; 
lean_dec(v___x_2412_);
v___x_2432_ = lean_box(0);
v___y_2378_ = v_msg_x3f_2408_;
v___y_2379_ = v___y_2407_;
v_lbTk_x3f_2380_ = v___x_2432_;
v_sinceTk_x3f_2381_ = v___x_2432_;
v_colonEqTk_x3f_2382_ = v___x_2432_;
v_since_x3f_2383_ = v___x_2432_;
v_rbTk_x3f_2384_ = v___x_2432_;
v___y_2385_ = v___y_2409_;
v___y_2386_ = v___y_2410_;
goto v___jp_2377_;
}
}
v___jp_2433_:
{
lean_object* v___x_2437_; lean_object* v___x_2438_; uint8_t v___x_2439_; 
v___x_2437_ = lean_unsigned_to_nat(3u);
v___x_2438_ = l_Lean_Syntax_getArg(v_x_2278_, v___x_2437_);
v___x_2439_ = l_Lean_Syntax_isNone(v___x_2438_);
if (v___x_2439_ == 0)
{
uint8_t v___x_2440_; 
lean_inc(v___x_2438_);
v___x_2440_ = l_Lean_Syntax_matchesNull(v___x_2438_, v___x_2285_);
if (v___x_2440_ == 0)
{
lean_object* v___x_2441_; lean_object* v___x_2442_; 
lean_dec(v___x_2438_);
lean_dec(v_new_x3f_2434_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
lean_dec(v_x_2278_);
v___x_2441_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2442_, 0, v___x_2441_);
lean_ctor_set(v___x_2442_, 1, v___y_2436_);
return v___x_2442_;
}
else
{
lean_object* v_msg_x3f_2443_; lean_object* v___x_2444_; uint8_t v___x_2445_; 
v_msg_x3f_2443_ = l_Lean_Syntax_getArg(v___x_2438_, v___x_2375_);
lean_dec(v___x_2438_);
v___x_2444_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecated___closed__3));
lean_inc(v_msg_x3f_2443_);
v___x_2445_ = l_Lean_Syntax_isOfKind(v_msg_x3f_2443_, v___x_2444_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_dec(v_msg_x3f_2443_);
lean_dec(v_new_x3f_2434_);
lean_dec(v_tk_2376_);
lean_dec(v___x_2286_);
lean_dec(v_x_2278_);
v___x_2446_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
lean_ctor_set(v___x_2447_, 1, v___y_2436_);
return v___x_2447_;
}
else
{
lean_object* v___x_2448_; 
v___x_2448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2448_, 0, v_msg_x3f_2443_);
v___y_2406_ = v___x_2437_;
v___y_2407_ = v_new_x3f_2434_;
v_msg_x3f_2408_ = v___x_2448_;
v___y_2409_ = v___y_2435_;
v___y_2410_ = v___y_2436_;
goto v___jp_2405_;
}
}
}
else
{
lean_object* v___x_2449_; 
lean_dec(v___x_2438_);
v___x_2449_ = lean_box(0);
v___y_2406_ = v___x_2437_;
v___y_2407_ = v_new_x3f_2434_;
v_msg_x3f_2408_ = v___x_2449_;
v___y_2409_ = v___y_2435_;
v___y_2410_ = v___y_2436_;
goto v___jp_2405_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDeprecatedArg___boxed(lean_object* v_x_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l_Lean_Fmt_fmtDeprecatedArg(v_x_2461_, v_a_2462_, v_a_2463_);
lean_dec_ref(v_a_2462_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1(){
_start:
{
lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v___x_2471_ = l_Lean_Fmt_fmtAttribute;
v___x_2472_ = ((lean_object*)(l_Lean_Fmt_fmtDeprecatedArg___closed__1));
v___x_2473_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___closed__1));
v___x_2474_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDeprecatedArg___boxed), 3, 0);
v___x_2475_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2471_, v___x_2472_, v___x_2473_, v___x_2474_);
return v___x_2475_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1___boxed(lean_object* v_a_2476_){
_start:
{
lean_object* v_res_2477_; 
v_res_2477_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1();
return v_res_2477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSuggestFor(lean_object* v_x_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_){
_start:
{
lean_object* v___x_2485_; uint8_t v___x_2486_; 
v___x_2485_ = ((lean_object*)(l_Lean_Fmt_fmtSuggestFor___closed__1));
lean_inc(v_x_2482_);
v___x_2486_ = l_Lean_Syntax_isOfKind(v_x_2482_, v___x_2485_);
if (v___x_2486_ == 0)
{
lean_object* v___x_2487_; lean_object* v___x_2488_; 
lean_dec(v_x_2482_);
v___x_2487_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2488_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2488_, 0, v___x_2487_);
lean_ctor_set(v___x_2488_, 1, v_a_2484_);
return v___x_2488_;
}
else
{
lean_object* v___x_2489_; lean_object* v_tk_2490_; lean_object* v___x_2491_; 
v___x_2489_ = lean_unsigned_to_nat(0u);
v_tk_2490_ = l_Lean_Syntax_getArg(v_x_2482_, v___x_2489_);
v___x_2491_ = l_Lean_Fmt_fmt(v_tk_2490_, v_a_2483_, v_a_2484_);
if (lean_obj_tag(v___x_2491_) == 0)
{
lean_object* v_a_2492_; lean_object* v_a_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v_ids_2496_; lean_object* v___x_2497_; 
v_a_2492_ = lean_ctor_get(v___x_2491_, 0);
lean_inc(v_a_2492_);
v_a_2493_ = lean_ctor_get(v___x_2491_, 1);
lean_inc(v_a_2493_);
lean_dec_ref_known(v___x_2491_, 2);
v___x_2494_ = lean_unsigned_to_nat(1u);
v___x_2495_ = l_Lean_Syntax_getArg(v_x_2482_, v___x_2494_);
lean_dec(v_x_2482_);
v_ids_2496_ = l_Lean_Syntax_getArgs(v___x_2495_);
lean_dec(v___x_2495_);
v___x_2497_ = l_Lean_Fmt_fmtArray___redArg(v_ids_2496_, v_a_2483_, v_a_2493_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_object* v_a_2498_; lean_object* v_a_2499_; lean_object* v___x_2501_; uint8_t v_isShared_2502_; uint8_t v_isSharedCheck_2512_; 
v_a_2498_ = lean_ctor_get(v___x_2497_, 0);
v_a_2499_ = lean_ctor_get(v___x_2497_, 1);
v_isSharedCheck_2512_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2512_ == 0)
{
v___x_2501_ = v___x_2497_;
v_isShared_2502_ = v_isSharedCheck_2512_;
goto v_resetjp_2500_;
}
else
{
lean_inc(v_a_2499_);
lean_inc(v_a_2498_);
lean_dec(v___x_2497_);
v___x_2501_ = lean_box(0);
v_isShared_2502_ = v_isSharedCheck_2512_;
goto v_resetjp_2500_;
}
v_resetjp_2500_:
{
lean_object* v___x_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; uint8_t v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2510_; 
v___x_2503_ = lean_mk_empty_array_with_capacity(v___x_2494_);
v___x_2504_ = lean_array_push(v___x_2503_, v_a_2492_);
v___x_2505_ = l_Array_append___redArg(v___x_2504_, v_a_2498_);
lean_dec(v_a_2498_);
v___x_2506_ = 0;
v___x_2507_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2507_, 0, v___x_2486_);
lean_ctor_set_uint8(v___x_2507_, 1, v___x_2506_);
lean_ctor_set_uint8(v___x_2507_, 2, v___x_2506_);
lean_ctor_set_uint8(v___x_2507_, 3, v___x_2506_);
v___x_2508_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2505_, v___x_2507_);
lean_dec_ref_known(v___x_2507_, 0);
if (v_isShared_2502_ == 0)
{
lean_ctor_set(v___x_2501_, 0, v___x_2508_);
v___x_2510_ = v___x_2501_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v___x_2508_);
lean_ctor_set(v_reuseFailAlloc_2511_, 1, v_a_2499_);
v___x_2510_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
return v___x_2510_;
}
}
}
else
{
lean_object* v_a_2513_; lean_object* v_a_2514_; lean_object* v___x_2516_; uint8_t v_isShared_2517_; uint8_t v_isSharedCheck_2521_; 
lean_dec(v_a_2492_);
v_a_2513_ = lean_ctor_get(v___x_2497_, 0);
v_a_2514_ = lean_ctor_get(v___x_2497_, 1);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___x_2497_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2516_ = v___x_2497_;
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
else
{
lean_inc(v_a_2514_);
lean_inc(v_a_2513_);
lean_dec(v___x_2497_);
v___x_2516_ = lean_box(0);
v_isShared_2517_ = v_isSharedCheck_2521_;
goto v_resetjp_2515_;
}
v_resetjp_2515_:
{
lean_object* v___x_2519_; 
if (v_isShared_2517_ == 0)
{
v___x_2519_ = v___x_2516_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2520_; 
v_reuseFailAlloc_2520_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2520_, 0, v_a_2513_);
lean_ctor_set(v_reuseFailAlloc_2520_, 1, v_a_2514_);
v___x_2519_ = v_reuseFailAlloc_2520_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
return v___x_2519_;
}
}
}
}
else
{
lean_dec(v_x_2482_);
return v___x_2491_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSuggestFor___boxed(lean_object* v_x_2522_, lean_object* v_a_2523_, lean_object* v_a_2524_){
_start:
{
lean_object* v_res_2525_; 
v_res_2525_ = l_Lean_Fmt_fmtSuggestFor(v_x_2522_, v_a_2523_, v_a_2524_);
lean_dec_ref(v_a_2523_);
return v_res_2525_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1(){
_start:
{
lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; 
v___x_2532_ = l_Lean_Fmt_fmtAttribute;
v___x_2533_ = ((lean_object*)(l_Lean_Fmt_fmtSuggestFor___closed__1));
v___x_2534_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___closed__1));
v___x_2535_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSuggestFor___boxed), 3, 0);
v___x_2536_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2532_, v___x_2533_, v___x_2534_, v___x_2535_);
return v___x_2536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1___boxed(lean_object* v_a_2537_){
_start:
{
lean_object* v_res_2538_; 
v_res_2538_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1();
return v_res_2538_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnivOutParams(lean_object* v_x_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_){
_start:
{
lean_object* v___x_2546_; uint8_t v___x_2547_; 
v___x_2546_ = ((lean_object*)(l_Lean_Fmt_fmtUnivOutParams___closed__1));
lean_inc(v_x_2543_);
v___x_2547_ = l_Lean_Syntax_isOfKind(v_x_2543_, v___x_2546_);
if (v___x_2547_ == 0)
{
lean_object* v___x_2548_; lean_object* v___x_2549_; 
lean_dec(v_x_2543_);
v___x_2548_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2549_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2549_, 0, v___x_2548_);
lean_ctor_set(v___x_2549_, 1, v_a_2545_);
return v___x_2549_;
}
else
{
lean_object* v___x_2550_; lean_object* v_tk_2551_; lean_object* v___x_2552_; 
v___x_2550_ = lean_unsigned_to_nat(0u);
v_tk_2551_ = l_Lean_Syntax_getArg(v_x_2543_, v___x_2550_);
v___x_2552_ = l_Lean_Fmt_fmt(v_tk_2551_, v_a_2544_, v_a_2545_);
if (lean_obj_tag(v___x_2552_) == 0)
{
lean_object* v_a_2553_; lean_object* v_a_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v_ids_2557_; lean_object* v___x_2558_; 
v_a_2553_ = lean_ctor_get(v___x_2552_, 0);
lean_inc(v_a_2553_);
v_a_2554_ = lean_ctor_get(v___x_2552_, 1);
lean_inc(v_a_2554_);
lean_dec_ref_known(v___x_2552_, 2);
v___x_2555_ = lean_unsigned_to_nat(1u);
v___x_2556_ = l_Lean_Syntax_getArg(v_x_2543_, v___x_2555_);
lean_dec(v_x_2543_);
v_ids_2557_ = l_Lean_Syntax_getArgs(v___x_2556_);
lean_dec(v___x_2556_);
v___x_2558_ = l_Lean_Fmt_fmtArray___redArg(v_ids_2557_, v_a_2544_, v_a_2554_);
if (lean_obj_tag(v___x_2558_) == 0)
{
lean_object* v_a_2559_; lean_object* v_a_2560_; lean_object* v___x_2562_; uint8_t v_isShared_2563_; uint8_t v_isSharedCheck_2573_; 
v_a_2559_ = lean_ctor_get(v___x_2558_, 0);
v_a_2560_ = lean_ctor_get(v___x_2558_, 1);
v_isSharedCheck_2573_ = !lean_is_exclusive(v___x_2558_);
if (v_isSharedCheck_2573_ == 0)
{
v___x_2562_ = v___x_2558_;
v_isShared_2563_ = v_isSharedCheck_2573_;
goto v_resetjp_2561_;
}
else
{
lean_inc(v_a_2560_);
lean_inc(v_a_2559_);
lean_dec(v___x_2558_);
v___x_2562_ = lean_box(0);
v_isShared_2563_ = v_isSharedCheck_2573_;
goto v_resetjp_2561_;
}
v_resetjp_2561_:
{
lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2566_; uint8_t v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2571_; 
v___x_2564_ = lean_mk_empty_array_with_capacity(v___x_2555_);
v___x_2565_ = lean_array_push(v___x_2564_, v_a_2553_);
v___x_2566_ = l_Array_append___redArg(v___x_2565_, v_a_2559_);
lean_dec(v_a_2559_);
v___x_2567_ = 0;
v___x_2568_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2568_, 0, v___x_2547_);
lean_ctor_set_uint8(v___x_2568_, 1, v___x_2567_);
lean_ctor_set_uint8(v___x_2568_, 2, v___x_2567_);
lean_ctor_set_uint8(v___x_2568_, 3, v___x_2567_);
v___x_2569_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2566_, v___x_2568_);
lean_dec_ref_known(v___x_2568_, 0);
if (v_isShared_2563_ == 0)
{
lean_ctor_set(v___x_2562_, 0, v___x_2569_);
v___x_2571_ = v___x_2562_;
goto v_reusejp_2570_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v___x_2569_);
lean_ctor_set(v_reuseFailAlloc_2572_, 1, v_a_2560_);
v___x_2571_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2570_;
}
v_reusejp_2570_:
{
return v___x_2571_;
}
}
}
else
{
lean_object* v_a_2574_; lean_object* v_a_2575_; lean_object* v___x_2577_; uint8_t v_isShared_2578_; uint8_t v_isSharedCheck_2582_; 
lean_dec(v_a_2553_);
v_a_2574_ = lean_ctor_get(v___x_2558_, 0);
v_a_2575_ = lean_ctor_get(v___x_2558_, 1);
v_isSharedCheck_2582_ = !lean_is_exclusive(v___x_2558_);
if (v_isSharedCheck_2582_ == 0)
{
v___x_2577_ = v___x_2558_;
v_isShared_2578_ = v_isSharedCheck_2582_;
goto v_resetjp_2576_;
}
else
{
lean_inc(v_a_2575_);
lean_inc(v_a_2574_);
lean_dec(v___x_2558_);
v___x_2577_ = lean_box(0);
v_isShared_2578_ = v_isSharedCheck_2582_;
goto v_resetjp_2576_;
}
v_resetjp_2576_:
{
lean_object* v___x_2580_; 
if (v_isShared_2578_ == 0)
{
v___x_2580_ = v___x_2577_;
goto v_reusejp_2579_;
}
else
{
lean_object* v_reuseFailAlloc_2581_; 
v_reuseFailAlloc_2581_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2581_, 0, v_a_2574_);
lean_ctor_set(v_reuseFailAlloc_2581_, 1, v_a_2575_);
v___x_2580_ = v_reuseFailAlloc_2581_;
goto v_reusejp_2579_;
}
v_reusejp_2579_:
{
return v___x_2580_;
}
}
}
}
else
{
lean_dec(v_x_2543_);
return v___x_2552_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnivOutParams___boxed(lean_object* v_x_2583_, lean_object* v_a_2584_, lean_object* v_a_2585_){
_start:
{
lean_object* v_res_2586_; 
v_res_2586_ = l_Lean_Fmt_fmtUnivOutParams(v_x_2583_, v_a_2584_, v_a_2585_);
lean_dec_ref(v_a_2584_);
return v_res_2586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1(){
_start:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; lean_object* v___x_2595_; lean_object* v___x_2596_; lean_object* v___x_2597_; 
v___x_2593_ = l_Lean_Fmt_fmtAttribute;
v___x_2594_ = ((lean_object*)(l_Lean_Fmt_fmtUnivOutParams___closed__1));
v___x_2595_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___closed__1));
v___x_2596_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtUnivOutParams___boxed), 3, 0);
v___x_2597_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2593_, v___x_2594_, v___x_2595_, v___x_2596_);
return v___x_2597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1___boxed(lean_object* v_a_2598_){
_start:
{
lean_object* v_res_2599_; 
v_res_2599_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1();
return v_res_2599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCommandCodeAction(lean_object* v_x_2604_, lean_object* v_a_2605_, lean_object* v_a_2606_){
_start:
{
lean_object* v___x_2607_; uint8_t v___x_2608_; 
v___x_2607_ = ((lean_object*)(l_Lean_Fmt_fmtCommandCodeAction___closed__1));
lean_inc(v_x_2604_);
v___x_2608_ = l_Lean_Syntax_isOfKind(v_x_2604_, v___x_2607_);
if (v___x_2608_ == 0)
{
lean_object* v___x_2609_; lean_object* v___x_2610_; 
lean_dec(v_x_2604_);
v___x_2609_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2610_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2610_, 0, v___x_2609_);
lean_ctor_set(v___x_2610_, 1, v_a_2606_);
return v___x_2610_;
}
else
{
lean_object* v___x_2611_; lean_object* v_tk_2612_; lean_object* v___x_2613_; 
v___x_2611_ = lean_unsigned_to_nat(0u);
v_tk_2612_ = l_Lean_Syntax_getArg(v_x_2604_, v___x_2611_);
v___x_2613_ = l_Lean_Fmt_fmt(v_tk_2612_, v_a_2605_, v_a_2606_);
if (lean_obj_tag(v___x_2613_) == 0)
{
lean_object* v_a_2614_; lean_object* v_a_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; lean_object* v_ids_2618_; lean_object* v___x_2619_; 
v_a_2614_ = lean_ctor_get(v___x_2613_, 0);
lean_inc(v_a_2614_);
v_a_2615_ = lean_ctor_get(v___x_2613_, 1);
lean_inc(v_a_2615_);
lean_dec_ref_known(v___x_2613_, 2);
v___x_2616_ = lean_unsigned_to_nat(1u);
v___x_2617_ = l_Lean_Syntax_getArg(v_x_2604_, v___x_2616_);
lean_dec(v_x_2604_);
v_ids_2618_ = l_Lean_Syntax_getArgs(v___x_2617_);
lean_dec(v___x_2617_);
v___x_2619_ = l_Lean_Fmt_fmtArray___redArg(v_ids_2618_, v_a_2605_, v_a_2615_);
if (lean_obj_tag(v___x_2619_) == 0)
{
lean_object* v_a_2620_; lean_object* v_a_2621_; lean_object* v___x_2623_; uint8_t v_isShared_2624_; uint8_t v_isSharedCheck_2634_; 
v_a_2620_ = lean_ctor_get(v___x_2619_, 0);
v_a_2621_ = lean_ctor_get(v___x_2619_, 1);
v_isSharedCheck_2634_ = !lean_is_exclusive(v___x_2619_);
if (v_isSharedCheck_2634_ == 0)
{
v___x_2623_ = v___x_2619_;
v_isShared_2624_ = v_isSharedCheck_2634_;
goto v_resetjp_2622_;
}
else
{
lean_inc(v_a_2621_);
lean_inc(v_a_2620_);
lean_dec(v___x_2619_);
v___x_2623_ = lean_box(0);
v_isShared_2624_ = v_isSharedCheck_2634_;
goto v_resetjp_2622_;
}
v_resetjp_2622_:
{
lean_object* v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; uint8_t v___x_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; lean_object* v___x_2632_; 
v___x_2625_ = lean_mk_empty_array_with_capacity(v___x_2616_);
v___x_2626_ = lean_array_push(v___x_2625_, v_a_2614_);
v___x_2627_ = l_Array_append___redArg(v___x_2626_, v_a_2620_);
lean_dec(v_a_2620_);
v___x_2628_ = 0;
v___x_2629_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2629_, 0, v___x_2608_);
lean_ctor_set_uint8(v___x_2629_, 1, v___x_2628_);
lean_ctor_set_uint8(v___x_2629_, 2, v___x_2628_);
lean_ctor_set_uint8(v___x_2629_, 3, v___x_2628_);
v___x_2630_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2627_, v___x_2629_);
lean_dec_ref_known(v___x_2629_, 0);
if (v_isShared_2624_ == 0)
{
lean_ctor_set(v___x_2623_, 0, v___x_2630_);
v___x_2632_ = v___x_2623_;
goto v_reusejp_2631_;
}
else
{
lean_object* v_reuseFailAlloc_2633_; 
v_reuseFailAlloc_2633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2633_, 0, v___x_2630_);
lean_ctor_set(v_reuseFailAlloc_2633_, 1, v_a_2621_);
v___x_2632_ = v_reuseFailAlloc_2633_;
goto v_reusejp_2631_;
}
v_reusejp_2631_:
{
return v___x_2632_;
}
}
}
else
{
lean_object* v_a_2635_; lean_object* v_a_2636_; lean_object* v___x_2638_; uint8_t v_isShared_2639_; uint8_t v_isSharedCheck_2643_; 
lean_dec(v_a_2614_);
v_a_2635_ = lean_ctor_get(v___x_2619_, 0);
v_a_2636_ = lean_ctor_get(v___x_2619_, 1);
v_isSharedCheck_2643_ = !lean_is_exclusive(v___x_2619_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2638_ = v___x_2619_;
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
else
{
lean_inc(v_a_2636_);
lean_inc(v_a_2635_);
lean_dec(v___x_2619_);
v___x_2638_ = lean_box(0);
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
v_resetjp_2637_:
{
lean_object* v___x_2641_; 
if (v_isShared_2639_ == 0)
{
v___x_2641_ = v___x_2638_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2642_; 
v_reuseFailAlloc_2642_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2642_, 0, v_a_2635_);
lean_ctor_set(v_reuseFailAlloc_2642_, 1, v_a_2636_);
v___x_2641_ = v_reuseFailAlloc_2642_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
return v___x_2641_;
}
}
}
}
else
{
lean_dec(v_x_2604_);
return v___x_2613_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCommandCodeAction___boxed(lean_object* v_x_2644_, lean_object* v_a_2645_, lean_object* v_a_2646_){
_start:
{
lean_object* v_res_2647_; 
v_res_2647_ = l_Lean_Fmt_fmtCommandCodeAction(v_x_2644_, v_a_2645_, v_a_2646_);
lean_dec_ref(v_a_2645_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1(){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; 
v___x_2654_ = l_Lean_Fmt_fmtAttribute;
v___x_2655_ = ((lean_object*)(l_Lean_Fmt_fmtCommandCodeAction___closed__1));
v___x_2656_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___closed__1));
v___x_2657_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCommandCodeAction___boxed), 3, 0);
v___x_2658_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2654_, v___x_2655_, v___x_2656_, v___x_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1___boxed(lean_object* v_a_2659_){
_start:
{
lean_object* v_res_2660_; 
v_res_2660_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1();
return v_res_2660_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction(lean_object* v_x_2665_, lean_object* v_a_2666_, lean_object* v_a_2667_){
_start:
{
lean_object* v___x_2668_; uint8_t v___x_2669_; 
v___x_2668_ = ((lean_object*)(l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1));
lean_inc(v_x_2665_);
v___x_2669_ = l_Lean_Syntax_isOfKind(v_x_2665_, v___x_2668_);
if (v___x_2669_ == 0)
{
lean_object* v___x_2670_; lean_object* v___x_2671_; 
lean_dec(v_x_2665_);
v___x_2670_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2671_, 0, v___x_2670_);
lean_ctor_set(v___x_2671_, 1, v_a_2667_);
return v___x_2671_;
}
else
{
lean_object* v___x_2672_; lean_object* v_tk_2673_; lean_object* v___x_2674_; 
v___x_2672_ = lean_unsigned_to_nat(0u);
v_tk_2673_ = l_Lean_Syntax_getArg(v_x_2665_, v___x_2672_);
v___x_2674_ = l_Lean_Fmt_fmt(v_tk_2673_, v_a_2666_, v_a_2667_);
if (lean_obj_tag(v___x_2674_) == 0)
{
lean_object* v_a_2675_; lean_object* v_a_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v_ids_2679_; lean_object* v___x_2680_; 
v_a_2675_ = lean_ctor_get(v___x_2674_, 0);
lean_inc(v_a_2675_);
v_a_2676_ = lean_ctor_get(v___x_2674_, 1);
lean_inc(v_a_2676_);
lean_dec_ref_known(v___x_2674_, 2);
v___x_2677_ = lean_unsigned_to_nat(1u);
v___x_2678_ = l_Lean_Syntax_getArg(v_x_2665_, v___x_2677_);
lean_dec(v_x_2665_);
v_ids_2679_ = l_Lean_Syntax_getArgs(v___x_2678_);
lean_dec(v___x_2678_);
v___x_2680_ = l_Lean_Fmt_fmtArray___redArg(v_ids_2679_, v_a_2666_, v_a_2676_);
if (lean_obj_tag(v___x_2680_) == 0)
{
lean_object* v_a_2681_; lean_object* v_a_2682_; lean_object* v___x_2684_; uint8_t v_isShared_2685_; uint8_t v_isSharedCheck_2695_; 
v_a_2681_ = lean_ctor_get(v___x_2680_, 0);
v_a_2682_ = lean_ctor_get(v___x_2680_, 1);
v_isSharedCheck_2695_ = !lean_is_exclusive(v___x_2680_);
if (v_isSharedCheck_2695_ == 0)
{
v___x_2684_ = v___x_2680_;
v_isShared_2685_ = v_isSharedCheck_2695_;
goto v_resetjp_2683_;
}
else
{
lean_inc(v_a_2682_);
lean_inc(v_a_2681_);
lean_dec(v___x_2680_);
v___x_2684_ = lean_box(0);
v_isShared_2685_ = v_isSharedCheck_2695_;
goto v_resetjp_2683_;
}
v_resetjp_2683_:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; uint8_t v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2693_; 
v___x_2686_ = lean_mk_empty_array_with_capacity(v___x_2677_);
v___x_2687_ = lean_array_push(v___x_2686_, v_a_2675_);
v___x_2688_ = l_Array_append___redArg(v___x_2687_, v_a_2681_);
lean_dec(v_a_2681_);
v___x_2689_ = 0;
v___x_2690_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2690_, 0, v___x_2669_);
lean_ctor_set_uint8(v___x_2690_, 1, v___x_2689_);
lean_ctor_set_uint8(v___x_2690_, 2, v___x_2689_);
lean_ctor_set_uint8(v___x_2690_, 3, v___x_2689_);
v___x_2691_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2688_, v___x_2690_);
lean_dec_ref_known(v___x_2690_, 0);
if (v_isShared_2685_ == 0)
{
lean_ctor_set(v___x_2684_, 0, v___x_2691_);
v___x_2693_ = v___x_2684_;
goto v_reusejp_2692_;
}
else
{
lean_object* v_reuseFailAlloc_2694_; 
v_reuseFailAlloc_2694_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2694_, 0, v___x_2691_);
lean_ctor_set(v_reuseFailAlloc_2694_, 1, v_a_2682_);
v___x_2693_ = v_reuseFailAlloc_2694_;
goto v_reusejp_2692_;
}
v_reusejp_2692_:
{
return v___x_2693_;
}
}
}
else
{
lean_object* v_a_2696_; lean_object* v_a_2697_; lean_object* v___x_2699_; uint8_t v_isShared_2700_; uint8_t v_isSharedCheck_2704_; 
lean_dec(v_a_2675_);
v_a_2696_ = lean_ctor_get(v___x_2680_, 0);
v_a_2697_ = lean_ctor_get(v___x_2680_, 1);
v_isSharedCheck_2704_ = !lean_is_exclusive(v___x_2680_);
if (v_isSharedCheck_2704_ == 0)
{
v___x_2699_ = v___x_2680_;
v_isShared_2700_ = v_isSharedCheck_2704_;
goto v_resetjp_2698_;
}
else
{
lean_inc(v_a_2697_);
lean_inc(v_a_2696_);
lean_dec(v___x_2680_);
v___x_2699_ = lean_box(0);
v_isShared_2700_ = v_isSharedCheck_2704_;
goto v_resetjp_2698_;
}
v_resetjp_2698_:
{
lean_object* v___x_2702_; 
if (v_isShared_2700_ == 0)
{
v___x_2702_ = v___x_2699_;
goto v_reusejp_2701_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v_a_2696_);
lean_ctor_set(v_reuseFailAlloc_2703_, 1, v_a_2697_);
v___x_2702_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2701_;
}
v_reusejp_2701_:
{
return v___x_2702_;
}
}
}
}
else
{
lean_dec(v_x_2665_);
return v___x_2674_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBuiltinCommandCodeAction___boxed(lean_object* v_x_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_){
_start:
{
lean_object* v_res_2708_; 
v_res_2708_ = l_Lean_Fmt_fmtBuiltinCommandCodeAction(v_x_2705_, v_a_2706_, v_a_2707_);
lean_dec_ref(v_a_2706_);
return v_res_2708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1(){
_start:
{
lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; 
v___x_2715_ = l_Lean_Fmt_fmtAttribute;
v___x_2716_ = ((lean_object*)(l_Lean_Fmt_fmtBuiltinCommandCodeAction___closed__1));
v___x_2717_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___closed__1));
v___x_2718_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtBuiltinCommandCodeAction___boxed), 3, 0);
v___x_2719_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2715_, v___x_2716_, v___x_2717_, v___x_2718_);
return v___x_2719_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1___boxed(lean_object* v_a_2720_){
_start:
{
lean_object* v_res_2721_; 
v_res_2721_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1();
return v_res_2721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunDoSeqCmd(lean_object* v_tk_2722_, lean_object* v_doSeq_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_){
_start:
{
lean_object* v___x_2726_; 
v___x_2726_ = l_Lean_Fmt_fmt(v_tk_2722_, v_a_2724_, v_a_2725_);
if (lean_obj_tag(v___x_2726_) == 0)
{
lean_object* v_a_2727_; lean_object* v_a_2728_; lean_object* v___x_2729_; 
v_a_2727_ = lean_ctor_get(v___x_2726_, 0);
lean_inc(v_a_2727_);
v_a_2728_ = lean_ctor_get(v___x_2726_, 1);
lean_inc(v_a_2728_);
lean_dec_ref_known(v___x_2726_, 2);
v___x_2729_ = l_Lean_Fmt_fmt(v_doSeq_2723_, v_a_2724_, v_a_2728_);
if (lean_obj_tag(v___x_2729_) == 0)
{
lean_object* v_a_2730_; lean_object* v_a_2731_; lean_object* v___x_2733_; uint8_t v_isShared_2734_; uint8_t v_isSharedCheck_2740_; 
v_a_2730_ = lean_ctor_get(v___x_2729_, 0);
v_a_2731_ = lean_ctor_get(v___x_2729_, 1);
v_isSharedCheck_2740_ = !lean_is_exclusive(v___x_2729_);
if (v_isSharedCheck_2740_ == 0)
{
v___x_2733_ = v___x_2729_;
v_isShared_2734_ = v_isSharedCheck_2740_;
goto v_resetjp_2732_;
}
else
{
lean_inc(v_a_2731_);
lean_inc(v_a_2730_);
lean_dec(v___x_2729_);
v___x_2733_ = lean_box(0);
v_isShared_2734_ = v_isSharedCheck_2740_;
goto v_resetjp_2732_;
}
v_resetjp_2732_:
{
uint8_t v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2738_; 
v___x_2735_ = 1;
v___x_2736_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_2727_, v_a_2730_, v___x_2735_);
if (v_isShared_2734_ == 0)
{
lean_ctor_set(v___x_2733_, 0, v___x_2736_);
v___x_2738_ = v___x_2733_;
goto v_reusejp_2737_;
}
else
{
lean_object* v_reuseFailAlloc_2739_; 
v_reuseFailAlloc_2739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2739_, 0, v___x_2736_);
lean_ctor_set(v_reuseFailAlloc_2739_, 1, v_a_2731_);
v___x_2738_ = v_reuseFailAlloc_2739_;
goto v_reusejp_2737_;
}
v_reusejp_2737_:
{
return v___x_2738_;
}
}
}
else
{
lean_dec(v_a_2727_);
return v___x_2729_;
}
}
else
{
lean_dec(v_doSeq_2723_);
return v___x_2726_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunDoSeqCmd___boxed(lean_object* v_tk_2741_, lean_object* v_doSeq_2742_, lean_object* v_a_2743_, lean_object* v_a_2744_){
_start:
{
lean_object* v_res_2745_; 
v_res_2745_ = l_Lean_Fmt_fmtRunDoSeqCmd(v_tk_2741_, v_doSeq_2742_, v_a_2743_, v_a_2744_);
lean_dec_ref(v_a_2743_);
return v_res_2745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunCmd(lean_object* v_x_2750_, lean_object* v_a_2751_, lean_object* v_a_2752_){
_start:
{
lean_object* v___x_2753_; uint8_t v___x_2754_; 
v___x_2753_ = ((lean_object*)(l_Lean_Fmt_fmtRunCmd___closed__1));
lean_inc(v_x_2750_);
v___x_2754_ = l_Lean_Syntax_isOfKind(v_x_2750_, v___x_2753_);
if (v___x_2754_ == 0)
{
lean_object* v___x_2755_; lean_object* v___x_2756_; 
lean_dec(v_x_2750_);
v___x_2755_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2756_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2756_, 0, v___x_2755_);
lean_ctor_set(v___x_2756_, 1, v_a_2752_);
return v___x_2756_;
}
else
{
lean_object* v___x_2757_; lean_object* v_tk_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2757_ = lean_unsigned_to_nat(0u);
v_tk_2758_ = l_Lean_Syntax_getArg(v_x_2750_, v___x_2757_);
v___x_2759_ = lean_unsigned_to_nat(1u);
v___x_2760_ = l_Lean_Syntax_getArg(v_x_2750_, v___x_2759_);
lean_dec(v_x_2750_);
v___x_2761_ = l_Lean_Fmt_fmtRunDoSeqCmd(v_tk_2758_, v___x_2760_, v_a_2751_, v_a_2752_);
return v___x_2761_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunCmd___boxed(lean_object* v_x_2762_, lean_object* v_a_2763_, lean_object* v_a_2764_){
_start:
{
lean_object* v_res_2765_; 
v_res_2765_ = l_Lean_Fmt_fmtRunCmd(v_x_2762_, v_a_2763_, v_a_2764_);
lean_dec_ref(v_a_2763_);
return v_res_2765_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1(){
_start:
{
lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; 
v___x_2772_ = l_Lean_Fmt_fmtAttribute;
v___x_2773_ = ((lean_object*)(l_Lean_Fmt_fmtRunCmd___closed__1));
v___x_2774_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___closed__1));
v___x_2775_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtRunCmd___boxed), 3, 0);
v___x_2776_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2772_, v___x_2773_, v___x_2774_, v___x_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1___boxed(lean_object* v_a_2777_){
_start:
{
lean_object* v_res_2778_; 
v_res_2778_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1();
return v_res_2778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunElab(lean_object* v_x_2783_, lean_object* v_a_2784_, lean_object* v_a_2785_){
_start:
{
lean_object* v___x_2786_; uint8_t v___x_2787_; 
v___x_2786_ = ((lean_object*)(l_Lean_Fmt_fmtRunElab___closed__1));
lean_inc(v_x_2783_);
v___x_2787_ = l_Lean_Syntax_isOfKind(v_x_2783_, v___x_2786_);
if (v___x_2787_ == 0)
{
lean_object* v___x_2788_; lean_object* v___x_2789_; 
lean_dec(v_x_2783_);
v___x_2788_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2789_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2789_, 0, v___x_2788_);
lean_ctor_set(v___x_2789_, 1, v_a_2785_);
return v___x_2789_;
}
else
{
lean_object* v___x_2790_; lean_object* v_tk_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; lean_object* v___x_2794_; 
v___x_2790_ = lean_unsigned_to_nat(0u);
v_tk_2791_ = l_Lean_Syntax_getArg(v_x_2783_, v___x_2790_);
v___x_2792_ = lean_unsigned_to_nat(1u);
v___x_2793_ = l_Lean_Syntax_getArg(v_x_2783_, v___x_2792_);
lean_dec(v_x_2783_);
v___x_2794_ = l_Lean_Fmt_fmtRunDoSeqCmd(v_tk_2791_, v___x_2793_, v_a_2784_, v_a_2785_);
return v___x_2794_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunElab___boxed(lean_object* v_x_2795_, lean_object* v_a_2796_, lean_object* v_a_2797_){
_start:
{
lean_object* v_res_2798_; 
v_res_2798_ = l_Lean_Fmt_fmtRunElab(v_x_2795_, v_a_2796_, v_a_2797_);
lean_dec_ref(v_a_2796_);
return v_res_2798_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1(){
_start:
{
lean_object* v___x_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; lean_object* v___x_2808_; lean_object* v___x_2809_; 
v___x_2805_ = l_Lean_Fmt_fmtAttribute;
v___x_2806_ = ((lean_object*)(l_Lean_Fmt_fmtRunElab___closed__1));
v___x_2807_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___closed__1));
v___x_2808_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtRunElab___boxed), 3, 0);
v___x_2809_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2805_, v___x_2806_, v___x_2807_, v___x_2808_);
return v___x_2809_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1___boxed(lean_object* v_a_2810_){
_start:
{
lean_object* v_res_2811_; 
v_res_2811_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1();
return v_res_2811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunMeta(lean_object* v_x_2816_, lean_object* v_a_2817_, lean_object* v_a_2818_){
_start:
{
lean_object* v___x_2819_; uint8_t v___x_2820_; 
v___x_2819_ = ((lean_object*)(l_Lean_Fmt_fmtRunMeta___closed__1));
lean_inc(v_x_2816_);
v___x_2820_ = l_Lean_Syntax_isOfKind(v_x_2816_, v___x_2819_);
if (v___x_2820_ == 0)
{
lean_object* v___x_2821_; lean_object* v___x_2822_; 
lean_dec(v_x_2816_);
v___x_2821_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2822_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2822_, 0, v___x_2821_);
lean_ctor_set(v___x_2822_, 1, v_a_2818_);
return v___x_2822_;
}
else
{
lean_object* v___x_2823_; lean_object* v_tk_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2823_ = lean_unsigned_to_nat(0u);
v_tk_2824_ = l_Lean_Syntax_getArg(v_x_2816_, v___x_2823_);
v___x_2825_ = lean_unsigned_to_nat(1u);
v___x_2826_ = l_Lean_Syntax_getArg(v_x_2816_, v___x_2825_);
lean_dec(v_x_2816_);
v___x_2827_ = l_Lean_Fmt_fmtRunDoSeqCmd(v_tk_2824_, v___x_2826_, v_a_2817_, v_a_2818_);
return v___x_2827_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtRunMeta___boxed(lean_object* v_x_2828_, lean_object* v_a_2829_, lean_object* v_a_2830_){
_start:
{
lean_object* v_res_2831_; 
v_res_2831_ = l_Lean_Fmt_fmtRunMeta(v_x_2828_, v_a_2829_, v_a_2830_);
lean_dec_ref(v_a_2829_);
return v_res_2831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1(){
_start:
{
lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; 
v___x_2838_ = l_Lean_Fmt_fmtAttribute;
v___x_2839_ = ((lean_object*)(l_Lean_Fmt_fmtRunMeta___closed__1));
v___x_2840_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___closed__1));
v___x_2841_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtRunMeta___boxed), 3, 0);
v___x_2842_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2838_, v___x_2839_, v___x_2840_, v___x_2841_);
return v___x_2842_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1___boxed(lean_object* v_a_2843_){
_start:
{
lean_object* v_res_2844_; 
v_res_2844_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1();
return v_res_2844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1(size_t v_sz_2845_, size_t v_i_2846_, lean_object* v_bs_2847_){
_start:
{
uint8_t v___x_2848_; 
v___x_2848_ = lean_usize_dec_lt(v_i_2846_, v_sz_2845_);
if (v___x_2848_ == 0)
{
return v_bs_2847_;
}
else
{
lean_object* v_v_2849_; lean_object* v_snd_2850_; lean_object* v_snd_2851_; lean_object* v_snd_2852_; lean_object* v_snd_2853_; lean_object* v___x_2854_; lean_object* v_bs_x27_2855_; size_t v___x_2856_; size_t v___x_2857_; lean_object* v___x_2858_; 
v_v_2849_ = lean_array_uget_borrowed(v_bs_2847_, v_i_2846_);
v_snd_2850_ = lean_ctor_get(v_v_2849_, 1);
v_snd_2851_ = lean_ctor_get(v_snd_2850_, 1);
v_snd_2852_ = lean_ctor_get(v_snd_2851_, 1);
v_snd_2853_ = lean_ctor_get(v_snd_2852_, 1);
lean_inc(v_snd_2853_);
v___x_2854_ = lean_unsigned_to_nat(0u);
v_bs_x27_2855_ = lean_array_uset(v_bs_2847_, v_i_2846_, v___x_2854_);
v___x_2856_ = ((size_t)1ULL);
v___x_2857_ = lean_usize_add(v_i_2846_, v___x_2856_);
v___x_2858_ = lean_array_uset(v_bs_x27_2855_, v_i_2846_, v_snd_2853_);
v_i_2846_ = v___x_2857_;
v_bs_2847_ = v___x_2858_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1___boxed(lean_object* v_sz_2860_, lean_object* v_i_2861_, lean_object* v_bs_2862_){
_start:
{
size_t v_sz_boxed_2863_; size_t v_i_boxed_2864_; lean_object* v_res_2865_; 
v_sz_boxed_2863_ = lean_unbox_usize(v_sz_2860_);
lean_dec(v_sz_2860_);
v_i_boxed_2864_ = lean_unbox_usize(v_i_2861_);
lean_dec(v_i_2861_);
v_res_2865_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1(v_sz_boxed_2863_, v_i_boxed_2864_, v_bs_2862_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5(size_t v_sz_2866_, size_t v_i_2867_, lean_object* v_bs_2868_){
_start:
{
uint8_t v___x_2869_; 
v___x_2869_ = lean_usize_dec_lt(v_i_2867_, v_sz_2866_);
if (v___x_2869_ == 0)
{
return v_bs_2868_;
}
else
{
lean_object* v_v_2870_; lean_object* v_fst_2871_; lean_object* v___x_2872_; lean_object* v_bs_x27_2873_; size_t v___x_2874_; size_t v___x_2875_; lean_object* v___x_2876_; 
v_v_2870_ = lean_array_uget_borrowed(v_bs_2868_, v_i_2867_);
v_fst_2871_ = lean_ctor_get(v_v_2870_, 0);
lean_inc(v_fst_2871_);
v___x_2872_ = lean_unsigned_to_nat(0u);
v_bs_x27_2873_ = lean_array_uset(v_bs_2868_, v_i_2867_, v___x_2872_);
v___x_2874_ = ((size_t)1ULL);
v___x_2875_ = lean_usize_add(v_i_2867_, v___x_2874_);
v___x_2876_ = lean_array_uset(v_bs_x27_2873_, v_i_2867_, v_fst_2871_);
v_i_2867_ = v___x_2875_;
v_bs_2868_ = v___x_2876_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5___boxed(lean_object* v_sz_2878_, lean_object* v_i_2879_, lean_object* v_bs_2880_){
_start:
{
size_t v_sz_boxed_2881_; size_t v_i_boxed_2882_; lean_object* v_res_2883_; 
v_sz_boxed_2881_ = lean_unbox_usize(v_sz_2878_);
lean_dec(v_sz_2878_);
v_i_boxed_2882_ = lean_unbox_usize(v_i_2879_);
lean_dec(v_i_2879_);
v_res_2883_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5(v_sz_boxed_2881_, v_i_boxed_2882_, v_bs_2880_);
return v_res_2883_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2(size_t v_sz_2884_, size_t v_i_2885_, lean_object* v_bs_2886_){
_start:
{
uint8_t v___x_2887_; 
v___x_2887_ = lean_usize_dec_lt(v_i_2885_, v_sz_2884_);
if (v___x_2887_ == 0)
{
return v_bs_2886_;
}
else
{
lean_object* v_v_2888_; lean_object* v_snd_2889_; lean_object* v_snd_2890_; lean_object* v_snd_2891_; lean_object* v_fst_2892_; lean_object* v___x_2893_; lean_object* v_bs_x27_2894_; size_t v___x_2895_; size_t v___x_2896_; lean_object* v___x_2897_; 
v_v_2888_ = lean_array_uget_borrowed(v_bs_2886_, v_i_2885_);
v_snd_2889_ = lean_ctor_get(v_v_2888_, 1);
v_snd_2890_ = lean_ctor_get(v_snd_2889_, 1);
v_snd_2891_ = lean_ctor_get(v_snd_2890_, 1);
v_fst_2892_ = lean_ctor_get(v_snd_2891_, 0);
lean_inc(v_fst_2892_);
v___x_2893_ = lean_unsigned_to_nat(0u);
v_bs_x27_2894_ = lean_array_uset(v_bs_2886_, v_i_2885_, v___x_2893_);
v___x_2895_ = ((size_t)1ULL);
v___x_2896_ = lean_usize_add(v_i_2885_, v___x_2895_);
v___x_2897_ = lean_array_uset(v_bs_x27_2894_, v_i_2885_, v_fst_2892_);
v_i_2885_ = v___x_2896_;
v_bs_2886_ = v___x_2897_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2___boxed(lean_object* v_sz_2899_, lean_object* v_i_2900_, lean_object* v_bs_2901_){
_start:
{
size_t v_sz_boxed_2902_; size_t v_i_boxed_2903_; lean_object* v_res_2904_; 
v_sz_boxed_2902_ = lean_unbox_usize(v_sz_2899_);
lean_dec(v_sz_2899_);
v_i_boxed_2903_ = lean_unbox_usize(v_i_2900_);
lean_dec(v_i_2900_);
v_res_2904_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2(v_sz_boxed_2902_, v_i_boxed_2903_, v_bs_2901_);
return v_res_2904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4(size_t v_sz_2905_, size_t v_i_2906_, lean_object* v_bs_2907_){
_start:
{
uint8_t v___x_2908_; 
v___x_2908_ = lean_usize_dec_lt(v_i_2906_, v_sz_2905_);
if (v___x_2908_ == 0)
{
return v_bs_2907_;
}
else
{
lean_object* v_v_2909_; lean_object* v_snd_2910_; lean_object* v_fst_2911_; lean_object* v___x_2912_; lean_object* v_bs_x27_2913_; size_t v___x_2914_; size_t v___x_2915_; lean_object* v___x_2916_; 
v_v_2909_ = lean_array_uget_borrowed(v_bs_2907_, v_i_2906_);
v_snd_2910_ = lean_ctor_get(v_v_2909_, 1);
v_fst_2911_ = lean_ctor_get(v_snd_2910_, 0);
lean_inc(v_fst_2911_);
v___x_2912_ = lean_unsigned_to_nat(0u);
v_bs_x27_2913_ = lean_array_uset(v_bs_2907_, v_i_2906_, v___x_2912_);
v___x_2914_ = ((size_t)1ULL);
v___x_2915_ = lean_usize_add(v_i_2906_, v___x_2914_);
v___x_2916_ = lean_array_uset(v_bs_x27_2913_, v_i_2906_, v_fst_2911_);
v_i_2906_ = v___x_2915_;
v_bs_2907_ = v___x_2916_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4___boxed(lean_object* v_sz_2918_, lean_object* v_i_2919_, lean_object* v_bs_2920_){
_start:
{
size_t v_sz_boxed_2921_; size_t v_i_boxed_2922_; lean_object* v_res_2923_; 
v_sz_boxed_2921_ = lean_unbox_usize(v_sz_2918_);
lean_dec(v_sz_2918_);
v_i_boxed_2922_ = lean_unbox_usize(v_i_2919_);
lean_dec(v_i_2919_);
v_res_2923_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4(v_sz_boxed_2921_, v_i_boxed_2922_, v_bs_2920_);
return v_res_2923_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3(size_t v_sz_2924_, size_t v_i_2925_, lean_object* v_bs_2926_){
_start:
{
uint8_t v___x_2927_; 
v___x_2927_ = lean_usize_dec_lt(v_i_2925_, v_sz_2924_);
if (v___x_2927_ == 0)
{
return v_bs_2926_;
}
else
{
lean_object* v_v_2928_; lean_object* v_snd_2929_; lean_object* v_snd_2930_; lean_object* v_fst_2931_; lean_object* v___x_2932_; lean_object* v_bs_x27_2933_; size_t v___x_2934_; size_t v___x_2935_; lean_object* v___x_2936_; 
v_v_2928_ = lean_array_uget_borrowed(v_bs_2926_, v_i_2925_);
v_snd_2929_ = lean_ctor_get(v_v_2928_, 1);
v_snd_2930_ = lean_ctor_get(v_snd_2929_, 1);
v_fst_2931_ = lean_ctor_get(v_snd_2930_, 0);
lean_inc(v_fst_2931_);
v___x_2932_ = lean_unsigned_to_nat(0u);
v_bs_x27_2933_ = lean_array_uset(v_bs_2926_, v_i_2925_, v___x_2932_);
v___x_2934_ = ((size_t)1ULL);
v___x_2935_ = lean_usize_add(v_i_2925_, v___x_2934_);
v___x_2936_ = lean_array_uset(v_bs_x27_2933_, v_i_2925_, v_fst_2931_);
v_i_2925_ = v___x_2935_;
v_bs_2926_ = v___x_2936_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3___boxed(lean_object* v_sz_2938_, lean_object* v_i_2939_, lean_object* v_bs_2940_){
_start:
{
size_t v_sz_boxed_2941_; size_t v_i_boxed_2942_; lean_object* v_res_2943_; 
v_sz_boxed_2941_ = lean_unbox_usize(v_sz_2938_);
lean_dec(v_sz_2938_);
v_i_boxed_2942_ = lean_unbox_usize(v_i_2939_);
lean_dec(v_i_2939_);
v_res_2943_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3(v_sz_boxed_2941_, v_i_boxed_2942_, v_bs_2940_);
return v_res_2943_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0(size_t v_sz_2947_, size_t v_i_2948_, lean_object* v_bs_2949_){
_start:
{
uint8_t v___x_2950_; 
v___x_2950_ = lean_usize_dec_lt(v_i_2948_, v_sz_2947_);
if (v___x_2950_ == 0)
{
lean_object* v___x_2951_; 
v___x_2951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2951_, 0, v_bs_2949_);
return v___x_2951_;
}
else
{
lean_object* v_v_2952_; lean_object* v___x_2953_; uint8_t v___x_2954_; 
v_v_2952_ = lean_array_uget(v_bs_2949_, v_i_2948_);
v___x_2953_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___closed__1));
lean_inc(v_v_2952_);
v___x_2954_ = l_Lean_Syntax_isOfKind(v_v_2952_, v___x_2953_);
if (v___x_2954_ == 0)
{
lean_object* v___x_2955_; 
lean_dec(v_v_2952_);
lean_dec_ref(v_bs_2949_);
v___x_2955_ = lean_box(0);
return v___x_2955_;
}
else
{
lean_object* v___x_2956_; lean_object* v_ids_2957_; lean_object* v___x_2958_; uint8_t v___x_2959_; 
v___x_2956_ = lean_unsigned_to_nat(1u);
v_ids_2957_ = l_Lean_Syntax_getArg(v_v_2952_, v___x_2956_);
v___x_2958_ = ((lean_object*)(l_Lean_Fmt_fmtBinderIdent___closed__6));
lean_inc(v_ids_2957_);
v___x_2959_ = l_Lean_Syntax_isOfKind(v_ids_2957_, v___x_2958_);
if (v___x_2959_ == 0)
{
lean_object* v___x_2960_; 
lean_dec(v_ids_2957_);
lean_dec(v_v_2952_);
lean_dec_ref(v_bs_2949_);
v___x_2960_ = lean_box(0);
return v___x_2960_;
}
else
{
lean_object* v___x_2961_; lean_object* v_bs_x27_2962_; lean_object* v_lbTks_2963_; lean_object* v___x_2964_; lean_object* v_colonEqTks_2965_; lean_object* v___x_2966_; lean_object* v_ts_2967_; lean_object* v___x_2968_; lean_object* v_rbTks_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; size_t v___x_2974_; size_t v___x_2975_; lean_object* v___x_2976_; 
v___x_2961_ = lean_unsigned_to_nat(0u);
v_bs_x27_2962_ = lean_array_uset(v_bs_2949_, v_i_2948_, v___x_2961_);
v_lbTks_2963_ = l_Lean_Syntax_getArg(v_v_2952_, v___x_2961_);
v___x_2964_ = lean_unsigned_to_nat(2u);
v_colonEqTks_2965_ = l_Lean_Syntax_getArg(v_v_2952_, v___x_2964_);
v___x_2966_ = lean_unsigned_to_nat(3u);
v_ts_2967_ = l_Lean_Syntax_getArg(v_v_2952_, v___x_2966_);
v___x_2968_ = lean_unsigned_to_nat(4u);
v_rbTks_2969_ = l_Lean_Syntax_getArg(v_v_2952_, v___x_2968_);
lean_dec(v_v_2952_);
v___x_2970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2970_, 0, v_ts_2967_);
lean_ctor_set(v___x_2970_, 1, v_rbTks_2969_);
v___x_2971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2971_, 0, v_colonEqTks_2965_);
lean_ctor_set(v___x_2971_, 1, v___x_2970_);
v___x_2972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2972_, 0, v_ids_2957_);
lean_ctor_set(v___x_2972_, 1, v___x_2971_);
v___x_2973_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2973_, 0, v_lbTks_2963_);
lean_ctor_set(v___x_2973_, 1, v___x_2972_);
v___x_2974_ = ((size_t)1ULL);
v___x_2975_ = lean_usize_add(v_i_2948_, v___x_2974_);
v___x_2976_ = lean_array_uset(v_bs_x27_2962_, v_i_2948_, v___x_2973_);
v_i_2948_ = v___x_2975_;
v_bs_2949_ = v___x_2976_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0___boxed(lean_object* v_sz_2978_, lean_object* v_i_2979_, lean_object* v_bs_2980_){
_start:
{
size_t v_sz_boxed_2981_; size_t v_i_boxed_2982_; lean_object* v_res_2983_; 
v_sz_boxed_2981_ = lean_unbox_usize(v_sz_2978_);
lean_dec(v_sz_2978_);
v_i_boxed_2982_ = lean_unbox_usize(v_i_2979_);
lean_dec(v_i_2979_);
v_res_2983_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0(v_sz_boxed_2981_, v_i_boxed_2982_, v_bs_2980_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6(lean_object* v_as_2984_, size_t v_sz_2985_, size_t v_i_2986_, lean_object* v_b_2987_, lean_object* v___y_2988_, lean_object* v___y_2989_){
_start:
{
uint8_t v___x_2990_; 
v___x_2990_ = lean_usize_dec_lt(v_i_2986_, v_sz_2985_);
if (v___x_2990_ == 0)
{
lean_object* v___x_2991_; 
v___x_2991_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2991_, 0, v_b_2987_);
lean_ctor_set(v___x_2991_, 1, v___y_2989_);
return v___x_2991_;
}
else
{
lean_object* v_snd_2992_; lean_object* v_snd_2993_; lean_object* v_snd_2994_; lean_object* v_snd_2995_; lean_object* v_fst_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3164_; 
v_snd_2992_ = lean_ctor_get(v_b_2987_, 1);
lean_inc(v_snd_2992_);
v_snd_2993_ = lean_ctor_get(v_snd_2992_, 1);
lean_inc(v_snd_2993_);
v_snd_2994_ = lean_ctor_get(v_snd_2993_, 1);
lean_inc(v_snd_2994_);
v_snd_2995_ = lean_ctor_get(v_snd_2994_, 1);
lean_inc(v_snd_2995_);
v_fst_2996_ = lean_ctor_get(v_b_2987_, 0);
v_isSharedCheck_3164_ = !lean_is_exclusive(v_b_2987_);
if (v_isSharedCheck_3164_ == 0)
{
lean_object* v_unused_3165_; 
v_unused_3165_ = lean_ctor_get(v_b_2987_, 1);
lean_dec(v_unused_3165_);
v___x_2998_ = v_b_2987_;
v_isShared_2999_ = v_isSharedCheck_3164_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_fst_2996_);
lean_dec(v_b_2987_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3164_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v_fst_3000_; lean_object* v___x_3002_; uint8_t v_isShared_3003_; uint8_t v_isSharedCheck_3162_; 
v_fst_3000_ = lean_ctor_get(v_snd_2992_, 0);
v_isSharedCheck_3162_ = !lean_is_exclusive(v_snd_2992_);
if (v_isSharedCheck_3162_ == 0)
{
lean_object* v_unused_3163_; 
v_unused_3163_ = lean_ctor_get(v_snd_2992_, 1);
lean_dec(v_unused_3163_);
v___x_3002_ = v_snd_2992_;
v_isShared_3003_ = v_isSharedCheck_3162_;
goto v_resetjp_3001_;
}
else
{
lean_inc(v_fst_3000_);
lean_dec(v_snd_2992_);
v___x_3002_ = lean_box(0);
v_isShared_3003_ = v_isSharedCheck_3162_;
goto v_resetjp_3001_;
}
v_resetjp_3001_:
{
lean_object* v_fst_3004_; lean_object* v___x_3006_; uint8_t v_isShared_3007_; uint8_t v_isSharedCheck_3160_; 
v_fst_3004_ = lean_ctor_get(v_snd_2993_, 0);
v_isSharedCheck_3160_ = !lean_is_exclusive(v_snd_2993_);
if (v_isSharedCheck_3160_ == 0)
{
lean_object* v_unused_3161_; 
v_unused_3161_ = lean_ctor_get(v_snd_2993_, 1);
lean_dec(v_unused_3161_);
v___x_3006_ = v_snd_2993_;
v_isShared_3007_ = v_isSharedCheck_3160_;
goto v_resetjp_3005_;
}
else
{
lean_inc(v_fst_3004_);
lean_dec(v_snd_2993_);
v___x_3006_ = lean_box(0);
v_isShared_3007_ = v_isSharedCheck_3160_;
goto v_resetjp_3005_;
}
v_resetjp_3005_:
{
lean_object* v_fst_3008_; lean_object* v___x_3010_; uint8_t v_isShared_3011_; uint8_t v_isSharedCheck_3158_; 
v_fst_3008_ = lean_ctor_get(v_snd_2994_, 0);
v_isSharedCheck_3158_ = !lean_is_exclusive(v_snd_2994_);
if (v_isSharedCheck_3158_ == 0)
{
lean_object* v_unused_3159_; 
v_unused_3159_ = lean_ctor_get(v_snd_2994_, 1);
lean_dec(v_unused_3159_);
v___x_3010_ = v_snd_2994_;
v_isShared_3011_ = v_isSharedCheck_3158_;
goto v_resetjp_3009_;
}
else
{
lean_inc(v_fst_3008_);
lean_dec(v_snd_2994_);
v___x_3010_ = lean_box(0);
v_isShared_3011_ = v_isSharedCheck_3158_;
goto v_resetjp_3009_;
}
v_resetjp_3009_:
{
lean_object* v_array_3012_; lean_object* v_start_3013_; lean_object* v_stop_3014_; uint8_t v___x_3015_; 
v_array_3012_ = lean_ctor_get(v_snd_2995_, 0);
v_start_3013_ = lean_ctor_get(v_snd_2995_, 1);
v_stop_3014_ = lean_ctor_get(v_snd_2995_, 2);
v___x_3015_ = lean_nat_dec_lt(v_start_3013_, v_stop_3014_);
if (v___x_3015_ == 0)
{
lean_object* v___x_3017_; 
if (v_isShared_3011_ == 0)
{
v___x_3017_ = v___x_3010_;
goto v_reusejp_3016_;
}
else
{
lean_object* v_reuseFailAlloc_3028_; 
v_reuseFailAlloc_3028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3028_, 0, v_fst_3008_);
lean_ctor_set(v_reuseFailAlloc_3028_, 1, v_snd_2995_);
v___x_3017_ = v_reuseFailAlloc_3028_;
goto v_reusejp_3016_;
}
v_reusejp_3016_:
{
lean_object* v___x_3019_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3017_);
v___x_3019_ = v___x_3006_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v_fst_3004_);
lean_ctor_set(v_reuseFailAlloc_3027_, 1, v___x_3017_);
v___x_3019_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
lean_object* v___x_3021_; 
if (v_isShared_3003_ == 0)
{
lean_ctor_set(v___x_3002_, 1, v___x_3019_);
v___x_3021_ = v___x_3002_;
goto v_reusejp_3020_;
}
else
{
lean_object* v_reuseFailAlloc_3026_; 
v_reuseFailAlloc_3026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3026_, 0, v_fst_3000_);
lean_ctor_set(v_reuseFailAlloc_3026_, 1, v___x_3019_);
v___x_3021_ = v_reuseFailAlloc_3026_;
goto v_reusejp_3020_;
}
v_reusejp_3020_:
{
lean_object* v___x_3023_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v___x_3021_);
v___x_3023_ = v___x_2998_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3025_; 
v_reuseFailAlloc_3025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3025_, 0, v_fst_2996_);
lean_ctor_set(v_reuseFailAlloc_3025_, 1, v___x_3021_);
v___x_3023_ = v_reuseFailAlloc_3025_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
lean_object* v___x_3024_; 
v___x_3024_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3024_, 0, v___x_3023_);
lean_ctor_set(v___x_3024_, 1, v___y_2989_);
return v___x_3024_;
}
}
}
}
}
else
{
lean_object* v___x_3030_; uint8_t v_isShared_3031_; uint8_t v_isSharedCheck_3154_; 
lean_inc(v_stop_3014_);
lean_inc(v_start_3013_);
lean_inc_ref(v_array_3012_);
v_isSharedCheck_3154_ = !lean_is_exclusive(v_snd_2995_);
if (v_isSharedCheck_3154_ == 0)
{
lean_object* v_unused_3155_; lean_object* v_unused_3156_; lean_object* v_unused_3157_; 
v_unused_3155_ = lean_ctor_get(v_snd_2995_, 2);
lean_dec(v_unused_3155_);
v_unused_3156_ = lean_ctor_get(v_snd_2995_, 1);
lean_dec(v_unused_3156_);
v_unused_3157_ = lean_ctor_get(v_snd_2995_, 0);
lean_dec(v_unused_3157_);
v___x_3030_ = v_snd_2995_;
v_isShared_3031_ = v_isSharedCheck_3154_;
goto v_resetjp_3029_;
}
else
{
lean_dec(v_snd_2995_);
v___x_3030_ = lean_box(0);
v_isShared_3031_ = v_isSharedCheck_3154_;
goto v_resetjp_3029_;
}
v_resetjp_3029_:
{
lean_object* v_array_3032_; lean_object* v_start_3033_; lean_object* v_stop_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3039_; 
v_array_3032_ = lean_ctor_get(v_fst_3008_, 0);
v_start_3033_ = lean_ctor_get(v_fst_3008_, 1);
v_stop_3034_ = lean_ctor_get(v_fst_3008_, 2);
v___x_3035_ = lean_array_fget(v_array_3012_, v_start_3013_);
v___x_3036_ = lean_unsigned_to_nat(1u);
v___x_3037_ = lean_nat_add(v_start_3013_, v___x_3036_);
lean_dec(v_start_3013_);
if (v_isShared_3031_ == 0)
{
lean_ctor_set(v___x_3030_, 1, v___x_3037_);
v___x_3039_ = v___x_3030_;
goto v_reusejp_3038_;
}
else
{
lean_object* v_reuseFailAlloc_3153_; 
v_reuseFailAlloc_3153_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3153_, 0, v_array_3012_);
lean_ctor_set(v_reuseFailAlloc_3153_, 1, v___x_3037_);
lean_ctor_set(v_reuseFailAlloc_3153_, 2, v_stop_3014_);
v___x_3039_ = v_reuseFailAlloc_3153_;
goto v_reusejp_3038_;
}
v_reusejp_3038_:
{
uint8_t v___x_3040_; 
v___x_3040_ = lean_nat_dec_lt(v_start_3033_, v_stop_3034_);
if (v___x_3040_ == 0)
{
lean_object* v___x_3042_; 
lean_dec(v___x_3035_);
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 1, v___x_3039_);
v___x_3042_ = v___x_3010_;
goto v_reusejp_3041_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v_fst_3008_);
lean_ctor_set(v_reuseFailAlloc_3053_, 1, v___x_3039_);
v___x_3042_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3041_;
}
v_reusejp_3041_:
{
lean_object* v___x_3044_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3042_);
v___x_3044_ = v___x_3006_;
goto v_reusejp_3043_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_fst_3004_);
lean_ctor_set(v_reuseFailAlloc_3052_, 1, v___x_3042_);
v___x_3044_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3043_;
}
v_reusejp_3043_:
{
lean_object* v___x_3046_; 
if (v_isShared_3003_ == 0)
{
lean_ctor_set(v___x_3002_, 1, v___x_3044_);
v___x_3046_ = v___x_3002_;
goto v_reusejp_3045_;
}
else
{
lean_object* v_reuseFailAlloc_3051_; 
v_reuseFailAlloc_3051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3051_, 0, v_fst_3000_);
lean_ctor_set(v_reuseFailAlloc_3051_, 1, v___x_3044_);
v___x_3046_ = v_reuseFailAlloc_3051_;
goto v_reusejp_3045_;
}
v_reusejp_3045_:
{
lean_object* v___x_3048_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v___x_3046_);
v___x_3048_ = v___x_2998_;
goto v_reusejp_3047_;
}
else
{
lean_object* v_reuseFailAlloc_3050_; 
v_reuseFailAlloc_3050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3050_, 0, v_fst_2996_);
lean_ctor_set(v_reuseFailAlloc_3050_, 1, v___x_3046_);
v___x_3048_ = v_reuseFailAlloc_3050_;
goto v_reusejp_3047_;
}
v_reusejp_3047_:
{
lean_object* v___x_3049_; 
v___x_3049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3048_);
lean_ctor_set(v___x_3049_, 1, v___y_2989_);
return v___x_3049_;
}
}
}
}
}
else
{
lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3149_; 
lean_inc(v_stop_3034_);
lean_inc(v_start_3033_);
lean_inc_ref(v_array_3032_);
v_isSharedCheck_3149_ = !lean_is_exclusive(v_fst_3008_);
if (v_isSharedCheck_3149_ == 0)
{
lean_object* v_unused_3150_; lean_object* v_unused_3151_; lean_object* v_unused_3152_; 
v_unused_3150_ = lean_ctor_get(v_fst_3008_, 2);
lean_dec(v_unused_3150_);
v_unused_3151_ = lean_ctor_get(v_fst_3008_, 1);
lean_dec(v_unused_3151_);
v_unused_3152_ = lean_ctor_get(v_fst_3008_, 0);
lean_dec(v_unused_3152_);
v___x_3055_ = v_fst_3008_;
v_isShared_3056_ = v_isSharedCheck_3149_;
goto v_resetjp_3054_;
}
else
{
lean_dec(v_fst_3008_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3149_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v_array_3057_; lean_object* v_start_3058_; lean_object* v_stop_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3063_; 
v_array_3057_ = lean_ctor_get(v_fst_3004_, 0);
v_start_3058_ = lean_ctor_get(v_fst_3004_, 1);
v_stop_3059_ = lean_ctor_get(v_fst_3004_, 2);
v___x_3060_ = lean_array_fget(v_array_3032_, v_start_3033_);
v___x_3061_ = lean_nat_add(v_start_3033_, v___x_3036_);
lean_dec(v_start_3033_);
if (v_isShared_3056_ == 0)
{
lean_ctor_set(v___x_3055_, 1, v___x_3061_);
v___x_3063_ = v___x_3055_;
goto v_reusejp_3062_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v_array_3032_);
lean_ctor_set(v_reuseFailAlloc_3148_, 1, v___x_3061_);
lean_ctor_set(v_reuseFailAlloc_3148_, 2, v_stop_3034_);
v___x_3063_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3062_;
}
v_reusejp_3062_:
{
uint8_t v___x_3064_; 
v___x_3064_ = lean_nat_dec_lt(v_start_3058_, v_stop_3059_);
if (v___x_3064_ == 0)
{
lean_object* v___x_3066_; 
lean_dec(v___x_3060_);
lean_dec(v___x_3035_);
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 1, v___x_3039_);
lean_ctor_set(v___x_3010_, 0, v___x_3063_);
v___x_3066_ = v___x_3010_;
goto v_reusejp_3065_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3063_);
lean_ctor_set(v_reuseFailAlloc_3077_, 1, v___x_3039_);
v___x_3066_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3065_;
}
v_reusejp_3065_:
{
lean_object* v___x_3068_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3066_);
v___x_3068_ = v___x_3006_;
goto v_reusejp_3067_;
}
else
{
lean_object* v_reuseFailAlloc_3076_; 
v_reuseFailAlloc_3076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3076_, 0, v_fst_3004_);
lean_ctor_set(v_reuseFailAlloc_3076_, 1, v___x_3066_);
v___x_3068_ = v_reuseFailAlloc_3076_;
goto v_reusejp_3067_;
}
v_reusejp_3067_:
{
lean_object* v___x_3070_; 
if (v_isShared_3003_ == 0)
{
lean_ctor_set(v___x_3002_, 1, v___x_3068_);
v___x_3070_ = v___x_3002_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3075_; 
v_reuseFailAlloc_3075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3075_, 0, v_fst_3000_);
lean_ctor_set(v_reuseFailAlloc_3075_, 1, v___x_3068_);
v___x_3070_ = v_reuseFailAlloc_3075_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
lean_object* v___x_3072_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v___x_3070_);
v___x_3072_ = v___x_2998_;
goto v_reusejp_3071_;
}
else
{
lean_object* v_reuseFailAlloc_3074_; 
v_reuseFailAlloc_3074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3074_, 0, v_fst_2996_);
lean_ctor_set(v_reuseFailAlloc_3074_, 1, v___x_3070_);
v___x_3072_ = v_reuseFailAlloc_3074_;
goto v_reusejp_3071_;
}
v_reusejp_3071_:
{
lean_object* v___x_3073_; 
v___x_3073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3073_, 0, v___x_3072_);
lean_ctor_set(v___x_3073_, 1, v___y_2989_);
return v___x_3073_;
}
}
}
}
}
else
{
lean_object* v___x_3079_; uint8_t v_isShared_3080_; uint8_t v_isSharedCheck_3144_; 
lean_inc(v_stop_3059_);
lean_inc(v_start_3058_);
lean_inc_ref(v_array_3057_);
v_isSharedCheck_3144_ = !lean_is_exclusive(v_fst_3004_);
if (v_isSharedCheck_3144_ == 0)
{
lean_object* v_unused_3145_; lean_object* v_unused_3146_; lean_object* v_unused_3147_; 
v_unused_3145_ = lean_ctor_get(v_fst_3004_, 2);
lean_dec(v_unused_3145_);
v_unused_3146_ = lean_ctor_get(v_fst_3004_, 1);
lean_dec(v_unused_3146_);
v_unused_3147_ = lean_ctor_get(v_fst_3004_, 0);
lean_dec(v_unused_3147_);
v___x_3079_ = v_fst_3004_;
v_isShared_3080_ = v_isSharedCheck_3144_;
goto v_resetjp_3078_;
}
else
{
lean_dec(v_fst_3004_);
v___x_3079_ = lean_box(0);
v_isShared_3080_ = v_isSharedCheck_3144_;
goto v_resetjp_3078_;
}
v_resetjp_3078_:
{
lean_object* v_array_3081_; lean_object* v_start_3082_; lean_object* v_stop_3083_; lean_object* v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3087_; 
v_array_3081_ = lean_ctor_get(v_fst_3000_, 0);
v_start_3082_ = lean_ctor_get(v_fst_3000_, 1);
v_stop_3083_ = lean_ctor_get(v_fst_3000_, 2);
v___x_3084_ = lean_array_fget(v_array_3057_, v_start_3058_);
v___x_3085_ = lean_nat_add(v_start_3058_, v___x_3036_);
lean_dec(v_start_3058_);
if (v_isShared_3080_ == 0)
{
lean_ctor_set(v___x_3079_, 1, v___x_3085_);
v___x_3087_ = v___x_3079_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3143_; 
v_reuseFailAlloc_3143_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3143_, 0, v_array_3057_);
lean_ctor_set(v_reuseFailAlloc_3143_, 1, v___x_3085_);
lean_ctor_set(v_reuseFailAlloc_3143_, 2, v_stop_3059_);
v___x_3087_ = v_reuseFailAlloc_3143_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
uint8_t v___x_3088_; 
v___x_3088_ = lean_nat_dec_lt(v_start_3082_, v_stop_3083_);
if (v___x_3088_ == 0)
{
lean_object* v___x_3090_; 
lean_dec(v___x_3084_);
lean_dec(v___x_3060_);
lean_dec(v___x_3035_);
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 1, v___x_3039_);
lean_ctor_set(v___x_3010_, 0, v___x_3063_);
v___x_3090_ = v___x_3010_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3101_; 
v_reuseFailAlloc_3101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3101_, 0, v___x_3063_);
lean_ctor_set(v_reuseFailAlloc_3101_, 1, v___x_3039_);
v___x_3090_ = v_reuseFailAlloc_3101_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
lean_object* v___x_3092_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3090_);
lean_ctor_set(v___x_3006_, 0, v___x_3087_);
v___x_3092_ = v___x_3006_;
goto v_reusejp_3091_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v___x_3087_);
lean_ctor_set(v_reuseFailAlloc_3100_, 1, v___x_3090_);
v___x_3092_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3091_;
}
v_reusejp_3091_:
{
lean_object* v___x_3094_; 
if (v_isShared_3003_ == 0)
{
lean_ctor_set(v___x_3002_, 1, v___x_3092_);
v___x_3094_ = v___x_3002_;
goto v_reusejp_3093_;
}
else
{
lean_object* v_reuseFailAlloc_3099_; 
v_reuseFailAlloc_3099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3099_, 0, v_fst_3000_);
lean_ctor_set(v_reuseFailAlloc_3099_, 1, v___x_3092_);
v___x_3094_ = v_reuseFailAlloc_3099_;
goto v_reusejp_3093_;
}
v_reusejp_3093_:
{
lean_object* v___x_3096_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v___x_3094_);
v___x_3096_ = v___x_2998_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3098_; 
v_reuseFailAlloc_3098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3098_, 0, v_fst_2996_);
lean_ctor_set(v_reuseFailAlloc_3098_, 1, v___x_3094_);
v___x_3096_ = v_reuseFailAlloc_3098_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
lean_object* v___x_3097_; 
v___x_3097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3097_, 0, v___x_3096_);
lean_ctor_set(v___x_3097_, 1, v___y_2989_);
return v___x_3097_;
}
}
}
}
}
else
{
lean_object* v___x_3103_; uint8_t v_isShared_3104_; uint8_t v_isSharedCheck_3139_; 
lean_inc(v_stop_3083_);
lean_inc(v_start_3082_);
lean_inc_ref(v_array_3081_);
v_isSharedCheck_3139_ = !lean_is_exclusive(v_fst_3000_);
if (v_isSharedCheck_3139_ == 0)
{
lean_object* v_unused_3140_; lean_object* v_unused_3141_; lean_object* v_unused_3142_; 
v_unused_3140_ = lean_ctor_get(v_fst_3000_, 2);
lean_dec(v_unused_3140_);
v_unused_3141_ = lean_ctor_get(v_fst_3000_, 1);
lean_dec(v_unused_3141_);
v_unused_3142_ = lean_ctor_get(v_fst_3000_, 0);
lean_dec(v_unused_3142_);
v___x_3103_ = v_fst_3000_;
v_isShared_3104_ = v_isSharedCheck_3139_;
goto v_resetjp_3102_;
}
else
{
lean_dec(v_fst_3000_);
v___x_3103_ = lean_box(0);
v_isShared_3104_ = v_isSharedCheck_3139_;
goto v_resetjp_3102_;
}
v_resetjp_3102_:
{
lean_object* v_a_3105_; lean_object* v___x_3106_; lean_object* v___x_3107_; 
v_a_3105_ = lean_array_uget_borrowed(v_as_2984_, v_i_2986_);
v___x_3106_ = lean_array_fget_borrowed(v_array_3081_, v_start_3082_);
lean_inc(v___x_3106_);
lean_inc(v_a_3105_);
v___x_3107_ = l_Lean_Fmt_fmtNamedArgumentTerm(v_a_3105_, v___x_3106_, v___x_3084_, v___x_3060_, v___x_3035_, v___y_2988_, v___y_2989_);
if (lean_obj_tag(v___x_3107_) == 0)
{
lean_object* v_a_3108_; lean_object* v_a_3109_; lean_object* v___x_3110_; lean_object* v___x_3112_; 
v_a_3108_ = lean_ctor_get(v___x_3107_, 0);
lean_inc(v_a_3108_);
v_a_3109_ = lean_ctor_get(v___x_3107_, 1);
lean_inc(v_a_3109_);
lean_dec_ref_known(v___x_3107_, 2);
v___x_3110_ = lean_nat_add(v_start_3082_, v___x_3036_);
lean_dec(v_start_3082_);
if (v_isShared_3104_ == 0)
{
lean_ctor_set(v___x_3103_, 1, v___x_3110_);
v___x_3112_ = v___x_3103_;
goto v_reusejp_3111_;
}
else
{
lean_object* v_reuseFailAlloc_3129_; 
v_reuseFailAlloc_3129_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3129_, 0, v_array_3081_);
lean_ctor_set(v_reuseFailAlloc_3129_, 1, v___x_3110_);
lean_ctor_set(v_reuseFailAlloc_3129_, 2, v_stop_3083_);
v___x_3112_ = v_reuseFailAlloc_3129_;
goto v_reusejp_3111_;
}
v_reusejp_3111_:
{
lean_object* v___x_3113_; lean_object* v___x_3115_; 
v___x_3113_ = lean_array_push(v_fst_2996_, v_a_3108_);
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 1, v___x_3039_);
lean_ctor_set(v___x_3010_, 0, v___x_3063_);
v___x_3115_ = v___x_3010_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3128_; 
v_reuseFailAlloc_3128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3128_, 0, v___x_3063_);
lean_ctor_set(v_reuseFailAlloc_3128_, 1, v___x_3039_);
v___x_3115_ = v_reuseFailAlloc_3128_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
lean_object* v___x_3117_; 
if (v_isShared_3007_ == 0)
{
lean_ctor_set(v___x_3006_, 1, v___x_3115_);
lean_ctor_set(v___x_3006_, 0, v___x_3087_);
v___x_3117_ = v___x_3006_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v___x_3087_);
lean_ctor_set(v_reuseFailAlloc_3127_, 1, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
lean_object* v___x_3119_; 
if (v_isShared_3003_ == 0)
{
lean_ctor_set(v___x_3002_, 1, v___x_3117_);
lean_ctor_set(v___x_3002_, 0, v___x_3112_);
v___x_3119_ = v___x_3002_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v___x_3112_);
lean_ctor_set(v_reuseFailAlloc_3126_, 1, v___x_3117_);
v___x_3119_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
lean_object* v___x_3121_; 
if (v_isShared_2999_ == 0)
{
lean_ctor_set(v___x_2998_, 1, v___x_3119_);
lean_ctor_set(v___x_2998_, 0, v___x_3113_);
v___x_3121_ = v___x_2998_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v___x_3113_);
lean_ctor_set(v_reuseFailAlloc_3125_, 1, v___x_3119_);
v___x_3121_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
size_t v___x_3122_; size_t v___x_3123_; 
v___x_3122_ = ((size_t)1ULL);
v___x_3123_ = lean_usize_add(v_i_2986_, v___x_3122_);
v_i_2986_ = v___x_3123_;
v_b_2987_ = v___x_3121_;
v___y_2989_ = v_a_3109_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_3130_; lean_object* v_a_3131_; lean_object* v___x_3133_; uint8_t v_isShared_3134_; uint8_t v_isSharedCheck_3138_; 
lean_del_object(v___x_3103_);
lean_dec_ref(v___x_3087_);
lean_dec(v_stop_3083_);
lean_dec(v_start_3082_);
lean_dec_ref(v_array_3081_);
lean_dec_ref(v___x_3063_);
lean_dec_ref(v___x_3039_);
lean_del_object(v___x_3010_);
lean_del_object(v___x_3006_);
lean_del_object(v___x_3002_);
lean_del_object(v___x_2998_);
lean_dec(v_fst_2996_);
v_a_3130_ = lean_ctor_get(v___x_3107_, 0);
v_a_3131_ = lean_ctor_get(v___x_3107_, 1);
v_isSharedCheck_3138_ = !lean_is_exclusive(v___x_3107_);
if (v_isSharedCheck_3138_ == 0)
{
v___x_3133_ = v___x_3107_;
v_isShared_3134_ = v_isSharedCheck_3138_;
goto v_resetjp_3132_;
}
else
{
lean_inc(v_a_3131_);
lean_inc(v_a_3130_);
lean_dec(v___x_3107_);
v___x_3133_ = lean_box(0);
v_isShared_3134_ = v_isSharedCheck_3138_;
goto v_resetjp_3132_;
}
v_resetjp_3132_:
{
lean_object* v___x_3136_; 
if (v_isShared_3134_ == 0)
{
v___x_3136_ = v___x_3133_;
goto v_reusejp_3135_;
}
else
{
lean_object* v_reuseFailAlloc_3137_; 
v_reuseFailAlloc_3137_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3137_, 0, v_a_3130_);
lean_ctor_set(v_reuseFailAlloc_3137_, 1, v_a_3131_);
v___x_3136_ = v_reuseFailAlloc_3137_;
goto v_reusejp_3135_;
}
v_reusejp_3135_:
{
return v___x_3136_;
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
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6___boxed(lean_object* v_as_3166_, lean_object* v_sz_3167_, lean_object* v_i_3168_, lean_object* v_b_3169_, lean_object* v___y_3170_, lean_object* v___y_3171_){
_start:
{
size_t v_sz_boxed_3172_; size_t v_i_boxed_3173_; lean_object* v_res_3174_; 
v_sz_boxed_3172_ = lean_unbox_usize(v_sz_3167_);
lean_dec(v_sz_3167_);
v_i_boxed_3173_ = lean_unbox_usize(v_i_3168_);
lean_dec(v_i_3168_);
v_res_3174_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6(v_as_3166_, v_sz_boxed_3172_, v_i_boxed_3173_, v_b_3169_, v___y_3170_, v___y_3171_);
lean_dec_ref(v___y_3170_);
lean_dec_ref(v_as_3166_);
return v_res_3174_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceConfig(lean_object* v_c_3179_, lean_object* v_a_3180_, lean_object* v_a_3181_){
_start:
{
lean_object* v___x_3182_; uint8_t v___x_3183_; 
v___x_3182_ = ((lean_object*)(l_Lean_Fmt_fmtReduceConfig___closed__1));
lean_inc(v_c_3179_);
v___x_3183_ = l_Lean_Syntax_isOfKind(v_c_3179_, v___x_3182_);
if (v___x_3183_ == 0)
{
lean_object* v___x_3184_; lean_object* v___x_3185_; 
lean_dec(v_c_3179_);
v___x_3184_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3185_, 0, v___x_3184_);
lean_ctor_set(v___x_3185_, 1, v_a_3181_);
return v___x_3185_;
}
else
{
lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; size_t v_sz_3189_; size_t v___x_3190_; lean_object* v___x_3191_; 
v___x_3186_ = lean_unsigned_to_nat(0u);
v___x_3187_ = l_Lean_Syntax_getArg(v_c_3179_, v___x_3186_);
lean_dec(v_c_3179_);
v___x_3188_ = l_Lean_Syntax_getArgs(v___x_3187_);
lean_dec(v___x_3187_);
v_sz_3189_ = lean_array_size(v___x_3188_);
v___x_3190_ = ((size_t)0ULL);
v___x_3191_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__0(v_sz_3189_, v___x_3190_, v___x_3188_);
if (lean_obj_tag(v___x_3191_) == 0)
{
lean_object* v___x_3192_; lean_object* v___x_3193_; 
v___x_3192_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3193_, 0, v___x_3192_);
lean_ctor_set(v___x_3193_, 1, v_a_3181_);
return v___x_3193_;
}
else
{
lean_object* v_val_3194_; size_t v_sz_3195_; lean_object* v_rbTks_3196_; lean_object* v_ts_3197_; lean_object* v_colonEqTks_3198_; lean_object* v_ids_3199_; lean_object* v_lbTks_3200_; lean_object* v_args_3201_; lean_object* v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; size_t v_sz_3214_; lean_object* v___x_3215_; 
v_val_3194_ = lean_ctor_get(v___x_3191_, 0);
lean_inc_n(v_val_3194_, 5);
lean_dec_ref_known(v___x_3191_, 1);
v_sz_3195_ = lean_array_size(v_val_3194_);
v_rbTks_3196_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__1(v_sz_3195_, v___x_3190_, v_val_3194_);
v_ts_3197_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__2(v_sz_3195_, v___x_3190_, v_val_3194_);
v_colonEqTks_3198_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__3(v_sz_3195_, v___x_3190_, v_val_3194_);
v_ids_3199_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__4(v_sz_3195_, v___x_3190_, v_val_3194_);
v_lbTks_3200_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtReduceConfig_spec__5(v_sz_3195_, v___x_3190_, v_val_3194_);
v_args_3201_ = ((lean_object*)(l_Lean_Fmt_fmtPipeOperator___closed__0));
v___x_3202_ = lean_array_get_size(v_ids_3199_);
v___x_3203_ = l_Array_toSubarray___redArg(v_ids_3199_, v___x_3186_, v___x_3202_);
v___x_3204_ = lean_array_get_size(v_colonEqTks_3198_);
v___x_3205_ = l_Array_toSubarray___redArg(v_colonEqTks_3198_, v___x_3186_, v___x_3204_);
v___x_3206_ = lean_array_get_size(v_ts_3197_);
v___x_3207_ = l_Array_toSubarray___redArg(v_ts_3197_, v___x_3186_, v___x_3206_);
v___x_3208_ = lean_array_get_size(v_rbTks_3196_);
v___x_3209_ = l_Array_toSubarray___redArg(v_rbTks_3196_, v___x_3186_, v___x_3208_);
v___x_3210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3210_, 0, v___x_3207_);
lean_ctor_set(v___x_3210_, 1, v___x_3209_);
v___x_3211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3211_, 0, v___x_3205_);
lean_ctor_set(v___x_3211_, 1, v___x_3210_);
v___x_3212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3212_, 0, v___x_3203_);
lean_ctor_set(v___x_3212_, 1, v___x_3211_);
v___x_3213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3213_, 0, v_args_3201_);
lean_ctor_set(v___x_3213_, 1, v___x_3212_);
v_sz_3214_ = lean_array_size(v_lbTks_3200_);
v___x_3215_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtReduceConfig_spec__6(v_lbTks_3200_, v_sz_3214_, v___x_3190_, v___x_3213_, v_a_3180_, v_a_3181_);
lean_dec_ref(v_lbTks_3200_);
if (lean_obj_tag(v___x_3215_) == 0)
{
lean_object* v_a_3216_; lean_object* v_a_3217_; lean_object* v___x_3219_; uint8_t v_isShared_3220_; uint8_t v_isSharedCheck_3225_; 
v_a_3216_ = lean_ctor_get(v___x_3215_, 0);
v_a_3217_ = lean_ctor_get(v___x_3215_, 1);
v_isSharedCheck_3225_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3225_ == 0)
{
v___x_3219_ = v___x_3215_;
v_isShared_3220_ = v_isSharedCheck_3225_;
goto v_resetjp_3218_;
}
else
{
lean_inc(v_a_3217_);
lean_inc(v_a_3216_);
lean_dec(v___x_3215_);
v___x_3219_ = lean_box(0);
v_isShared_3220_ = v_isSharedCheck_3225_;
goto v_resetjp_3218_;
}
v_resetjp_3218_:
{
lean_object* v_fst_3221_; lean_object* v___x_3223_; 
v_fst_3221_ = lean_ctor_get(v_a_3216_, 0);
lean_inc(v_fst_3221_);
lean_dec(v_a_3216_);
if (v_isShared_3220_ == 0)
{
lean_ctor_set(v___x_3219_, 0, v_fst_3221_);
v___x_3223_ = v___x_3219_;
goto v_reusejp_3222_;
}
else
{
lean_object* v_reuseFailAlloc_3224_; 
v_reuseFailAlloc_3224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3224_, 0, v_fst_3221_);
lean_ctor_set(v_reuseFailAlloc_3224_, 1, v_a_3217_);
v___x_3223_ = v_reuseFailAlloc_3224_;
goto v_reusejp_3222_;
}
v_reusejp_3222_:
{
return v___x_3223_;
}
}
}
else
{
lean_object* v_a_3226_; lean_object* v_a_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3234_; 
v_a_3226_ = lean_ctor_get(v___x_3215_, 0);
v_a_3227_ = lean_ctor_get(v___x_3215_, 1);
v_isSharedCheck_3234_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3234_ == 0)
{
v___x_3229_ = v___x_3215_;
v_isShared_3230_ = v_isSharedCheck_3234_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_a_3227_);
lean_inc(v_a_3226_);
lean_dec(v___x_3215_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3234_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v___x_3232_; 
if (v_isShared_3230_ == 0)
{
v___x_3232_ = v___x_3229_;
goto v_reusejp_3231_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v_a_3226_);
lean_ctor_set(v_reuseFailAlloc_3233_, 1, v_a_3227_);
v___x_3232_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3231_;
}
v_reusejp_3231_:
{
return v___x_3232_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceConfig___boxed(lean_object* v_c_3235_, lean_object* v_a_3236_, lean_object* v_a_3237_){
_start:
{
lean_object* v_res_3238_; 
v_res_3238_ = l_Lean_Fmt_fmtReduceConfig(v_c_3235_, v_a_3236_, v_a_3237_);
lean_dec_ref(v_a_3236_);
return v_res_3238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceCmd(lean_object* v_x_3243_, lean_object* v_a_3244_, lean_object* v_a_3245_){
_start:
{
lean_object* v___x_3246_; uint8_t v___x_3247_; 
v___x_3246_ = ((lean_object*)(l_Lean_Fmt_fmtReduceCmd___closed__1));
lean_inc(v_x_3243_);
v___x_3247_ = l_Lean_Syntax_isOfKind(v_x_3243_, v___x_3246_);
if (v___x_3247_ == 0)
{
lean_object* v___x_3248_; lean_object* v___x_3249_; 
lean_dec(v_x_3243_);
v___x_3248_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3249_, 0, v___x_3248_);
lean_ctor_set(v___x_3249_, 1, v_a_3245_);
return v___x_3249_;
}
else
{
lean_object* v___x_3250_; lean_object* v_config_3251_; lean_object* v___x_3252_; uint8_t v___x_3253_; 
v___x_3250_ = lean_unsigned_to_nat(1u);
v_config_3251_ = l_Lean_Syntax_getArg(v_x_3243_, v___x_3250_);
v___x_3252_ = ((lean_object*)(l_Lean_Fmt_fmtReduceConfig___closed__1));
lean_inc(v_config_3251_);
v___x_3253_ = l_Lean_Syntax_isOfKind(v_config_3251_, v___x_3252_);
if (v___x_3253_ == 0)
{
lean_object* v___x_3254_; lean_object* v___x_3255_; 
lean_dec(v_config_3251_);
lean_dec(v_x_3243_);
v___x_3254_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3255_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3255_, 0, v___x_3254_);
lean_ctor_set(v___x_3255_, 1, v_a_3245_);
return v___x_3255_;
}
else
{
lean_object* v___x_3256_; lean_object* v_tk_3257_; lean_object* v___x_3258_; 
v___x_3256_ = lean_unsigned_to_nat(0u);
v_tk_3257_ = l_Lean_Syntax_getArg(v_x_3243_, v___x_3256_);
v___x_3258_ = l_Lean_Fmt_fmt(v_tk_3257_, v_a_3244_, v_a_3245_);
if (lean_obj_tag(v___x_3258_) == 0)
{
lean_object* v_a_3259_; lean_object* v_a_3260_; lean_object* v___x_3261_; 
v_a_3259_ = lean_ctor_get(v___x_3258_, 0);
lean_inc(v_a_3259_);
v_a_3260_ = lean_ctor_get(v___x_3258_, 1);
lean_inc(v_a_3260_);
lean_dec_ref_known(v___x_3258_, 2);
v___x_3261_ = l_Lean_Fmt_fmtReduceConfig(v_config_3251_, v_a_3244_, v_a_3260_);
if (lean_obj_tag(v___x_3261_) == 0)
{
lean_object* v_a_3262_; lean_object* v_a_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; uint8_t v___x_3266_; lean_object* v___x_3267_; lean_object* v___x_3268_; 
v_a_3262_ = lean_ctor_get(v___x_3261_, 0);
lean_inc(v_a_3262_);
v_a_3263_ = lean_ctor_get(v___x_3261_, 1);
lean_inc(v_a_3263_);
lean_dec_ref_known(v___x_3261_, 2);
v___x_3264_ = lean_unsigned_to_nat(2u);
v___x_3265_ = l_Lean_Syntax_getArg(v_x_3243_, v___x_3264_);
lean_dec(v_x_3243_);
v___x_3266_ = 0;
v___x_3267_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3267_, 0, v___x_3253_);
lean_ctor_set_uint8(v___x_3267_, 1, v___x_3266_);
lean_ctor_set_uint8(v___x_3267_, 2, v___x_3266_);
lean_ctor_set_uint8(v___x_3267_, 3, v___x_3266_);
v___x_3268_ = l_Lean_Fmt_fmt(v___x_3265_, v_a_3244_, v_a_3263_);
if (lean_obj_tag(v___x_3268_) == 0)
{
lean_object* v_a_3269_; lean_object* v_a_3270_; lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3285_; 
v_a_3269_ = lean_ctor_get(v___x_3268_, 0);
v_a_3270_ = lean_ctor_get(v___x_3268_, 1);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___x_3268_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3272_ = v___x_3268_;
v_isShared_3273_ = v_isSharedCheck_3285_;
goto v_resetjp_3271_;
}
else
{
lean_inc(v_a_3270_);
lean_inc(v_a_3269_);
lean_dec(v___x_3268_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3285_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___x_3276_; lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3283_; 
v___x_3274_ = lean_mk_empty_array_with_capacity(v___x_3250_);
v___x_3275_ = lean_array_push(v___x_3274_, v_a_3259_);
v___x_3276_ = l_Array_append___redArg(v___x_3275_, v_a_3262_);
lean_dec(v_a_3262_);
v___x_3277_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3276_, v___x_3267_);
v___x_3278_ = lean_mk_empty_array_with_capacity(v___x_3264_);
v___x_3279_ = lean_array_push(v___x_3278_, v___x_3277_);
v___x_3280_ = lean_array_push(v___x_3279_, v_a_3269_);
v___x_3281_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3280_, v___x_3267_);
lean_dec_ref_known(v___x_3267_, 0);
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 0, v___x_3281_);
v___x_3283_ = v___x_3272_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v___x_3281_);
lean_ctor_set(v_reuseFailAlloc_3284_, 1, v_a_3270_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
else
{
lean_dec_ref_known(v___x_3267_, 0);
lean_dec(v_a_3262_);
lean_dec(v_a_3259_);
return v___x_3268_;
}
}
else
{
lean_object* v_a_3286_; lean_object* v_a_3287_; lean_object* v___x_3289_; uint8_t v_isShared_3290_; uint8_t v_isSharedCheck_3294_; 
lean_dec(v_a_3259_);
lean_dec(v_x_3243_);
v_a_3286_ = lean_ctor_get(v___x_3261_, 0);
v_a_3287_ = lean_ctor_get(v___x_3261_, 1);
v_isSharedCheck_3294_ = !lean_is_exclusive(v___x_3261_);
if (v_isSharedCheck_3294_ == 0)
{
v___x_3289_ = v___x_3261_;
v_isShared_3290_ = v_isSharedCheck_3294_;
goto v_resetjp_3288_;
}
else
{
lean_inc(v_a_3287_);
lean_inc(v_a_3286_);
lean_dec(v___x_3261_);
v___x_3289_ = lean_box(0);
v_isShared_3290_ = v_isSharedCheck_3294_;
goto v_resetjp_3288_;
}
v_resetjp_3288_:
{
lean_object* v___x_3292_; 
if (v_isShared_3290_ == 0)
{
v___x_3292_ = v___x_3289_;
goto v_reusejp_3291_;
}
else
{
lean_object* v_reuseFailAlloc_3293_; 
v_reuseFailAlloc_3293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3293_, 0, v_a_3286_);
lean_ctor_set(v_reuseFailAlloc_3293_, 1, v_a_3287_);
v___x_3292_ = v_reuseFailAlloc_3293_;
goto v_reusejp_3291_;
}
v_reusejp_3291_:
{
return v___x_3292_;
}
}
}
}
else
{
lean_dec(v_config_3251_);
lean_dec(v_x_3243_);
return v___x_3258_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtReduceCmd___boxed(lean_object* v_x_3295_, lean_object* v_a_3296_, lean_object* v_a_3297_){
_start:
{
lean_object* v_res_3298_; 
v_res_3298_ = l_Lean_Fmt_fmtReduceCmd(v_x_3295_, v_a_3296_, v_a_3297_);
lean_dec_ref(v_a_3296_);
return v_res_3298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1(){
_start:
{
lean_object* v___x_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3305_ = l_Lean_Fmt_fmtAttribute;
v___x_3306_ = ((lean_object*)(l_Lean_Fmt_fmtReduceCmd___closed__1));
v___x_3307_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___closed__1));
v___x_3308_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtReduceCmd___boxed), 3, 0);
v___x_3309_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3305_, v___x_3306_, v___x_3307_, v___x_3308_);
return v___x_3309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1___boxed(lean_object* v_a_3310_){
_start:
{
lean_object* v_res_3311_; 
v_res_3311_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1();
return v_res_3311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions(lean_object* v_x_3316_, lean_object* v_a_3317_, lean_object* v_a_3318_){
_start:
{
lean_object* v___x_3319_; uint8_t v___x_3320_; 
v___x_3319_ = ((lean_object*)(l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1));
lean_inc(v_x_3316_);
v___x_3320_ = l_Lean_Syntax_isOfKind(v_x_3316_, v___x_3319_);
if (v___x_3320_ == 0)
{
lean_object* v___x_3321_; lean_object* v___x_3322_; 
lean_dec(v_x_3316_);
v___x_3321_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3322_, 0, v___x_3321_);
lean_ctor_set(v___x_3322_, 1, v_a_3318_);
return v___x_3322_;
}
else
{
lean_object* v___x_3323_; lean_object* v_tk_3324_; lean_object* v___x_3325_; 
v___x_3323_ = lean_unsigned_to_nat(0u);
v_tk_3324_ = l_Lean_Syntax_getArg(v_x_3316_, v___x_3323_);
v___x_3325_ = l_Lean_Fmt_fmt(v_tk_3324_, v_a_3317_, v_a_3318_);
if (lean_obj_tag(v___x_3325_) == 0)
{
lean_object* v_a_3326_; lean_object* v_a_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; 
v_a_3326_ = lean_ctor_get(v___x_3325_, 0);
lean_inc(v_a_3326_);
v_a_3327_ = lean_ctor_get(v___x_3325_, 1);
lean_inc(v_a_3327_);
lean_dec_ref_known(v___x_3325_, 2);
v___x_3328_ = lean_unsigned_to_nat(1u);
v___x_3329_ = l_Lean_Syntax_getArg(v_x_3316_, v___x_3328_);
lean_dec(v_x_3316_);
v___x_3330_ = l_Lean_Fmt_fmt(v___x_3329_, v_a_3317_, v_a_3327_);
if (lean_obj_tag(v___x_3330_) == 0)
{
lean_object* v_a_3331_; lean_object* v_a_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3346_; 
v_a_3331_ = lean_ctor_get(v___x_3330_, 0);
v_a_3332_ = lean_ctor_get(v___x_3330_, 1);
v_isSharedCheck_3346_ = !lean_is_exclusive(v___x_3330_);
if (v_isSharedCheck_3346_ == 0)
{
v___x_3334_ = v___x_3330_;
v_isShared_3335_ = v_isSharedCheck_3346_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_a_3332_);
lean_inc(v_a_3331_);
lean_dec(v___x_3330_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3346_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; uint8_t v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3344_; 
v___x_3336_ = lean_unsigned_to_nat(2u);
v___x_3337_ = lean_mk_empty_array_with_capacity(v___x_3336_);
v___x_3338_ = lean_array_push(v___x_3337_, v_a_3326_);
v___x_3339_ = lean_array_push(v___x_3338_, v_a_3331_);
v___x_3340_ = 0;
v___x_3341_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3341_, 0, v___x_3320_);
lean_ctor_set_uint8(v___x_3341_, 1, v___x_3340_);
lean_ctor_set_uint8(v___x_3341_, 2, v___x_3340_);
lean_ctor_set_uint8(v___x_3341_, 3, v___x_3340_);
v___x_3342_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3339_, v___x_3341_);
lean_dec_ref_known(v___x_3341_, 0);
if (v_isShared_3335_ == 0)
{
lean_ctor_set(v___x_3334_, 0, v___x_3342_);
v___x_3344_ = v___x_3334_;
goto v_reusejp_3343_;
}
else
{
lean_object* v_reuseFailAlloc_3345_; 
v_reuseFailAlloc_3345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3345_, 0, v___x_3342_);
lean_ctor_set(v_reuseFailAlloc_3345_, 1, v_a_3332_);
v___x_3344_ = v_reuseFailAlloc_3345_;
goto v_reusejp_3343_;
}
v_reusejp_3343_:
{
return v___x_3344_;
}
}
}
else
{
lean_dec(v_a_3326_);
return v___x_3330_;
}
}
else
{
lean_dec(v_x_3316_);
return v___x_3325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetLibrarySuggestions___boxed(lean_object* v_x_3347_, lean_object* v_a_3348_, lean_object* v_a_3349_){
_start:
{
lean_object* v_res_3350_; 
v_res_3350_ = l_Lean_Fmt_fmtSetLibrarySuggestions(v_x_3347_, v_a_3348_, v_a_3349_);
lean_dec_ref(v_a_3348_);
return v_res_3350_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1(){
_start:
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; 
v___x_3357_ = l_Lean_Fmt_fmtAttribute;
v___x_3358_ = ((lean_object*)(l_Lean_Fmt_fmtSetLibrarySuggestions___closed__1));
v___x_3359_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___closed__1));
v___x_3360_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSetLibrarySuggestions___boxed), 3, 0);
v___x_3361_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3357_, v___x_3358_, v___x_3359_, v___x_3360_);
return v___x_3361_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1___boxed(lean_object* v_a_3362_){
_start:
{
lean_object* v_res_3363_; 
v_res_3363_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1();
return v_res_3363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd(lean_object* v_x_3369_, lean_object* v_a_3370_, lean_object* v_a_3371_){
_start:
{
lean_object* v___x_3372_; uint8_t v___x_3373_; 
v___x_3372_ = ((lean_object*)(l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1));
lean_inc(v_x_3369_);
v___x_3373_ = l_Lean_Syntax_isOfKind(v_x_3369_, v___x_3372_);
if (v___x_3373_ == 0)
{
lean_object* v___x_3374_; lean_object* v___x_3375_; 
lean_dec(v_x_3369_);
v___x_3374_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3375_, 0, v___x_3374_);
lean_ctor_set(v___x_3375_, 1, v_a_3371_);
return v___x_3375_;
}
else
{
lean_object* v___x_3376_; lean_object* v_tk_3377_; lean_object* v___x_3378_; 
v___x_3376_ = lean_unsigned_to_nat(0u);
v_tk_3377_ = l_Lean_Syntax_getArg(v_x_3369_, v___x_3376_);
v___x_3378_ = l_Lean_Fmt_fmt(v_tk_3377_, v_a_3370_, v_a_3371_);
if (lean_obj_tag(v___x_3378_) == 0)
{
lean_object* v_a_3379_; lean_object* v_a_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; 
v_a_3379_ = lean_ctor_get(v___x_3378_, 0);
lean_inc(v_a_3379_);
v_a_3380_ = lean_ctor_get(v___x_3378_, 1);
lean_inc(v_a_3380_);
lean_dec_ref_known(v___x_3378_, 2);
v___x_3381_ = lean_unsigned_to_nat(1u);
v___x_3382_ = l_Lean_Syntax_getArg(v_x_3369_, v___x_3381_);
lean_dec(v_x_3369_);
v___x_3383_ = l_Lean_Fmt_fmt(v___x_3382_, v_a_3370_, v_a_3380_);
if (lean_obj_tag(v___x_3383_) == 0)
{
lean_object* v_a_3384_; lean_object* v_a_3385_; lean_object* v___x_3387_; uint8_t v_isShared_3388_; uint8_t v_isSharedCheck_3399_; 
v_a_3384_ = lean_ctor_get(v___x_3383_, 0);
v_a_3385_ = lean_ctor_get(v___x_3383_, 1);
v_isSharedCheck_3399_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3387_ = v___x_3383_;
v_isShared_3388_ = v_isSharedCheck_3399_;
goto v_resetjp_3386_;
}
else
{
lean_inc(v_a_3385_);
lean_inc(v_a_3384_);
lean_dec(v___x_3383_);
v___x_3387_ = lean_box(0);
v_isShared_3388_ = v_isSharedCheck_3399_;
goto v_resetjp_3386_;
}
v_resetjp_3386_:
{
lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; uint8_t v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3397_; 
v___x_3389_ = lean_unsigned_to_nat(2u);
v___x_3390_ = lean_mk_empty_array_with_capacity(v___x_3389_);
v___x_3391_ = lean_array_push(v___x_3390_, v_a_3379_);
v___x_3392_ = lean_array_push(v___x_3391_, v_a_3384_);
v___x_3393_ = 0;
v___x_3394_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3394_, 0, v___x_3373_);
lean_ctor_set_uint8(v___x_3394_, 1, v___x_3393_);
lean_ctor_set_uint8(v___x_3394_, 2, v___x_3393_);
lean_ctor_set_uint8(v___x_3394_, 3, v___x_3393_);
v___x_3395_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3392_, v___x_3394_);
lean_dec_ref_known(v___x_3394_, 0);
if (v_isShared_3388_ == 0)
{
lean_ctor_set(v___x_3387_, 0, v___x_3395_);
v___x_3397_ = v___x_3387_;
goto v_reusejp_3396_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v___x_3395_);
lean_ctor_set(v_reuseFailAlloc_3398_, 1, v_a_3385_);
v___x_3397_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3396_;
}
v_reusejp_3396_:
{
return v___x_3397_;
}
}
}
else
{
lean_dec(v_a_3379_);
return v___x_3383_;
}
}
else
{
lean_dec(v_x_3369_);
return v___x_3378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeKeyCmd___boxed(lean_object* v_x_3400_, lean_object* v_a_3401_, lean_object* v_a_3402_){
_start:
{
lean_object* v_res_3403_; 
v_res_3403_ = l_Lean_Fmt_fmtDiscrTreeKeyCmd(v_x_3400_, v_a_3401_, v_a_3402_);
lean_dec_ref(v_a_3401_);
return v_res_3403_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1(){
_start:
{
lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; lean_object* v___x_3414_; 
v___x_3410_ = l_Lean_Fmt_fmtAttribute;
v___x_3411_ = ((lean_object*)(l_Lean_Fmt_fmtDiscrTreeKeyCmd___closed__1));
v___x_3412_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___closed__1));
v___x_3413_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDiscrTreeKeyCmd___boxed), 3, 0);
v___x_3414_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3410_, v___x_3411_, v___x_3412_, v___x_3413_);
return v___x_3414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1___boxed(lean_object* v_a_3415_){
_start:
{
lean_object* v_res_3416_; 
v_res_3416_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1();
return v_res_3416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd(lean_object* v_x_3422_, lean_object* v_a_3423_, lean_object* v_a_3424_){
_start:
{
lean_object* v___x_3425_; uint8_t v___x_3426_; 
v___x_3425_ = ((lean_object*)(l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1));
lean_inc(v_x_3422_);
v___x_3426_ = l_Lean_Syntax_isOfKind(v_x_3422_, v___x_3425_);
if (v___x_3426_ == 0)
{
lean_object* v___x_3427_; lean_object* v___x_3428_; 
lean_dec(v_x_3422_);
v___x_3427_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3428_, 0, v___x_3427_);
lean_ctor_set(v___x_3428_, 1, v_a_3424_);
return v___x_3428_;
}
else
{
lean_object* v___x_3429_; lean_object* v_tk_3430_; lean_object* v___x_3431_; 
v___x_3429_ = lean_unsigned_to_nat(0u);
v_tk_3430_ = l_Lean_Syntax_getArg(v_x_3422_, v___x_3429_);
v___x_3431_ = l_Lean_Fmt_fmt(v_tk_3430_, v_a_3423_, v_a_3424_);
if (lean_obj_tag(v___x_3431_) == 0)
{
lean_object* v_a_3432_; lean_object* v_a_3433_; lean_object* v___x_3434_; lean_object* v___x_3435_; lean_object* v___x_3436_; 
v_a_3432_ = lean_ctor_get(v___x_3431_, 0);
lean_inc(v_a_3432_);
v_a_3433_ = lean_ctor_get(v___x_3431_, 1);
lean_inc(v_a_3433_);
lean_dec_ref_known(v___x_3431_, 2);
v___x_3434_ = lean_unsigned_to_nat(1u);
v___x_3435_ = l_Lean_Syntax_getArg(v_x_3422_, v___x_3434_);
lean_dec(v_x_3422_);
v___x_3436_ = l_Lean_Fmt_fmt(v___x_3435_, v_a_3423_, v_a_3433_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v_a_3437_; lean_object* v_a_3438_; lean_object* v___x_3440_; uint8_t v_isShared_3441_; uint8_t v_isSharedCheck_3452_; 
v_a_3437_ = lean_ctor_get(v___x_3436_, 0);
v_a_3438_ = lean_ctor_get(v___x_3436_, 1);
v_isSharedCheck_3452_ = !lean_is_exclusive(v___x_3436_);
if (v_isSharedCheck_3452_ == 0)
{
v___x_3440_ = v___x_3436_;
v_isShared_3441_ = v_isSharedCheck_3452_;
goto v_resetjp_3439_;
}
else
{
lean_inc(v_a_3438_);
lean_inc(v_a_3437_);
lean_dec(v___x_3436_);
v___x_3440_ = lean_box(0);
v_isShared_3441_ = v_isSharedCheck_3452_;
goto v_resetjp_3439_;
}
v_resetjp_3439_:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; lean_object* v___x_3445_; uint8_t v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3450_; 
v___x_3442_ = lean_unsigned_to_nat(2u);
v___x_3443_ = lean_mk_empty_array_with_capacity(v___x_3442_);
v___x_3444_ = lean_array_push(v___x_3443_, v_a_3432_);
v___x_3445_ = lean_array_push(v___x_3444_, v_a_3437_);
v___x_3446_ = 0;
v___x_3447_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3447_, 0, v___x_3426_);
lean_ctor_set_uint8(v___x_3447_, 1, v___x_3446_);
lean_ctor_set_uint8(v___x_3447_, 2, v___x_3446_);
lean_ctor_set_uint8(v___x_3447_, 3, v___x_3446_);
v___x_3448_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3445_, v___x_3447_);
lean_dec_ref_known(v___x_3447_, 0);
if (v_isShared_3441_ == 0)
{
lean_ctor_set(v___x_3440_, 0, v___x_3448_);
v___x_3450_ = v___x_3440_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3451_; 
v_reuseFailAlloc_3451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3451_, 0, v___x_3448_);
lean_ctor_set(v_reuseFailAlloc_3451_, 1, v_a_3438_);
v___x_3450_ = v_reuseFailAlloc_3451_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
return v___x_3450_;
}
}
}
else
{
lean_dec(v_a_3432_);
return v___x_3436_;
}
}
else
{
lean_dec(v_x_3422_);
return v___x_3431_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___boxed(lean_object* v_x_3453_, lean_object* v_a_3454_, lean_object* v_a_3455_){
_start:
{
lean_object* v_res_3456_; 
v_res_3456_ = l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd(v_x_3453_, v_a_3454_, v_a_3455_);
lean_dec_ref(v_a_3454_);
return v_res_3456_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1(){
_start:
{
lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; 
v___x_3463_ = l_Lean_Fmt_fmtAttribute;
v___x_3464_ = ((lean_object*)(l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___closed__1));
v___x_3465_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___closed__1));
v___x_3466_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDiscrTreeSimpKeyCmd___boxed), 3, 0);
v___x_3467_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3463_, v___x_3464_, v___x_3465_, v___x_3466_);
return v___x_3467_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1___boxed(lean_object* v_a_3468_){
_start:
{
lean_object* v_res_3469_; 
v_res_3469_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1();
return v_res_3469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSeal(lean_object* v_x_3475_, lean_object* v_a_3476_, lean_object* v_a_3477_){
_start:
{
lean_object* v___x_3478_; uint8_t v___x_3479_; 
v___x_3478_ = ((lean_object*)(l_Lean_Fmt_fmtSeal___closed__1));
lean_inc(v_x_3475_);
v___x_3479_ = l_Lean_Syntax_isOfKind(v_x_3475_, v___x_3478_);
if (v___x_3479_ == 0)
{
lean_object* v___x_3480_; lean_object* v___x_3481_; 
lean_dec(v_x_3475_);
v___x_3480_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3481_, 0, v___x_3480_);
lean_ctor_set(v___x_3481_, 1, v_a_3477_);
return v___x_3481_;
}
else
{
lean_object* v___x_3482_; lean_object* v_tk_3483_; lean_object* v___x_3484_; 
v___x_3482_ = lean_unsigned_to_nat(0u);
v_tk_3483_ = l_Lean_Syntax_getArg(v_x_3475_, v___x_3482_);
v___x_3484_ = l_Lean_Fmt_fmt(v_tk_3483_, v_a_3476_, v_a_3477_);
if (lean_obj_tag(v___x_3484_) == 0)
{
lean_object* v_a_3485_; lean_object* v_a_3486_; lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v_ids_3489_; lean_object* v___x_3490_; 
v_a_3485_ = lean_ctor_get(v___x_3484_, 0);
lean_inc(v_a_3485_);
v_a_3486_ = lean_ctor_get(v___x_3484_, 1);
lean_inc(v_a_3486_);
lean_dec_ref_known(v___x_3484_, 2);
v___x_3487_ = lean_unsigned_to_nat(1u);
v___x_3488_ = l_Lean_Syntax_getArg(v_x_3475_, v___x_3487_);
lean_dec(v_x_3475_);
v_ids_3489_ = l_Lean_Syntax_getArgs(v___x_3488_);
lean_dec(v___x_3488_);
v___x_3490_ = l_Lean_Fmt_fmtArray___redArg(v_ids_3489_, v_a_3476_, v_a_3486_);
if (lean_obj_tag(v___x_3490_) == 0)
{
lean_object* v_a_3491_; lean_object* v_a_3492_; lean_object* v___x_3494_; uint8_t v_isShared_3495_; uint8_t v_isSharedCheck_3505_; 
v_a_3491_ = lean_ctor_get(v___x_3490_, 0);
v_a_3492_ = lean_ctor_get(v___x_3490_, 1);
v_isSharedCheck_3505_ = !lean_is_exclusive(v___x_3490_);
if (v_isSharedCheck_3505_ == 0)
{
v___x_3494_ = v___x_3490_;
v_isShared_3495_ = v_isSharedCheck_3505_;
goto v_resetjp_3493_;
}
else
{
lean_inc(v_a_3492_);
lean_inc(v_a_3491_);
lean_dec(v___x_3490_);
v___x_3494_ = lean_box(0);
v_isShared_3495_ = v_isSharedCheck_3505_;
goto v_resetjp_3493_;
}
v_resetjp_3493_:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; uint8_t v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3503_; 
v___x_3496_ = lean_mk_empty_array_with_capacity(v___x_3487_);
v___x_3497_ = lean_array_push(v___x_3496_, v_a_3485_);
v___x_3498_ = l_Array_append___redArg(v___x_3497_, v_a_3491_);
lean_dec(v_a_3491_);
v___x_3499_ = 0;
v___x_3500_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3500_, 0, v___x_3479_);
lean_ctor_set_uint8(v___x_3500_, 1, v___x_3499_);
lean_ctor_set_uint8(v___x_3500_, 2, v___x_3499_);
lean_ctor_set_uint8(v___x_3500_, 3, v___x_3499_);
v___x_3501_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3498_, v___x_3500_);
lean_dec_ref_known(v___x_3500_, 0);
if (v_isShared_3495_ == 0)
{
lean_ctor_set(v___x_3494_, 0, v___x_3501_);
v___x_3503_ = v___x_3494_;
goto v_reusejp_3502_;
}
else
{
lean_object* v_reuseFailAlloc_3504_; 
v_reuseFailAlloc_3504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3504_, 0, v___x_3501_);
lean_ctor_set(v_reuseFailAlloc_3504_, 1, v_a_3492_);
v___x_3503_ = v_reuseFailAlloc_3504_;
goto v_reusejp_3502_;
}
v_reusejp_3502_:
{
return v___x_3503_;
}
}
}
else
{
lean_object* v_a_3506_; lean_object* v_a_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3514_; 
lean_dec(v_a_3485_);
v_a_3506_ = lean_ctor_get(v___x_3490_, 0);
v_a_3507_ = lean_ctor_get(v___x_3490_, 1);
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3490_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3509_ = v___x_3490_;
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_a_3507_);
lean_inc(v_a_3506_);
lean_dec(v___x_3490_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v___x_3512_; 
if (v_isShared_3510_ == 0)
{
v___x_3512_ = v___x_3509_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v_a_3506_);
lean_ctor_set(v_reuseFailAlloc_3513_, 1, v_a_3507_);
v___x_3512_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
return v___x_3512_;
}
}
}
}
else
{
lean_dec(v_x_3475_);
return v___x_3484_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSeal___boxed(lean_object* v_x_3515_, lean_object* v_a_3516_, lean_object* v_a_3517_){
_start:
{
lean_object* v_res_3518_; 
v_res_3518_ = l_Lean_Fmt_fmtSeal(v_x_3515_, v_a_3516_, v_a_3517_);
lean_dec_ref(v_a_3516_);
return v_res_3518_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1(){
_start:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; 
v___x_3525_ = l_Lean_Fmt_fmtAttribute;
v___x_3526_ = ((lean_object*)(l_Lean_Fmt_fmtSeal___closed__1));
v___x_3527_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___closed__1));
v___x_3528_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSeal___boxed), 3, 0);
v___x_3529_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3525_, v___x_3526_, v___x_3527_, v___x_3528_);
return v___x_3529_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1___boxed(lean_object* v_a_3530_){
_start:
{
lean_object* v_res_3531_; 
v_res_3531_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1();
return v_res_3531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnseal(lean_object* v_x_3537_, lean_object* v_a_3538_, lean_object* v_a_3539_){
_start:
{
lean_object* v___x_3540_; uint8_t v___x_3541_; 
v___x_3540_ = ((lean_object*)(l_Lean_Fmt_fmtUnseal___closed__1));
lean_inc(v_x_3537_);
v___x_3541_ = l_Lean_Syntax_isOfKind(v_x_3537_, v___x_3540_);
if (v___x_3541_ == 0)
{
lean_object* v___x_3542_; lean_object* v___x_3543_; 
lean_dec(v_x_3537_);
v___x_3542_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3543_, 0, v___x_3542_);
lean_ctor_set(v___x_3543_, 1, v_a_3539_);
return v___x_3543_;
}
else
{
lean_object* v___x_3544_; lean_object* v_tk_3545_; lean_object* v___x_3546_; 
v___x_3544_ = lean_unsigned_to_nat(0u);
v_tk_3545_ = l_Lean_Syntax_getArg(v_x_3537_, v___x_3544_);
v___x_3546_ = l_Lean_Fmt_fmt(v_tk_3545_, v_a_3538_, v_a_3539_);
if (lean_obj_tag(v___x_3546_) == 0)
{
lean_object* v_a_3547_; lean_object* v_a_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v_ids_3551_; lean_object* v___x_3552_; 
v_a_3547_ = lean_ctor_get(v___x_3546_, 0);
lean_inc(v_a_3547_);
v_a_3548_ = lean_ctor_get(v___x_3546_, 1);
lean_inc(v_a_3548_);
lean_dec_ref_known(v___x_3546_, 2);
v___x_3549_ = lean_unsigned_to_nat(1u);
v___x_3550_ = l_Lean_Syntax_getArg(v_x_3537_, v___x_3549_);
lean_dec(v_x_3537_);
v_ids_3551_ = l_Lean_Syntax_getArgs(v___x_3550_);
lean_dec(v___x_3550_);
v___x_3552_ = l_Lean_Fmt_fmtArray___redArg(v_ids_3551_, v_a_3538_, v_a_3548_);
if (lean_obj_tag(v___x_3552_) == 0)
{
lean_object* v_a_3553_; lean_object* v_a_3554_; lean_object* v___x_3556_; uint8_t v_isShared_3557_; uint8_t v_isSharedCheck_3567_; 
v_a_3553_ = lean_ctor_get(v___x_3552_, 0);
v_a_3554_ = lean_ctor_get(v___x_3552_, 1);
v_isSharedCheck_3567_ = !lean_is_exclusive(v___x_3552_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3556_ = v___x_3552_;
v_isShared_3557_ = v_isSharedCheck_3567_;
goto v_resetjp_3555_;
}
else
{
lean_inc(v_a_3554_);
lean_inc(v_a_3553_);
lean_dec(v___x_3552_);
v___x_3556_ = lean_box(0);
v_isShared_3557_ = v_isSharedCheck_3567_;
goto v_resetjp_3555_;
}
v_resetjp_3555_:
{
lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; uint8_t v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3565_; 
v___x_3558_ = lean_mk_empty_array_with_capacity(v___x_3549_);
v___x_3559_ = lean_array_push(v___x_3558_, v_a_3547_);
v___x_3560_ = l_Array_append___redArg(v___x_3559_, v_a_3553_);
lean_dec(v_a_3553_);
v___x_3561_ = 0;
v___x_3562_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3562_, 0, v___x_3541_);
lean_ctor_set_uint8(v___x_3562_, 1, v___x_3561_);
lean_ctor_set_uint8(v___x_3562_, 2, v___x_3561_);
lean_ctor_set_uint8(v___x_3562_, 3, v___x_3561_);
v___x_3563_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3560_, v___x_3562_);
lean_dec_ref_known(v___x_3562_, 0);
if (v_isShared_3557_ == 0)
{
lean_ctor_set(v___x_3556_, 0, v___x_3563_);
v___x_3565_ = v___x_3556_;
goto v_reusejp_3564_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v___x_3563_);
lean_ctor_set(v_reuseFailAlloc_3566_, 1, v_a_3554_);
v___x_3565_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3564_;
}
v_reusejp_3564_:
{
return v___x_3565_;
}
}
}
else
{
lean_object* v_a_3568_; lean_object* v_a_3569_; lean_object* v___x_3571_; uint8_t v_isShared_3572_; uint8_t v_isSharedCheck_3576_; 
lean_dec(v_a_3547_);
v_a_3568_ = lean_ctor_get(v___x_3552_, 0);
v_a_3569_ = lean_ctor_get(v___x_3552_, 1);
v_isSharedCheck_3576_ = !lean_is_exclusive(v___x_3552_);
if (v_isSharedCheck_3576_ == 0)
{
v___x_3571_ = v___x_3552_;
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
else
{
lean_inc(v_a_3569_);
lean_inc(v_a_3568_);
lean_dec(v___x_3552_);
v___x_3571_ = lean_box(0);
v_isShared_3572_ = v_isSharedCheck_3576_;
goto v_resetjp_3570_;
}
v_resetjp_3570_:
{
lean_object* v___x_3574_; 
if (v_isShared_3572_ == 0)
{
v___x_3574_ = v___x_3571_;
goto v_reusejp_3573_;
}
else
{
lean_object* v_reuseFailAlloc_3575_; 
v_reuseFailAlloc_3575_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3575_, 0, v_a_3568_);
lean_ctor_set(v_reuseFailAlloc_3575_, 1, v_a_3569_);
v___x_3574_ = v_reuseFailAlloc_3575_;
goto v_reusejp_3573_;
}
v_reusejp_3573_:
{
return v___x_3574_;
}
}
}
}
else
{
lean_dec(v_x_3537_);
return v___x_3546_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnseal___boxed(lean_object* v_x_3577_, lean_object* v_a_3578_, lean_object* v_a_3579_){
_start:
{
lean_object* v_res_3580_; 
v_res_3580_ = l_Lean_Fmt_fmtUnseal(v_x_3577_, v_a_3578_, v_a_3579_);
lean_dec_ref(v_a_3578_);
return v_res_3580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1(){
_start:
{
lean_object* v___x_3587_; lean_object* v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; 
v___x_3587_ = l_Lean_Fmt_fmtAttribute;
v___x_3588_ = ((lean_object*)(l_Lean_Fmt_fmtUnseal___closed__1));
v___x_3589_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___closed__1));
v___x_3590_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtUnseal___boxed), 3, 0);
v___x_3591_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3587_, v___x_3588_, v___x_3589_, v___x_3590_);
return v___x_3591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1___boxed(lean_object* v_a_3592_){
_start:
{
lean_object* v_res_3593_; 
v_res_3593_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1();
return v_res_3593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimeCmd(lean_object* v_x_3599_, lean_object* v_a_3600_, lean_object* v_a_3601_){
_start:
{
lean_object* v___x_3602_; uint8_t v___x_3603_; 
v___x_3602_ = ((lean_object*)(l_Lean_Fmt_fmtTimeCmd___closed__1));
lean_inc(v_x_3599_);
v___x_3603_ = l_Lean_Syntax_isOfKind(v_x_3599_, v___x_3602_);
if (v___x_3603_ == 0)
{
lean_object* v___x_3604_; lean_object* v___x_3605_; 
lean_dec(v_x_3599_);
v___x_3604_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3605_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3605_, 0, v___x_3604_);
lean_ctor_set(v___x_3605_, 1, v_a_3601_);
return v___x_3605_;
}
else
{
lean_object* v___x_3606_; lean_object* v_tk_3607_; lean_object* v___x_3608_; 
v___x_3606_ = lean_unsigned_to_nat(0u);
v_tk_3607_ = l_Lean_Syntax_getArg(v_x_3599_, v___x_3606_);
v___x_3608_ = l_Lean_Fmt_fmt(v_tk_3607_, v_a_3600_, v_a_3601_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; lean_object* v_a_3610_; lean_object* v___x_3611_; lean_object* v___x_3612_; lean_object* v___x_3613_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
lean_inc(v_a_3609_);
v_a_3610_ = lean_ctor_get(v___x_3608_, 1);
lean_inc(v_a_3610_);
lean_dec_ref_known(v___x_3608_, 2);
v___x_3611_ = lean_unsigned_to_nat(1u);
v___x_3612_ = l_Lean_Syntax_getArg(v_x_3599_, v___x_3611_);
lean_dec(v_x_3599_);
v___x_3613_ = l_Lean_Fmt_fmt(v___x_3612_, v_a_3600_, v_a_3610_);
if (lean_obj_tag(v___x_3613_) == 0)
{
lean_object* v_a_3614_; lean_object* v_a_3615_; lean_object* v___x_3617_; uint8_t v_isShared_3618_; uint8_t v_isSharedCheck_3627_; 
v_a_3614_ = lean_ctor_get(v___x_3613_, 0);
v_a_3615_ = lean_ctor_get(v___x_3613_, 1);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3613_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3617_ = v___x_3613_;
v_isShared_3618_ = v_isSharedCheck_3627_;
goto v_resetjp_3616_;
}
else
{
lean_inc(v_a_3615_);
lean_inc(v_a_3614_);
lean_dec(v___x_3613_);
v___x_3617_ = lean_box(0);
v_isShared_3618_ = v_isSharedCheck_3627_;
goto v_resetjp_3616_;
}
v_resetjp_3616_:
{
lean_object* v___x_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3625_; 
v___x_3619_ = lean_unsigned_to_nat(2u);
v___x_3620_ = lean_mk_empty_array_with_capacity(v___x_3619_);
v___x_3621_ = lean_array_push(v___x_3620_, v_a_3609_);
v___x_3622_ = lean_array_push(v___x_3621_, v_a_3614_);
v___x_3623_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_3622_);
lean_dec_ref(v___x_3622_);
if (v_isShared_3618_ == 0)
{
lean_ctor_set(v___x_3617_, 0, v___x_3623_);
v___x_3625_ = v___x_3617_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v___x_3623_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v_a_3615_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
else
{
lean_dec(v_a_3609_);
return v___x_3613_;
}
}
else
{
lean_dec(v_x_3599_);
return v___x_3608_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimeCmd___boxed(lean_object* v_x_3628_, lean_object* v_a_3629_, lean_object* v_a_3630_){
_start:
{
lean_object* v_res_3631_; 
v_res_3631_ = l_Lean_Fmt_fmtTimeCmd(v_x_3628_, v_a_3629_, v_a_3630_);
lean_dec_ref(v_a_3629_);
return v_res_3631_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1(){
_start:
{
lean_object* v___x_3638_; lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3641_; lean_object* v___x_3642_; 
v___x_3638_ = l_Lean_Fmt_fmtAttribute;
v___x_3639_ = ((lean_object*)(l_Lean_Fmt_fmtTimeCmd___closed__1));
v___x_3640_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___closed__1));
v___x_3641_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTimeCmd___boxed), 3, 0);
v___x_3642_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3638_, v___x_3639_, v___x_3640_, v___x_3641_);
return v___x_3642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1___boxed(lean_object* v_a_3643_){
_start:
{
lean_object* v_res_3644_; 
v_res_3644_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1();
return v_res_3644_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTactic(lean_object* v_x_3650_, lean_object* v_a_3651_, lean_object* v_a_3652_){
_start:
{
lean_object* v___x_3653_; uint8_t v___x_3654_; 
v___x_3653_ = ((lean_object*)(l_Lean_Fmt_fmtCheckTactic___closed__1));
lean_inc(v_x_3650_);
v___x_3654_ = l_Lean_Syntax_isOfKind(v_x_3650_, v___x_3653_);
if (v___x_3654_ == 0)
{
lean_object* v___x_3655_; lean_object* v___x_3656_; 
lean_dec(v_x_3650_);
v___x_3655_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3656_, 0, v___x_3655_);
lean_ctor_set(v___x_3656_, 1, v_a_3652_);
return v___x_3656_;
}
else
{
lean_object* v___x_3657_; lean_object* v_tk_3658_; lean_object* v___x_3659_; 
v___x_3657_ = lean_unsigned_to_nat(0u);
v_tk_3658_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3657_);
v___x_3659_ = l_Lean_Fmt_fmt(v_tk_3658_, v_a_3651_, v_a_3652_);
if (lean_obj_tag(v___x_3659_) == 0)
{
lean_object* v_a_3660_; lean_object* v_a_3661_; lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; 
v_a_3660_ = lean_ctor_get(v___x_3659_, 0);
lean_inc(v_a_3660_);
v_a_3661_ = lean_ctor_get(v___x_3659_, 1);
lean_inc(v_a_3661_);
lean_dec_ref_known(v___x_3659_, 2);
v___x_3662_ = lean_unsigned_to_nat(1u);
v___x_3663_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3662_);
v___x_3664_ = l_Lean_Fmt_fmt(v___x_3663_, v_a_3651_, v_a_3661_);
if (lean_obj_tag(v___x_3664_) == 0)
{
lean_object* v_a_3665_; lean_object* v_a_3666_; lean_object* v___x_3667_; lean_object* v_arrowTk_3668_; lean_object* v___x_3669_; 
v_a_3665_ = lean_ctor_get(v___x_3664_, 0);
lean_inc(v_a_3665_);
v_a_3666_ = lean_ctor_get(v___x_3664_, 1);
lean_inc(v_a_3666_);
lean_dec_ref_known(v___x_3664_, 2);
v___x_3667_ = lean_unsigned_to_nat(2u);
v_arrowTk_3668_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3667_);
v___x_3669_ = l_Lean_Fmt_fmt(v_arrowTk_3668_, v_a_3651_, v_a_3666_);
if (lean_obj_tag(v___x_3669_) == 0)
{
lean_object* v_a_3670_; lean_object* v_a_3671_; lean_object* v___x_3672_; lean_object* v___x_3673_; lean_object* v___x_3674_; 
v_a_3670_ = lean_ctor_get(v___x_3669_, 0);
lean_inc(v_a_3670_);
v_a_3671_ = lean_ctor_get(v___x_3669_, 1);
lean_inc(v_a_3671_);
lean_dec_ref_known(v___x_3669_, 2);
v___x_3672_ = lean_unsigned_to_nat(3u);
v___x_3673_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3672_);
v___x_3674_ = l_Lean_Fmt_fmt(v___x_3673_, v_a_3651_, v_a_3671_);
if (lean_obj_tag(v___x_3674_) == 0)
{
lean_object* v_a_3675_; lean_object* v_a_3676_; lean_object* v___x_3677_; lean_object* v_byTk_3678_; lean_object* v___x_3679_; 
v_a_3675_ = lean_ctor_get(v___x_3674_, 0);
lean_inc(v_a_3675_);
v_a_3676_ = lean_ctor_get(v___x_3674_, 1);
lean_inc(v_a_3676_);
lean_dec_ref_known(v___x_3674_, 2);
v___x_3677_ = lean_unsigned_to_nat(4u);
v_byTk_3678_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3677_);
v___x_3679_ = l_Lean_Fmt_fmt(v_byTk_3678_, v_a_3651_, v_a_3676_);
if (lean_obj_tag(v___x_3679_) == 0)
{
lean_object* v_a_3680_; lean_object* v_a_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; lean_object* v___x_3684_; 
v_a_3680_ = lean_ctor_get(v___x_3679_, 0);
lean_inc(v_a_3680_);
v_a_3681_ = lean_ctor_get(v___x_3679_, 1);
lean_inc(v_a_3681_);
lean_dec_ref_known(v___x_3679_, 2);
v___x_3682_ = lean_unsigned_to_nat(5u);
v___x_3683_ = l_Lean_Syntax_getArg(v_x_3650_, v___x_3682_);
lean_dec(v_x_3650_);
v___x_3684_ = l_Lean_Fmt_fmt(v___x_3683_, v_a_3651_, v_a_3681_);
if (lean_obj_tag(v___x_3684_) == 0)
{
lean_object* v_a_3685_; lean_object* v_a_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_3707_; 
v_a_3685_ = lean_ctor_get(v___x_3684_, 0);
v_a_3686_ = lean_ctor_get(v___x_3684_, 1);
v_isSharedCheck_3707_ = !lean_is_exclusive(v___x_3684_);
if (v_isSharedCheck_3707_ == 0)
{
v___x_3688_ = v___x_3684_;
v_isShared_3689_ = v_isSharedCheck_3707_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_a_3686_);
lean_inc(v_a_3685_);
lean_dec(v___x_3684_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_3707_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; uint8_t v___x_3694_; lean_object* v___x_3695_; lean_object* v___x_3696_; lean_object* v___x_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3705_; 
v___x_3690_ = lean_mk_empty_array_with_capacity(v___x_3672_);
v___x_3691_ = lean_array_push(v___x_3690_, v_a_3665_);
v___x_3692_ = lean_array_push(v___x_3691_, v_a_3670_);
v___x_3693_ = lean_array_push(v___x_3692_, v_a_3675_);
v___x_3694_ = 0;
v___x_3695_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_3695_, 0, v___x_3654_);
lean_ctor_set_uint8(v___x_3695_, 1, v___x_3694_);
lean_ctor_set_uint8(v___x_3695_, 2, v___x_3654_);
lean_ctor_set_uint8(v___x_3695_, 3, v___x_3694_);
lean_ctor_set_uint8(v___x_3695_, 4, v___x_3694_);
v___x_3696_ = l_Lean_Fmt_Layouts_infixOperator(v___x_3693_, v___x_3695_);
lean_dec_ref_known(v___x_3695_, 0);
v___x_3697_ = lean_mk_empty_array_with_capacity(v___x_3667_);
v___x_3698_ = lean_array_push(v___x_3697_, v_a_3660_);
v___x_3699_ = lean_array_push(v___x_3698_, v___x_3696_);
v___x_3700_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3700_, 0, v___x_3654_);
lean_ctor_set_uint8(v___x_3700_, 1, v___x_3694_);
lean_ctor_set_uint8(v___x_3700_, 2, v___x_3694_);
lean_ctor_set_uint8(v___x_3700_, 3, v___x_3694_);
v___x_3701_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3699_, v___x_3700_);
lean_dec_ref_known(v___x_3700_, 0);
v___x_3702_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_3702_, 0, v___x_3654_);
lean_ctor_set_uint8(v___x_3702_, 1, v___x_3654_);
v___x_3703_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3701_, v_a_3680_, v_a_3685_, v___x_3702_);
if (v_isShared_3689_ == 0)
{
lean_ctor_set(v___x_3688_, 0, v___x_3703_);
v___x_3705_ = v___x_3688_;
goto v_reusejp_3704_;
}
else
{
lean_object* v_reuseFailAlloc_3706_; 
v_reuseFailAlloc_3706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3706_, 0, v___x_3703_);
lean_ctor_set(v_reuseFailAlloc_3706_, 1, v_a_3686_);
v___x_3705_ = v_reuseFailAlloc_3706_;
goto v_reusejp_3704_;
}
v_reusejp_3704_:
{
return v___x_3705_;
}
}
}
else
{
lean_dec(v_a_3680_);
lean_dec(v_a_3675_);
lean_dec(v_a_3670_);
lean_dec(v_a_3665_);
lean_dec(v_a_3660_);
return v___x_3684_;
}
}
else
{
lean_dec(v_a_3675_);
lean_dec(v_a_3670_);
lean_dec(v_a_3665_);
lean_dec(v_a_3660_);
lean_dec(v_x_3650_);
return v___x_3679_;
}
}
else
{
lean_dec(v_a_3670_);
lean_dec(v_a_3665_);
lean_dec(v_a_3660_);
lean_dec(v_x_3650_);
return v___x_3674_;
}
}
else
{
lean_dec(v_a_3665_);
lean_dec(v_a_3660_);
lean_dec(v_x_3650_);
return v___x_3669_;
}
}
else
{
lean_dec(v_a_3660_);
lean_dec(v_x_3650_);
return v___x_3664_;
}
}
else
{
lean_dec(v_x_3650_);
return v___x_3659_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTactic___boxed(lean_object* v_x_3708_, lean_object* v_a_3709_, lean_object* v_a_3710_){
_start:
{
lean_object* v_res_3711_; 
v_res_3711_ = l_Lean_Fmt_fmtCheckTactic(v_x_3708_, v_a_3709_, v_a_3710_);
lean_dec_ref(v_a_3709_);
return v_res_3711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1(){
_start:
{
lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; lean_object* v___x_3722_; 
v___x_3718_ = l_Lean_Fmt_fmtAttribute;
v___x_3719_ = ((lean_object*)(l_Lean_Fmt_fmtCheckTactic___closed__1));
v___x_3720_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___closed__1));
v___x_3721_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCheckTactic___boxed), 3, 0);
v___x_3722_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3718_, v___x_3719_, v___x_3720_, v___x_3721_);
return v___x_3722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1___boxed(lean_object* v_a_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1();
return v_res_3724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTacticFailure(lean_object* v_x_3730_, lean_object* v_a_3731_, lean_object* v_a_3732_){
_start:
{
lean_object* v___x_3733_; uint8_t v___x_3734_; 
v___x_3733_ = ((lean_object*)(l_Lean_Fmt_fmtCheckTacticFailure___closed__1));
lean_inc(v_x_3730_);
v___x_3734_ = l_Lean_Syntax_isOfKind(v_x_3730_, v___x_3733_);
if (v___x_3734_ == 0)
{
lean_object* v___x_3735_; lean_object* v___x_3736_; 
lean_dec(v_x_3730_);
v___x_3735_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3736_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
lean_ctor_set(v___x_3736_, 1, v_a_3732_);
return v___x_3736_;
}
else
{
lean_object* v___x_3737_; lean_object* v_tk_3738_; lean_object* v___x_3739_; 
v___x_3737_ = lean_unsigned_to_nat(0u);
v_tk_3738_ = l_Lean_Syntax_getArg(v_x_3730_, v___x_3737_);
v___x_3739_ = l_Lean_Fmt_fmt(v_tk_3738_, v_a_3731_, v_a_3732_);
if (lean_obj_tag(v___x_3739_) == 0)
{
lean_object* v_a_3740_; lean_object* v_a_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; lean_object* v___x_3744_; 
v_a_3740_ = lean_ctor_get(v___x_3739_, 0);
lean_inc(v_a_3740_);
v_a_3741_ = lean_ctor_get(v___x_3739_, 1);
lean_inc(v_a_3741_);
lean_dec_ref_known(v___x_3739_, 2);
v___x_3742_ = lean_unsigned_to_nat(1u);
v___x_3743_ = l_Lean_Syntax_getArg(v_x_3730_, v___x_3742_);
v___x_3744_ = l_Lean_Fmt_fmt(v___x_3743_, v_a_3731_, v_a_3741_);
if (lean_obj_tag(v___x_3744_) == 0)
{
lean_object* v_a_3745_; lean_object* v_a_3746_; lean_object* v___x_3747_; lean_object* v_byTk_3748_; uint8_t v___x_3749_; lean_object* v___x_3750_; lean_object* v___x_3751_; 
v_a_3745_ = lean_ctor_get(v___x_3744_, 0);
lean_inc(v_a_3745_);
v_a_3746_ = lean_ctor_get(v___x_3744_, 1);
lean_inc(v_a_3746_);
lean_dec_ref_known(v___x_3744_, 2);
v___x_3747_ = lean_unsigned_to_nat(2u);
v_byTk_3748_ = l_Lean_Syntax_getArg(v_x_3730_, v___x_3747_);
v___x_3749_ = 0;
v___x_3750_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3750_, 0, v___x_3734_);
lean_ctor_set_uint8(v___x_3750_, 1, v___x_3749_);
lean_ctor_set_uint8(v___x_3750_, 2, v___x_3749_);
lean_ctor_set_uint8(v___x_3750_, 3, v___x_3749_);
v___x_3751_ = l_Lean_Fmt_fmt(v_byTk_3748_, v_a_3731_, v_a_3746_);
if (lean_obj_tag(v___x_3751_) == 0)
{
lean_object* v_a_3752_; lean_object* v_a_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; 
v_a_3752_ = lean_ctor_get(v___x_3751_, 0);
lean_inc(v_a_3752_);
v_a_3753_ = lean_ctor_get(v___x_3751_, 1);
lean_inc(v_a_3753_);
lean_dec_ref_known(v___x_3751_, 2);
v___x_3754_ = lean_unsigned_to_nat(3u);
v___x_3755_ = l_Lean_Syntax_getArg(v_x_3730_, v___x_3754_);
lean_dec(v_x_3730_);
v___x_3756_ = l_Lean_Fmt_fmt(v___x_3755_, v_a_3731_, v_a_3753_);
if (lean_obj_tag(v___x_3756_) == 0)
{
lean_object* v_a_3757_; lean_object* v_a_3758_; lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3771_; 
v_a_3757_ = lean_ctor_get(v___x_3756_, 0);
v_a_3758_ = lean_ctor_get(v___x_3756_, 1);
v_isSharedCheck_3771_ = !lean_is_exclusive(v___x_3756_);
if (v_isSharedCheck_3771_ == 0)
{
v___x_3760_ = v___x_3756_;
v_isShared_3761_ = v_isSharedCheck_3771_;
goto v_resetjp_3759_;
}
else
{
lean_inc(v_a_3758_);
lean_inc(v_a_3757_);
lean_dec(v___x_3756_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3771_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3769_; 
v___x_3762_ = lean_mk_empty_array_with_capacity(v___x_3747_);
v___x_3763_ = lean_array_push(v___x_3762_, v_a_3740_);
v___x_3764_ = lean_array_push(v___x_3763_, v_a_3745_);
v___x_3765_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3764_, v___x_3750_);
lean_dec_ref_known(v___x_3750_, 0);
v___x_3766_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_3766_, 0, v___x_3734_);
lean_ctor_set_uint8(v___x_3766_, 1, v___x_3734_);
v___x_3767_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3765_, v_a_3752_, v_a_3757_, v___x_3766_);
if (v_isShared_3761_ == 0)
{
lean_ctor_set(v___x_3760_, 0, v___x_3767_);
v___x_3769_ = v___x_3760_;
goto v_reusejp_3768_;
}
else
{
lean_object* v_reuseFailAlloc_3770_; 
v_reuseFailAlloc_3770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3770_, 0, v___x_3767_);
lean_ctor_set(v_reuseFailAlloc_3770_, 1, v_a_3758_);
v___x_3769_ = v_reuseFailAlloc_3770_;
goto v_reusejp_3768_;
}
v_reusejp_3768_:
{
return v___x_3769_;
}
}
}
else
{
lean_dec(v_a_3752_);
lean_dec_ref_known(v___x_3750_, 0);
lean_dec(v_a_3745_);
lean_dec(v_a_3740_);
return v___x_3756_;
}
}
else
{
lean_dec_ref_known(v___x_3750_, 0);
lean_dec(v_a_3745_);
lean_dec(v_a_3740_);
lean_dec(v_x_3730_);
return v___x_3751_;
}
}
else
{
lean_dec(v_a_3740_);
lean_dec(v_x_3730_);
return v___x_3744_;
}
}
else
{
lean_dec(v_x_3730_);
return v___x_3739_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckTacticFailure___boxed(lean_object* v_x_3772_, lean_object* v_a_3773_, lean_object* v_a_3774_){
_start:
{
lean_object* v_res_3775_; 
v_res_3775_ = l_Lean_Fmt_fmtCheckTacticFailure(v_x_3772_, v_a_3773_, v_a_3774_);
lean_dec_ref(v_a_3773_);
return v_res_3775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1(){
_start:
{
lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; 
v___x_3782_ = l_Lean_Fmt_fmtAttribute;
v___x_3783_ = ((lean_object*)(l_Lean_Fmt_fmtCheckTacticFailure___closed__1));
v___x_3784_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___closed__1));
v___x_3785_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCheckTacticFailure___boxed), 3, 0);
v___x_3786_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3782_, v___x_3783_, v___x_3784_, v___x_3785_);
return v___x_3786_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1___boxed(lean_object* v_a_3787_){
_start:
{
lean_object* v_res_3788_; 
v_res_3788_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1();
return v_res_3788_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimp(lean_object* v_x_3794_, lean_object* v_a_3795_, lean_object* v_a_3796_){
_start:
{
lean_object* v___x_3797_; uint8_t v___x_3798_; 
v___x_3797_ = ((lean_object*)(l_Lean_Fmt_fmtCheckSimp___closed__1));
lean_inc(v_x_3794_);
v___x_3798_ = l_Lean_Syntax_isOfKind(v_x_3794_, v___x_3797_);
if (v___x_3798_ == 0)
{
lean_object* v___x_3799_; lean_object* v___x_3800_; 
lean_dec(v_x_3794_);
v___x_3799_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3800_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3800_, 0, v___x_3799_);
lean_ctor_set(v___x_3800_, 1, v_a_3796_);
return v___x_3800_;
}
else
{
lean_object* v___x_3801_; lean_object* v_tk_3802_; lean_object* v___x_3803_; 
v___x_3801_ = lean_unsigned_to_nat(0u);
v_tk_3802_ = l_Lean_Syntax_getArg(v_x_3794_, v___x_3801_);
v___x_3803_ = l_Lean_Fmt_fmt(v_tk_3802_, v_a_3795_, v_a_3796_);
if (lean_obj_tag(v___x_3803_) == 0)
{
lean_object* v_a_3804_; lean_object* v_a_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; 
v_a_3804_ = lean_ctor_get(v___x_3803_, 0);
lean_inc(v_a_3804_);
v_a_3805_ = lean_ctor_get(v___x_3803_, 1);
lean_inc(v_a_3805_);
lean_dec_ref_known(v___x_3803_, 2);
v___x_3806_ = lean_unsigned_to_nat(1u);
v___x_3807_ = l_Lean_Syntax_getArg(v_x_3794_, v___x_3806_);
v___x_3808_ = l_Lean_Fmt_fmt(v___x_3807_, v_a_3795_, v_a_3805_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v_a_3809_; lean_object* v_a_3810_; lean_object* v___x_3811_; lean_object* v_arrowTk_3812_; lean_object* v___x_3813_; 
v_a_3809_ = lean_ctor_get(v___x_3808_, 0);
lean_inc(v_a_3809_);
v_a_3810_ = lean_ctor_get(v___x_3808_, 1);
lean_inc(v_a_3810_);
lean_dec_ref_known(v___x_3808_, 2);
v___x_3811_ = lean_unsigned_to_nat(2u);
v_arrowTk_3812_ = l_Lean_Syntax_getArg(v_x_3794_, v___x_3811_);
v___x_3813_ = l_Lean_Fmt_fmt(v_arrowTk_3812_, v_a_3795_, v_a_3810_);
if (lean_obj_tag(v___x_3813_) == 0)
{
lean_object* v_a_3814_; lean_object* v_a_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; 
v_a_3814_ = lean_ctor_get(v___x_3813_, 0);
lean_inc(v_a_3814_);
v_a_3815_ = lean_ctor_get(v___x_3813_, 1);
lean_inc(v_a_3815_);
lean_dec_ref_known(v___x_3813_, 2);
v___x_3816_ = lean_unsigned_to_nat(3u);
v___x_3817_ = l_Lean_Syntax_getArg(v_x_3794_, v___x_3816_);
lean_dec(v_x_3794_);
v___x_3818_ = l_Lean_Fmt_fmt(v___x_3817_, v_a_3795_, v_a_3815_);
if (lean_obj_tag(v___x_3818_) == 0)
{
lean_object* v_a_3819_; lean_object* v_a_3820_; lean_object* v___x_3822_; uint8_t v_isShared_3823_; uint8_t v_isSharedCheck_3839_; 
v_a_3819_ = lean_ctor_get(v___x_3818_, 0);
v_a_3820_ = lean_ctor_get(v___x_3818_, 1);
v_isSharedCheck_3839_ = !lean_is_exclusive(v___x_3818_);
if (v_isSharedCheck_3839_ == 0)
{
v___x_3822_ = v___x_3818_;
v_isShared_3823_ = v_isSharedCheck_3839_;
goto v_resetjp_3821_;
}
else
{
lean_inc(v_a_3820_);
lean_inc(v_a_3819_);
lean_dec(v___x_3818_);
v___x_3822_ = lean_box(0);
v_isShared_3823_ = v_isSharedCheck_3839_;
goto v_resetjp_3821_;
}
v_resetjp_3821_:
{
lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; uint8_t v___x_3828_; lean_object* v___x_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3837_; 
v___x_3824_ = lean_mk_empty_array_with_capacity(v___x_3816_);
v___x_3825_ = lean_array_push(v___x_3824_, v_a_3809_);
v___x_3826_ = lean_array_push(v___x_3825_, v_a_3814_);
v___x_3827_ = lean_array_push(v___x_3826_, v_a_3819_);
v___x_3828_ = 0;
v___x_3829_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_3829_, 0, v___x_3798_);
lean_ctor_set_uint8(v___x_3829_, 1, v___x_3828_);
lean_ctor_set_uint8(v___x_3829_, 2, v___x_3798_);
lean_ctor_set_uint8(v___x_3829_, 3, v___x_3828_);
lean_ctor_set_uint8(v___x_3829_, 4, v___x_3828_);
v___x_3830_ = l_Lean_Fmt_Layouts_infixOperator(v___x_3827_, v___x_3829_);
lean_dec_ref_known(v___x_3829_, 0);
v___x_3831_ = lean_mk_empty_array_with_capacity(v___x_3811_);
v___x_3832_ = lean_array_push(v___x_3831_, v_a_3804_);
v___x_3833_ = lean_array_push(v___x_3832_, v___x_3830_);
v___x_3834_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3834_, 0, v___x_3798_);
lean_ctor_set_uint8(v___x_3834_, 1, v___x_3828_);
lean_ctor_set_uint8(v___x_3834_, 2, v___x_3828_);
lean_ctor_set_uint8(v___x_3834_, 3, v___x_3828_);
v___x_3835_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3833_, v___x_3834_);
lean_dec_ref_known(v___x_3834_, 0);
if (v_isShared_3823_ == 0)
{
lean_ctor_set(v___x_3822_, 0, v___x_3835_);
v___x_3837_ = v___x_3822_;
goto v_reusejp_3836_;
}
else
{
lean_object* v_reuseFailAlloc_3838_; 
v_reuseFailAlloc_3838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3838_, 0, v___x_3835_);
lean_ctor_set(v_reuseFailAlloc_3838_, 1, v_a_3820_);
v___x_3837_ = v_reuseFailAlloc_3838_;
goto v_reusejp_3836_;
}
v_reusejp_3836_:
{
return v___x_3837_;
}
}
}
else
{
lean_dec(v_a_3814_);
lean_dec(v_a_3809_);
lean_dec(v_a_3804_);
return v___x_3818_;
}
}
else
{
lean_dec(v_a_3809_);
lean_dec(v_a_3804_);
lean_dec(v_x_3794_);
return v___x_3813_;
}
}
else
{
lean_dec(v_a_3804_);
lean_dec(v_x_3794_);
return v___x_3808_;
}
}
else
{
lean_dec(v_x_3794_);
return v___x_3803_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimp___boxed(lean_object* v_x_3840_, lean_object* v_a_3841_, lean_object* v_a_3842_){
_start:
{
lean_object* v_res_3843_; 
v_res_3843_ = l_Lean_Fmt_fmtCheckSimp(v_x_3840_, v_a_3841_, v_a_3842_);
lean_dec_ref(v_a_3841_);
return v_res_3843_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1(){
_start:
{
lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; 
v___x_3850_ = l_Lean_Fmt_fmtAttribute;
v___x_3851_ = ((lean_object*)(l_Lean_Fmt_fmtCheckSimp___closed__1));
v___x_3852_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___closed__1));
v___x_3853_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCheckSimp___boxed), 3, 0);
v___x_3854_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3850_, v___x_3851_, v___x_3852_, v___x_3853_);
return v___x_3854_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1___boxed(lean_object* v_a_3855_){
_start:
{
lean_object* v_res_3856_; 
v_res_3856_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1();
return v_res_3856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimpFailure(lean_object* v_x_3862_, lean_object* v_a_3863_, lean_object* v_a_3864_){
_start:
{
lean_object* v___x_3865_; uint8_t v___x_3866_; 
v___x_3865_ = ((lean_object*)(l_Lean_Fmt_fmtCheckSimpFailure___closed__1));
lean_inc(v_x_3862_);
v___x_3866_ = l_Lean_Syntax_isOfKind(v_x_3862_, v___x_3865_);
if (v___x_3866_ == 0)
{
lean_object* v___x_3867_; lean_object* v___x_3868_; 
lean_dec(v_x_3862_);
v___x_3867_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3868_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3868_, 0, v___x_3867_);
lean_ctor_set(v___x_3868_, 1, v_a_3864_);
return v___x_3868_;
}
else
{
lean_object* v___x_3869_; lean_object* v_tk_3870_; lean_object* v___x_3871_; 
v___x_3869_ = lean_unsigned_to_nat(0u);
v_tk_3870_ = l_Lean_Syntax_getArg(v_x_3862_, v___x_3869_);
v___x_3871_ = l_Lean_Fmt_fmt(v_tk_3870_, v_a_3863_, v_a_3864_);
if (lean_obj_tag(v___x_3871_) == 0)
{
lean_object* v_a_3872_; lean_object* v_a_3873_; lean_object* v___x_3874_; lean_object* v___x_3875_; lean_object* v___x_3876_; 
v_a_3872_ = lean_ctor_get(v___x_3871_, 0);
lean_inc(v_a_3872_);
v_a_3873_ = lean_ctor_get(v___x_3871_, 1);
lean_inc(v_a_3873_);
lean_dec_ref_known(v___x_3871_, 2);
v___x_3874_ = lean_unsigned_to_nat(1u);
v___x_3875_ = l_Lean_Syntax_getArg(v_x_3862_, v___x_3874_);
v___x_3876_ = l_Lean_Fmt_fmt(v___x_3875_, v_a_3863_, v_a_3873_);
if (lean_obj_tag(v___x_3876_) == 0)
{
lean_object* v_a_3877_; lean_object* v_a_3878_; lean_object* v___x_3879_; lean_object* v_failTk_3880_; lean_object* v___x_3881_; 
v_a_3877_ = lean_ctor_get(v___x_3876_, 0);
lean_inc(v_a_3877_);
v_a_3878_ = lean_ctor_get(v___x_3876_, 1);
lean_inc(v_a_3878_);
lean_dec_ref_known(v___x_3876_, 2);
v___x_3879_ = lean_unsigned_to_nat(2u);
v_failTk_3880_ = l_Lean_Syntax_getArg(v_x_3862_, v___x_3879_);
lean_dec(v_x_3862_);
v___x_3881_ = l_Lean_Fmt_fmt(v_failTk_3880_, v_a_3863_, v_a_3878_);
if (lean_obj_tag(v___x_3881_) == 0)
{
lean_object* v_a_3882_; lean_object* v_a_3883_; lean_object* v___x_3885_; uint8_t v_isShared_3886_; uint8_t v_isSharedCheck_3898_; 
v_a_3882_ = lean_ctor_get(v___x_3881_, 0);
v_a_3883_ = lean_ctor_get(v___x_3881_, 1);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3881_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3885_ = v___x_3881_;
v_isShared_3886_ = v_isSharedCheck_3898_;
goto v_resetjp_3884_;
}
else
{
lean_inc(v_a_3883_);
lean_inc(v_a_3882_);
lean_dec(v___x_3881_);
v___x_3885_ = lean_box(0);
v_isShared_3886_ = v_isSharedCheck_3898_;
goto v_resetjp_3884_;
}
v_resetjp_3884_:
{
uint8_t v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; uint8_t v___x_3892_; lean_object* v___x_3893_; lean_object* v___x_3894_; lean_object* v___x_3896_; 
v___x_3887_ = 1;
v___x_3888_ = l_Lean_Fmt_Layouts_postfixOperator(v_a_3877_, v_a_3882_, v___x_3887_);
v___x_3889_ = lean_mk_empty_array_with_capacity(v___x_3879_);
v___x_3890_ = lean_array_push(v___x_3889_, v_a_3872_);
v___x_3891_ = lean_array_push(v___x_3890_, v___x_3888_);
v___x_3892_ = 0;
v___x_3893_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3893_, 0, v___x_3866_);
lean_ctor_set_uint8(v___x_3893_, 1, v___x_3892_);
lean_ctor_set_uint8(v___x_3893_, 2, v___x_3892_);
lean_ctor_set_uint8(v___x_3893_, 3, v___x_3892_);
v___x_3894_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3891_, v___x_3893_);
lean_dec_ref_known(v___x_3893_, 0);
if (v_isShared_3886_ == 0)
{
lean_ctor_set(v___x_3885_, 0, v___x_3894_);
v___x_3896_ = v___x_3885_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v___x_3894_);
lean_ctor_set(v_reuseFailAlloc_3897_, 1, v_a_3883_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
else
{
lean_dec(v_a_3877_);
lean_dec(v_a_3872_);
return v___x_3881_;
}
}
else
{
lean_dec(v_a_3872_);
lean_dec(v_x_3862_);
return v___x_3876_;
}
}
else
{
lean_dec(v_x_3862_);
return v___x_3871_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCheckSimpFailure___boxed(lean_object* v_x_3899_, lean_object* v_a_3900_, lean_object* v_a_3901_){
_start:
{
lean_object* v_res_3902_; 
v_res_3902_ = l_Lean_Fmt_fmtCheckSimpFailure(v_x_3899_, v_a_3900_, v_a_3901_);
lean_dec_ref(v_a_3900_);
return v_res_3902_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1(){
_start:
{
lean_object* v___x_3909_; lean_object* v___x_3910_; lean_object* v___x_3911_; lean_object* v___x_3912_; lean_object* v___x_3913_; 
v___x_3909_ = l_Lean_Fmt_fmtAttribute;
v___x_3910_ = ((lean_object*)(l_Lean_Fmt_fmtCheckSimpFailure___closed__1));
v___x_3911_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___closed__1));
v___x_3912_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCheckSimpFailure___boxed), 3, 0);
v___x_3913_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3909_, v___x_3910_, v___x_3911_, v___x_3912_);
return v___x_3913_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1___boxed(lean_object* v_a_3914_){
_start:
{
lean_object* v_res_3915_; 
v_res_3915_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1();
return v_res_3915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsFilter(lean_object* v_x_3928_, lean_object* v_a_3929_, lean_object* v_a_3930_){
_start:
{
lean_object* v___x_3931_; uint8_t v___x_3932_; 
v___x_3931_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsFilter___closed__1));
lean_inc(v_x_3928_);
v___x_3932_ = l_Lean_Syntax_isOfKind(v_x_3928_, v___x_3931_);
if (v___x_3932_ == 0)
{
lean_object* v___x_3933_; lean_object* v___x_3934_; 
lean_dec(v_x_3928_);
v___x_3933_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3934_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3934_, 0, v___x_3933_);
lean_ctor_set(v___x_3934_, 1, v_a_3930_);
return v___x_3934_;
}
else
{
lean_object* v___y_3936_; lean_object* v___y_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v_action_x3f_3961_; lean_object* v___y_3962_; lean_object* v___y_3963_; lean_object* v___x_3979_; lean_object* v___x_3980_; uint8_t v___x_3981_; 
v___x_3979_ = lean_unsigned_to_nat(0u);
v___x_3980_ = l_Lean_Syntax_getArg(v_x_3928_, v___x_3979_);
v___x_3981_ = l_Lean_Syntax_isNone(v___x_3980_);
if (v___x_3981_ == 0)
{
lean_object* v___x_3982_; uint8_t v___x_3983_; 
v___x_3982_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_3980_);
v___x_3983_ = l_Lean_Syntax_matchesNull(v___x_3980_, v___x_3982_);
if (v___x_3983_ == 0)
{
lean_object* v___x_3984_; lean_object* v___x_3985_; 
lean_dec(v___x_3980_);
lean_dec(v_x_3928_);
v___x_3984_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3985_, 0, v___x_3984_);
lean_ctor_set(v___x_3985_, 1, v_a_3930_);
return v___x_3985_;
}
else
{
lean_object* v_action_x3f_3986_; lean_object* v___x_3987_; uint8_t v___x_3988_; 
v_action_x3f_3986_ = l_Lean_Syntax_getArg(v___x_3980_, v___x_3979_);
lean_dec(v___x_3980_);
v___x_3987_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsFilter___closed__5));
lean_inc(v_action_x3f_3986_);
v___x_3988_ = l_Lean_Syntax_isOfKind(v_action_x3f_3986_, v___x_3987_);
if (v___x_3988_ == 0)
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
lean_dec(v_action_x3f_3986_);
lean_dec(v_x_3928_);
v___x_3989_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3990_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3989_);
lean_ctor_set(v___x_3990_, 1, v_a_3930_);
return v___x_3990_;
}
else
{
lean_object* v___x_3991_; 
v___x_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3991_, 0, v_action_x3f_3986_);
v_action_x3f_3961_ = v___x_3991_;
v___y_3962_ = v_a_3929_;
v___y_3963_ = v_a_3930_;
goto v___jp_3960_;
}
}
}
else
{
lean_object* v___x_3992_; 
lean_dec(v___x_3980_);
v___x_3992_ = lean_box(0);
v_action_x3f_3961_ = v___x_3992_;
v___y_3962_ = v_a_3929_;
v___y_3963_ = v_a_3930_;
goto v___jp_3960_;
}
v___jp_3935_:
{
lean_object* v___x_3940_; 
v___x_3940_ = l_Lean_Fmt_fmt_x3f(v___y_3939_, v___y_3936_, v___y_3938_);
if (lean_obj_tag(v___x_3940_) == 0)
{
lean_object* v_a_3941_; lean_object* v_a_3942_; lean_object* v___x_3943_; 
v_a_3941_ = lean_ctor_get(v___x_3940_, 0);
lean_inc(v_a_3941_);
v_a_3942_ = lean_ctor_get(v___x_3940_, 1);
lean_inc(v_a_3942_);
lean_dec_ref_known(v___x_3940_, 2);
v___x_3943_ = l_Lean_Fmt_fmt(v___y_3937_, v___y_3936_, v_a_3942_);
if (lean_obj_tag(v___x_3943_) == 0)
{
lean_object* v_a_3944_; lean_object* v_a_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3959_; 
v_a_3944_ = lean_ctor_get(v___x_3943_, 0);
v_a_3945_ = lean_ctor_get(v___x_3943_, 1);
v_isSharedCheck_3959_ = !lean_is_exclusive(v___x_3943_);
if (v_isSharedCheck_3959_ == 0)
{
v___x_3947_ = v___x_3943_;
v_isShared_3948_ = v_isSharedCheck_3959_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_a_3945_);
lean_inc(v_a_3944_);
lean_dec(v___x_3943_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3959_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
lean_object* v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; uint8_t v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; lean_object* v___x_3957_; 
v___x_3949_ = lean_unsigned_to_nat(2u);
v___x_3950_ = lean_mk_empty_array_with_capacity(v___x_3949_);
v___x_3951_ = lean_array_push(v___x_3950_, v_a_3941_);
v___x_3952_ = lean_array_push(v___x_3951_, v_a_3944_);
v___x_3953_ = 0;
v___x_3954_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3954_, 0, v___x_3932_);
lean_ctor_set_uint8(v___x_3954_, 1, v___x_3953_);
lean_ctor_set_uint8(v___x_3954_, 2, v___x_3953_);
lean_ctor_set_uint8(v___x_3954_, 3, v___x_3953_);
v___x_3955_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3952_, v___x_3954_);
lean_dec_ref_known(v___x_3954_, 0);
if (v_isShared_3948_ == 0)
{
lean_ctor_set(v___x_3947_, 0, v___x_3955_);
v___x_3957_ = v___x_3947_;
goto v_reusejp_3956_;
}
else
{
lean_object* v_reuseFailAlloc_3958_; 
v_reuseFailAlloc_3958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3958_, 0, v___x_3955_);
lean_ctor_set(v_reuseFailAlloc_3958_, 1, v_a_3945_);
v___x_3957_ = v_reuseFailAlloc_3958_;
goto v_reusejp_3956_;
}
v_reusejp_3956_:
{
return v___x_3957_;
}
}
}
else
{
lean_dec(v_a_3941_);
return v___x_3943_;
}
}
else
{
lean_dec(v___y_3937_);
return v___x_3940_;
}
}
v___jp_3960_:
{
lean_object* v___x_3964_; lean_object* v___x_3965_; lean_object* v___x_3966_; uint8_t v___x_3967_; 
v___x_3964_ = lean_unsigned_to_nat(1u);
v___x_3965_ = l_Lean_Syntax_getArg(v_x_3928_, v___x_3964_);
lean_dec(v_x_3928_);
v___x_3966_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsFilter___closed__3));
lean_inc(v___x_3965_);
v___x_3967_ = l_Lean_Syntax_isOfKind(v___x_3965_, v___x_3966_);
if (v___x_3967_ == 0)
{
lean_object* v___x_3968_; lean_object* v___x_3969_; 
lean_dec(v___x_3965_);
lean_dec(v_action_x3f_3961_);
v___x_3968_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3969_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3969_, 0, v___x_3968_);
lean_ctor_set(v___x_3969_, 1, v___y_3963_);
return v___x_3969_;
}
else
{
if (lean_obj_tag(v_action_x3f_3961_) == 0)
{
lean_object* v___x_3970_; 
v___x_3970_ = lean_box(0);
v___y_3936_ = v___y_3962_;
v___y_3937_ = v___x_3965_;
v___y_3938_ = v___y_3963_;
v___y_3939_ = v___x_3970_;
goto v___jp_3935_;
}
else
{
lean_object* v_val_3971_; lean_object* v___x_3973_; uint8_t v_isShared_3974_; uint8_t v_isSharedCheck_3978_; 
v_val_3971_ = lean_ctor_get(v_action_x3f_3961_, 0);
v_isSharedCheck_3978_ = !lean_is_exclusive(v_action_x3f_3961_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3973_ = v_action_x3f_3961_;
v_isShared_3974_ = v_isSharedCheck_3978_;
goto v_resetjp_3972_;
}
else
{
lean_inc(v_val_3971_);
lean_dec(v_action_x3f_3961_);
v___x_3973_ = lean_box(0);
v_isShared_3974_ = v_isSharedCheck_3978_;
goto v_resetjp_3972_;
}
v_resetjp_3972_:
{
lean_object* v___x_3976_; 
if (v_isShared_3974_ == 0)
{
v___x_3976_ = v___x_3973_;
goto v_reusejp_3975_;
}
else
{
lean_object* v_reuseFailAlloc_3977_; 
v_reuseFailAlloc_3977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3977_, 0, v_val_3971_);
v___x_3976_ = v_reuseFailAlloc_3977_;
goto v_reusejp_3975_;
}
v_reusejp_3975_:
{
v___y_3936_ = v___y_3962_;
v___y_3937_ = v___x_3965_;
v___y_3938_ = v___y_3963_;
v___y_3939_ = v___x_3976_;
goto v___jp_3935_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsFilter___boxed(lean_object* v_x_3993_, lean_object* v_a_3994_, lean_object* v_a_3995_){
_start:
{
lean_object* v_res_3996_; 
v_res_3996_ = l_Lean_Fmt_fmtGuardMsgsFilter(v_x_3993_, v_a_3994_, v_a_3995_);
lean_dec_ref(v_a_3994_);
return v_res_3996_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1(){
_start:
{
lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; lean_object* v___x_4007_; 
v___x_4003_ = l_Lean_Fmt_fmtAttribute;
v___x_4004_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsFilter___closed__1));
v___x_4005_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___closed__1));
v___x_4006_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsFilter___boxed), 3, 0);
v___x_4007_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4003_, v___x_4004_, v___x_4005_, v___x_4006_);
return v___x_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1___boxed(lean_object* v_a_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1();
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace(lean_object* v_x_4018_, lean_object* v_a_4019_, lean_object* v_a_4020_){
_start:
{
lean_object* v___x_4021_; uint8_t v___x_4022_; 
v___x_4021_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1));
lean_inc(v_x_4018_);
v___x_4022_ = l_Lean_Syntax_isOfKind(v_x_4018_, v___x_4021_);
if (v___x_4022_ == 0)
{
lean_object* v___x_4023_; lean_object* v___x_4024_; 
lean_dec(v_x_4018_);
v___x_4023_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4024_, 0, v___x_4023_);
lean_ctor_set(v___x_4024_, 1, v_a_4020_);
return v___x_4024_;
}
else
{
lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; uint8_t v___x_4028_; 
v___x_4025_ = lean_unsigned_to_nat(2u);
v___x_4026_ = l_Lean_Syntax_getArg(v_x_4018_, v___x_4025_);
v___x_4027_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__3));
lean_inc(v___x_4026_);
v___x_4028_ = l_Lean_Syntax_isOfKind(v___x_4026_, v___x_4027_);
if (v___x_4028_ == 0)
{
lean_object* v___x_4029_; lean_object* v___x_4030_; 
lean_dec(v___x_4026_);
lean_dec(v_x_4018_);
v___x_4029_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4030_, 0, v___x_4029_);
lean_ctor_set(v___x_4030_, 1, v_a_4020_);
return v___x_4030_;
}
else
{
lean_object* v___x_4031_; lean_object* v_tk_4032_; lean_object* v___x_4033_; 
v___x_4031_ = lean_unsigned_to_nat(0u);
v_tk_4032_ = l_Lean_Syntax_getArg(v_x_4018_, v___x_4031_);
v___x_4033_ = l_Lean_Fmt_fmt(v_tk_4032_, v_a_4019_, v_a_4020_);
if (lean_obj_tag(v___x_4033_) == 0)
{
lean_object* v_a_4034_; lean_object* v_a_4035_; lean_object* v___x_4036_; lean_object* v_colonEqTk_4037_; lean_object* v___x_4038_; 
v_a_4034_ = lean_ctor_get(v___x_4033_, 0);
lean_inc(v_a_4034_);
v_a_4035_ = lean_ctor_get(v___x_4033_, 1);
lean_inc(v_a_4035_);
lean_dec_ref_known(v___x_4033_, 2);
v___x_4036_ = lean_unsigned_to_nat(1u);
v_colonEqTk_4037_ = l_Lean_Syntax_getArg(v_x_4018_, v___x_4036_);
lean_dec(v_x_4018_);
v___x_4038_ = l_Lean_Fmt_fmt(v_colonEqTk_4037_, v_a_4019_, v_a_4035_);
if (lean_obj_tag(v___x_4038_) == 0)
{
lean_object* v_a_4039_; lean_object* v_a_4040_; lean_object* v___x_4041_; 
v_a_4039_ = lean_ctor_get(v___x_4038_, 0);
lean_inc(v_a_4039_);
v_a_4040_ = lean_ctor_get(v___x_4038_, 1);
lean_inc(v_a_4040_);
lean_dec_ref_known(v___x_4038_, 2);
v___x_4041_ = l_Lean_Fmt_fmt(v___x_4026_, v_a_4019_, v_a_4040_);
if (lean_obj_tag(v___x_4041_) == 0)
{
lean_object* v_a_4042_; lean_object* v_a_4043_; lean_object* v___x_4045_; uint8_t v_isShared_4046_; uint8_t v_isSharedCheck_4052_; 
v_a_4042_ = lean_ctor_get(v___x_4041_, 0);
v_a_4043_ = lean_ctor_get(v___x_4041_, 1);
v_isSharedCheck_4052_ = !lean_is_exclusive(v___x_4041_);
if (v_isSharedCheck_4052_ == 0)
{
v___x_4045_ = v___x_4041_;
v_isShared_4046_ = v_isSharedCheck_4052_;
goto v_resetjp_4044_;
}
else
{
lean_inc(v_a_4043_);
lean_inc(v_a_4042_);
lean_dec(v___x_4041_);
v___x_4045_ = lean_box(0);
v_isShared_4046_ = v_isSharedCheck_4052_;
goto v_resetjp_4044_;
}
v_resetjp_4044_:
{
uint8_t v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4050_; 
v___x_4047_ = 0;
v___x_4048_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_4034_, v_a_4039_, v_a_4042_, v___x_4047_);
if (v_isShared_4046_ == 0)
{
lean_ctor_set(v___x_4045_, 0, v___x_4048_);
v___x_4050_ = v___x_4045_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v___x_4048_);
lean_ctor_set(v_reuseFailAlloc_4051_, 1, v_a_4043_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
}
else
{
lean_dec(v_a_4039_);
lean_dec(v_a_4034_);
return v___x_4041_;
}
}
else
{
lean_dec(v_a_4034_);
lean_dec(v___x_4026_);
return v___x_4038_;
}
}
else
{
lean_dec(v___x_4026_);
lean_dec(v_x_4018_);
return v___x_4033_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsWhitespace___boxed(lean_object* v_x_4053_, lean_object* v_a_4054_, lean_object* v_a_4055_){
_start:
{
lean_object* v_res_4056_; 
v_res_4056_ = l_Lean_Fmt_fmtGuardMsgsWhitespace(v_x_4053_, v_a_4054_, v_a_4055_);
lean_dec_ref(v_a_4054_);
return v_res_4056_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1(){
_start:
{
lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4067_; 
v___x_4063_ = l_Lean_Fmt_fmtAttribute;
v___x_4064_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsWhitespace___closed__1));
v___x_4065_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___closed__1));
v___x_4066_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsWhitespace___boxed), 3, 0);
v___x_4067_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4063_, v___x_4064_, v___x_4065_, v___x_4066_);
return v___x_4067_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1___boxed(lean_object* v_a_4068_){
_start:
{
lean_object* v_res_4069_; 
v_res_4069_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1();
return v_res_4069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering(lean_object* v_x_4078_, lean_object* v_a_4079_, lean_object* v_a_4080_){
_start:
{
lean_object* v___x_4081_; uint8_t v___x_4082_; 
v___x_4081_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1));
lean_inc(v_x_4078_);
v___x_4082_ = l_Lean_Syntax_isOfKind(v_x_4078_, v___x_4081_);
if (v___x_4082_ == 0)
{
lean_object* v___x_4083_; lean_object* v___x_4084_; 
lean_dec(v_x_4078_);
v___x_4083_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4084_, 0, v___x_4083_);
lean_ctor_set(v___x_4084_, 1, v_a_4080_);
return v___x_4084_;
}
else
{
lean_object* v___x_4085_; lean_object* v___x_4086_; lean_object* v___x_4087_; uint8_t v___x_4088_; 
v___x_4085_ = lean_unsigned_to_nat(2u);
v___x_4086_ = l_Lean_Syntax_getArg(v_x_4078_, v___x_4085_);
v___x_4087_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsOrdering___closed__3));
lean_inc(v___x_4086_);
v___x_4088_ = l_Lean_Syntax_isOfKind(v___x_4086_, v___x_4087_);
if (v___x_4088_ == 0)
{
lean_object* v___x_4089_; lean_object* v___x_4090_; 
lean_dec(v___x_4086_);
lean_dec(v_x_4078_);
v___x_4089_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4090_, 0, v___x_4089_);
lean_ctor_set(v___x_4090_, 1, v_a_4080_);
return v___x_4090_;
}
else
{
lean_object* v___x_4091_; lean_object* v_tk_4092_; lean_object* v___x_4093_; 
v___x_4091_ = lean_unsigned_to_nat(0u);
v_tk_4092_ = l_Lean_Syntax_getArg(v_x_4078_, v___x_4091_);
v___x_4093_ = l_Lean_Fmt_fmt(v_tk_4092_, v_a_4079_, v_a_4080_);
if (lean_obj_tag(v___x_4093_) == 0)
{
lean_object* v_a_4094_; lean_object* v_a_4095_; lean_object* v___x_4096_; lean_object* v_colonEqTk_4097_; lean_object* v___x_4098_; 
v_a_4094_ = lean_ctor_get(v___x_4093_, 0);
lean_inc(v_a_4094_);
v_a_4095_ = lean_ctor_get(v___x_4093_, 1);
lean_inc(v_a_4095_);
lean_dec_ref_known(v___x_4093_, 2);
v___x_4096_ = lean_unsigned_to_nat(1u);
v_colonEqTk_4097_ = l_Lean_Syntax_getArg(v_x_4078_, v___x_4096_);
lean_dec(v_x_4078_);
v___x_4098_ = l_Lean_Fmt_fmt(v_colonEqTk_4097_, v_a_4079_, v_a_4095_);
if (lean_obj_tag(v___x_4098_) == 0)
{
lean_object* v_a_4099_; lean_object* v_a_4100_; lean_object* v___x_4101_; 
v_a_4099_ = lean_ctor_get(v___x_4098_, 0);
lean_inc(v_a_4099_);
v_a_4100_ = lean_ctor_get(v___x_4098_, 1);
lean_inc(v_a_4100_);
lean_dec_ref_known(v___x_4098_, 2);
v___x_4101_ = l_Lean_Fmt_fmt(v___x_4086_, v_a_4079_, v_a_4100_);
if (lean_obj_tag(v___x_4101_) == 0)
{
lean_object* v_a_4102_; lean_object* v_a_4103_; lean_object* v___x_4105_; uint8_t v_isShared_4106_; uint8_t v_isSharedCheck_4112_; 
v_a_4102_ = lean_ctor_get(v___x_4101_, 0);
v_a_4103_ = lean_ctor_get(v___x_4101_, 1);
v_isSharedCheck_4112_ = !lean_is_exclusive(v___x_4101_);
if (v_isSharedCheck_4112_ == 0)
{
v___x_4105_ = v___x_4101_;
v_isShared_4106_ = v_isSharedCheck_4112_;
goto v_resetjp_4104_;
}
else
{
lean_inc(v_a_4103_);
lean_inc(v_a_4102_);
lean_dec(v___x_4101_);
v___x_4105_ = lean_box(0);
v_isShared_4106_ = v_isSharedCheck_4112_;
goto v_resetjp_4104_;
}
v_resetjp_4104_:
{
uint8_t v___x_4107_; lean_object* v___x_4108_; lean_object* v___x_4110_; 
v___x_4107_ = 0;
v___x_4108_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_4094_, v_a_4099_, v_a_4102_, v___x_4107_);
if (v_isShared_4106_ == 0)
{
lean_ctor_set(v___x_4105_, 0, v___x_4108_);
v___x_4110_ = v___x_4105_;
goto v_reusejp_4109_;
}
else
{
lean_object* v_reuseFailAlloc_4111_; 
v_reuseFailAlloc_4111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4111_, 0, v___x_4108_);
lean_ctor_set(v_reuseFailAlloc_4111_, 1, v_a_4103_);
v___x_4110_ = v_reuseFailAlloc_4111_;
goto v_reusejp_4109_;
}
v_reusejp_4109_:
{
return v___x_4110_;
}
}
}
else
{
lean_dec(v_a_4099_);
lean_dec(v_a_4094_);
return v___x_4101_;
}
}
else
{
lean_dec(v_a_4094_);
lean_dec(v___x_4086_);
return v___x_4098_;
}
}
else
{
lean_dec(v___x_4086_);
lean_dec(v_x_4078_);
return v___x_4093_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsOrdering___boxed(lean_object* v_x_4113_, lean_object* v_a_4114_, lean_object* v_a_4115_){
_start:
{
lean_object* v_res_4116_; 
v_res_4116_ = l_Lean_Fmt_fmtGuardMsgsOrdering(v_x_4113_, v_a_4114_, v_a_4115_);
lean_dec_ref(v_a_4114_);
return v_res_4116_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1(){
_start:
{
lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; 
v___x_4123_ = l_Lean_Fmt_fmtAttribute;
v___x_4124_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsOrdering___closed__1));
v___x_4125_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___closed__1));
v___x_4126_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsOrdering___boxed), 3, 0);
v___x_4127_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4123_, v___x_4124_, v___x_4125_, v___x_4126_);
return v___x_4127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1___boxed(lean_object* v_a_4128_){
_start:
{
lean_object* v_res_4129_; 
v_res_4129_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1();
return v_res_4129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsPositions(lean_object* v_x_4138_, lean_object* v_a_4139_, lean_object* v_a_4140_){
_start:
{
lean_object* v___x_4141_; uint8_t v___x_4142_; 
v___x_4141_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsPositions___closed__1));
lean_inc(v_x_4138_);
v___x_4142_ = l_Lean_Syntax_isOfKind(v_x_4138_, v___x_4141_);
if (v___x_4142_ == 0)
{
lean_object* v___x_4143_; lean_object* v___x_4144_; 
lean_dec(v_x_4138_);
v___x_4143_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4144_, 0, v___x_4143_);
lean_ctor_set(v___x_4144_, 1, v_a_4140_);
return v___x_4144_;
}
else
{
lean_object* v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; uint8_t v___x_4148_; 
v___x_4145_ = lean_unsigned_to_nat(2u);
v___x_4146_ = l_Lean_Syntax_getArg(v_x_4138_, v___x_4145_);
v___x_4147_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsPositions___closed__3));
lean_inc(v___x_4146_);
v___x_4148_ = l_Lean_Syntax_isOfKind(v___x_4146_, v___x_4147_);
if (v___x_4148_ == 0)
{
lean_object* v___x_4149_; lean_object* v___x_4150_; 
lean_dec(v___x_4146_);
lean_dec(v_x_4138_);
v___x_4149_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4150_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4150_, 0, v___x_4149_);
lean_ctor_set(v___x_4150_, 1, v_a_4140_);
return v___x_4150_;
}
else
{
lean_object* v___x_4151_; lean_object* v_tk_4152_; lean_object* v___x_4153_; 
v___x_4151_ = lean_unsigned_to_nat(0u);
v_tk_4152_ = l_Lean_Syntax_getArg(v_x_4138_, v___x_4151_);
v___x_4153_ = l_Lean_Fmt_fmt(v_tk_4152_, v_a_4139_, v_a_4140_);
if (lean_obj_tag(v___x_4153_) == 0)
{
lean_object* v_a_4154_; lean_object* v_a_4155_; lean_object* v___x_4156_; lean_object* v_colonEqTk_4157_; lean_object* v___x_4158_; 
v_a_4154_ = lean_ctor_get(v___x_4153_, 0);
lean_inc(v_a_4154_);
v_a_4155_ = lean_ctor_get(v___x_4153_, 1);
lean_inc(v_a_4155_);
lean_dec_ref_known(v___x_4153_, 2);
v___x_4156_ = lean_unsigned_to_nat(1u);
v_colonEqTk_4157_ = l_Lean_Syntax_getArg(v_x_4138_, v___x_4156_);
lean_dec(v_x_4138_);
v___x_4158_ = l_Lean_Fmt_fmt(v_colonEqTk_4157_, v_a_4139_, v_a_4155_);
if (lean_obj_tag(v___x_4158_) == 0)
{
lean_object* v_a_4159_; lean_object* v_a_4160_; lean_object* v___x_4161_; 
v_a_4159_ = lean_ctor_get(v___x_4158_, 0);
lean_inc(v_a_4159_);
v_a_4160_ = lean_ctor_get(v___x_4158_, 1);
lean_inc(v_a_4160_);
lean_dec_ref_known(v___x_4158_, 2);
v___x_4161_ = l_Lean_Fmt_fmt(v___x_4146_, v_a_4139_, v_a_4160_);
if (lean_obj_tag(v___x_4161_) == 0)
{
lean_object* v_a_4162_; lean_object* v_a_4163_; lean_object* v___x_4165_; uint8_t v_isShared_4166_; uint8_t v_isSharedCheck_4172_; 
v_a_4162_ = lean_ctor_get(v___x_4161_, 0);
v_a_4163_ = lean_ctor_get(v___x_4161_, 1);
v_isSharedCheck_4172_ = !lean_is_exclusive(v___x_4161_);
if (v_isSharedCheck_4172_ == 0)
{
v___x_4165_ = v___x_4161_;
v_isShared_4166_ = v_isSharedCheck_4172_;
goto v_resetjp_4164_;
}
else
{
lean_inc(v_a_4163_);
lean_inc(v_a_4162_);
lean_dec(v___x_4161_);
v___x_4165_ = lean_box(0);
v_isShared_4166_ = v_isSharedCheck_4172_;
goto v_resetjp_4164_;
}
v_resetjp_4164_:
{
uint8_t v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4170_; 
v___x_4167_ = 0;
v___x_4168_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_4154_, v_a_4159_, v_a_4162_, v___x_4167_);
if (v_isShared_4166_ == 0)
{
lean_ctor_set(v___x_4165_, 0, v___x_4168_);
v___x_4170_ = v___x_4165_;
goto v_reusejp_4169_;
}
else
{
lean_object* v_reuseFailAlloc_4171_; 
v_reuseFailAlloc_4171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4171_, 0, v___x_4168_);
lean_ctor_set(v_reuseFailAlloc_4171_, 1, v_a_4163_);
v___x_4170_ = v_reuseFailAlloc_4171_;
goto v_reusejp_4169_;
}
v_reusejp_4169_:
{
return v___x_4170_;
}
}
}
else
{
lean_dec(v_a_4159_);
lean_dec(v_a_4154_);
return v___x_4161_;
}
}
else
{
lean_dec(v_a_4154_);
lean_dec(v___x_4146_);
return v___x_4158_;
}
}
else
{
lean_dec(v___x_4146_);
lean_dec(v_x_4138_);
return v___x_4153_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsPositions___boxed(lean_object* v_x_4173_, lean_object* v_a_4174_, lean_object* v_a_4175_){
_start:
{
lean_object* v_res_4176_; 
v_res_4176_ = l_Lean_Fmt_fmtGuardMsgsPositions(v_x_4173_, v_a_4174_, v_a_4175_);
lean_dec_ref(v_a_4174_);
return v_res_4176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1(){
_start:
{
lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; lean_object* v___x_4187_; 
v___x_4183_ = l_Lean_Fmt_fmtAttribute;
v___x_4184_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsPositions___closed__1));
v___x_4185_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___closed__1));
v___x_4186_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsPositions___boxed), 3, 0);
v___x_4187_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4183_, v___x_4184_, v___x_4185_, v___x_4186_);
return v___x_4187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1___boxed(lean_object* v_a_4188_){
_start:
{
lean_object* v_res_4189_; 
v_res_4189_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1();
return v_res_4189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring(lean_object* v_x_4194_, lean_object* v_a_4195_, lean_object* v_a_4196_){
_start:
{
lean_object* v___x_4197_; uint8_t v___x_4198_; 
v___x_4197_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1));
lean_inc(v_x_4194_);
v___x_4198_ = l_Lean_Syntax_isOfKind(v_x_4194_, v___x_4197_);
if (v___x_4198_ == 0)
{
lean_object* v___x_4199_; lean_object* v___x_4200_; 
lean_dec(v_x_4194_);
v___x_4199_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4200_, 0, v___x_4199_);
lean_ctor_set(v___x_4200_, 1, v_a_4196_);
return v___x_4200_;
}
else
{
lean_object* v___x_4201_; lean_object* v_tk_4202_; lean_object* v___x_4203_; 
v___x_4201_ = lean_unsigned_to_nat(0u);
v_tk_4202_ = l_Lean_Syntax_getArg(v_x_4194_, v___x_4201_);
v___x_4203_ = l_Lean_Fmt_fmt(v_tk_4202_, v_a_4195_, v_a_4196_);
if (lean_obj_tag(v___x_4203_) == 0)
{
lean_object* v_a_4204_; lean_object* v_a_4205_; lean_object* v___x_4206_; lean_object* v_colonEqTk_4207_; lean_object* v___x_4208_; 
v_a_4204_ = lean_ctor_get(v___x_4203_, 0);
lean_inc(v_a_4204_);
v_a_4205_ = lean_ctor_get(v___x_4203_, 1);
lean_inc(v_a_4205_);
lean_dec_ref_known(v___x_4203_, 2);
v___x_4206_ = lean_unsigned_to_nat(1u);
v_colonEqTk_4207_ = l_Lean_Syntax_getArg(v_x_4194_, v___x_4206_);
v___x_4208_ = l_Lean_Fmt_fmt(v_colonEqTk_4207_, v_a_4195_, v_a_4205_);
if (lean_obj_tag(v___x_4208_) == 0)
{
lean_object* v_a_4209_; lean_object* v_a_4210_; lean_object* v___x_4211_; lean_object* v___x_4212_; lean_object* v___x_4213_; 
v_a_4209_ = lean_ctor_get(v___x_4208_, 0);
lean_inc(v_a_4209_);
v_a_4210_ = lean_ctor_get(v___x_4208_, 1);
lean_inc(v_a_4210_);
lean_dec_ref_known(v___x_4208_, 2);
v___x_4211_ = lean_unsigned_to_nat(2u);
v___x_4212_ = l_Lean_Syntax_getArg(v_x_4194_, v___x_4211_);
lean_dec(v_x_4194_);
v___x_4213_ = l_Lean_Fmt_fmt(v___x_4212_, v_a_4195_, v_a_4210_);
if (lean_obj_tag(v___x_4213_) == 0)
{
lean_object* v_a_4214_; lean_object* v_a_4215_; lean_object* v___x_4217_; uint8_t v_isShared_4218_; uint8_t v_isSharedCheck_4224_; 
v_a_4214_ = lean_ctor_get(v___x_4213_, 0);
v_a_4215_ = lean_ctor_get(v___x_4213_, 1);
v_isSharedCheck_4224_ = !lean_is_exclusive(v___x_4213_);
if (v_isSharedCheck_4224_ == 0)
{
v___x_4217_ = v___x_4213_;
v_isShared_4218_ = v_isSharedCheck_4224_;
goto v_resetjp_4216_;
}
else
{
lean_inc(v_a_4215_);
lean_inc(v_a_4214_);
lean_dec(v___x_4213_);
v___x_4217_ = lean_box(0);
v_isShared_4218_ = v_isSharedCheck_4224_;
goto v_resetjp_4216_;
}
v_resetjp_4216_:
{
uint8_t v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4222_; 
v___x_4219_ = 0;
v___x_4220_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_4204_, v_a_4209_, v_a_4214_, v___x_4219_);
if (v_isShared_4218_ == 0)
{
lean_ctor_set(v___x_4217_, 0, v___x_4220_);
v___x_4222_ = v___x_4217_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4223_; 
v_reuseFailAlloc_4223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4223_, 0, v___x_4220_);
lean_ctor_set(v_reuseFailAlloc_4223_, 1, v_a_4215_);
v___x_4222_ = v_reuseFailAlloc_4223_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
return v___x_4222_;
}
}
}
else
{
lean_dec(v_a_4209_);
lean_dec(v_a_4204_);
return v___x_4213_;
}
}
else
{
lean_dec(v_a_4204_);
lean_dec(v_x_4194_);
return v___x_4208_;
}
}
else
{
lean_dec(v_x_4194_);
return v___x_4203_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSubstring___boxed(lean_object* v_x_4225_, lean_object* v_a_4226_, lean_object* v_a_4227_){
_start:
{
lean_object* v_res_4228_; 
v_res_4228_ = l_Lean_Fmt_fmtGuardMsgsSubstring(v_x_4225_, v_a_4226_, v_a_4227_);
lean_dec_ref(v_a_4226_);
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1(){
_start:
{
lean_object* v___x_4235_; lean_object* v___x_4236_; lean_object* v___x_4237_; lean_object* v___x_4238_; lean_object* v___x_4239_; 
v___x_4235_ = l_Lean_Fmt_fmtAttribute;
v___x_4236_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSubstring___closed__1));
v___x_4237_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___closed__1));
v___x_4238_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsSubstring___boxed), 3, 0);
v___x_4239_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4235_, v___x_4236_, v___x_4237_, v___x_4238_);
return v___x_4239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1___boxed(lean_object* v_a_4240_){
_start:
{
lean_object* v_res_4241_; 
v_res_4241_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1();
return v_res_4241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpecElt(lean_object* v_stx_4242_, lean_object* v_a_4243_, lean_object* v_a_4244_){
_start:
{
lean_object* v___x_4245_; lean_object* v___x_4246_; 
v___x_4245_ = lean_unsigned_to_nat(0u);
v___x_4246_ = l_Lean_Fmt_getStxArg_x21___redArg(v_stx_4242_, v___x_4245_, v_a_4244_);
if (lean_obj_tag(v___x_4246_) == 0)
{
lean_object* v_a_4247_; lean_object* v_a_4248_; lean_object* v___x_4249_; 
v_a_4247_ = lean_ctor_get(v___x_4246_, 0);
lean_inc(v_a_4247_);
v_a_4248_ = lean_ctor_get(v___x_4246_, 1);
lean_inc(v_a_4248_);
lean_dec_ref_known(v___x_4246_, 2);
v___x_4249_ = l_Lean_Fmt_fmt(v_a_4247_, v_a_4243_, v_a_4248_);
return v___x_4249_;
}
else
{
lean_object* v_a_4250_; lean_object* v_a_4251_; lean_object* v___x_4253_; uint8_t v_isShared_4254_; uint8_t v_isSharedCheck_4258_; 
v_a_4250_ = lean_ctor_get(v___x_4246_, 0);
v_a_4251_ = lean_ctor_get(v___x_4246_, 1);
v_isSharedCheck_4258_ = !lean_is_exclusive(v___x_4246_);
if (v_isSharedCheck_4258_ == 0)
{
v___x_4253_ = v___x_4246_;
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
else
{
lean_inc(v_a_4251_);
lean_inc(v_a_4250_);
lean_dec(v___x_4246_);
v___x_4253_ = lean_box(0);
v_isShared_4254_ = v_isSharedCheck_4258_;
goto v_resetjp_4252_;
}
v_resetjp_4252_:
{
lean_object* v___x_4256_; 
if (v_isShared_4254_ == 0)
{
v___x_4256_ = v___x_4253_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v_a_4250_);
lean_ctor_set(v_reuseFailAlloc_4257_, 1, v_a_4251_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpecElt___boxed(lean_object* v_stx_4259_, lean_object* v_a_4260_, lean_object* v_a_4261_){
_start:
{
lean_object* v_res_4262_; 
v_res_4262_ = l_Lean_Fmt_fmtGuardMsgsSpecElt(v_stx_4259_, v_a_4260_, v_a_4261_);
lean_dec_ref(v_a_4260_);
lean_dec(v_stx_4259_);
return v_res_4262_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1(){
_start:
{
lean_object* v___x_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; 
v___x_4273_ = l_Lean_Fmt_fmtAttribute;
v___x_4274_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__1));
v___x_4275_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___closed__3));
v___x_4276_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsSpecElt___boxed), 3, 0);
v___x_4277_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4273_, v___x_4274_, v___x_4275_, v___x_4276_);
return v___x_4277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1___boxed(lean_object* v_a_4278_){
_start:
{
lean_object* v_res_4279_; 
v_res_4279_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1();
return v_res_4279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpec(lean_object* v_x_4285_, lean_object* v_a_4286_, lean_object* v_a_4287_){
_start:
{
lean_object* v___x_4288_; uint8_t v___x_4289_; 
v___x_4288_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSpec___closed__1));
lean_inc(v_x_4285_);
v___x_4289_ = l_Lean_Syntax_isOfKind(v_x_4285_, v___x_4288_);
if (v___x_4289_ == 0)
{
lean_object* v___x_4290_; lean_object* v___x_4291_; 
lean_dec(v_x_4285_);
v___x_4290_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4291_, 0, v___x_4290_);
lean_ctor_set(v___x_4291_, 1, v_a_4287_);
return v___x_4291_;
}
else
{
lean_object* v___x_4292_; lean_object* v_lbTk_4293_; lean_object* v___x_4294_; 
v___x_4292_ = lean_unsigned_to_nat(0u);
v_lbTk_4293_ = l_Lean_Syntax_getArg(v_x_4285_, v___x_4292_);
v___x_4294_ = l_Lean_Fmt_fmt(v_lbTk_4293_, v_a_4286_, v_a_4287_);
if (lean_obj_tag(v___x_4294_) == 0)
{
lean_object* v_a_4295_; lean_object* v_a_4296_; lean_object* v___x_4297_; lean_object* v___x_4298_; lean_object* v_elts_4299_; lean_object* v___x_4300_; 
v_a_4295_ = lean_ctor_get(v___x_4294_, 0);
lean_inc(v_a_4295_);
v_a_4296_ = lean_ctor_get(v___x_4294_, 1);
lean_inc(v_a_4296_);
lean_dec_ref_known(v___x_4294_, 2);
v___x_4297_ = lean_unsigned_to_nat(1u);
v___x_4298_ = l_Lean_Syntax_getArg(v_x_4285_, v___x_4297_);
v_elts_4299_ = l_Lean_Syntax_getArgs(v___x_4298_);
lean_dec(v___x_4298_);
v___x_4300_ = l_Lean_Fmt_fmtTSepArray___redArg(v_elts_4299_, v_a_4286_, v_a_4296_);
if (lean_obj_tag(v___x_4300_) == 0)
{
lean_object* v_a_4301_; lean_object* v_a_4302_; lean_object* v___x_4303_; lean_object* v_rbTk_4304_; lean_object* v___x_4305_; 
v_a_4301_ = lean_ctor_get(v___x_4300_, 0);
lean_inc(v_a_4301_);
v_a_4302_ = lean_ctor_get(v___x_4300_, 1);
lean_inc(v_a_4302_);
lean_dec_ref_known(v___x_4300_, 2);
v___x_4303_ = lean_unsigned_to_nat(2u);
v_rbTk_4304_ = l_Lean_Syntax_getArg(v_x_4285_, v___x_4303_);
lean_dec(v_x_4285_);
v___x_4305_ = l_Lean_Fmt_fmt(v_rbTk_4304_, v_a_4286_, v_a_4302_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_a_4306_; lean_object* v_a_4307_; lean_object* v___x_4309_; uint8_t v_isShared_4310_; uint8_t v_isSharedCheck_4318_; 
v_a_4306_ = lean_ctor_get(v___x_4305_, 0);
v_a_4307_ = lean_ctor_get(v___x_4305_, 1);
v_isSharedCheck_4318_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4318_ == 0)
{
v___x_4309_ = v___x_4305_;
v_isShared_4310_ = v_isSharedCheck_4318_;
goto v_resetjp_4308_;
}
else
{
lean_inc(v_a_4307_);
lean_inc(v_a_4306_);
lean_dec(v___x_4305_);
v___x_4309_ = lean_box(0);
v_isShared_4310_ = v_isSharedCheck_4318_;
goto v_resetjp_4308_;
}
v_resetjp_4308_:
{
lean_object* v___x_4311_; uint8_t v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4316_; 
v___x_4311_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSpec___closed__2));
v___x_4312_ = 0;
v___x_4313_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_4313_, 0, v___x_4312_);
lean_ctor_set_uint8(v___x_4313_, 1, v___x_4289_);
v___x_4314_ = l_Lean_Fmt_Layouts_collection(v___x_4311_, v_a_4295_, v_a_4301_, v_a_4306_, v___x_4313_);
lean_dec(v_a_4301_);
if (v_isShared_4310_ == 0)
{
lean_ctor_set(v___x_4309_, 0, v___x_4314_);
v___x_4316_ = v___x_4309_;
goto v_reusejp_4315_;
}
else
{
lean_object* v_reuseFailAlloc_4317_; 
v_reuseFailAlloc_4317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4317_, 0, v___x_4314_);
lean_ctor_set(v_reuseFailAlloc_4317_, 1, v_a_4307_);
v___x_4316_ = v_reuseFailAlloc_4317_;
goto v_reusejp_4315_;
}
v_reusejp_4315_:
{
return v___x_4316_;
}
}
}
else
{
lean_dec(v_a_4301_);
lean_dec(v_a_4295_);
return v___x_4305_;
}
}
else
{
lean_object* v_a_4319_; lean_object* v_a_4320_; lean_object* v___x_4322_; uint8_t v_isShared_4323_; uint8_t v_isSharedCheck_4327_; 
lean_dec(v_a_4295_);
lean_dec(v_x_4285_);
v_a_4319_ = lean_ctor_get(v___x_4300_, 0);
v_a_4320_ = lean_ctor_get(v___x_4300_, 1);
v_isSharedCheck_4327_ = !lean_is_exclusive(v___x_4300_);
if (v_isSharedCheck_4327_ == 0)
{
v___x_4322_ = v___x_4300_;
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
else
{
lean_inc(v_a_4320_);
lean_inc(v_a_4319_);
lean_dec(v___x_4300_);
v___x_4322_ = lean_box(0);
v_isShared_4323_ = v_isSharedCheck_4327_;
goto v_resetjp_4321_;
}
v_resetjp_4321_:
{
lean_object* v___x_4325_; 
if (v_isShared_4323_ == 0)
{
v___x_4325_ = v___x_4322_;
goto v_reusejp_4324_;
}
else
{
lean_object* v_reuseFailAlloc_4326_; 
v_reuseFailAlloc_4326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4326_, 0, v_a_4319_);
lean_ctor_set(v_reuseFailAlloc_4326_, 1, v_a_4320_);
v___x_4325_ = v_reuseFailAlloc_4326_;
goto v_reusejp_4324_;
}
v_reusejp_4324_:
{
return v___x_4325_;
}
}
}
}
else
{
lean_dec(v_x_4285_);
return v___x_4294_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsSpec___boxed(lean_object* v_x_4328_, lean_object* v_a_4329_, lean_object* v_a_4330_){
_start:
{
lean_object* v_res_4331_; 
v_res_4331_ = l_Lean_Fmt_fmtGuardMsgsSpec(v_x_4328_, v_a_4329_, v_a_4330_);
lean_dec_ref(v_a_4329_);
return v_res_4331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1(){
_start:
{
lean_object* v___x_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4338_ = l_Lean_Fmt_fmtAttribute;
v___x_4339_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSpec___closed__1));
v___x_4340_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___closed__1));
v___x_4341_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsSpec___boxed), 3, 0);
v___x_4342_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4338_, v___x_4339_, v___x_4340_, v___x_4341_);
return v___x_4342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1___boxed(lean_object* v_a_4343_){
_start:
{
lean_object* v_res_4344_; 
v_res_4344_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1();
return v_res_4344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsCmd(lean_object* v_x_4365_, lean_object* v_a_4366_, lean_object* v_a_4367_){
_start:
{
lean_object* v___x_4368_; uint8_t v___x_4369_; 
v___x_4368_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__1));
lean_inc(v_x_4365_);
v___x_4369_ = l_Lean_Syntax_isOfKind(v_x_4365_, v___x_4368_);
if (v___x_4369_ == 0)
{
lean_object* v___x_4370_; lean_object* v___x_4371_; 
lean_dec(v_x_4365_);
v___x_4370_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4371_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4371_, 0, v___x_4370_);
lean_ctor_set(v___x_4371_, 1, v_a_4367_);
return v___x_4371_;
}
else
{
lean_object* v___y_4373_; lean_object* v___y_4374_; lean_object* v___y_4375_; lean_object* v___y_4376_; lean_object* v___y_4377_; lean_object* v___y_4378_; lean_object* v___y_4379_; lean_object* v___y_4409_; lean_object* v___y_4410_; lean_object* v___y_4411_; lean_object* v___y_4412_; lean_object* v___y_4413_; lean_object* v___y_4414_; lean_object* v___y_4415_; lean_object* v___y_4416_; lean_object* v___y_4417_; lean_object* v___y_4436_; lean_object* v___y_4437_; lean_object* v_spec_x3f_4438_; lean_object* v___y_4439_; lean_object* v___y_4440_; lean_object* v___x_4459_; lean_object* v_doc_x3f_4461_; lean_object* v___y_4462_; lean_object* v___y_4463_; lean_object* v___x_4479_; uint8_t v___x_4480_; 
v___x_4459_ = lean_unsigned_to_nat(0u);
v___x_4479_ = l_Lean_Syntax_getArg(v_x_4365_, v___x_4459_);
v___x_4480_ = l_Lean_Syntax_isNone(v___x_4479_);
if (v___x_4480_ == 0)
{
lean_object* v___x_4481_; uint8_t v___x_4482_; 
v___x_4481_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_4479_);
v___x_4482_ = l_Lean_Syntax_matchesNull(v___x_4479_, v___x_4481_);
if (v___x_4482_ == 0)
{
lean_object* v___x_4483_; lean_object* v___x_4484_; 
lean_dec(v___x_4479_);
lean_dec(v_x_4365_);
v___x_4483_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4484_, 0, v___x_4483_);
lean_ctor_set(v___x_4484_, 1, v_a_4367_);
return v___x_4484_;
}
else
{
lean_object* v_doc_x3f_4485_; lean_object* v___x_4486_; uint8_t v___x_4487_; 
v_doc_x3f_4485_ = l_Lean_Syntax_getArg(v___x_4479_, v___x_4459_);
lean_dec(v___x_4479_);
v___x_4486_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__9));
lean_inc(v_doc_x3f_4485_);
v___x_4487_ = l_Lean_Syntax_isOfKind(v_doc_x3f_4485_, v___x_4486_);
if (v___x_4487_ == 0)
{
lean_object* v___x_4488_; lean_object* v___x_4489_; 
lean_dec(v_doc_x3f_4485_);
lean_dec(v_x_4365_);
v___x_4488_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4489_, 0, v___x_4488_);
lean_ctor_set(v___x_4489_, 1, v_a_4367_);
return v___x_4489_;
}
else
{
lean_object* v___x_4490_; 
v___x_4490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4490_, 0, v_doc_x3f_4485_);
v_doc_x3f_4461_ = v___x_4490_;
v___y_4462_ = v_a_4366_;
v___y_4463_ = v_a_4367_;
goto v___jp_4460_;
}
}
}
else
{
lean_object* v___x_4491_; 
lean_dec(v___x_4479_);
v___x_4491_ = lean_box(0);
v_doc_x3f_4461_ = v___x_4491_;
v___y_4462_ = v_a_4366_;
v___y_4463_ = v_a_4367_;
goto v___jp_4460_;
}
v___jp_4372_:
{
lean_object* v___x_4380_; 
v___x_4380_ = l_Lean_Fmt_fmt_x3f(v___y_4379_, v___y_4373_, v___y_4374_);
if (lean_obj_tag(v___x_4380_) == 0)
{
lean_object* v_a_4381_; lean_object* v_a_4382_; uint8_t v___x_4383_; lean_object* v___x_4384_; lean_object* v___x_4385_; 
v_a_4381_ = lean_ctor_get(v___x_4380_, 0);
lean_inc(v_a_4381_);
v_a_4382_ = lean_ctor_get(v___x_4380_, 1);
lean_inc(v_a_4382_);
lean_dec_ref_known(v___x_4380_, 2);
v___x_4383_ = 0;
v___x_4384_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4384_, 0, v___x_4369_);
lean_ctor_set_uint8(v___x_4384_, 1, v___x_4383_);
lean_ctor_set_uint8(v___x_4384_, 2, v___x_4383_);
lean_ctor_set_uint8(v___x_4384_, 3, v___x_4383_);
v___x_4385_ = l_Lean_Fmt_fmt(v___y_4376_, v___y_4373_, v_a_4382_);
if (lean_obj_tag(v___x_4385_) == 0)
{
lean_object* v_a_4386_; lean_object* v_a_4387_; lean_object* v___x_4388_; 
v_a_4386_ = lean_ctor_get(v___x_4385_, 0);
lean_inc(v_a_4386_);
v_a_4387_ = lean_ctor_get(v___x_4385_, 1);
lean_inc(v_a_4387_);
lean_dec_ref_known(v___x_4385_, 2);
v___x_4388_ = l_Lean_Fmt_fmt(v___y_4378_, v___y_4373_, v_a_4387_);
if (lean_obj_tag(v___x_4388_) == 0)
{
lean_object* v_a_4389_; lean_object* v_a_4390_; lean_object* v___x_4392_; uint8_t v_isShared_4393_; uint8_t v_isSharedCheck_4407_; 
v_a_4389_ = lean_ctor_get(v___x_4388_, 0);
v_a_4390_ = lean_ctor_get(v___x_4388_, 1);
v_isSharedCheck_4407_ = !lean_is_exclusive(v___x_4388_);
if (v_isSharedCheck_4407_ == 0)
{
v___x_4392_ = v___x_4388_;
v_isShared_4393_ = v_isSharedCheck_4407_;
goto v_resetjp_4391_;
}
else
{
lean_inc(v_a_4390_);
lean_inc(v_a_4389_);
lean_dec(v___x_4388_);
v___x_4392_ = lean_box(0);
v_isShared_4393_ = v_isSharedCheck_4407_;
goto v_resetjp_4391_;
}
v_resetjp_4391_:
{
lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4401_; lean_object* v___x_4402_; lean_object* v___x_4403_; lean_object* v___x_4405_; 
v___x_4394_ = lean_unsigned_to_nat(2u);
v___x_4395_ = lean_mk_empty_array_with_capacity(v___x_4394_);
lean_inc_ref(v___x_4395_);
v___x_4396_ = lean_array_push(v___x_4395_, v___y_4377_);
v___x_4397_ = lean_array_push(v___x_4396_, v_a_4381_);
v___x_4398_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_4397_, v___x_4384_);
lean_dec_ref_known(v___x_4384_, 0);
v___x_4399_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__2));
v___x_4400_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_4398_, v_a_4386_, v_a_4389_, v___x_4399_);
v___x_4401_ = lean_array_push(v___x_4395_, v___y_4375_);
v___x_4402_ = lean_array_push(v___x_4401_, v___x_4400_);
v___x_4403_ = l_Lean_Fmt_Layouts_lines(v___x_4402_);
lean_dec_ref(v___x_4402_);
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 0, v___x_4403_);
v___x_4405_ = v___x_4392_;
goto v_reusejp_4404_;
}
else
{
lean_object* v_reuseFailAlloc_4406_; 
v_reuseFailAlloc_4406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4406_, 0, v___x_4403_);
lean_ctor_set(v_reuseFailAlloc_4406_, 1, v_a_4390_);
v___x_4405_ = v_reuseFailAlloc_4406_;
goto v_reusejp_4404_;
}
v_reusejp_4404_:
{
return v___x_4405_;
}
}
}
else
{
lean_dec(v_a_4386_);
lean_dec_ref_known(v___x_4384_, 0);
lean_dec(v_a_4381_);
lean_dec_ref(v___y_4377_);
lean_dec_ref(v___y_4375_);
return v___x_4388_;
}
}
else
{
lean_dec_ref_known(v___x_4384_, 0);
lean_dec(v_a_4381_);
lean_dec(v___y_4378_);
lean_dec_ref(v___y_4377_);
lean_dec_ref(v___y_4375_);
return v___x_4385_;
}
}
else
{
lean_dec(v___y_4378_);
lean_dec_ref(v___y_4377_);
lean_dec(v___y_4376_);
lean_dec_ref(v___y_4375_);
return v___x_4380_;
}
}
v___jp_4408_:
{
lean_object* v___x_4418_; 
lean_inc(v___y_4414_);
v___x_4418_ = l_Lean_Fmt_fmtWith_x3f(v___y_4410_, v___y_4414_, v___y_4417_, v___y_4409_, v___y_4411_);
if (lean_obj_tag(v___x_4418_) == 0)
{
lean_object* v_a_4419_; lean_object* v_a_4420_; lean_object* v___x_4421_; 
v_a_4419_ = lean_ctor_get(v___x_4418_, 0);
lean_inc(v_a_4419_);
v_a_4420_ = lean_ctor_get(v___x_4418_, 1);
lean_inc(v_a_4420_);
lean_dec_ref_known(v___x_4418_, 2);
v___x_4421_ = l_Lean_Fmt_fmt(v___y_4412_, v___y_4409_, v_a_4420_);
if (lean_obj_tag(v___x_4421_) == 0)
{
if (lean_obj_tag(v___y_4415_) == 0)
{
lean_object* v_a_4422_; lean_object* v_a_4423_; lean_object* v___x_4424_; 
v_a_4422_ = lean_ctor_get(v___x_4421_, 0);
lean_inc(v_a_4422_);
v_a_4423_ = lean_ctor_get(v___x_4421_, 1);
lean_inc(v_a_4423_);
lean_dec_ref_known(v___x_4421_, 2);
v___x_4424_ = lean_box(0);
v___y_4373_ = v___y_4409_;
v___y_4374_ = v_a_4423_;
v___y_4375_ = v_a_4419_;
v___y_4376_ = v___y_4413_;
v___y_4377_ = v_a_4422_;
v___y_4378_ = v___y_4416_;
v___y_4379_ = v___x_4424_;
goto v___jp_4372_;
}
else
{
lean_object* v_a_4425_; lean_object* v_a_4426_; lean_object* v_val_4427_; lean_object* v___x_4429_; uint8_t v_isShared_4430_; uint8_t v_isSharedCheck_4434_; 
v_a_4425_ = lean_ctor_get(v___x_4421_, 0);
lean_inc(v_a_4425_);
v_a_4426_ = lean_ctor_get(v___x_4421_, 1);
lean_inc(v_a_4426_);
lean_dec_ref_known(v___x_4421_, 2);
v_val_4427_ = lean_ctor_get(v___y_4415_, 0);
v_isSharedCheck_4434_ = !lean_is_exclusive(v___y_4415_);
if (v_isSharedCheck_4434_ == 0)
{
v___x_4429_ = v___y_4415_;
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
else
{
lean_inc(v_val_4427_);
lean_dec(v___y_4415_);
v___x_4429_ = lean_box(0);
v_isShared_4430_ = v_isSharedCheck_4434_;
goto v_resetjp_4428_;
}
v_resetjp_4428_:
{
lean_object* v___x_4432_; 
if (v_isShared_4430_ == 0)
{
v___x_4432_ = v___x_4429_;
goto v_reusejp_4431_;
}
else
{
lean_object* v_reuseFailAlloc_4433_; 
v_reuseFailAlloc_4433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4433_, 0, v_val_4427_);
v___x_4432_ = v_reuseFailAlloc_4433_;
goto v_reusejp_4431_;
}
v_reusejp_4431_:
{
v___y_4373_ = v___y_4409_;
v___y_4374_ = v_a_4426_;
v___y_4375_ = v_a_4419_;
v___y_4376_ = v___y_4413_;
v___y_4377_ = v_a_4425_;
v___y_4378_ = v___y_4416_;
v___y_4379_ = v___x_4432_;
goto v___jp_4372_;
}
}
}
}
else
{
lean_dec(v_a_4419_);
lean_dec(v___y_4416_);
lean_dec(v___y_4415_);
lean_dec(v___y_4413_);
return v___x_4421_;
}
}
else
{
lean_dec(v___y_4416_);
lean_dec(v___y_4415_);
lean_dec(v___y_4413_);
lean_dec(v___y_4412_);
return v___x_4418_;
}
}
v___jp_4435_:
{
lean_object* v___x_4441_; lean_object* v_inTk_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; lean_object* v___x_4449_; 
v___x_4441_ = lean_unsigned_to_nat(3u);
v_inTk_4442_ = l_Lean_Syntax_getArg(v_x_4365_, v___x_4441_);
v___x_4443_ = lean_unsigned_to_nat(4u);
v___x_4444_ = l_Lean_Syntax_getArg(v_x_4365_, v___x_4443_);
lean_dec(v_x_4365_);
v___x_4445_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__3));
v___x_4446_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__4));
v___x_4447_ = lean_box(v___x_4369_);
v___x_4448_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDocCommentWith___boxed), 6, 3);
lean_closure_set(v___x_4448_, 0, v___x_4447_);
lean_closure_set(v___x_4448_, 1, v___x_4445_);
lean_closure_set(v___x_4448_, 2, v___x_4446_);
v___x_4449_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__6));
if (lean_obj_tag(v___y_4436_) == 0)
{
lean_object* v___x_4450_; 
v___x_4450_ = lean_box(0);
v___y_4409_ = v___y_4439_;
v___y_4410_ = v___x_4448_;
v___y_4411_ = v___y_4440_;
v___y_4412_ = v___y_4437_;
v___y_4413_ = v_inTk_4442_;
v___y_4414_ = v___x_4449_;
v___y_4415_ = v_spec_x3f_4438_;
v___y_4416_ = v___x_4444_;
v___y_4417_ = v___x_4450_;
goto v___jp_4408_;
}
else
{
lean_object* v_val_4451_; lean_object* v___x_4453_; uint8_t v_isShared_4454_; uint8_t v_isSharedCheck_4458_; 
v_val_4451_ = lean_ctor_get(v___y_4436_, 0);
v_isSharedCheck_4458_ = !lean_is_exclusive(v___y_4436_);
if (v_isSharedCheck_4458_ == 0)
{
v___x_4453_ = v___y_4436_;
v_isShared_4454_ = v_isSharedCheck_4458_;
goto v_resetjp_4452_;
}
else
{
lean_inc(v_val_4451_);
lean_dec(v___y_4436_);
v___x_4453_ = lean_box(0);
v_isShared_4454_ = v_isSharedCheck_4458_;
goto v_resetjp_4452_;
}
v_resetjp_4452_:
{
lean_object* v___x_4456_; 
if (v_isShared_4454_ == 0)
{
v___x_4456_ = v___x_4453_;
goto v_reusejp_4455_;
}
else
{
lean_object* v_reuseFailAlloc_4457_; 
v_reuseFailAlloc_4457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4457_, 0, v_val_4451_);
v___x_4456_ = v_reuseFailAlloc_4457_;
goto v_reusejp_4455_;
}
v_reusejp_4455_:
{
v___y_4409_ = v___y_4439_;
v___y_4410_ = v___x_4448_;
v___y_4411_ = v___y_4440_;
v___y_4412_ = v___y_4437_;
v___y_4413_ = v_inTk_4442_;
v___y_4414_ = v___x_4449_;
v___y_4415_ = v_spec_x3f_4438_;
v___y_4416_ = v___x_4444_;
v___y_4417_ = v___x_4456_;
goto v___jp_4408_;
}
}
}
}
v___jp_4460_:
{
lean_object* v___x_4464_; lean_object* v_tk_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; uint8_t v___x_4468_; 
v___x_4464_ = lean_unsigned_to_nat(1u);
v_tk_4465_ = l_Lean_Syntax_getArg(v_x_4365_, v___x_4464_);
v___x_4466_ = lean_unsigned_to_nat(2u);
v___x_4467_ = l_Lean_Syntax_getArg(v_x_4365_, v___x_4466_);
v___x_4468_ = l_Lean_Syntax_isNone(v___x_4467_);
if (v___x_4468_ == 0)
{
uint8_t v___x_4469_; 
lean_inc(v___x_4467_);
v___x_4469_ = l_Lean_Syntax_matchesNull(v___x_4467_, v___x_4464_);
if (v___x_4469_ == 0)
{
lean_object* v___x_4470_; lean_object* v___x_4471_; 
lean_dec(v___x_4467_);
lean_dec(v_tk_4465_);
lean_dec(v_doc_x3f_4461_);
lean_dec(v_x_4365_);
v___x_4470_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4471_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4471_, 0, v___x_4470_);
lean_ctor_set(v___x_4471_, 1, v___y_4463_);
return v___x_4471_;
}
else
{
lean_object* v_spec_x3f_4472_; lean_object* v___x_4473_; uint8_t v___x_4474_; 
v_spec_x3f_4472_ = l_Lean_Syntax_getArg(v___x_4467_, v___x_4459_);
lean_dec(v___x_4467_);
v___x_4473_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsSpec___closed__1));
lean_inc(v_spec_x3f_4472_);
v___x_4474_ = l_Lean_Syntax_isOfKind(v_spec_x3f_4472_, v___x_4473_);
if (v___x_4474_ == 0)
{
lean_object* v___x_4475_; lean_object* v___x_4476_; 
lean_dec(v_spec_x3f_4472_);
lean_dec(v_tk_4465_);
lean_dec(v_doc_x3f_4461_);
lean_dec(v_x_4365_);
v___x_4475_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4476_, 0, v___x_4475_);
lean_ctor_set(v___x_4476_, 1, v___y_4463_);
return v___x_4476_;
}
else
{
lean_object* v___x_4477_; 
v___x_4477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4477_, 0, v_spec_x3f_4472_);
v___y_4436_ = v_doc_x3f_4461_;
v___y_4437_ = v_tk_4465_;
v_spec_x3f_4438_ = v___x_4477_;
v___y_4439_ = v___y_4462_;
v___y_4440_ = v___y_4463_;
goto v___jp_4435_;
}
}
}
else
{
lean_object* v___x_4478_; 
lean_dec(v___x_4467_);
v___x_4478_ = lean_box(0);
v___y_4436_ = v_doc_x3f_4461_;
v___y_4437_ = v_tk_4465_;
v_spec_x3f_4438_ = v___x_4478_;
v___y_4439_ = v___y_4462_;
v___y_4440_ = v___y_4463_;
goto v___jp_4435_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardMsgsCmd___boxed(lean_object* v_x_4492_, lean_object* v_a_4493_, lean_object* v_a_4494_){
_start:
{
lean_object* v_res_4495_; 
v_res_4495_ = l_Lean_Fmt_fmtGuardMsgsCmd(v_x_4492_, v_a_4493_, v_a_4494_);
lean_dec_ref(v_a_4493_);
return v_res_4495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1(){
_start:
{
lean_object* v___x_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___x_4502_ = l_Lean_Fmt_fmtAttribute;
v___x_4503_ = ((lean_object*)(l_Lean_Fmt_fmtGuardMsgsCmd___closed__1));
v___x_4504_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___closed__1));
v___x_4505_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardMsgsCmd___boxed), 3, 0);
v___x_4506_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4502_, v___x_4503_, v___x_4504_, v___x_4505_);
return v___x_4506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1___boxed(lean_object* v_a_4507_){
_start:
{
lean_object* v_res_4508_; 
v_res_4508_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1();
return v_res_4508_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardPanicCmd(lean_object* v_x_4513_, lean_object* v_a_4514_, lean_object* v_a_4515_){
_start:
{
lean_object* v___x_4516_; uint8_t v___x_4517_; 
v___x_4516_ = ((lean_object*)(l_Lean_Fmt_fmtGuardPanicCmd___closed__1));
lean_inc(v_x_4513_);
v___x_4517_ = l_Lean_Syntax_isOfKind(v_x_4513_, v___x_4516_);
if (v___x_4517_ == 0)
{
lean_object* v___x_4518_; lean_object* v___x_4519_; 
lean_dec(v_x_4513_);
v___x_4518_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4519_, 0, v___x_4518_);
lean_ctor_set(v___x_4519_, 1, v_a_4515_);
return v___x_4519_;
}
else
{
lean_object* v___x_4520_; lean_object* v_tk_4521_; lean_object* v___x_4522_; 
v___x_4520_ = lean_unsigned_to_nat(0u);
v_tk_4521_ = l_Lean_Syntax_getArg(v_x_4513_, v___x_4520_);
v___x_4522_ = l_Lean_Fmt_fmt(v_tk_4521_, v_a_4514_, v_a_4515_);
if (lean_obj_tag(v___x_4522_) == 0)
{
lean_object* v_a_4523_; lean_object* v_a_4524_; lean_object* v___x_4525_; lean_object* v_inTk_4526_; lean_object* v___x_4527_; 
v_a_4523_ = lean_ctor_get(v___x_4522_, 0);
lean_inc(v_a_4523_);
v_a_4524_ = lean_ctor_get(v___x_4522_, 1);
lean_inc(v_a_4524_);
lean_dec_ref_known(v___x_4522_, 2);
v___x_4525_ = lean_unsigned_to_nat(1u);
v_inTk_4526_ = l_Lean_Syntax_getArg(v_x_4513_, v___x_4525_);
v___x_4527_ = l_Lean_Fmt_fmt(v_inTk_4526_, v_a_4514_, v_a_4524_);
if (lean_obj_tag(v___x_4527_) == 0)
{
lean_object* v_a_4528_; lean_object* v_a_4529_; lean_object* v___x_4530_; lean_object* v___x_4531_; lean_object* v___x_4532_; 
v_a_4528_ = lean_ctor_get(v___x_4527_, 0);
lean_inc(v_a_4528_);
v_a_4529_ = lean_ctor_get(v___x_4527_, 1);
lean_inc(v_a_4529_);
lean_dec_ref_known(v___x_4527_, 2);
v___x_4530_ = lean_unsigned_to_nat(2u);
v___x_4531_ = l_Lean_Syntax_getArg(v_x_4513_, v___x_4530_);
lean_dec(v_x_4513_);
v___x_4532_ = l_Lean_Fmt_fmt(v___x_4531_, v_a_4514_, v_a_4529_);
if (lean_obj_tag(v___x_4532_) == 0)
{
lean_object* v_a_4533_; lean_object* v_a_4534_; lean_object* v___x_4536_; uint8_t v_isShared_4537_; uint8_t v_isSharedCheck_4548_; 
v_a_4533_ = lean_ctor_get(v___x_4532_, 0);
v_a_4534_ = lean_ctor_get(v___x_4532_, 1);
v_isSharedCheck_4548_ = !lean_is_exclusive(v___x_4532_);
if (v_isSharedCheck_4548_ == 0)
{
v___x_4536_ = v___x_4532_;
v_isShared_4537_ = v_isSharedCheck_4548_;
goto v_resetjp_4535_;
}
else
{
lean_inc(v_a_4534_);
lean_inc(v_a_4533_);
lean_dec(v___x_4532_);
v___x_4536_ = lean_box(0);
v_isShared_4537_ = v_isSharedCheck_4548_;
goto v_resetjp_4535_;
}
v_resetjp_4535_:
{
lean_object* v___x_4538_; lean_object* v___x_4539_; lean_object* v___x_4540_; lean_object* v___x_4541_; lean_object* v___x_4542_; lean_object* v___x_4543_; lean_object* v___x_4544_; lean_object* v___x_4546_; 
v___x_4538_ = lean_mk_empty_array_with_capacity(v___x_4530_);
lean_inc_ref(v___x_4538_);
v___x_4539_ = lean_array_push(v___x_4538_, v_a_4523_);
v___x_4540_ = lean_array_push(v___x_4539_, v_a_4528_);
v___x_4541_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_4540_);
lean_dec_ref(v___x_4540_);
v___x_4542_ = lean_array_push(v___x_4538_, v___x_4541_);
v___x_4543_ = lean_array_push(v___x_4542_, v_a_4533_);
v___x_4544_ = l_Lean_Fmt_Layouts_lines(v___x_4543_);
lean_dec_ref(v___x_4543_);
if (v_isShared_4537_ == 0)
{
lean_ctor_set(v___x_4536_, 0, v___x_4544_);
v___x_4546_ = v___x_4536_;
goto v_reusejp_4545_;
}
else
{
lean_object* v_reuseFailAlloc_4547_; 
v_reuseFailAlloc_4547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4547_, 0, v___x_4544_);
lean_ctor_set(v_reuseFailAlloc_4547_, 1, v_a_4534_);
v___x_4546_ = v_reuseFailAlloc_4547_;
goto v_reusejp_4545_;
}
v_reusejp_4545_:
{
return v___x_4546_;
}
}
}
else
{
lean_dec(v_a_4528_);
lean_dec(v_a_4523_);
return v___x_4532_;
}
}
else
{
lean_dec(v_a_4523_);
lean_dec(v_x_4513_);
return v___x_4527_;
}
}
else
{
lean_dec(v_x_4513_);
return v___x_4522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtGuardPanicCmd___boxed(lean_object* v_x_4549_, lean_object* v_a_4550_, lean_object* v_a_4551_){
_start:
{
lean_object* v_res_4552_; 
v_res_4552_ = l_Lean_Fmt_fmtGuardPanicCmd(v_x_4549_, v_a_4550_, v_a_4551_);
lean_dec_ref(v_a_4550_);
return v_res_4552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1(){
_start:
{
lean_object* v___x_4559_; lean_object* v___x_4560_; lean_object* v___x_4561_; lean_object* v___x_4562_; lean_object* v___x_4563_; 
v___x_4559_ = l_Lean_Fmt_fmtAttribute;
v___x_4560_ = ((lean_object*)(l_Lean_Fmt_fmtGuardPanicCmd___closed__1));
v___x_4561_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___closed__1));
v___x_4562_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtGuardPanicCmd___boxed), 3, 0);
v___x_4563_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4559_, v___x_4560_, v___x_4561_, v___x_4562_);
return v___x_4563_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1___boxed(lean_object* v_a_4564_){
_start:
{
lean_object* v_res_4565_; 
v_res_4565_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1();
return v_res_4565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInfoTreesCmd(lean_object* v_x_4570_, lean_object* v_a_4571_, lean_object* v_a_4572_){
_start:
{
lean_object* v___x_4573_; uint8_t v___x_4574_; 
v___x_4573_ = ((lean_object*)(l_Lean_Fmt_fmtInfoTreesCmd___closed__1));
lean_inc(v_x_4570_);
v___x_4574_ = l_Lean_Syntax_isOfKind(v_x_4570_, v___x_4573_);
if (v___x_4574_ == 0)
{
lean_object* v___x_4575_; lean_object* v___x_4576_; 
lean_dec(v_x_4570_);
v___x_4575_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4576_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4576_, 0, v___x_4575_);
lean_ctor_set(v___x_4576_, 1, v_a_4572_);
return v___x_4576_;
}
else
{
lean_object* v___x_4577_; lean_object* v_tk_4578_; lean_object* v___x_4579_; 
v___x_4577_ = lean_unsigned_to_nat(0u);
v_tk_4578_ = l_Lean_Syntax_getArg(v_x_4570_, v___x_4577_);
v___x_4579_ = l_Lean_Fmt_fmt(v_tk_4578_, v_a_4571_, v_a_4572_);
if (lean_obj_tag(v___x_4579_) == 0)
{
lean_object* v_a_4580_; lean_object* v_a_4581_; lean_object* v___x_4582_; lean_object* v_inTk_4583_; lean_object* v___x_4584_; 
v_a_4580_ = lean_ctor_get(v___x_4579_, 0);
lean_inc(v_a_4580_);
v_a_4581_ = lean_ctor_get(v___x_4579_, 1);
lean_inc(v_a_4581_);
lean_dec_ref_known(v___x_4579_, 2);
v___x_4582_ = lean_unsigned_to_nat(1u);
v_inTk_4583_ = l_Lean_Syntax_getArg(v_x_4570_, v___x_4582_);
v___x_4584_ = l_Lean_Fmt_fmt(v_inTk_4583_, v_a_4571_, v_a_4581_);
if (lean_obj_tag(v___x_4584_) == 0)
{
lean_object* v_a_4585_; lean_object* v_a_4586_; lean_object* v___x_4587_; lean_object* v___x_4588_; lean_object* v___x_4589_; 
v_a_4585_ = lean_ctor_get(v___x_4584_, 0);
lean_inc(v_a_4585_);
v_a_4586_ = lean_ctor_get(v___x_4584_, 1);
lean_inc(v_a_4586_);
lean_dec_ref_known(v___x_4584_, 2);
v___x_4587_ = lean_unsigned_to_nat(2u);
v___x_4588_ = l_Lean_Syntax_getArg(v_x_4570_, v___x_4587_);
lean_dec(v_x_4570_);
v___x_4589_ = l_Lean_Fmt_fmt(v___x_4588_, v_a_4571_, v_a_4586_);
if (lean_obj_tag(v___x_4589_) == 0)
{
lean_object* v_a_4590_; lean_object* v_a_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4605_; 
v_a_4590_ = lean_ctor_get(v___x_4589_, 0);
v_a_4591_ = lean_ctor_get(v___x_4589_, 1);
v_isSharedCheck_4605_ = !lean_is_exclusive(v___x_4589_);
if (v_isSharedCheck_4605_ == 0)
{
v___x_4593_ = v___x_4589_;
v_isShared_4594_ = v_isSharedCheck_4605_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_a_4591_);
lean_inc(v_a_4590_);
lean_dec(v___x_4589_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4605_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v___x_4595_; lean_object* v___x_4596_; lean_object* v___x_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4603_; 
v___x_4595_ = lean_mk_empty_array_with_capacity(v___x_4587_);
lean_inc_ref(v___x_4595_);
v___x_4596_ = lean_array_push(v___x_4595_, v_a_4580_);
v___x_4597_ = lean_array_push(v___x_4596_, v_a_4585_);
v___x_4598_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_4597_);
lean_dec_ref(v___x_4597_);
v___x_4599_ = lean_array_push(v___x_4595_, v___x_4598_);
v___x_4600_ = lean_array_push(v___x_4599_, v_a_4590_);
v___x_4601_ = l_Lean_Fmt_Layouts_lines(v___x_4600_);
lean_dec_ref(v___x_4600_);
if (v_isShared_4594_ == 0)
{
lean_ctor_set(v___x_4593_, 0, v___x_4601_);
v___x_4603_ = v___x_4593_;
goto v_reusejp_4602_;
}
else
{
lean_object* v_reuseFailAlloc_4604_; 
v_reuseFailAlloc_4604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4604_, 0, v___x_4601_);
lean_ctor_set(v_reuseFailAlloc_4604_, 1, v_a_4591_);
v___x_4603_ = v_reuseFailAlloc_4604_;
goto v_reusejp_4602_;
}
v_reusejp_4602_:
{
return v___x_4603_;
}
}
}
else
{
lean_dec(v_a_4585_);
lean_dec(v_a_4580_);
return v___x_4589_;
}
}
else
{
lean_dec(v_a_4580_);
lean_dec(v_x_4570_);
return v___x_4584_;
}
}
else
{
lean_dec(v_x_4570_);
return v___x_4579_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInfoTreesCmd___boxed(lean_object* v_x_4606_, lean_object* v_a_4607_, lean_object* v_a_4608_){
_start:
{
lean_object* v_res_4609_; 
v_res_4609_ = l_Lean_Fmt_fmtInfoTreesCmd(v_x_4606_, v_a_4607_, v_a_4608_);
lean_dec_ref(v_a_4607_);
return v_res_4609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1(){
_start:
{
lean_object* v___x_4616_; lean_object* v___x_4617_; lean_object* v___x_4618_; lean_object* v___x_4619_; lean_object* v___x_4620_; 
v___x_4616_ = l_Lean_Fmt_fmtAttribute;
v___x_4617_ = ((lean_object*)(l_Lean_Fmt_fmtInfoTreesCmd___closed__1));
v___x_4618_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___closed__1));
v___x_4619_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtInfoTreesCmd___boxed), 3, 0);
v___x_4620_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4616_, v___x_4617_, v___x_4618_, v___x_4619_);
return v___x_4620_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1___boxed(lean_object* v_a_4621_){
_start:
{
lean_object* v_res_4622_; 
v_res_4622_ = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1();
return v_res_4622_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Formatters_Init_Notation(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrecParen___regBuiltin_Lean_Fmt_fmtPrecParen__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtAddPrec = _init_l_Lean_Fmt_fmtAddPrec();
lean_mark_persistent(l_Lean_Fmt_fmtAddPrec);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrec___regBuiltin_Lean_Fmt_fmtAddPrec__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtSubPrec = _init_l_Lean_Fmt_fmtSubPrec();
lean_mark_persistent(l_Lean_Fmt_fmtSubPrec);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrec___regBuiltin_Lean_Fmt_fmtSubPrec__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtAddPrio = _init_l_Lean_Fmt_fmtAddPrio();
lean_mark_persistent(l_Lean_Fmt_fmtAddPrio);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtAddPrio___regBuiltin_Lean_Fmt_fmtAddPrio__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtSubPrio = _init_l_Lean_Fmt_fmtSubPrio();
lean_mark_persistent(l_Lean_Fmt_fmtSubPrio);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubPrio___regBuiltin_Lean_Fmt_fmtSubPrio__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtPrioParen___regBuiltin_Lean_Fmt_fmtPrioParen__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__5();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__7();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__9();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxPostfix___regBuiltin_Lean_Fmt_fmtStxPostfix__11();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_instInhabitedEndsInIdent_default = _init_l_Lean_Fmt_instInhabitedEndsInIdent_default();
l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instInhabitedEndsInIdent = _init_l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_instInhabitedEndsInIdent();
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOptional___regBuiltin_Lean_Fmt_fmtStxOptional__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxNotFollowedBy___regBuiltin_Lean_Fmt_fmtStxNotFollowedBy__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtStxOrelse = _init_l_Lean_Fmt_fmtStxOrelse();
lean_mark_persistent(l_Lean_Fmt_fmtStxOrelse);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtStxOrelse___regBuiltin_Lean_Fmt_fmtStxOrelse__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNot___regBuiltin_Lean_Fmt_fmtTermNot__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNeg___regBuiltin_Lean_Fmt_fmtTermNeg__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermInv___regBuiltin_Lean_Fmt_fmtTermInv__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermMem = _init_l_Lean_Fmt_fmtTermMem();
lean_mark_persistent(l_Lean_Fmt_fmtTermMem);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermMem___regBuiltin_Lean_Fmt_fmtTermMem__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermNotMem = _init_l_Lean_Fmt_fmtTermNotMem();
lean_mark_persistent(l_Lean_Fmt_fmtTermNotMem);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermNotMem___regBuiltin_Lean_Fmt_fmtTermNotMem__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermLe = _init_l_Lean_Fmt_fmtTermLe();
lean_mark_persistent(l_Lean_Fmt_fmtTermLe);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermLe___regBuiltin_Lean_Fmt_fmtTermLe__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermGe = _init_l_Lean_Fmt_fmtTermGe();
lean_mark_persistent(l_Lean_Fmt_fmtTermGe);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermGe___regBuiltin_Lean_Fmt_fmtTermGe__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermAnd = _init_l_Lean_Fmt_fmtTermAnd();
lean_mark_persistent(l_Lean_Fmt_fmtTermAnd);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermAnd___regBuiltin_Lean_Fmt_fmtTermAnd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTermOr = _init_l_Lean_Fmt_fmtTermOr();
lean_mark_persistent(l_Lean_Fmt_fmtTermOr);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermOr___regBuiltin_Lean_Fmt_fmtTermOr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeLeft___regBuiltin_Lean_Fmt_fmtTermPipeLeft__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermPipeRight___regBuiltin_Lean_Fmt_fmtTermPipeRight__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTermDollar___regBuiltin_Lean_Fmt_fmtTermDollar__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRawNatLit___regBuiltin_Lean_Fmt_fmtRawNatLit__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBinderIdent___regBuiltin_Lean_Fmt_fmtBinderIdent__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCaseArg___regBuiltin_Lean_Fmt_fmtCaseArg__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfThenElse___regBuiltin_Lean_Fmt_fmtIfThenElse__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDepIfThenElse___regBuiltin_Lean_Fmt_fmtDepIfThenElse__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIfLet___regBuiltin_Lean_Fmt_fmtIfLet__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBoolIfThenElse___regBuiltin_Lean_Fmt_fmtBoolIfThenElse__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSubtype___regBuiltin_Lean_Fmt_fmtSubtype__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithoutExpectedType___regBuiltin_Lean_Fmt_fmtWithoutExpectedType__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtModCast___regBuiltin_Lean_Fmt_fmtModCast__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtIncludeStr___regBuiltin_Lean_Fmt_fmtIncludeStr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtWithAnnotateTerm___regBuiltin_Lean_Fmt_fmtWithAnnotateTerm__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtByElab___regBuiltin_Lean_Fmt_fmtByElab__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecated___regBuiltin_Lean_Fmt_fmtDeprecated__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDeprecatedArg___regBuiltin_Lean_Fmt_fmtDeprecatedArg__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSuggestFor___regBuiltin_Lean_Fmt_fmtSuggestFor__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnivOutParams___regBuiltin_Lean_Fmt_fmtUnivOutParams__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCommandCodeAction___regBuiltin_Lean_Fmt_fmtCommandCodeAction__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtBuiltinCommandCodeAction___regBuiltin_Lean_Fmt_fmtBuiltinCommandCodeAction__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunCmd___regBuiltin_Lean_Fmt_fmtRunCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunElab___regBuiltin_Lean_Fmt_fmtRunElab__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtRunMeta___regBuiltin_Lean_Fmt_fmtRunMeta__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtReduceCmd___regBuiltin_Lean_Fmt_fmtReduceCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSetLibrarySuggestions___regBuiltin_Lean_Fmt_fmtSetLibrarySuggestions__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeKeyCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtDiscrTreeSimpKeyCmd___regBuiltin_Lean_Fmt_fmtDiscrTreeSimpKeyCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtSeal___regBuiltin_Lean_Fmt_fmtSeal__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtUnseal___regBuiltin_Lean_Fmt_fmtUnseal__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtTimeCmd___regBuiltin_Lean_Fmt_fmtTimeCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTactic___regBuiltin_Lean_Fmt_fmtCheckTactic__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckTacticFailure___regBuiltin_Lean_Fmt_fmtCheckTacticFailure__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimp___regBuiltin_Lean_Fmt_fmtCheckSimp__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtCheckSimpFailure___regBuiltin_Lean_Fmt_fmtCheckSimpFailure__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsFilter___regBuiltin_Lean_Fmt_fmtGuardMsgsFilter__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsWhitespace___regBuiltin_Lean_Fmt_fmtGuardMsgsWhitespace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsOrdering___regBuiltin_Lean_Fmt_fmtGuardMsgsOrdering__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsPositions___regBuiltin_Lean_Fmt_fmtGuardMsgsPositions__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSubstring___regBuiltin_Lean_Fmt_fmtGuardMsgsSubstring__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpecElt___regBuiltin_Lean_Fmt_fmtGuardMsgsSpecElt__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsSpec___regBuiltin_Lean_Fmt_fmtGuardMsgsSpec__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardMsgsCmd___regBuiltin_Lean_Fmt_fmtGuardMsgsCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtGuardPanicCmd___regBuiltin_Lean_Fmt_fmtGuardPanicCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_Notation_0__Lean_Fmt_fmtInfoTreesCmd___regBuiltin_Lean_Fmt_fmtInfoTreesCmd__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_Notation(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Formatters_Init_Notation(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Init_Notation(uint8_t builtin);
lean_object* initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Formatters_Init_Notation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Formatters_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Formatters_Init_Notation(builtin);
}
#ifdef __cplusplus
}
#endif
