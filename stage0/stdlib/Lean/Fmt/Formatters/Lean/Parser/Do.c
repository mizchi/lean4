// Lean compiler output
// Module: Lean.Fmt.Formatters.Lean.Parser.Do
// Imports: import Lean.Fmt.Formatters.Lean.Parser.Term.Basic import Lean.Fmt.Formatters.Lean.Parser.Term public import Lean.Fmt.FmtM.Basic meta import Lean.Parser.Do import Lean.Fmt.FmtM.CommonFormatters import Init.Data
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
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_Error_partialFormatter;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtFullLetRecDecl(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtTermInstruction(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_withPosition(lean_object*);
lean_object* l_Lean_Fmt_fmt_x3f(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object*);
lean_object* l_Lean_Fmt_Layouts_matchDeclaration(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtNamedArgumentTerm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_fmtAttribute;
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_pseudoApplication(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration(lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_Fmt_TaggedDoc_empty;
lean_object* l_Lean_Fmt_Layouts_letDecl(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_Layouts_keywordSeparated(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_prefixOperator(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_Layouts_spacedAtomic(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_Fmt_fmtTSepArray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSepFill(lean_object*, lean_object*, lean_object*, uint8_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_localSignature(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_nl;
lean_object* l_Lean_Fmt_TaggedDoc_stickyCombine(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_aligned(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_unflattenable(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_flattened(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_oneOf(lean_object*);
lean_object* l_Lean_Fmt_Layouts_typeAscription(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_hardNested(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_getLineInfos(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq(lean_object*, lean_object*, uint8_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Fmt_fmtPatSignature(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtSeq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
extern lean_object* l_Lean_Fmt_TaggedDoc_hardNl;
lean_object* l_Lean_Fmt_Layouts_bracketed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtNamedArgumentTerm_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAtomic___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_conditionalFmtAttribute;
lean_object* l_Lean_Fmt_Layouts_lines(lean_object*);
lean_object* l_Lean_Fmt_fmtAtomic(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_infixOperator(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_atomic(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtNestedAction___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Fmt_fmtNestedAction___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value;
static const lean_string_object l_Lean_Fmt_fmtNestedAction___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Fmt_fmtNestedAction___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtNestedAction___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Fmt_fmtNestedAction___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtNestedAction___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "nestedAction"};
static const lean_object* l_Lean_Fmt_fmtNestedAction___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__3_value;
static const lean_ctor_object l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtNestedAction___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__4_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__3_value),LEAN_SCALAR_PTR_LITERAL(115, 27, 24, 243, 204, 49, 153, 202)}};
static const lean_object* l_Lean_Fmt_fmtNestedAction___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtNestedAction(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtNestedAction___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "fmtNestedAction"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(8, 114, 29, 114, 151, 177, 3, 233)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doExpr"};
static const lean_object* l_Lean_Fmt_fmtDoExpr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(130, 168, 60, 255, 153, 218, 88, 77)}};
static const lean_object* l_Lean_Fmt_fmtDoExpr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoExpr___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtDoExpr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 247, 177, 9, 140, 183, 166, 228)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doSeqItem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(10, 94, 50, 120, 46, 251, 13, 13)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoSeqItems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* l_Lean_Fmt_fmtDoSeqItems___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__0_value;
static const lean_string_object l_Lean_Fmt_fmtDoSeqItems___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doNested"};
static const lean_object* l_Lean_Fmt_fmtDoSeqItems___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqItems___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__2_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__1_value),LEAN_SCALAR_PTR_LITERAL(220, 154, 41, 109, 103, 76, 110, 63)}};
static const lean_object* l_Lean_Fmt_fmtDoSeqItems___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqItems___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__2_value)}};
static const lean_object* l_Lean_Fmt_fmtDoSeqItems___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__3_value;
static const lean_array_object l_Lean_Fmt_fmtDoSeqItems___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtDoSeqItems___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqItems___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqItems(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqItems___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoSeqIndent___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doSeqIndent"};
static const lean_object* l_Lean_Fmt_fmtDoSeqIndent___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqIndent___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__0_value),LEAN_SCALAR_PTR_LITERAL(93, 115, 138, 230, 225, 195, 43, 46)}};
static const lean_object* l_Lean_Fmt_fmtDoSeqIndent___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqIndent___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqIndent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqIndent___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtDoSeqIndent"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(237, 155, 30, 171, 182, 191, 95, 232)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoSeqBracketed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "doSeqBracketed"};
static const lean_object* l_Lean_Fmt_fmtDoSeqBracketed___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__0_value),LEAN_SCALAR_PTR_LITERAL(138, 57, 219, 150, 35, 125, 74, 168)}};
static const lean_object* l_Lean_Fmt_fmtDoSeqBracketed___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoSeqBracketed___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqBracketed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqBracketed___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtDoSeqBracketed"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(106, 197, 154, 89, 189, 66, 92, 22)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "do"};
static const lean_object* l_Lean_Fmt_fmtDo___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDo___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDo___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDo___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDo___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDo___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDo___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDo___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 206, 135, 90, 45, 65, 187, 80)}};
static const lean_object* l_Lean_Fmt_fmtDo___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDo___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDo(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "fmtDo"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(199, 135, 192, 104, 200, 204, 175, 31)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermReturn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "termReturn"};
static const lean_object* l_Lean_Fmt_fmtTermReturn___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermReturn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(199, 245, 184, 22, 191, 152, 219, 48)}};
static const lean_object* l_Lean_Fmt_fmtTermReturn___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermReturn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermReturn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermReturn___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtTermReturn"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 42, 62, 184, 228, 127, 84, 52)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoBreak(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoBreak___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtAtomic___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doBreak"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(100, 48, 134, 252, 224, 171, 60, 39)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtDoBreak"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(87, 203, 229, 202, 84, 175, 95, 113)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoContinue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoContinue___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doContinue"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 212, 187, 103, 216, 35, 231, 189)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDoContinue"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(20, 145, 109, 119, 249, 150, 12, 235)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoReturn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doReturn"};
static const lean_object* l_Lean_Fmt_fmtDoReturn___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReturn___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__0_value),LEAN_SCALAR_PTR_LITERAL(210, 201, 30, 244, 146, 7, 54, 39)}};
static const lean_object* l_Lean_Fmt_fmtDoReturn___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoReturn___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReturn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReturn___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoReturn"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 224, 220, 55, 213, 148, 126, 236)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoDbgTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doDbgTrace"};
static const lean_object* l_Lean_Fmt_fmtDoDbgTrace___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDbgTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 125, 157, 23, 122, 81, 121, 195)}};
static const lean_object* l_Lean_Fmt_fmtDoDbgTrace___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoDbgTrace___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDbgTrace(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDbgTrace___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDoDbgTrace"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(189, 172, 87, 28, 181, 55, 43, 8)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoAssert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doAssert"};
static const lean_object* l_Lean_Fmt_fmtDoAssert___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoAssert___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__0_value),LEAN_SCALAR_PTR_LITERAL(171, 15, 212, 125, 46, 208, 251, 33)}};
static const lean_object* l_Lean_Fmt_fmtDoAssert___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoAssert___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoAssert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoAssert___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoAssert"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(44, 208, 144, 119, 90, 99, 213, 61)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoDebugAssert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "doDebugAssert"};
static const lean_object* l_Lean_Fmt_fmtDoDebugAssert___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoDebugAssert___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__0_value),LEAN_SCALAR_PTR_LITERAL(219, 254, 62, 12, 192, 208, 196, 20)}};
static const lean_object* l_Lean_Fmt_fmtDoDebugAssert___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoDebugAssert___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDebugAssert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDebugAssert___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtDoDebugAssert"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 155, 46, 165, 195, 216, 60, 143)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoRepeat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doRepeat"};
static const lean_object* l_Lean_Fmt_fmtDoRepeat___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 14, 140, 183, 155, 194, 124, 178)}};
static const lean_object* l_Lean_Fmt_fmtDoRepeat___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoRepeat___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeat(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeat___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoRepeat"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 84, 58, 168, 6, 243, 89, 71)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "doLet"};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(60, 171, 222, 145, 87, 124, 9, 205)}};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoLet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letConfig"};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__2_value),LEAN_SCALAR_PTR_LITERAL(5, 186, 227, 151, 19, 40, 136, 241)}};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtDoLet___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "letDecl"};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__5_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLet___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__5_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLet___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 47, 121, 206, 37, 68, 134, 111)}};
static const lean_object* l_Lean_Fmt_fmtDoLet___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtDoLet___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLet___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtDoLet"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(98, 89, 87, 148, 85, 103, 106, 81)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoHave___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doHave"};
static const lean_object* l_Lean_Fmt_fmtDoHave___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoHave___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoHave___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoHave___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoHave___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoHave___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoHave___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoHave___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoHave___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoHave___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 74, 100, 51, 242, 214, 142, 115)}};
static const lean_object* l_Lean_Fmt_fmtDoHave___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoHave___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoHave(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoHave___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtDoHave"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 216, 67, 65, 49, 118, 155, 110)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___boxed(lean_object*);
static const lean_array_object l_Lean_Fmt_fmtDoLetElseLike___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtDoLetElseLike___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetElseLike___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElseLike(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElseLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtWithDoIdDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doIdDecl"};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(41, 95, 84, 160, 28, 70, 78, 179)}};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtWithDoIdDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__2_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__3_value;
static const lean_array_object l_Lean_Fmt_fmtWithDoIdDecl___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtWithDoIdDecl___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeSpec"};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__5_value),LEAN_SCALAR_PTR_LITERAL(77, 126, 241, 117, 174, 189, 108, 62)}};
static const lean_object* l_Lean_Fmt_fmtWithDoIdDecl___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtWithDoIdDecl___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoIdDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoIdDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtWithDoPatDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doPatDecl"};
static const lean_object* l_Lean_Fmt_fmtWithDoPatDecl___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 158, 71, 138, 110, 159, 158, 208)}};
static const lean_object* l_Lean_Fmt_fmtWithDoPatDecl___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtWithDoPatDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoPatDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoPatDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLetArrow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doLetArrow"};
static const lean_object* l_Lean_Fmt_fmtDoLetArrow___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetArrow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 105, 77, 168, 26, 188, 17, 34)}};
static const lean_object* l_Lean_Fmt_fmtDoLetArrow___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLetArrow___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetArrow(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetArrow___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDoLetArrow"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(178, 21, 250, 27, 26, 62, 191, 218)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLetElse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doLetElse"};
static const lean_object* l_Lean_Fmt_fmtDoLetElse___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetElse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(175, 153, 29, 134, 242, 228, 141, 99)}};
static const lean_object* l_Lean_Fmt_fmtDoLetElse___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLetElse___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElse(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElse___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtDoLetElse"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(230, 131, 181, 14, 168, 155, 213, 22)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLetExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doLetExpr"};
static const lean_object* l_Lean_Fmt_fmtDoLetExpr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(68, 239, 85, 151, 235, 111, 29, 229)}};
static const lean_object* l_Lean_Fmt_fmtDoLetExpr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoLetExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "matchExprPat"};
static const lean_object* l_Lean_Fmt_fmtDoLetExpr___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__2_value),LEAN_SCALAR_PTR_LITERAL(34, 152, 68, 102, 242, 224, 57, 35)}};
static const lean_object* l_Lean_Fmt_fmtDoLetExpr___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoLetExpr___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtDoLetExpr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 123, 228, 42, 202, 45, 171, 171)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLetMetaExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "doLetMetaExpr"};
static const lean_object* l_Lean_Fmt_fmtDoLetMetaExpr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(231, 210, 172, 145, 91, 221, 30, 22)}};
static const lean_object* l_Lean_Fmt_fmtDoLetMetaExpr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLetMetaExpr___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetMetaExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetMetaExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtDoLetMetaExpr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 81, 52, 63, 236, 77, 44, 49)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoLetRec___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doLetRec"};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 47, 84, 182, 64, 225, 123, 219)}};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoLetRec___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__2_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtDoLetRec___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "letRecDecls"};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoLetRec___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__5_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__4_value),LEAN_SCALAR_PTR_LITERAL(103, 117, 148, 85, 88, 242, 214, 126)}};
static const lean_object* l_Lean_Fmt_fmtDoLetRec___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtDoLetRec___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetRec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetRec___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoLetRec"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 116, 23, 129, 16, 52, 118, 129)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "letIdDeclNoBinders"};
static const lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__0_value),LEAN_SCALAR_PTR_LITERAL(205, 0, 127, 82, 201, 96, 42, 5)}};
static const lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "letId"};
static const lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__2_value),LEAN_SCALAR_PTR_LITERAL(67, 92, 92, 51, 38, 250, 60, 190)}};
static const lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtLetIdDeclNoBinders"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 97, 187, 226, 116, 81, 236, 96)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoReassign___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "doReassign"};
static const lean_object* l_Lean_Fmt_fmtDoReassign___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__0_value),LEAN_SCALAR_PTR_LITERAL(31, 163, 103, 78, 29, 183, 93, 39)}};
static const lean_object* l_Lean_Fmt_fmtDoReassign___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoReassign___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "letPatDecl"};
static const lean_object* l_Lean_Fmt_fmtDoReassign___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassign___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__2_value),LEAN_SCALAR_PTR_LITERAL(9, 25, 156, 50, 29, 105, 147, 239)}};
static const lean_object* l_Lean_Fmt_fmtDoReassign___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoReassign___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassign(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassign___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtDoReassign"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(58, 28, 78, 187, 108, 72, 124, 69)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoReassignArrow___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "doReassignArrow"};
static const lean_object* l_Lean_Fmt_fmtDoReassignArrow___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoReassignArrow___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 63, 28, 32, 90, 193, 231, 114)}};
static const lean_object* l_Lean_Fmt_fmtDoReassignArrow___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoReassignArrow___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassignArrow(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassignArrow___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "fmtDoReassignArrow"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(120, 21, 113, 248, 200, 198, 158, 225)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoIfProp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doIfProp"};
static const lean_object* l_Lean_Fmt_fmtDoIfProp___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfProp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__0_value),LEAN_SCALAR_PTR_LITERAL(55, 147, 210, 58, 86, 191, 41, 151)}};
static const lean_object* l_Lean_Fmt_fmtDoIfProp___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoIfProp___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfProp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfProp___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoIfProp"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(35, 82, 107, 79, 2, 201, 163, 249)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLetLike(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLetLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoIfLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doIfLet"};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 227, 73, 225, 0, 143, 195, 11)}};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoIfLet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doIfLetPure"};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__2_value),LEAN_SCALAR_PTR_LITERAL(30, 29, 142, 71, 96, 53, 139, 191)}};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtDoIfLet___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doIfLetBind"};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIfLet___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__5_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__4_value),LEAN_SCALAR_PTR_LITERAL(251, 203, 116, 140, 48, 138, 26, 199)}};
static const lean_object* l_Lean_Fmt_fmtDoIfLet___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtDoIfLet___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLet___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtDoIfLet"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(158, 194, 245, 134, 216, 125, 173, 110)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoIf___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "doIf"};
static const lean_object* l_Lean_Fmt_fmtDoIf___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoIf___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoIf___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIf___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIf___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIf___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIf___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoIf___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoIf___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoIf___closed__0_value),LEAN_SCALAR_PTR_LITERAL(133, 56, 102, 181, 14, 156, 21, 0)}};
static const lean_object* l_Lean_Fmt_fmtDoIf___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoIf___closed__1_value;
static const lean_array_object l_Lean_Fmt_fmtDoIf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtDoIf___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoIf___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIf___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "fmtDoIf"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(17, 0, 59, 176, 76, 204, 177, 201)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtUnlessLike___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtUnlessLike___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnlessLike___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnlessLike___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtUnlessLike___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnlessLike___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnlessLike(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnlessLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoUnless___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "doUnless"};
static const lean_object* l_Lean_Fmt_fmtDoUnless___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoUnless___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__0_value),LEAN_SCALAR_PTR_LITERAL(231, 120, 137, 73, 40, 67, 249, 239)}};
static const lean_object* l_Lean_Fmt_fmtDoUnless___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoUnless___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoUnless(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoUnless___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoUnless"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(239, 55, 154, 81, 33, 77, 160, 247)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermUnless___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "termUnless"};
static const lean_object* l_Lean_Fmt_fmtTermUnless___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermUnless___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__0_value),LEAN_SCALAR_PTR_LITERAL(177, 93, 2, 77, 146, 4, 53, 233)}};
static const lean_object* l_Lean_Fmt_fmtTermUnless___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermUnless___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermUnless(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermUnless___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtTermUnless"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(134, 95, 37, 146, 231, 133, 153, 249)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoForDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doForDecl"};
static const lean_object* l_Lean_Fmt_fmtDoForDecl___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(149, 147, 251, 147, 43, 72, 7, 132)}};
static const lean_object* l_Lean_Fmt_fmtDoForDecl___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoForDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForDecl___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtDoForDecl"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 51, 62, 92, 208, 62, 172, 202)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "doFor"};
static const lean_object* l_Lean_Fmt_fmtDoFor___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoFor___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoFor___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoFor___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoFor___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoFor___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoFor___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoFor___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoFor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 12, 178, 2, 144, 97, 71, 235)}};
static const lean_object* l_Lean_Fmt_fmtDoFor___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoFor___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoFor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Fmt_fmtDoFor___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoFor___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoFor(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoFor___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtDoFor"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(151, 118, 183, 19, 73, 225, 153, 251)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermFor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termFor"};
static const lean_object* l_Lean_Fmt_fmtTermFor___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermFor___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermFor___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermFor___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermFor___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermFor___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermFor___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermFor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermFor___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTermFor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(97, 224, 91, 133, 33, 161, 189, 246)}};
static const lean_object* l_Lean_Fmt_fmtTermFor___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermFor___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermFor(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermFor___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermFor"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(22, 69, 173, 237, 228, 156, 122, 143)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDependentParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "dependentParam"};
static const lean_object* l_Lean_Fmt_fmtDependentParam___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDependentParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(78, 215, 202, 78, 135, 250, 138, 86)}};
static const lean_object* l_Lean_Fmt_fmtDependentParam___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDependentParam___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDependentParam(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDependentParam___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtDependentParam"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(128, 209, 143, 31, 108, 246, 101, 187)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoMatch___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doMatch"};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__0_value),LEAN_SCALAR_PTR_LITERAL(29, 50, 175, 23, 122, 111, 148, 60)}};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtDoMatch___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "matchAlts"};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__3_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__4_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__3_value),LEAN_SCALAR_PTR_LITERAL(193, 186, 26, 109, 82, 172, 197, 183)}};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtDoMatch___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "motive"};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__6_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__5_value),LEAN_SCALAR_PTR_LITERAL(81, 58, 182, 248, 224, 44, 170, 90)}};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__6_value;
static const lean_string_object l_Lean_Fmt_fmtDoMatch___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "generalizingParam"};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__7 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__7_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatch___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__8_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__7_value),LEAN_SCALAR_PTR_LITERAL(147, 206, 52, 232, 193, 222, 34, 109)}};
static const lean_object* l_Lean_Fmt_fmtDoMatch___closed__8 = (const lean_object*)&l_Lean_Fmt_fmtDoMatch___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatch(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatch___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtDoMatch"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(90, 80, 24, 219, 247, 181, 16, 190)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoMatchExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doMatchExpr"};
static const lean_object* l_Lean_Fmt_fmtDoMatchExpr___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 0, 49, 218, 206, 236, 229, 165)}};
static const lean_object* l_Lean_Fmt_fmtDoMatchExpr___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtDoMatchExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "matchExprAlts"};
static const lean_object* l_Lean_Fmt_fmtDoMatchExpr___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoMatchExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__2_value),LEAN_SCALAR_PTR_LITERAL(88, 158, 245, 158, 91, 207, 89, 187)}};
static const lean_object* l_Lean_Fmt_fmtDoMatchExpr___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtDoMatchExpr___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatchExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatchExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtDoMatchExpr"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(131, 47, 233, 236, 245, 206, 113, 39)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatch_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatch_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatchMatch_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatchMatch_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_nested, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0(uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doCatch"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 196, 191, 146, 79, 230, 20, 8)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "doCatchMatch"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value_aux_2),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 106, 10, 98, 177, 11, 181, 30)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTryCatchFinally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doFinally"};
static const lean_object* l_Lean_Fmt_fmtTryCatchFinally___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtTryCatchFinally___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 201, 209, 4, 148, 58, 33, 223)}};
static const lean_object* l_Lean_Fmt_fmtTryCatchFinally___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTryCatchFinally___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTryCatchFinally(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTryCatchFinally___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoTry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "doTry"};
static const lean_object* l_Lean_Fmt_fmtDoTry___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoTry___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoTry___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoTry___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoTry___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoTry___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoTry___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoTry___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoTry___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoTry___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 105, 89, 167, 131, 32, 5, 203)}};
static const lean_object* l_Lean_Fmt_fmtDoTry___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoTry___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoTry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoTry___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtDoTry"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(102, 228, 102, 169, 80, 155, 196, 122)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermTry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "termTry"};
static const lean_object* l_Lean_Fmt_fmtTermTry___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermTry___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermTry___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermTry___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermTry___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermTry___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermTry___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermTry___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermTry___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTermTry___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 80, 182, 167, 150, 154, 214, 88)}};
static const lean_object* l_Lean_Fmt_fmtTermTry___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermTry___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermTry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermTry___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtTermTry"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(147, 161, 50, 131, 121, 77, 133, 164)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoForward___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doForward"};
static const lean_object* l_Lean_Fmt_fmtDoForward___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoForward___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoForward___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForward___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForward___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForward___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForward___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoForward___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoForward___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoForward___closed__0_value),LEAN_SCALAR_PTR_LITERAL(207, 164, 175, 48, 233, 61, 15, 76)}};
static const lean_object* l_Lean_Fmt_fmtDoForward___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoForward___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForward(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForward___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtDoForward"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 197, 157, 228, 109, 143, 123, 83)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoWhile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "doWhile"};
static const lean_object* l_Lean_Fmt_fmtDoWhile___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoWhile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__0_value),LEAN_SCALAR_PTR_LITERAL(45, 22, 162, 157, 218, 80, 50, 216)}};
static const lean_object* l_Lean_Fmt_fmtDoWhile___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoWhile___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoWhile___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "fmtDoWhile"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 96, 182, 164, 160, 43, 77, 41)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtDoRepeatUntil___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "doRepeatUntil"};
static const lean_object* l_Lean_Fmt_fmtDoRepeatUntil___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__0_value),LEAN_SCALAR_PTR_LITERAL(46, 11, 184, 16, 157, 182, 78, 231)}};
static const lean_object* l_Lean_Fmt_fmtDoRepeatUntil___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtDoRepeatUntil___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeatUntil(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeatUntil___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtDoRepeatUntil"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 178, 195, 30, 12, 36, 3, 251)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoNested(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoNested___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtDoNested"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtNestedAction___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(145, 156, 111, 115, 40, 41, 166, 194)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtNestedAction(lean_object* v_x_10_, lean_object* v_a_11_, lean_object* v_a_12_){
_start:
{
lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_13_ = ((lean_object*)(l_Lean_Fmt_fmtNestedAction___closed__4));
lean_inc(v_x_10_);
v___x_14_ = l_Lean_Syntax_isOfKind(v_x_10_, v___x_13_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; lean_object* v___x_16_; 
lean_dec(v_x_10_);
v___x_15_ = l_Lean_Fmt_Error_partialFormatter;
v___x_16_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
lean_ctor_set(v___x_16_, 1, v_a_12_);
return v___x_16_;
}
else
{
lean_object* v___x_17_; lean_object* v_leftArrowTk_18_; lean_object* v___x_19_; 
v___x_17_ = lean_unsigned_to_nat(0u);
v_leftArrowTk_18_ = l_Lean_Syntax_getArg(v_x_10_, v___x_17_);
v___x_19_ = l_Lean_Fmt_fmt(v_leftArrowTk_18_, v_a_11_, v_a_12_);
if (lean_obj_tag(v___x_19_) == 0)
{
lean_object* v_a_20_; lean_object* v_a_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_a_20_ = lean_ctor_get(v___x_19_, 0);
lean_inc(v_a_20_);
v_a_21_ = lean_ctor_get(v___x_19_, 1);
lean_inc(v_a_21_);
lean_dec_ref_known(v___x_19_, 2);
v___x_22_ = lean_unsigned_to_nat(1u);
v___x_23_ = l_Lean_Syntax_getArg(v_x_10_, v___x_22_);
lean_dec(v_x_10_);
v___x_24_ = l_Lean_Fmt_fmt(v___x_23_, v_a_11_, v_a_21_);
if (lean_obj_tag(v___x_24_) == 0)
{
lean_object* v_a_25_; lean_object* v_a_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_35_; 
v_a_25_ = lean_ctor_get(v___x_24_, 0);
v_a_26_ = lean_ctor_get(v___x_24_, 1);
v_isSharedCheck_35_ = !lean_is_exclusive(v___x_24_);
if (v_isSharedCheck_35_ == 0)
{
v___x_28_ = v___x_24_;
v_isShared_29_ = v_isSharedCheck_35_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_a_26_);
lean_inc(v_a_25_);
lean_dec(v___x_24_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_35_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
uint8_t v___x_30_; lean_object* v___x_31_; lean_object* v___x_33_; 
v___x_30_ = 2;
v___x_31_ = l_Lean_Fmt_Layouts_prefixOperator(v_a_20_, v_a_25_, v___x_30_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 0, v___x_31_);
v___x_33_ = v___x_28_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v___x_31_);
lean_ctor_set(v_reuseFailAlloc_34_, 1, v_a_26_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
}
else
{
lean_dec(v_a_20_);
return v___x_24_;
}
}
else
{
lean_dec(v_x_10_);
return v___x_19_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtNestedAction___boxed(lean_object* v_x_36_, lean_object* v_a_37_, lean_object* v_a_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l_Lean_Fmt_fmtNestedAction(v_x_36_, v_a_37_, v_a_38_);
lean_dec_ref(v_a_37_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1(){
_start:
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_47_ = l_Lean_Fmt_fmtAttribute;
v___x_48_ = ((lean_object*)(l_Lean_Fmt_fmtNestedAction___closed__4));
v___x_49_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___closed__2));
v___x_50_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtNestedAction___boxed), 3, 0);
v___x_51_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_47_, v___x_48_, v___x_49_, v___x_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1___boxed(lean_object* v_a_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1();
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoExpr(lean_object* v_x_60_, lean_object* v_a_61_, lean_object* v_a_62_){
_start:
{
lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_63_ = ((lean_object*)(l_Lean_Fmt_fmtDoExpr___closed__1));
lean_inc(v_x_60_);
v___x_64_ = l_Lean_Syntax_isOfKind(v_x_60_, v___x_63_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec(v_x_60_);
v___x_65_ = l_Lean_Fmt_Error_partialFormatter;
v___x_66_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v_a_62_);
return v___x_66_;
}
else
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_67_ = lean_unsigned_to_nat(0u);
v___x_68_ = l_Lean_Syntax_getArg(v_x_60_, v___x_67_);
lean_dec(v_x_60_);
v___x_69_ = l_Lean_Fmt_fmt(v___x_68_, v_a_61_, v_a_62_);
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoExpr___boxed(lean_object* v_x_70_, lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l_Lean_Fmt_fmtDoExpr(v_x_70_, v_a_71_, v_a_72_);
lean_dec_ref(v_a_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1(){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_80_ = l_Lean_Fmt_fmtAttribute;
v___x_81_ = ((lean_object*)(l_Lean_Fmt_fmtDoExpr___closed__1));
v___x_82_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___closed__1));
v___x_83_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoExpr___boxed), 3, 0);
v___x_84_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_80_, v___x_81_, v___x_82_, v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1___boxed(lean_object* v_a_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1();
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0(lean_object* v___x_90_, lean_object* v___x_91_, lean_object* v_x_92_, lean_object* v_semicolonTk_x3f_93_, lean_object* v___y_94_, lean_object* v___y_95_){
_start:
{
lean_object* v___y_97_; 
if (lean_obj_tag(v_semicolonTk_x3f_93_) == 0)
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_103_ = lean_mk_empty_array_with_capacity(v___x_91_);
v___x_104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___closed__1));
v___x_105_ = lean_box(2);
v___x_106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
lean_ctor_set(v___x_106_, 1, v___x_104_);
lean_ctor_set(v___x_106_, 2, v___x_103_);
v___y_97_ = v___x_106_;
goto v___jp_96_;
}
else
{
lean_object* v_val_107_; 
v_val_107_ = lean_ctor_get(v_semicolonTk_x3f_93_, 0);
lean_inc(v_val_107_);
lean_dec_ref_known(v_semicolonTk_x3f_93_, 1);
v___y_97_ = v_val_107_;
goto v___jp_96_;
}
v___jp_96_:
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_98_ = lean_unsigned_to_nat(2u);
v___x_99_ = lean_mk_empty_array_with_capacity(v___x_98_);
v___x_100_ = lean_array_push(v___x_99_, v___x_90_);
v___x_101_ = lean_array_push(v___x_100_, v___y_97_);
v___x_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_101_);
lean_ctor_set(v___x_102_, 1, v___y_95_);
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0___boxed(lean_object* v___x_108_, lean_object* v___x_109_, lean_object* v_x_110_, lean_object* v_semicolonTk_x3f_111_, lean_object* v___y_112_, lean_object* v___y_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0(v___x_108_, v___x_109_, v_x_110_, v_semicolonTk_x3f_111_, v___y_112_, v___y_113_);
lean_dec_ref(v___y_112_);
lean_dec(v___x_109_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0(lean_object* v_as_121_, size_t v_i_122_, size_t v_stop_123_, lean_object* v_b_124_, lean_object* v___y_125_, lean_object* v___y_126_){
_start:
{
uint8_t v___x_127_; 
v___x_127_ = lean_usize_dec_eq(v_i_122_, v_stop_123_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_128_ = lean_array_uget_borrowed(v_as_121_, v_i_122_);
v___x_129_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___closed__1));
lean_inc(v___x_128_);
v___x_130_ = l_Lean_Syntax_isOfKind(v___x_128_, v___x_129_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; lean_object* v___x_132_; 
lean_dec_ref(v_b_124_);
v___x_131_ = l_Lean_Fmt_Error_partialFormatter;
v___x_132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set(v___x_132_, 1, v___y_126_);
return v___x_132_;
}
else
{
lean_object* v___y_134_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = l_Lean_Syntax_getArg(v___x_128_, v___x_141_);
v___x_143_ = lean_unsigned_to_nat(1u);
v___x_144_ = l_Lean_Syntax_getArg(v___x_128_, v___x_143_);
v___x_145_ = l_Lean_Syntax_isNone(v___x_144_);
if (v___x_145_ == 0)
{
uint8_t v___x_146_; 
lean_inc(v___x_144_);
v___x_146_ = l_Lean_Syntax_matchesNull(v___x_144_, v___x_143_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; lean_object* v___x_148_; 
lean_dec(v___x_144_);
lean_dec(v___x_142_);
lean_dec_ref(v_b_124_);
v___x_147_ = l_Lean_Fmt_Error_partialFormatter;
v___x_148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_148_, 0, v___x_147_);
lean_ctor_set(v___x_148_, 1, v___y_126_);
return v___x_148_;
}
else
{
lean_object* v_semicolonTk_x3f_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v_semicolonTk_x3f_149_ = l_Lean_Syntax_getArg(v___x_144_, v___x_141_);
lean_dec(v___x_144_);
v___x_150_ = lean_box(0);
v___x_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_151_, 0, v_semicolonTk_x3f_149_);
v___x_152_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0(v___x_142_, v___x_141_, v___x_150_, v___x_151_, v___y_125_, v___y_126_);
v___y_134_ = v___x_152_;
goto v___jp_133_;
}
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
lean_dec(v___x_144_);
v___x_153_ = lean_box(0);
v___x_154_ = lean_box(0);
v___x_155_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___lam__0(v___x_142_, v___x_141_, v___x_153_, v___x_154_, v___y_125_, v___y_126_);
v___y_134_ = v___x_155_;
goto v___jp_133_;
}
v___jp_133_:
{
if (lean_obj_tag(v___y_134_) == 0)
{
lean_object* v_a_135_; lean_object* v_a_136_; lean_object* v___x_137_; size_t v___x_138_; size_t v___x_139_; 
v_a_135_ = lean_ctor_get(v___y_134_, 0);
lean_inc(v_a_135_);
v_a_136_ = lean_ctor_get(v___y_134_, 1);
lean_inc(v_a_136_);
lean_dec_ref_known(v___y_134_, 2);
v___x_137_ = l_Array_append___redArg(v_b_124_, v_a_135_);
lean_dec(v_a_135_);
v___x_138_ = ((size_t)1ULL);
v___x_139_ = lean_usize_add(v_i_122_, v___x_138_);
v_i_122_ = v___x_139_;
v_b_124_ = v___x_137_;
v___y_126_ = v_a_136_;
goto _start;
}
else
{
lean_dec_ref(v_b_124_);
return v___y_134_;
}
}
}
}
else
{
lean_object* v___x_156_; 
v___x_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_156_, 0, v_b_124_);
lean_ctor_set(v___x_156_, 1, v___y_126_);
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0___boxed(lean_object* v_as_157_, lean_object* v_i_158_, lean_object* v_stop_159_, lean_object* v_b_160_, lean_object* v___y_161_, lean_object* v___y_162_){
_start:
{
size_t v_i_boxed_163_; size_t v_stop_boxed_164_; lean_object* v_res_165_; 
v_i_boxed_163_ = lean_unbox_usize(v_i_158_);
lean_dec(v_i_158_);
v_stop_boxed_164_ = lean_unbox_usize(v_stop_159_);
lean_dec(v_stop_159_);
v_res_165_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0(v_as_157_, v_i_boxed_163_, v_stop_boxed_164_, v_b_160_, v___y_161_, v___y_162_);
lean_dec_ref(v___y_161_);
lean_dec_ref(v_as_157_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqItems(lean_object* v_items_177_, lean_object* v_a_178_, lean_object* v_a_179_){
_start:
{
lean_object* v_a_181_; lean_object* v_a_182_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_186_ = lean_unsigned_to_nat(0u);
v___x_187_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqItems___closed__4));
v___x_188_ = lean_array_get_size(v_items_177_);
v___x_189_ = lean_nat_dec_lt(v___x_186_, v___x_188_);
if (v___x_189_ == 0)
{
v_a_181_ = v___x_187_;
v_a_182_ = v_a_179_;
goto v___jp_180_;
}
else
{
size_t v___x_190_; size_t v___x_191_; lean_object* v___x_192_; 
v___x_190_ = ((size_t)0ULL);
v___x_191_ = lean_usize_of_nat(v___x_188_);
v___x_192_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtDoSeqItems_spec__0(v_items_177_, v___x_190_, v___x_191_, v___x_187_, v_a_178_, v_a_179_);
if (lean_obj_tag(v___x_192_) == 0)
{
lean_object* v_a_193_; lean_object* v_a_194_; 
v_a_193_ = lean_ctor_get(v___x_192_, 0);
lean_inc(v_a_193_);
v_a_194_ = lean_ctor_get(v___x_192_, 1);
lean_inc(v_a_194_);
lean_dec_ref_known(v___x_192_, 2);
v_a_181_ = v_a_193_;
v_a_182_ = v_a_194_;
goto v___jp_180_;
}
else
{
lean_object* v_a_195_; lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_203_; 
v_a_195_ = lean_ctor_get(v___x_192_, 0);
v_a_196_ = lean_ctor_get(v___x_192_, 1);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_192_);
if (v_isSharedCheck_203_ == 0)
{
v___x_198_ = v___x_192_;
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_inc(v_a_195_);
lean_dec(v___x_192_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___x_201_; 
if (v_isShared_199_ == 0)
{
v___x_201_ = v___x_198_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_a_195_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_a_196_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
v___jp_180_:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqItems___closed__0));
v___x_184_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqItems___closed__3));
v___x_185_ = l_Lean_Fmt_fmtSeq___redArg(v___x_183_, v_a_181_, v___x_184_, v_a_178_, v_a_182_);
lean_dec_ref(v_a_181_);
return v___x_185_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqItems___boxed(lean_object* v_items_204_, lean_object* v_a_205_, lean_object* v_a_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lean_Fmt_fmtDoSeqItems(v_items_204_, v_a_205_, v_a_206_);
lean_dec_ref(v_a_205_);
lean_dec_ref(v_items_204_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqIndent(lean_object* v_x_214_, lean_object* v_a_215_, lean_object* v_a_216_){
_start:
{
lean_object* v___x_217_; uint8_t v___x_218_; 
v___x_217_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
lean_inc(v_x_214_);
v___x_218_ = l_Lean_Syntax_isOfKind(v_x_214_, v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec(v_x_214_);
v___x_219_ = l_Lean_Fmt_Error_partialFormatter;
v___x_220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
lean_ctor_set(v___x_220_, 1, v_a_216_);
return v___x_220_;
}
else
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v_items_223_; lean_object* v___x_224_; 
v___x_221_ = lean_unsigned_to_nat(0u);
v___x_222_ = l_Lean_Syntax_getArg(v_x_214_, v___x_221_);
lean_dec(v_x_214_);
v_items_223_ = l_Lean_Syntax_getArgs(v___x_222_);
lean_dec(v___x_222_);
v___x_224_ = l_Lean_Fmt_fmtDoSeqItems(v_items_223_, v_a_215_, v_a_216_);
lean_dec_ref(v_items_223_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqIndent___boxed(lean_object* v_x_225_, lean_object* v_a_226_, lean_object* v_a_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lean_Fmt_fmtDoSeqIndent(v_x_225_, v_a_226_, v_a_227_);
lean_dec_ref(v_a_226_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1(){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_235_ = l_Lean_Fmt_fmtAttribute;
v___x_236_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
v___x_237_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___closed__1));
v___x_238_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoSeqIndent___boxed), 3, 0);
v___x_239_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_235_, v___x_236_, v___x_237_, v___x_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1___boxed(lean_object* v_a_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1();
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqBracketed(lean_object* v_x_248_, lean_object* v_a_249_, lean_object* v_a_250_){
_start:
{
lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_251_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqBracketed___closed__1));
lean_inc(v_x_248_);
v___x_252_ = l_Lean_Syntax_isOfKind(v_x_248_, v___x_251_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
lean_dec(v_x_248_);
v___x_253_ = l_Lean_Fmt_Error_partialFormatter;
v___x_254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v_a_250_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; lean_object* v_lbTk_256_; lean_object* v___x_257_; 
v___x_255_ = lean_unsigned_to_nat(0u);
v_lbTk_256_ = l_Lean_Syntax_getArg(v_x_248_, v___x_255_);
v___x_257_ = l_Lean_Fmt_fmt(v_lbTk_256_, v_a_249_, v_a_250_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v_a_258_; lean_object* v_a_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v_items_262_; lean_object* v___x_263_; 
v_a_258_ = lean_ctor_get(v___x_257_, 0);
lean_inc(v_a_258_);
v_a_259_ = lean_ctor_get(v___x_257_, 1);
lean_inc(v_a_259_);
lean_dec_ref_known(v___x_257_, 2);
v___x_260_ = lean_unsigned_to_nat(1u);
v___x_261_ = l_Lean_Syntax_getArg(v_x_248_, v___x_260_);
v_items_262_ = l_Lean_Syntax_getArgs(v___x_261_);
lean_dec(v___x_261_);
v___x_263_ = l_Lean_Fmt_fmtDoSeqItems(v_items_262_, v_a_249_, v_a_259_);
lean_dec_ref(v_items_262_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v_a_264_; lean_object* v_a_265_; lean_object* v___x_266_; lean_object* v_rbTk_267_; lean_object* v___x_268_; 
v_a_264_ = lean_ctor_get(v___x_263_, 0);
lean_inc(v_a_264_);
v_a_265_ = lean_ctor_get(v___x_263_, 1);
lean_inc(v_a_265_);
lean_dec_ref_known(v___x_263_, 2);
v___x_266_ = lean_unsigned_to_nat(2u);
v_rbTk_267_ = l_Lean_Syntax_getArg(v_x_248_, v___x_266_);
lean_dec(v_x_248_);
v___x_268_ = l_Lean_Fmt_fmt(v_rbTk_267_, v_a_249_, v_a_265_);
if (lean_obj_tag(v___x_268_) == 0)
{
lean_object* v_a_269_; lean_object* v_a_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_281_; 
v_a_269_ = lean_ctor_get(v___x_268_, 0);
v_a_270_ = lean_ctor_get(v___x_268_, 1);
v_isSharedCheck_281_ = !lean_is_exclusive(v___x_268_);
if (v_isSharedCheck_281_ == 0)
{
v___x_272_ = v___x_268_;
v_isShared_273_ = v_isSharedCheck_281_;
goto v_resetjp_271_;
}
else
{
lean_inc(v_a_270_);
lean_inc(v_a_269_);
lean_dec(v___x_268_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_281_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; uint8_t v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_274_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_275_ = 1;
v___x_276_ = lean_alloc_ctor(1, 1, 2);
lean_ctor_set(v___x_276_, 0, v___x_274_);
lean_ctor_set_uint8(v___x_276_, sizeof(void*)*1, v___x_252_);
lean_ctor_set_uint8(v___x_276_, sizeof(void*)*1 + 1, v___x_275_);
v___x_277_ = l_Lean_Fmt_Layouts_bracketed(v_a_258_, v_a_264_, v_a_269_, v___x_276_);
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 0, v___x_277_);
v___x_279_ = v___x_272_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v___x_277_);
lean_ctor_set(v_reuseFailAlloc_280_, 1, v_a_270_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
else
{
lean_dec(v_a_264_);
lean_dec(v_a_258_);
return v___x_268_;
}
}
else
{
lean_dec(v_a_258_);
lean_dec(v_x_248_);
return v___x_263_;
}
}
else
{
lean_dec(v_x_248_);
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoSeqBracketed___boxed(lean_object* v_x_282_, lean_object* v_a_283_, lean_object* v_a_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l_Lean_Fmt_fmtDoSeqBracketed(v_x_282_, v_a_283_, v_a_284_);
lean_dec_ref(v_a_283_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1(){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_292_ = l_Lean_Fmt_fmtAttribute;
v___x_293_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqBracketed___closed__1));
v___x_294_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___closed__1));
v___x_295_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoSeqBracketed___boxed), 3, 0);
v___x_296_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_292_, v___x_293_, v___x_294_, v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1___boxed(lean_object* v_a_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1();
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDo(lean_object* v_x_305_, lean_object* v_a_306_, lean_object* v_a_307_){
_start:
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = ((lean_object*)(l_Lean_Fmt_fmtDo___closed__1));
lean_inc(v_x_305_);
v___x_309_ = l_Lean_Syntax_isOfKind(v_x_305_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; lean_object* v___x_311_; 
lean_dec(v_x_305_);
v___x_310_ = l_Lean_Fmt_Error_partialFormatter;
v___x_311_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_311_, 0, v___x_310_);
lean_ctor_set(v___x_311_, 1, v_a_307_);
return v___x_311_;
}
else
{
lean_object* v___x_312_; lean_object* v_doTk_313_; lean_object* v___x_314_; 
v___x_312_ = lean_unsigned_to_nat(0u);
v_doTk_313_ = l_Lean_Syntax_getArg(v_x_305_, v___x_312_);
v___x_314_ = l_Lean_Fmt_fmt(v_doTk_313_, v_a_306_, v_a_307_);
if (lean_obj_tag(v___x_314_) == 0)
{
lean_object* v_a_315_; lean_object* v_a_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; 
v_a_315_ = lean_ctor_get(v___x_314_, 0);
lean_inc(v_a_315_);
v_a_316_ = lean_ctor_get(v___x_314_, 1);
lean_inc(v_a_316_);
lean_dec_ref_known(v___x_314_, 2);
v___x_317_ = lean_unsigned_to_nat(1u);
v___x_318_ = l_Lean_Syntax_getArg(v_x_305_, v___x_317_);
lean_dec(v_x_305_);
v___x_319_ = l_Lean_Fmt_fmt(v___x_318_, v_a_306_, v_a_316_);
if (lean_obj_tag(v___x_319_) == 0)
{
lean_object* v_a_320_; lean_object* v_a_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_330_; 
v_a_320_ = lean_ctor_get(v___x_319_, 0);
v_a_321_ = lean_ctor_get(v___x_319_, 1);
v_isSharedCheck_330_ = !lean_is_exclusive(v___x_319_);
if (v_isSharedCheck_330_ == 0)
{
v___x_323_ = v___x_319_;
v_isShared_324_ = v_isSharedCheck_330_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_a_321_);
lean_inc(v_a_320_);
lean_dec(v___x_319_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_330_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
uint8_t v___x_325_; lean_object* v___x_326_; lean_object* v___x_328_; 
v___x_325_ = 0;
v___x_326_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_315_, v_a_320_, v___x_325_);
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 0, v___x_326_);
v___x_328_ = v___x_323_;
goto v_reusejp_327_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_326_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_a_321_);
v___x_328_ = v_reuseFailAlloc_329_;
goto v_reusejp_327_;
}
v_reusejp_327_:
{
return v___x_328_;
}
}
}
else
{
lean_dec(v_a_315_);
return v___x_319_;
}
}
else
{
lean_dec(v_x_305_);
return v___x_314_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDo___boxed(lean_object* v_x_331_, lean_object* v_a_332_, lean_object* v_a_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Lean_Fmt_fmtDo(v_x_331_, v_a_332_, v_a_333_);
lean_dec_ref(v_a_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1(){
_start:
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_341_ = l_Lean_Fmt_fmtAttribute;
v___x_342_ = ((lean_object*)(l_Lean_Fmt_fmtDo___closed__1));
v___x_343_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___closed__1));
v___x_344_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDo___boxed), 3, 0);
v___x_345_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_341_, v___x_342_, v___x_343_, v___x_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1___boxed(lean_object* v_a_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1();
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermReturn(lean_object* v_x_354_, lean_object* v_a_355_, lean_object* v_a_356_){
_start:
{
lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_357_ = ((lean_object*)(l_Lean_Fmt_fmtTermReturn___closed__1));
lean_inc(v_x_354_);
v___x_358_ = l_Lean_Syntax_isOfKind(v_x_354_, v___x_357_);
if (v___x_358_ == 0)
{
lean_object* v___x_359_; lean_object* v___x_360_; 
lean_dec(v_x_354_);
v___x_359_ = l_Lean_Fmt_Error_partialFormatter;
v___x_360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_360_, 0, v___x_359_);
lean_ctor_set(v___x_360_, 1, v_a_356_);
return v___x_360_;
}
else
{
lean_object* v___y_362_; lean_object* v___y_363_; lean_object* v___y_364_; lean_object* v___y_365_; lean_object* v___x_384_; lean_object* v_returnTk_385_; lean_object* v_t_x3f_387_; lean_object* v___y_388_; lean_object* v___y_389_; lean_object* v___x_404_; lean_object* v___x_405_; uint8_t v___x_406_; 
v___x_384_ = lean_unsigned_to_nat(0u);
v_returnTk_385_ = l_Lean_Syntax_getArg(v_x_354_, v___x_384_);
v___x_404_ = lean_unsigned_to_nat(1u);
v___x_405_ = l_Lean_Syntax_getArg(v_x_354_, v___x_404_);
lean_dec(v_x_354_);
v___x_406_ = l_Lean_Syntax_isNone(v___x_405_);
if (v___x_406_ == 0)
{
uint8_t v___x_407_; 
lean_inc(v___x_405_);
v___x_407_ = l_Lean_Syntax_matchesNull(v___x_405_, v___x_404_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_409_; 
lean_dec(v___x_405_);
lean_dec(v_returnTk_385_);
v___x_408_ = l_Lean_Fmt_Error_partialFormatter;
v___x_409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_409_, 0, v___x_408_);
lean_ctor_set(v___x_409_, 1, v_a_356_);
return v___x_409_;
}
else
{
lean_object* v_t_x3f_410_; lean_object* v___x_411_; 
v_t_x3f_410_ = l_Lean_Syntax_getArg(v___x_405_, v___x_384_);
lean_dec(v___x_405_);
v___x_411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_411_, 0, v_t_x3f_410_);
v_t_x3f_387_ = v___x_411_;
v___y_388_ = v_a_355_;
v___y_389_ = v_a_356_;
goto v___jp_386_;
}
}
else
{
lean_object* v___x_412_; 
lean_dec(v___x_405_);
v___x_412_ = lean_box(0);
v_t_x3f_387_ = v___x_412_;
v___y_388_ = v_a_355_;
v___y_389_ = v_a_356_;
goto v___jp_386_;
}
v___jp_361_:
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_Fmt_fmt_x3f(v___y_365_, v___y_362_, v___y_363_);
if (lean_obj_tag(v___x_366_) == 0)
{
lean_object* v_a_367_; lean_object* v_a_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_383_; 
v_a_367_ = lean_ctor_get(v___x_366_, 0);
v_a_368_ = lean_ctor_get(v___x_366_, 1);
v_isSharedCheck_383_ = !lean_is_exclusive(v___x_366_);
if (v_isSharedCheck_383_ == 0)
{
v___x_370_ = v___x_366_;
v_isShared_371_ = v_isSharedCheck_383_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_a_368_);
lean_inc(v_a_367_);
lean_dec(v___x_366_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_383_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; uint8_t v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
v___x_372_ = lean_unsigned_to_nat(2u);
v___x_373_ = lean_mk_empty_array_with_capacity(v___x_372_);
v___x_374_ = lean_array_push(v___x_373_, v___y_364_);
v___x_375_ = lean_array_push(v___x_374_, v_a_367_);
v___x_376_ = 0;
v___x_377_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_377_, 0, v___x_358_);
lean_ctor_set_uint8(v___x_377_, 1, v___x_376_);
lean_ctor_set_uint8(v___x_377_, 2, v___x_376_);
lean_ctor_set_uint8(v___x_377_, 3, v___x_376_);
v___x_378_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_375_, v___x_377_);
lean_dec_ref_known(v___x_377_, 0);
v___x_379_ = l_Lean_Fmt_TaggedDoc_withPosition(v___x_378_);
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 0, v___x_379_);
v___x_381_ = v___x_370_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_379_);
lean_ctor_set(v_reuseFailAlloc_382_, 1, v_a_368_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
}
else
{
lean_dec_ref(v___y_364_);
return v___x_366_;
}
}
v___jp_386_:
{
lean_object* v___x_390_; 
v___x_390_ = l_Lean_Fmt_fmt(v_returnTk_385_, v___y_388_, v___y_389_);
if (lean_obj_tag(v___x_390_) == 0)
{
if (lean_obj_tag(v_t_x3f_387_) == 0)
{
lean_object* v_a_391_; lean_object* v_a_392_; lean_object* v___x_393_; 
v_a_391_ = lean_ctor_get(v___x_390_, 0);
lean_inc(v_a_391_);
v_a_392_ = lean_ctor_get(v___x_390_, 1);
lean_inc(v_a_392_);
lean_dec_ref_known(v___x_390_, 2);
v___x_393_ = lean_box(0);
v___y_362_ = v___y_388_;
v___y_363_ = v_a_392_;
v___y_364_ = v_a_391_;
v___y_365_ = v___x_393_;
goto v___jp_361_;
}
else
{
lean_object* v_a_394_; lean_object* v_a_395_; lean_object* v_val_396_; lean_object* v___x_398_; uint8_t v_isShared_399_; uint8_t v_isSharedCheck_403_; 
v_a_394_ = lean_ctor_get(v___x_390_, 0);
lean_inc(v_a_394_);
v_a_395_ = lean_ctor_get(v___x_390_, 1);
lean_inc(v_a_395_);
lean_dec_ref_known(v___x_390_, 2);
v_val_396_ = lean_ctor_get(v_t_x3f_387_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v_t_x3f_387_);
if (v_isSharedCheck_403_ == 0)
{
v___x_398_ = v_t_x3f_387_;
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
else
{
lean_inc(v_val_396_);
lean_dec(v_t_x3f_387_);
v___x_398_ = lean_box(0);
v_isShared_399_ = v_isSharedCheck_403_;
goto v_resetjp_397_;
}
v_resetjp_397_:
{
lean_object* v___x_401_; 
if (v_isShared_399_ == 0)
{
v___x_401_ = v___x_398_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_val_396_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
v___y_362_ = v___y_388_;
v___y_363_ = v_a_395_;
v___y_364_ = v_a_394_;
v___y_365_ = v___x_401_;
goto v___jp_361_;
}
}
}
}
else
{
lean_dec(v_t_x3f_387_);
return v___x_390_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermReturn___boxed(lean_object* v_x_413_, lean_object* v_a_414_, lean_object* v_a_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Fmt_fmtTermReturn(v_x_413_, v_a_414_, v_a_415_);
lean_dec_ref(v_a_414_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1(){
_start:
{
lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_423_ = l_Lean_Fmt_fmtAttribute;
v___x_424_ = ((lean_object*)(l_Lean_Fmt_fmtTermReturn___closed__1));
v___x_425_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___closed__1));
v___x_426_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermReturn___boxed), 3, 0);
v___x_427_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_423_, v___x_424_, v___x_425_, v___x_426_);
return v___x_427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1___boxed(lean_object* v_a_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1();
return v_res_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoBreak(lean_object* v_a_430_, lean_object* v_a_431_, lean_object* v_a_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Lean_Fmt_fmtAtomic(v_a_430_, v_a_431_, v_a_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoBreak___boxed(lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Lean_Fmt_fmtDoBreak(v_a_434_, v_a_435_, v_a_436_);
lean_dec_ref(v_a_435_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1(){
_start:
{
lean_object* v___f_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v___f_451_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__0));
v___x_452_ = l_Lean_Fmt_fmtAttribute;
v___x_453_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__2));
v___x_454_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__4));
v___x_455_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_452_, v___x_453_, v___x_454_, v___f_451_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___boxed(lean_object* v_a_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1();
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoContinue(lean_object* v_a_458_, lean_object* v_a_459_, lean_object* v_a_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = l_Lean_Fmt_fmtAtomic(v_a_458_, v_a_459_, v_a_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoContinue___boxed(lean_object* v_a_462_, lean_object* v_a_463_, lean_object* v_a_464_){
_start:
{
lean_object* v_res_465_; 
v_res_465_ = l_Lean_Fmt_fmtDoContinue(v_a_462_, v_a_463_, v_a_464_);
lean_dec_ref(v_a_463_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1(){
_start:
{
lean_object* v___f_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; 
v___f_478_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1___closed__0));
v___x_479_ = l_Lean_Fmt_fmtAttribute;
v___x_480_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__1));
v___x_481_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___closed__3));
v___x_482_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_479_, v___x_480_, v___x_481_, v___f_478_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1___boxed(lean_object* v_a_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1();
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReturn(lean_object* v_x_491_, lean_object* v_a_492_, lean_object* v_a_493_){
_start:
{
lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_494_ = ((lean_object*)(l_Lean_Fmt_fmtDoReturn___closed__1));
lean_inc(v_x_491_);
v___x_495_ = l_Lean_Syntax_isOfKind(v_x_491_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; 
lean_dec(v_x_491_);
v___x_496_ = l_Lean_Fmt_Error_partialFormatter;
v___x_497_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_496_);
lean_ctor_set(v___x_497_, 1, v_a_493_);
return v___x_497_;
}
else
{
lean_object* v___y_499_; lean_object* v___y_500_; lean_object* v___y_501_; lean_object* v___y_502_; lean_object* v___x_521_; lean_object* v_returnTk_522_; lean_object* v_e_x3f_524_; lean_object* v___y_525_; lean_object* v___y_526_; lean_object* v___x_541_; lean_object* v___x_542_; uint8_t v___x_543_; 
v___x_521_ = lean_unsigned_to_nat(0u);
v_returnTk_522_ = l_Lean_Syntax_getArg(v_x_491_, v___x_521_);
v___x_541_ = lean_unsigned_to_nat(1u);
v___x_542_ = l_Lean_Syntax_getArg(v_x_491_, v___x_541_);
lean_dec(v_x_491_);
v___x_543_ = l_Lean_Syntax_isNone(v___x_542_);
if (v___x_543_ == 0)
{
uint8_t v___x_544_; 
lean_inc(v___x_542_);
v___x_544_ = l_Lean_Syntax_matchesNull(v___x_542_, v___x_541_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; 
lean_dec(v___x_542_);
lean_dec(v_returnTk_522_);
v___x_545_ = l_Lean_Fmt_Error_partialFormatter;
v___x_546_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_546_, 0, v___x_545_);
lean_ctor_set(v___x_546_, 1, v_a_493_);
return v___x_546_;
}
else
{
lean_object* v_e_x3f_547_; lean_object* v___x_548_; 
v_e_x3f_547_ = l_Lean_Syntax_getArg(v___x_542_, v___x_521_);
lean_dec(v___x_542_);
v___x_548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_548_, 0, v_e_x3f_547_);
v_e_x3f_524_ = v___x_548_;
v___y_525_ = v_a_492_;
v___y_526_ = v_a_493_;
goto v___jp_523_;
}
}
else
{
lean_object* v___x_549_; 
lean_dec(v___x_542_);
v___x_549_ = lean_box(0);
v_e_x3f_524_ = v___x_549_;
v___y_525_ = v_a_492_;
v___y_526_ = v_a_493_;
goto v___jp_523_;
}
v___jp_498_:
{
lean_object* v___x_503_; 
v___x_503_ = l_Lean_Fmt_fmt_x3f(v___y_502_, v___y_500_, v___y_499_);
if (lean_obj_tag(v___x_503_) == 0)
{
lean_object* v_a_504_; lean_object* v_a_505_; lean_object* v___x_507_; uint8_t v_isShared_508_; uint8_t v_isSharedCheck_520_; 
v_a_504_ = lean_ctor_get(v___x_503_, 0);
v_a_505_ = lean_ctor_get(v___x_503_, 1);
v_isSharedCheck_520_ = !lean_is_exclusive(v___x_503_);
if (v_isSharedCheck_520_ == 0)
{
v___x_507_ = v___x_503_;
v_isShared_508_ = v_isSharedCheck_520_;
goto v_resetjp_506_;
}
else
{
lean_inc(v_a_505_);
lean_inc(v_a_504_);
lean_dec(v___x_503_);
v___x_507_ = lean_box(0);
v_isShared_508_ = v_isSharedCheck_520_;
goto v_resetjp_506_;
}
v_resetjp_506_:
{
lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; uint8_t v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_518_; 
v___x_509_ = lean_unsigned_to_nat(2u);
v___x_510_ = lean_mk_empty_array_with_capacity(v___x_509_);
v___x_511_ = lean_array_push(v___x_510_, v___y_501_);
v___x_512_ = lean_array_push(v___x_511_, v_a_504_);
v___x_513_ = 0;
v___x_514_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_514_, 0, v___x_495_);
lean_ctor_set_uint8(v___x_514_, 1, v___x_513_);
lean_ctor_set_uint8(v___x_514_, 2, v___x_513_);
lean_ctor_set_uint8(v___x_514_, 3, v___x_513_);
v___x_515_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_512_, v___x_514_);
lean_dec_ref_known(v___x_514_, 0);
v___x_516_ = l_Lean_Fmt_TaggedDoc_withPosition(v___x_515_);
if (v_isShared_508_ == 0)
{
lean_ctor_set(v___x_507_, 0, v___x_516_);
v___x_518_ = v___x_507_;
goto v_reusejp_517_;
}
else
{
lean_object* v_reuseFailAlloc_519_; 
v_reuseFailAlloc_519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_519_, 0, v___x_516_);
lean_ctor_set(v_reuseFailAlloc_519_, 1, v_a_505_);
v___x_518_ = v_reuseFailAlloc_519_;
goto v_reusejp_517_;
}
v_reusejp_517_:
{
return v___x_518_;
}
}
}
else
{
lean_dec_ref(v___y_501_);
return v___x_503_;
}
}
v___jp_523_:
{
lean_object* v___x_527_; 
v___x_527_ = l_Lean_Fmt_fmt(v_returnTk_522_, v___y_525_, v___y_526_);
if (lean_obj_tag(v___x_527_) == 0)
{
if (lean_obj_tag(v_e_x3f_524_) == 0)
{
lean_object* v_a_528_; lean_object* v_a_529_; lean_object* v___x_530_; 
v_a_528_ = lean_ctor_get(v___x_527_, 0);
lean_inc(v_a_528_);
v_a_529_ = lean_ctor_get(v___x_527_, 1);
lean_inc(v_a_529_);
lean_dec_ref_known(v___x_527_, 2);
v___x_530_ = lean_box(0);
v___y_499_ = v_a_529_;
v___y_500_ = v___y_525_;
v___y_501_ = v_a_528_;
v___y_502_ = v___x_530_;
goto v___jp_498_;
}
else
{
lean_object* v_a_531_; lean_object* v_a_532_; lean_object* v_val_533_; lean_object* v___x_535_; uint8_t v_isShared_536_; uint8_t v_isSharedCheck_540_; 
v_a_531_ = lean_ctor_get(v___x_527_, 0);
lean_inc(v_a_531_);
v_a_532_ = lean_ctor_get(v___x_527_, 1);
lean_inc(v_a_532_);
lean_dec_ref_known(v___x_527_, 2);
v_val_533_ = lean_ctor_get(v_e_x3f_524_, 0);
v_isSharedCheck_540_ = !lean_is_exclusive(v_e_x3f_524_);
if (v_isSharedCheck_540_ == 0)
{
v___x_535_ = v_e_x3f_524_;
v_isShared_536_ = v_isSharedCheck_540_;
goto v_resetjp_534_;
}
else
{
lean_inc(v_val_533_);
lean_dec(v_e_x3f_524_);
v___x_535_ = lean_box(0);
v_isShared_536_ = v_isSharedCheck_540_;
goto v_resetjp_534_;
}
v_resetjp_534_:
{
lean_object* v___x_538_; 
if (v_isShared_536_ == 0)
{
v___x_538_ = v___x_535_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_val_533_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
v___y_499_ = v_a_532_;
v___y_500_ = v___y_525_;
v___y_501_ = v_a_531_;
v___y_502_ = v___x_538_;
goto v___jp_498_;
}
}
}
}
else
{
lean_dec(v_e_x3f_524_);
return v___x_527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReturn___boxed(lean_object* v_x_550_, lean_object* v_a_551_, lean_object* v_a_552_){
_start:
{
lean_object* v_res_553_; 
v_res_553_ = l_Lean_Fmt_fmtDoReturn(v_x_550_, v_a_551_, v_a_552_);
lean_dec_ref(v_a_551_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1(){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_560_ = l_Lean_Fmt_fmtAttribute;
v___x_561_ = ((lean_object*)(l_Lean_Fmt_fmtDoReturn___closed__1));
v___x_562_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___closed__1));
v___x_563_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoReturn___boxed), 3, 0);
v___x_564_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_560_, v___x_561_, v___x_562_, v___x_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1___boxed(lean_object* v_a_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1();
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDbgTrace(lean_object* v_x_573_, lean_object* v_a_574_, lean_object* v_a_575_){
_start:
{
lean_object* v___x_576_; uint8_t v___x_577_; 
v___x_576_ = ((lean_object*)(l_Lean_Fmt_fmtDoDbgTrace___closed__1));
lean_inc(v_x_573_);
v___x_577_ = l_Lean_Syntax_isOfKind(v_x_573_, v___x_576_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec(v_x_573_);
v___x_578_ = l_Lean_Fmt_Error_partialFormatter;
v___x_579_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
lean_ctor_set(v___x_579_, 1, v_a_575_);
return v___x_579_;
}
else
{
lean_object* v___x_580_; lean_object* v_dbgTraceTk_581_; lean_object* v___x_582_; 
v___x_580_ = lean_unsigned_to_nat(0u);
v_dbgTraceTk_581_ = l_Lean_Syntax_getArg(v_x_573_, v___x_580_);
v___x_582_ = l_Lean_Fmt_fmt(v_dbgTraceTk_581_, v_a_574_, v_a_575_);
if (lean_obj_tag(v___x_582_) == 0)
{
lean_object* v_a_583_; lean_object* v_a_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v_a_583_ = lean_ctor_get(v___x_582_, 0);
lean_inc(v_a_583_);
v_a_584_ = lean_ctor_get(v___x_582_, 1);
lean_inc(v_a_584_);
lean_dec_ref_known(v___x_582_, 2);
v___x_585_ = lean_unsigned_to_nat(1u);
v___x_586_ = l_Lean_Syntax_getArg(v_x_573_, v___x_585_);
lean_dec(v_x_573_);
v___x_587_ = l_Lean_Fmt_fmt(v___x_586_, v_a_574_, v_a_584_);
if (lean_obj_tag(v___x_587_) == 0)
{
lean_object* v_a_588_; lean_object* v_a_589_; lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_603_; 
v_a_588_ = lean_ctor_get(v___x_587_, 0);
v_a_589_ = lean_ctor_get(v___x_587_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v___x_587_);
if (v_isSharedCheck_603_ == 0)
{
v___x_591_ = v___x_587_;
v_isShared_592_ = v_isSharedCheck_603_;
goto v_resetjp_590_;
}
else
{
lean_inc(v_a_589_);
lean_inc(v_a_588_);
lean_dec(v___x_587_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_603_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; uint8_t v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; 
v___x_593_ = lean_unsigned_to_nat(2u);
v___x_594_ = lean_mk_empty_array_with_capacity(v___x_593_);
v___x_595_ = lean_array_push(v___x_594_, v_a_583_);
v___x_596_ = lean_array_push(v___x_595_, v_a_588_);
v___x_597_ = 0;
v___x_598_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_598_, 0, v___x_577_);
lean_ctor_set_uint8(v___x_598_, 1, v___x_597_);
lean_ctor_set_uint8(v___x_598_, 2, v___x_597_);
lean_ctor_set_uint8(v___x_598_, 3, v___x_597_);
v___x_599_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_596_, v___x_598_);
lean_dec_ref_known(v___x_598_, 0);
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 0, v___x_599_);
v___x_601_ = v___x_591_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v_a_589_);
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
lean_dec(v_a_583_);
return v___x_587_;
}
}
else
{
lean_dec(v_x_573_);
return v___x_582_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDbgTrace___boxed(lean_object* v_x_604_, lean_object* v_a_605_, lean_object* v_a_606_){
_start:
{
lean_object* v_res_607_; 
v_res_607_ = l_Lean_Fmt_fmtDoDbgTrace(v_x_604_, v_a_605_, v_a_606_);
lean_dec_ref(v_a_605_);
return v_res_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1(){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_614_ = l_Lean_Fmt_fmtAttribute;
v___x_615_ = ((lean_object*)(l_Lean_Fmt_fmtDoDbgTrace___closed__1));
v___x_616_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___closed__1));
v___x_617_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoDbgTrace___boxed), 3, 0);
v___x_618_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_614_, v___x_615_, v___x_616_, v___x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1___boxed(lean_object* v_a_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1();
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoAssert(lean_object* v_x_627_, lean_object* v_a_628_, lean_object* v_a_629_){
_start:
{
lean_object* v___x_630_; uint8_t v___x_631_; 
v___x_630_ = ((lean_object*)(l_Lean_Fmt_fmtDoAssert___closed__1));
lean_inc(v_x_627_);
v___x_631_ = l_Lean_Syntax_isOfKind(v_x_627_, v___x_630_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; lean_object* v___x_633_; 
lean_dec(v_x_627_);
v___x_632_ = l_Lean_Fmt_Error_partialFormatter;
v___x_633_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_633_, 0, v___x_632_);
lean_ctor_set(v___x_633_, 1, v_a_629_);
return v___x_633_;
}
else
{
lean_object* v___x_634_; lean_object* v_assertTk_635_; lean_object* v___x_636_; 
v___x_634_ = lean_unsigned_to_nat(0u);
v_assertTk_635_ = l_Lean_Syntax_getArg(v_x_627_, v___x_634_);
v___x_636_ = l_Lean_Fmt_fmt(v_assertTk_635_, v_a_628_, v_a_629_);
if (lean_obj_tag(v___x_636_) == 0)
{
lean_object* v_a_637_; lean_object* v_a_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; 
v_a_637_ = lean_ctor_get(v___x_636_, 0);
lean_inc(v_a_637_);
v_a_638_ = lean_ctor_get(v___x_636_, 1);
lean_inc(v_a_638_);
lean_dec_ref_known(v___x_636_, 2);
v___x_639_ = lean_unsigned_to_nat(1u);
v___x_640_ = l_Lean_Syntax_getArg(v_x_627_, v___x_639_);
lean_dec(v_x_627_);
v___x_641_ = l_Lean_Fmt_fmt(v___x_640_, v_a_628_, v_a_638_);
if (lean_obj_tag(v___x_641_) == 0)
{
lean_object* v_a_642_; lean_object* v_a_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_657_; 
v_a_642_ = lean_ctor_get(v___x_641_, 0);
v_a_643_ = lean_ctor_get(v___x_641_, 1);
v_isSharedCheck_657_ = !lean_is_exclusive(v___x_641_);
if (v_isSharedCheck_657_ == 0)
{
v___x_645_ = v___x_641_;
v_isShared_646_ = v_isSharedCheck_657_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_a_643_);
lean_inc(v_a_642_);
lean_dec(v___x_641_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_657_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; uint8_t v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_655_; 
v___x_647_ = lean_unsigned_to_nat(2u);
v___x_648_ = lean_mk_empty_array_with_capacity(v___x_647_);
v___x_649_ = lean_array_push(v___x_648_, v_a_637_);
v___x_650_ = lean_array_push(v___x_649_, v_a_642_);
v___x_651_ = 0;
v___x_652_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_652_, 0, v___x_631_);
lean_ctor_set_uint8(v___x_652_, 1, v___x_651_);
lean_ctor_set_uint8(v___x_652_, 2, v___x_651_);
lean_ctor_set_uint8(v___x_652_, 3, v___x_651_);
v___x_653_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_650_, v___x_652_);
lean_dec_ref_known(v___x_652_, 0);
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 0, v___x_653_);
v___x_655_ = v___x_645_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v___x_653_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_a_643_);
v___x_655_ = v_reuseFailAlloc_656_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
return v___x_655_;
}
}
}
else
{
lean_dec(v_a_637_);
return v___x_641_;
}
}
else
{
lean_dec(v_x_627_);
return v___x_636_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoAssert___boxed(lean_object* v_x_658_, lean_object* v_a_659_, lean_object* v_a_660_){
_start:
{
lean_object* v_res_661_; 
v_res_661_ = l_Lean_Fmt_fmtDoAssert(v_x_658_, v_a_659_, v_a_660_);
lean_dec_ref(v_a_659_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1(){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_668_ = l_Lean_Fmt_fmtAttribute;
v___x_669_ = ((lean_object*)(l_Lean_Fmt_fmtDoAssert___closed__1));
v___x_670_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___closed__1));
v___x_671_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoAssert___boxed), 3, 0);
v___x_672_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_668_, v___x_669_, v___x_670_, v___x_671_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1___boxed(lean_object* v_a_673_){
_start:
{
lean_object* v_res_674_; 
v_res_674_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1();
return v_res_674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDebugAssert(lean_object* v_x_681_, lean_object* v_a_682_, lean_object* v_a_683_){
_start:
{
lean_object* v___x_684_; uint8_t v___x_685_; 
v___x_684_ = ((lean_object*)(l_Lean_Fmt_fmtDoDebugAssert___closed__1));
lean_inc(v_x_681_);
v___x_685_ = l_Lean_Syntax_isOfKind(v_x_681_, v___x_684_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; lean_object* v___x_687_; 
lean_dec(v_x_681_);
v___x_686_ = l_Lean_Fmt_Error_partialFormatter;
v___x_687_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_687_, 0, v___x_686_);
lean_ctor_set(v___x_687_, 1, v_a_683_);
return v___x_687_;
}
else
{
lean_object* v___x_688_; lean_object* v_debugAssertTk_689_; lean_object* v___x_690_; 
v___x_688_ = lean_unsigned_to_nat(0u);
v_debugAssertTk_689_ = l_Lean_Syntax_getArg(v_x_681_, v___x_688_);
v___x_690_ = l_Lean_Fmt_fmt(v_debugAssertTk_689_, v_a_682_, v_a_683_);
if (lean_obj_tag(v___x_690_) == 0)
{
lean_object* v_a_691_; lean_object* v_a_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v_a_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc(v_a_691_);
v_a_692_ = lean_ctor_get(v___x_690_, 1);
lean_inc(v_a_692_);
lean_dec_ref_known(v___x_690_, 2);
v___x_693_ = lean_unsigned_to_nat(1u);
v___x_694_ = l_Lean_Syntax_getArg(v_x_681_, v___x_693_);
lean_dec(v_x_681_);
v___x_695_ = l_Lean_Fmt_fmt(v___x_694_, v_a_682_, v_a_692_);
if (lean_obj_tag(v___x_695_) == 0)
{
lean_object* v_a_696_; lean_object* v_a_697_; lean_object* v___x_699_; uint8_t v_isShared_700_; uint8_t v_isSharedCheck_711_; 
v_a_696_ = lean_ctor_get(v___x_695_, 0);
v_a_697_ = lean_ctor_get(v___x_695_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_695_);
if (v_isSharedCheck_711_ == 0)
{
v___x_699_ = v___x_695_;
v_isShared_700_ = v_isSharedCheck_711_;
goto v_resetjp_698_;
}
else
{
lean_inc(v_a_697_);
lean_inc(v_a_696_);
lean_dec(v___x_695_);
v___x_699_ = lean_box(0);
v_isShared_700_ = v_isSharedCheck_711_;
goto v_resetjp_698_;
}
v_resetjp_698_:
{
lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; uint8_t v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
v___x_701_ = lean_unsigned_to_nat(2u);
v___x_702_ = lean_mk_empty_array_with_capacity(v___x_701_);
v___x_703_ = lean_array_push(v___x_702_, v_a_691_);
v___x_704_ = lean_array_push(v___x_703_, v_a_696_);
v___x_705_ = 0;
v___x_706_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_706_, 0, v___x_685_);
lean_ctor_set_uint8(v___x_706_, 1, v___x_705_);
lean_ctor_set_uint8(v___x_706_, 2, v___x_705_);
lean_ctor_set_uint8(v___x_706_, 3, v___x_705_);
v___x_707_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_704_, v___x_706_);
lean_dec_ref_known(v___x_706_, 0);
if (v_isShared_700_ == 0)
{
lean_ctor_set(v___x_699_, 0, v___x_707_);
v___x_709_ = v___x_699_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_707_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_a_697_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
else
{
lean_dec(v_a_691_);
return v___x_695_;
}
}
else
{
lean_dec(v_x_681_);
return v___x_690_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoDebugAssert___boxed(lean_object* v_x_712_, lean_object* v_a_713_, lean_object* v_a_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Lean_Fmt_fmtDoDebugAssert(v_x_712_, v_a_713_, v_a_714_);
lean_dec_ref(v_a_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1(){
_start:
{
lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_722_ = l_Lean_Fmt_fmtAttribute;
v___x_723_ = ((lean_object*)(l_Lean_Fmt_fmtDoDebugAssert___closed__1));
v___x_724_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___closed__1));
v___x_725_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoDebugAssert___boxed), 3, 0);
v___x_726_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_722_, v___x_723_, v___x_724_, v___x_725_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1___boxed(lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1();
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeat(lean_object* v_x_735_, lean_object* v_a_736_, lean_object* v_a_737_){
_start:
{
lean_object* v___x_738_; uint8_t v___x_739_; 
v___x_738_ = ((lean_object*)(l_Lean_Fmt_fmtDoRepeat___closed__1));
lean_inc(v_x_735_);
v___x_739_ = l_Lean_Syntax_isOfKind(v_x_735_, v___x_738_);
if (v___x_739_ == 0)
{
lean_object* v___x_740_; lean_object* v___x_741_; 
lean_dec(v_x_735_);
v___x_740_ = l_Lean_Fmt_Error_partialFormatter;
v___x_741_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_741_, 0, v___x_740_);
lean_ctor_set(v___x_741_, 1, v_a_737_);
return v___x_741_;
}
else
{
lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; uint8_t v___x_745_; 
v___x_742_ = lean_unsigned_to_nat(0u);
v___x_743_ = lean_unsigned_to_nat(1u);
v___x_744_ = l_Lean_Syntax_getArg(v_x_735_, v___x_743_);
v___x_745_ = l_Lean_Syntax_matchesNull(v___x_744_, v___x_742_);
if (v___x_745_ == 0)
{
lean_object* v___x_746_; lean_object* v___x_747_; 
lean_dec(v_x_735_);
v___x_746_ = l_Lean_Fmt_Error_partialFormatter;
v___x_747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_747_, 0, v___x_746_);
lean_ctor_set(v___x_747_, 1, v_a_737_);
return v___x_747_;
}
else
{
lean_object* v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; 
v___x_748_ = lean_unsigned_to_nat(2u);
v___x_749_ = l_Lean_Syntax_getArg(v_x_735_, v___x_748_);
v___x_750_ = l_Lean_Syntax_matchesNull(v___x_749_, v___x_742_);
if (v___x_750_ == 0)
{
lean_object* v___x_751_; lean_object* v___x_752_; 
lean_dec(v_x_735_);
v___x_751_ = l_Lean_Fmt_Error_partialFormatter;
v___x_752_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_752_, 0, v___x_751_);
lean_ctor_set(v___x_752_, 1, v_a_737_);
return v___x_752_;
}
else
{
lean_object* v_repeatTk_753_; lean_object* v___x_754_; 
v_repeatTk_753_ = l_Lean_Syntax_getArg(v_x_735_, v___x_742_);
v___x_754_ = l_Lean_Fmt_fmt(v_repeatTk_753_, v_a_736_, v_a_737_);
if (lean_obj_tag(v___x_754_) == 0)
{
lean_object* v_a_755_; lean_object* v_a_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v_a_755_ = lean_ctor_get(v___x_754_, 0);
lean_inc(v_a_755_);
v_a_756_ = lean_ctor_get(v___x_754_, 1);
lean_inc(v_a_756_);
lean_dec_ref_known(v___x_754_, 2);
v___x_757_ = lean_unsigned_to_nat(3u);
v___x_758_ = l_Lean_Syntax_getArg(v_x_735_, v___x_757_);
lean_dec(v_x_735_);
v___x_759_ = l_Lean_Fmt_fmt(v___x_758_, v_a_736_, v_a_756_);
if (lean_obj_tag(v___x_759_) == 0)
{
lean_object* v_a_760_; lean_object* v_a_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_770_; 
v_a_760_ = lean_ctor_get(v___x_759_, 0);
v_a_761_ = lean_ctor_get(v___x_759_, 1);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_759_);
if (v_isSharedCheck_770_ == 0)
{
v___x_763_ = v___x_759_;
v_isShared_764_ = v_isSharedCheck_770_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_a_761_);
lean_inc(v_a_760_);
lean_dec(v___x_759_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_770_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
uint8_t v___x_765_; lean_object* v___x_766_; lean_object* v___x_768_; 
v___x_765_ = 1;
v___x_766_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_755_, v_a_760_, v___x_765_);
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 0, v___x_766_);
v___x_768_ = v___x_763_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_766_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v_a_761_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
}
}
}
else
{
lean_dec(v_a_755_);
return v___x_759_;
}
}
else
{
lean_dec(v_x_735_);
return v___x_754_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeat___boxed(lean_object* v_x_771_, lean_object* v_a_772_, lean_object* v_a_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_Lean_Fmt_fmtDoRepeat(v_x_771_, v_a_772_, v_a_773_);
lean_dec_ref(v_a_772_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1(){
_start:
{
lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_781_ = l_Lean_Fmt_fmtAttribute;
v___x_782_ = ((lean_object*)(l_Lean_Fmt_fmtDoRepeat___closed__1));
v___x_783_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___closed__1));
v___x_784_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoRepeat___boxed), 3, 0);
v___x_785_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_781_, v___x_782_, v___x_783_, v___x_784_);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1___boxed(lean_object* v_a_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1();
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLet(lean_object* v_x_806_, lean_object* v_a_807_, lean_object* v_a_808_){
_start:
{
lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_809_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__1));
lean_inc(v_x_806_);
v___x_810_ = l_Lean_Syntax_isOfKind(v_x_806_, v___x_809_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; 
lean_dec(v_x_806_);
v___x_811_ = l_Lean_Fmt_Error_partialFormatter;
v___x_812_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_812_, 0, v___x_811_);
lean_ctor_set(v___x_812_, 1, v_a_808_);
return v___x_812_;
}
else
{
lean_object* v___x_813_; lean_object* v_letTk_814_; lean_object* v_mutTk_x3f_816_; lean_object* v___y_817_; lean_object* v___y_818_; lean_object* v___x_856_; lean_object* v___x_857_; uint8_t v___x_858_; 
v___x_813_ = lean_unsigned_to_nat(0u);
v_letTk_814_ = l_Lean_Syntax_getArg(v_x_806_, v___x_813_);
v___x_856_ = lean_unsigned_to_nat(1u);
v___x_857_ = l_Lean_Syntax_getArg(v_x_806_, v___x_856_);
v___x_858_ = l_Lean_Syntax_isNone(v___x_857_);
if (v___x_858_ == 0)
{
uint8_t v___x_859_; 
lean_inc(v___x_857_);
v___x_859_ = l_Lean_Syntax_matchesNull(v___x_857_, v___x_856_);
if (v___x_859_ == 0)
{
lean_object* v___x_860_; lean_object* v___x_861_; 
lean_dec(v___x_857_);
lean_dec(v_letTk_814_);
lean_dec(v_x_806_);
v___x_860_ = l_Lean_Fmt_Error_partialFormatter;
v___x_861_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_861_, 0, v___x_860_);
lean_ctor_set(v___x_861_, 1, v_a_808_);
return v___x_861_;
}
else
{
lean_object* v_mutTk_x3f_862_; lean_object* v___x_863_; 
v_mutTk_x3f_862_ = l_Lean_Syntax_getArg(v___x_857_, v___x_813_);
lean_dec(v___x_857_);
v___x_863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_863_, 0, v_mutTk_x3f_862_);
v_mutTk_x3f_816_ = v___x_863_;
v___y_817_ = v_a_807_;
v___y_818_ = v_a_808_;
goto v___jp_815_;
}
}
else
{
lean_object* v___x_864_; 
lean_dec(v___x_857_);
v___x_864_ = lean_box(0);
v_mutTk_x3f_816_ = v___x_864_;
v___y_817_ = v_a_807_;
v___y_818_ = v_a_808_;
goto v___jp_815_;
}
v___jp_815_:
{
lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_819_ = lean_unsigned_to_nat(2u);
v___x_820_ = l_Lean_Syntax_getArg(v_x_806_, v___x_819_);
v___x_821_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__3));
lean_inc(v___x_820_);
v___x_822_ = l_Lean_Syntax_isOfKind(v___x_820_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; lean_object* v___x_824_; 
lean_dec(v___x_820_);
lean_dec(v_mutTk_x3f_816_);
lean_dec(v_letTk_814_);
lean_dec(v_x_806_);
v___x_823_ = l_Lean_Fmt_Error_partialFormatter;
v___x_824_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v___y_818_);
return v___x_824_;
}
else
{
lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; uint8_t v___x_828_; 
v___x_825_ = lean_unsigned_to_nat(3u);
v___x_826_ = l_Lean_Syntax_getArg(v_x_806_, v___x_825_);
lean_dec(v_x_806_);
v___x_827_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__5));
lean_inc(v___x_826_);
v___x_828_ = l_Lean_Syntax_isOfKind(v___x_826_, v___x_827_);
if (v___x_828_ == 0)
{
lean_object* v___x_829_; lean_object* v___x_830_; 
lean_dec(v___x_826_);
lean_dec(v___x_820_);
lean_dec(v_mutTk_x3f_816_);
lean_dec(v_letTk_814_);
v___x_829_ = l_Lean_Fmt_Error_partialFormatter;
v___x_830_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_830_, 0, v___x_829_);
lean_ctor_set(v___x_830_, 1, v___y_818_);
return v___x_830_;
}
else
{
lean_object* v___x_831_; 
v___x_831_ = l_Lean_Fmt_fmt(v_letTk_814_, v___y_817_, v___y_818_);
if (lean_obj_tag(v___x_831_) == 0)
{
lean_object* v_a_832_; lean_object* v_a_833_; lean_object* v___x_834_; 
v_a_832_ = lean_ctor_get(v___x_831_, 0);
lean_inc(v_a_832_);
v_a_833_ = lean_ctor_get(v___x_831_, 1);
lean_inc(v_a_833_);
lean_dec_ref_known(v___x_831_, 2);
v___x_834_ = l_Lean_Fmt_fmt_x3f(v_mutTk_x3f_816_, v___y_817_, v_a_833_);
if (lean_obj_tag(v___x_834_) == 0)
{
lean_object* v_a_835_; lean_object* v_a_836_; lean_object* v___x_837_; 
v_a_835_ = lean_ctor_get(v___x_834_, 0);
lean_inc(v_a_835_);
v_a_836_ = lean_ctor_get(v___x_834_, 1);
lean_inc(v_a_836_);
lean_dec_ref_known(v___x_834_, 2);
v___x_837_ = l_Lean_Fmt_fmt(v___x_820_, v___y_817_, v_a_836_);
if (lean_obj_tag(v___x_837_) == 0)
{
lean_object* v_a_838_; lean_object* v_a_839_; lean_object* v___x_840_; 
v_a_838_ = lean_ctor_get(v___x_837_, 0);
lean_inc(v_a_838_);
v_a_839_ = lean_ctor_get(v___x_837_, 1);
lean_inc(v_a_839_);
lean_dec_ref_known(v___x_837_, 2);
v___x_840_ = l_Lean_Fmt_fmt(v___x_826_, v___y_817_, v_a_839_);
if (lean_obj_tag(v___x_840_) == 0)
{
lean_object* v_a_841_; lean_object* v_a_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_855_; 
v_a_841_ = lean_ctor_get(v___x_840_, 0);
v_a_842_ = lean_ctor_get(v___x_840_, 1);
v_isSharedCheck_855_ = !lean_is_exclusive(v___x_840_);
if (v_isSharedCheck_855_ == 0)
{
v___x_844_ = v___x_840_;
v_isShared_845_ = v_isSharedCheck_855_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_a_842_);
lean_inc(v_a_841_);
lean_dec(v___x_840_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_855_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; uint8_t v___x_850_; lean_object* v___x_851_; lean_object* v___x_853_; 
v___x_846_ = lean_mk_empty_array_with_capacity(v___x_819_);
v___x_847_ = lean_array_push(v___x_846_, v_a_832_);
v___x_848_ = lean_array_push(v___x_847_, v_a_835_);
v___x_849_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_848_);
lean_dec_ref(v___x_848_);
v___x_850_ = 0;
v___x_851_ = l_Lean_Fmt_Layouts_letDecl(v___x_849_, v_a_838_, v_a_841_, v___x_850_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 0, v___x_851_);
v___x_853_ = v___x_844_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_854_; 
v_reuseFailAlloc_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_854_, 0, v___x_851_);
lean_ctor_set(v_reuseFailAlloc_854_, 1, v_a_842_);
v___x_853_ = v_reuseFailAlloc_854_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
return v___x_853_;
}
}
}
else
{
lean_dec(v_a_838_);
lean_dec(v_a_835_);
lean_dec(v_a_832_);
return v___x_840_;
}
}
else
{
lean_dec(v_a_835_);
lean_dec(v_a_832_);
lean_dec(v___x_826_);
return v___x_837_;
}
}
else
{
lean_dec(v_a_832_);
lean_dec(v___x_826_);
lean_dec(v___x_820_);
return v___x_834_;
}
}
else
{
lean_dec(v___x_826_);
lean_dec(v___x_820_);
lean_dec(v_mutTk_x3f_816_);
return v___x_831_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLet___boxed(lean_object* v_x_865_, lean_object* v_a_866_, lean_object* v_a_867_){
_start:
{
lean_object* v_res_868_; 
v_res_868_ = l_Lean_Fmt_fmtDoLet(v_x_865_, v_a_866_, v_a_867_);
lean_dec_ref(v_a_866_);
return v_res_868_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1(){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_875_ = l_Lean_Fmt_fmtAttribute;
v___x_876_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__1));
v___x_877_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___closed__1));
v___x_878_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLet___boxed), 3, 0);
v___x_879_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_875_, v___x_876_, v___x_877_, v___x_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1___boxed(lean_object* v_a_880_){
_start:
{
lean_object* v_res_881_; 
v_res_881_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1();
return v_res_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoHave(lean_object* v_x_888_, lean_object* v_a_889_, lean_object* v_a_890_){
_start:
{
lean_object* v___x_891_; uint8_t v___x_892_; 
v___x_891_ = ((lean_object*)(l_Lean_Fmt_fmtDoHave___closed__1));
lean_inc(v_x_888_);
v___x_892_ = l_Lean_Syntax_isOfKind(v_x_888_, v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; 
lean_dec(v_x_888_);
v___x_893_ = l_Lean_Fmt_Error_partialFormatter;
v___x_894_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_894_, 0, v___x_893_);
lean_ctor_set(v___x_894_, 1, v_a_890_);
return v___x_894_;
}
else
{
lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; uint8_t v___x_898_; 
v___x_895_ = lean_unsigned_to_nat(1u);
v___x_896_ = l_Lean_Syntax_getArg(v_x_888_, v___x_895_);
v___x_897_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__3));
lean_inc(v___x_896_);
v___x_898_ = l_Lean_Syntax_isOfKind(v___x_896_, v___x_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v___x_900_; 
lean_dec(v___x_896_);
lean_dec(v_x_888_);
v___x_899_ = l_Lean_Fmt_Error_partialFormatter;
v___x_900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_900_, 0, v___x_899_);
lean_ctor_set(v___x_900_, 1, v_a_890_);
return v___x_900_;
}
else
{
lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; uint8_t v___x_904_; 
v___x_901_ = lean_unsigned_to_nat(2u);
v___x_902_ = l_Lean_Syntax_getArg(v_x_888_, v___x_901_);
v___x_903_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__5));
lean_inc(v___x_902_);
v___x_904_ = l_Lean_Syntax_isOfKind(v___x_902_, v___x_903_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; lean_object* v___x_906_; 
lean_dec(v___x_902_);
lean_dec(v___x_896_);
lean_dec(v_x_888_);
v___x_905_ = l_Lean_Fmt_Error_partialFormatter;
v___x_906_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
lean_ctor_set(v___x_906_, 1, v_a_890_);
return v___x_906_;
}
else
{
lean_object* v___x_907_; lean_object* v_haveTk_908_; lean_object* v___x_909_; 
v___x_907_ = lean_unsigned_to_nat(0u);
v_haveTk_908_ = l_Lean_Syntax_getArg(v_x_888_, v___x_907_);
lean_dec(v_x_888_);
v___x_909_ = l_Lean_Fmt_fmt(v_haveTk_908_, v_a_889_, v_a_890_);
if (lean_obj_tag(v___x_909_) == 0)
{
lean_object* v_a_910_; lean_object* v_a_911_; lean_object* v___x_912_; 
v_a_910_ = lean_ctor_get(v___x_909_, 0);
lean_inc(v_a_910_);
v_a_911_ = lean_ctor_get(v___x_909_, 1);
lean_inc(v_a_911_);
lean_dec_ref_known(v___x_909_, 2);
v___x_912_ = l_Lean_Fmt_fmt(v___x_896_, v_a_889_, v_a_911_);
if (lean_obj_tag(v___x_912_) == 0)
{
lean_object* v_a_913_; lean_object* v_a_914_; lean_object* v___x_915_; 
v_a_913_ = lean_ctor_get(v___x_912_, 0);
lean_inc(v_a_913_);
v_a_914_ = lean_ctor_get(v___x_912_, 1);
lean_inc(v_a_914_);
lean_dec_ref_known(v___x_912_, 2);
v___x_915_ = l_Lean_Fmt_fmt(v___x_902_, v_a_889_, v_a_914_);
if (lean_obj_tag(v___x_915_) == 0)
{
lean_object* v_a_916_; lean_object* v_a_917_; lean_object* v___x_919_; uint8_t v_isShared_920_; uint8_t v_isSharedCheck_926_; 
v_a_916_ = lean_ctor_get(v___x_915_, 0);
v_a_917_ = lean_ctor_get(v___x_915_, 1);
v_isSharedCheck_926_ = !lean_is_exclusive(v___x_915_);
if (v_isSharedCheck_926_ == 0)
{
v___x_919_ = v___x_915_;
v_isShared_920_ = v_isSharedCheck_926_;
goto v_resetjp_918_;
}
else
{
lean_inc(v_a_917_);
lean_inc(v_a_916_);
lean_dec(v___x_915_);
v___x_919_ = lean_box(0);
v_isShared_920_ = v_isSharedCheck_926_;
goto v_resetjp_918_;
}
v_resetjp_918_:
{
uint8_t v___x_921_; lean_object* v___x_922_; lean_object* v___x_924_; 
v___x_921_ = 0;
v___x_922_ = l_Lean_Fmt_Layouts_letDecl(v_a_910_, v_a_913_, v_a_916_, v___x_921_);
if (v_isShared_920_ == 0)
{
lean_ctor_set(v___x_919_, 0, v___x_922_);
v___x_924_ = v___x_919_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v___x_922_);
lean_ctor_set(v_reuseFailAlloc_925_, 1, v_a_917_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
else
{
lean_dec(v_a_913_);
lean_dec(v_a_910_);
return v___x_915_;
}
}
else
{
lean_dec(v_a_910_);
lean_dec(v___x_902_);
return v___x_912_;
}
}
else
{
lean_dec(v___x_902_);
lean_dec(v___x_896_);
return v___x_909_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoHave___boxed(lean_object* v_x_927_, lean_object* v_a_928_, lean_object* v_a_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Lean_Fmt_fmtDoHave(v_x_927_, v_a_928_, v_a_929_);
lean_dec_ref(v_a_928_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1(){
_start:
{
lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; 
v___x_937_ = l_Lean_Fmt_fmtAttribute;
v___x_938_ = ((lean_object*)(l_Lean_Fmt_fmtDoHave___closed__1));
v___x_939_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___closed__1));
v___x_940_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoHave___boxed), 3, 0);
v___x_941_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_937_, v___x_938_, v___x_939_, v___x_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1___boxed(lean_object* v_a_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1();
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElseLike(lean_object* v_decl_946_, lean_object* v_declComponents_947_, lean_object* v_pipeTk_x3f_948_, lean_object* v_elseSeq_x3f_949_, lean_object* v_body_x3f_950_, lean_object* v_a_951_, lean_object* v_a_952_){
_start:
{
lean_object* v___y_954_; lean_object* v___y_955_; lean_object* v___y_956_; lean_object* v___y_963_; lean_object* v___y_964_; lean_object* v___y_981_; 
if (lean_obj_tag(v_pipeTk_x3f_948_) == 0)
{
lean_object* v___x_988_; 
v___x_988_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_981_ = v___x_988_;
goto v___jp_980_;
}
else
{
lean_object* v_val_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v_val_989_ = lean_ctor_get(v_pipeTk_x3f_948_, 0);
v___x_990_ = lean_unsigned_to_nat(1u);
v___x_991_ = lean_mk_empty_array_with_capacity(v___x_990_);
lean_inc(v_val_989_);
v___x_992_ = lean_array_push(v___x_991_, v_val_989_);
v___y_981_ = v___x_992_;
goto v___jp_980_;
}
v___jp_953_:
{
if (lean_obj_tag(v_body_x3f_950_) == 1)
{
lean_object* v_val_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v_val_957_ = lean_ctor_get(v_body_x3f_950_, 0);
lean_inc(v_val_957_);
lean_dec_ref_known(v_body_x3f_950_, 1);
v___x_958_ = lean_box(0);
v___x_959_ = l_Lean_Fmt_fmtTermInstruction(v___y_956_, v___y_954_, v___x_958_, v_val_957_, v_a_951_, v___y_955_);
return v___x_959_;
}
else
{
lean_object* v___x_960_; lean_object* v___x_961_; 
lean_dec_ref(v___y_954_);
lean_dec(v_body_x3f_950_);
v___x_960_ = l_Lean_Fmt_TaggedDoc_withPosition(v___y_956_);
v___x_961_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_961_, 0, v___x_960_);
lean_ctor_set(v___x_961_, 1, v___y_955_);
return v___x_961_;
}
}
v___jp_962_:
{
lean_object* v___x_965_; 
v___x_965_ = l_Lean_Fmt_fmt_x3f(v_pipeTk_x3f_948_, v_a_951_, v_a_952_);
if (lean_obj_tag(v___x_965_) == 0)
{
lean_object* v_a_966_; lean_object* v_a_967_; lean_object* v___x_968_; 
v_a_966_ = lean_ctor_get(v___x_965_, 0);
lean_inc(v_a_966_);
v_a_967_ = lean_ctor_get(v___x_965_, 1);
lean_inc(v_a_967_);
lean_dec_ref_known(v___x_965_, 2);
v___x_968_ = l_Lean_Fmt_fmt_x3f(v_elseSeq_x3f_949_, v_a_951_, v_a_967_);
if (lean_obj_tag(v___x_968_) == 0)
{
lean_object* v_a_969_; lean_object* v_a_970_; lean_object* v_instructionComponents_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; 
v_a_969_ = lean_ctor_get(v___x_968_, 0);
lean_inc(v_a_969_);
v_a_970_ = lean_ctor_get(v___x_968_, 1);
lean_inc(v_a_970_);
lean_dec_ref_known(v___x_968_, 2);
v_instructionComponents_971_ = l_Array_append___redArg(v___y_963_, v___y_964_);
lean_dec_ref(v___y_964_);
v___x_972_ = lean_unsigned_to_nat(2u);
v___x_973_ = lean_mk_empty_array_with_capacity(v___x_972_);
v___x_974_ = lean_array_push(v___x_973_, v_a_966_);
v___x_975_ = lean_array_push(v___x_974_, v_a_969_);
v___x_976_ = l_Lean_Fmt_Layouts_softSpacedAtomic(v___x_975_);
lean_dec_ref(v___x_975_);
v___x_977_ = l_Lean_Fmt_TaggedDoc_nested(v___x_976_);
v___x_978_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v___x_977_);
if (v___x_978_ == 0)
{
lean_object* v___x_979_; 
v___x_979_ = l_Lean_Fmt_Layouts_matchDeclaration(v_decl_946_, v___x_977_);
v___y_954_ = v_instructionComponents_971_;
v___y_955_ = v_a_970_;
v___y_956_ = v___x_979_;
goto v___jp_953_;
}
else
{
lean_dec_ref(v___x_977_);
v___y_954_ = v_instructionComponents_971_;
v___y_955_ = v_a_970_;
v___y_956_ = v_decl_946_;
goto v___jp_953_;
}
}
else
{
lean_dec(v_a_966_);
lean_dec_ref(v___y_964_);
lean_dec_ref(v___y_963_);
lean_dec(v_body_x3f_950_);
lean_dec_ref(v_decl_946_);
return v___x_968_;
}
}
else
{
lean_dec_ref(v___y_964_);
lean_dec_ref(v___y_963_);
lean_dec(v_body_x3f_950_);
lean_dec(v_elseSeq_x3f_949_);
lean_dec_ref(v_decl_946_);
return v___x_965_;
}
}
v___jp_980_:
{
lean_object* v___x_982_; 
v___x_982_ = l_Array_append___redArg(v_declComponents_947_, v___y_981_);
lean_dec_ref(v___y_981_);
if (lean_obj_tag(v_elseSeq_x3f_949_) == 0)
{
lean_object* v___x_983_; 
v___x_983_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_963_ = v___x_982_;
v___y_964_ = v___x_983_;
goto v___jp_962_;
}
else
{
lean_object* v_val_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
v_val_984_ = lean_ctor_get(v_elseSeq_x3f_949_, 0);
v___x_985_ = lean_unsigned_to_nat(1u);
v___x_986_ = lean_mk_empty_array_with_capacity(v___x_985_);
lean_inc(v_val_984_);
v___x_987_ = lean_array_push(v___x_986_, v_val_984_);
v___y_963_ = v___x_982_;
v___y_964_ = v___x_987_;
goto v___jp_962_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElseLike___boxed(lean_object* v_decl_993_, lean_object* v_declComponents_994_, lean_object* v_pipeTk_x3f_995_, lean_object* v_elseSeq_x3f_996_, lean_object* v_body_x3f_997_, lean_object* v_a_998_, lean_object* v_a_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l_Lean_Fmt_fmtDoLetElseLike(v_decl_993_, v_declComponents_994_, v_pipeTk_x3f_995_, v_elseSeq_x3f_996_, v_body_x3f_997_, v_a_998_, v_a_999_);
lean_dec_ref(v_a_998_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0(size_t v_sz_1001_, size_t v_i_1002_, lean_object* v_bs_1003_, lean_object* v___y_1004_, lean_object* v___y_1005_){
_start:
{
uint8_t v___x_1006_; 
v___x_1006_ = lean_usize_dec_lt(v_i_1002_, v_sz_1001_);
if (v___x_1006_ == 0)
{
lean_object* v___x_1007_; 
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v_bs_1003_);
lean_ctor_set(v___x_1007_, 1, v___y_1005_);
return v___x_1007_;
}
else
{
lean_object* v_v_1008_; lean_object* v___x_1009_; 
v_v_1008_ = lean_array_uget_borrowed(v_bs_1003_, v_i_1002_);
lean_inc(v_v_1008_);
v___x_1009_ = l_Lean_Fmt_fmt(v_v_1008_, v___y_1004_, v___y_1005_);
if (lean_obj_tag(v___x_1009_) == 0)
{
lean_object* v_a_1010_; lean_object* v_a_1011_; lean_object* v___x_1012_; lean_object* v_bs_x27_1013_; size_t v___x_1014_; size_t v___x_1015_; lean_object* v___x_1016_; 
v_a_1010_ = lean_ctor_get(v___x_1009_, 0);
lean_inc(v_a_1010_);
v_a_1011_ = lean_ctor_get(v___x_1009_, 1);
lean_inc(v_a_1011_);
lean_dec_ref_known(v___x_1009_, 2);
v___x_1012_ = lean_unsigned_to_nat(0u);
v_bs_x27_1013_ = lean_array_uset(v_bs_1003_, v_i_1002_, v___x_1012_);
v___x_1014_ = ((size_t)1ULL);
v___x_1015_ = lean_usize_add(v_i_1002_, v___x_1014_);
v___x_1016_ = lean_array_uset(v_bs_x27_1013_, v_i_1002_, v_a_1010_);
v_i_1002_ = v___x_1015_;
v_bs_1003_ = v___x_1016_;
v___y_1005_ = v_a_1011_;
goto _start;
}
else
{
lean_object* v_a_1018_; lean_object* v_a_1019_; lean_object* v___x_1021_; uint8_t v_isShared_1022_; uint8_t v_isSharedCheck_1026_; 
lean_dec_ref(v_bs_1003_);
v_a_1018_ = lean_ctor_get(v___x_1009_, 0);
v_a_1019_ = lean_ctor_get(v___x_1009_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1026_ == 0)
{
v___x_1021_ = v___x_1009_;
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
else
{
lean_inc(v_a_1019_);
lean_inc(v_a_1018_);
lean_dec(v___x_1009_);
v___x_1021_ = lean_box(0);
v_isShared_1022_ = v_isSharedCheck_1026_;
goto v_resetjp_1020_;
}
v_resetjp_1020_:
{
lean_object* v___x_1024_; 
if (v_isShared_1022_ == 0)
{
v___x_1024_ = v___x_1021_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1025_; 
v_reuseFailAlloc_1025_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1025_, 0, v_a_1018_);
lean_ctor_set(v_reuseFailAlloc_1025_, 1, v_a_1019_);
v___x_1024_ = v_reuseFailAlloc_1025_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
return v___x_1024_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0___boxed(lean_object* v_sz_1027_, lean_object* v_i_1028_, lean_object* v_bs_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_){
_start:
{
size_t v_sz_boxed_1032_; size_t v_i_boxed_1033_; lean_object* v_res_1034_; 
v_sz_boxed_1032_ = lean_unbox_usize(v_sz_1027_);
lean_dec(v_sz_1027_);
v_i_boxed_1033_ = lean_unbox_usize(v_i_1028_);
lean_dec(v_i_1028_);
v_res_1034_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0(v_sz_boxed_1032_, v_i_boxed_1033_, v_bs_1029_, v___y_1030_, v___y_1031_);
lean_dec_ref(v___y_1030_);
return v_res_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoIdDecl(lean_object* v_kws_1052_, lean_object* v_cfg_x3f_1053_, lean_object* v_idDecl_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_){
_start:
{
lean_object* v___x_1057_; uint8_t v___x_1058_; 
v___x_1057_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__1));
lean_inc(v_idDecl_1054_);
v___x_1058_ = l_Lean_Syntax_isOfKind(v_idDecl_1054_, v___x_1057_);
if (v___x_1058_ == 0)
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
lean_dec(v_idDecl_1054_);
lean_dec(v_cfg_x3f_1053_);
lean_dec_ref(v_kws_1052_);
v___x_1059_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1060_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1060_, 0, v___x_1059_);
lean_ctor_set(v___x_1060_, 1, v_a_1056_);
return v___x_1060_;
}
else
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; uint8_t v___x_1064_; 
v___x_1061_ = lean_unsigned_to_nat(0u);
v___x_1062_ = l_Lean_Syntax_getArg(v_idDecl_1054_, v___x_1061_);
v___x_1063_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__3));
lean_inc(v___x_1062_);
v___x_1064_ = l_Lean_Syntax_isOfKind(v___x_1062_, v___x_1063_);
if (v___x_1064_ == 0)
{
lean_object* v___x_1065_; lean_object* v___x_1066_; 
lean_dec(v___x_1062_);
lean_dec(v_idDecl_1054_);
lean_dec(v_cfg_x3f_1053_);
lean_dec_ref(v_kws_1052_);
v___x_1065_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1066_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
lean_ctor_set(v___x_1066_, 1, v_a_1056_);
return v___x_1066_;
}
else
{
lean_object* v___y_1068_; lean_object* v___y_1069_; lean_object* v___y_1070_; lean_object* v___y_1071_; lean_object* v___y_1072_; lean_object* v___y_1073_; lean_object* v___y_1074_; lean_object* v___y_1075_; lean_object* v___y_1076_; lean_object* v___y_1103_; lean_object* v___y_1104_; lean_object* v___y_1105_; lean_object* v___y_1106_; lean_object* v___y_1107_; lean_object* v___y_1108_; lean_object* v___y_1109_; lean_object* v___y_1110_; lean_object* v_typeAscriptionTk_x3f_1132_; lean_object* v_type_x3f_1133_; lean_object* v___y_1134_; lean_object* v___y_1135_; lean_object* v___x_1163_; lean_object* v___x_1164_; uint8_t v___x_1165_; 
v___x_1163_ = lean_unsigned_to_nat(1u);
v___x_1164_ = l_Lean_Syntax_getArg(v_idDecl_1054_, v___x_1163_);
v___x_1165_ = l_Lean_Syntax_isNone(v___x_1164_);
if (v___x_1165_ == 0)
{
uint8_t v___x_1166_; 
lean_inc(v___x_1164_);
v___x_1166_ = l_Lean_Syntax_matchesNull(v___x_1164_, v___x_1163_);
if (v___x_1166_ == 0)
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
lean_dec(v___x_1164_);
lean_dec(v___x_1062_);
lean_dec(v_idDecl_1054_);
lean_dec(v_cfg_x3f_1053_);
lean_dec_ref(v_kws_1052_);
v___x_1167_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1167_);
lean_ctor_set(v___x_1168_, 1, v_a_1056_);
return v___x_1168_;
}
else
{
lean_object* v___x_1169_; lean_object* v___x_1170_; uint8_t v___x_1171_; 
v___x_1169_ = l_Lean_Syntax_getArg(v___x_1164_, v___x_1061_);
lean_dec(v___x_1164_);
v___x_1170_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__6));
lean_inc(v___x_1169_);
v___x_1171_ = l_Lean_Syntax_isOfKind(v___x_1169_, v___x_1170_);
if (v___x_1171_ == 0)
{
lean_object* v___x_1172_; lean_object* v___x_1173_; 
lean_dec(v___x_1169_);
lean_dec(v___x_1062_);
lean_dec(v_idDecl_1054_);
lean_dec(v_cfg_x3f_1053_);
lean_dec_ref(v_kws_1052_);
v___x_1172_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1173_, 0, v___x_1172_);
lean_ctor_set(v___x_1173_, 1, v_a_1056_);
return v___x_1173_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_1174_; lean_object* v_type_x3f_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; 
v_typeAscriptionTk_x3f_1174_ = l_Lean_Syntax_getArg(v___x_1169_, v___x_1061_);
v_type_x3f_1175_ = l_Lean_Syntax_getArg(v___x_1169_, v___x_1163_);
lean_dec(v___x_1169_);
v___x_1176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1176_, 0, v_typeAscriptionTk_x3f_1174_);
v___x_1177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1177_, 0, v_type_x3f_1175_);
v_typeAscriptionTk_x3f_1132_ = v___x_1176_;
v_type_x3f_1133_ = v___x_1177_;
v___y_1134_ = v_a_1055_;
v___y_1135_ = v_a_1056_;
goto v___jp_1131_;
}
}
}
else
{
lean_object* v___x_1178_; 
lean_dec(v___x_1164_);
v___x_1178_ = lean_box(0);
v_typeAscriptionTk_x3f_1132_ = v___x_1178_;
v_type_x3f_1133_ = v___x_1178_;
v___y_1134_ = v_a_1055_;
v___y_1135_ = v_a_1056_;
goto v___jp_1131_;
}
v___jp_1067_:
{
lean_object* v___x_1077_; 
v___x_1077_ = l_Lean_Fmt_fmt_x3f(v___y_1076_, v___y_1069_, v___y_1068_);
if (lean_obj_tag(v___x_1077_) == 0)
{
lean_object* v_a_1078_; lean_object* v_a_1079_; lean_object* v___x_1080_; 
v_a_1078_ = lean_ctor_get(v___x_1077_, 0);
lean_inc(v_a_1078_);
v_a_1079_ = lean_ctor_get(v___x_1077_, 1);
lean_inc(v_a_1079_);
lean_dec_ref_known(v___x_1077_, 2);
v___x_1080_ = l_Lean_Fmt_fmt(v___y_1075_, v___y_1069_, v_a_1079_);
if (lean_obj_tag(v___x_1080_) == 0)
{
lean_object* v_a_1081_; lean_object* v_a_1082_; lean_object* v___x_1083_; 
v_a_1081_ = lean_ctor_get(v___x_1080_, 0);
lean_inc(v_a_1081_);
v_a_1082_ = lean_ctor_get(v___x_1080_, 1);
lean_inc(v_a_1082_);
lean_dec_ref_known(v___x_1080_, 2);
v___x_1083_ = l_Lean_Fmt_fmt(v___y_1072_, v___y_1069_, v_a_1082_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v_a_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1101_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
v_a_1085_ = lean_ctor_get(v___x_1083_, 1);
v_isSharedCheck_1101_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1087_ = v___x_1083_;
v_isShared_1088_ = v_isSharedCheck_1101_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_a_1085_);
lean_inc(v_a_1084_);
lean_dec(v___x_1083_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1101_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1099_; 
v___x_1089_ = l_Lean_Fmt_Layouts_spacedAtomic(v___y_1071_);
lean_dec_ref(v___y_1071_);
v___x_1090_ = lean_unsigned_to_nat(1u);
v___x_1091_ = lean_mk_empty_array_with_capacity(v___x_1090_);
v___x_1092_ = lean_array_push(v___x_1091_, v___y_1074_);
v___x_1093_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__4));
v___x_1094_ = l_Lean_Fmt_Layouts_localSignature(v___x_1092_, v___x_1093_, v___y_1073_, v_a_1078_);
lean_dec_ref(v___x_1092_);
v___x_1095_ = 0;
v___x_1096_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v___x_1094_, v_a_1081_, v_a_1084_, v___x_1095_);
v___x_1097_ = l_Lean_Fmt_Layouts_letDecl(v___x_1089_, v___y_1070_, v___x_1096_, v___x_1095_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v___x_1097_);
v___x_1099_ = v___x_1087_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v___x_1097_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_a_1085_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
else
{
lean_dec(v_a_1081_);
lean_dec(v_a_1078_);
lean_dec_ref(v___y_1074_);
lean_dec_ref(v___y_1073_);
lean_dec_ref(v___y_1071_);
lean_dec_ref(v___y_1070_);
return v___x_1083_;
}
}
else
{
lean_dec(v_a_1078_);
lean_dec_ref(v___y_1074_);
lean_dec_ref(v___y_1073_);
lean_dec(v___y_1072_);
lean_dec_ref(v___y_1071_);
lean_dec_ref(v___y_1070_);
return v___x_1080_;
}
}
else
{
lean_dec(v___y_1075_);
lean_dec_ref(v___y_1074_);
lean_dec_ref(v___y_1073_);
lean_dec(v___y_1072_);
lean_dec_ref(v___y_1071_);
lean_dec_ref(v___y_1070_);
return v___x_1077_;
}
}
v___jp_1102_:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Lean_Fmt_fmt_x3f(v___y_1110_, v___y_1105_, v___y_1106_);
if (lean_obj_tag(v___x_1111_) == 0)
{
lean_object* v_a_1112_; lean_object* v_a_1113_; lean_object* v___x_1114_; 
v_a_1112_ = lean_ctor_get(v___x_1111_, 0);
lean_inc(v_a_1112_);
v_a_1113_ = lean_ctor_get(v___x_1111_, 1);
lean_inc(v_a_1113_);
lean_dec_ref_known(v___x_1111_, 2);
v___x_1114_ = l_Lean_Fmt_fmt(v___x_1062_, v___y_1105_, v_a_1113_);
if (lean_obj_tag(v___x_1114_) == 0)
{
lean_object* v_a_1115_; lean_object* v_a_1116_; lean_object* v___x_1117_; 
v_a_1115_ = lean_ctor_get(v___x_1114_, 0);
lean_inc(v_a_1115_);
v_a_1116_ = lean_ctor_get(v___x_1114_, 1);
lean_inc(v_a_1116_);
lean_dec_ref_known(v___x_1114_, 2);
v___x_1117_ = l_Lean_Fmt_fmt_x3f(v___y_1104_, v___y_1105_, v_a_1116_);
if (lean_obj_tag(v___x_1117_) == 0)
{
if (lean_obj_tag(v___y_1103_) == 0)
{
lean_object* v_a_1118_; lean_object* v_a_1119_; lean_object* v___x_1120_; 
v_a_1118_ = lean_ctor_get(v___x_1117_, 0);
lean_inc(v_a_1118_);
v_a_1119_ = lean_ctor_get(v___x_1117_, 1);
lean_inc(v_a_1119_);
lean_dec_ref_known(v___x_1117_, 2);
v___x_1120_ = lean_box(0);
v___y_1068_ = v_a_1119_;
v___y_1069_ = v___y_1105_;
v___y_1070_ = v_a_1112_;
v___y_1071_ = v___y_1108_;
v___y_1072_ = v___y_1107_;
v___y_1073_ = v_a_1118_;
v___y_1074_ = v_a_1115_;
v___y_1075_ = v___y_1109_;
v___y_1076_ = v___x_1120_;
goto v___jp_1067_;
}
else
{
lean_object* v_a_1121_; lean_object* v_a_1122_; lean_object* v_val_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1130_; 
v_a_1121_ = lean_ctor_get(v___x_1117_, 0);
lean_inc(v_a_1121_);
v_a_1122_ = lean_ctor_get(v___x_1117_, 1);
lean_inc(v_a_1122_);
lean_dec_ref_known(v___x_1117_, 2);
v_val_1123_ = lean_ctor_get(v___y_1103_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___y_1103_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1125_ = v___y_1103_;
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_val_1123_);
lean_dec(v___y_1103_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1130_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v___x_1128_; 
if (v_isShared_1126_ == 0)
{
v___x_1128_ = v___x_1125_;
goto v_reusejp_1127_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v_val_1123_);
v___x_1128_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1127_;
}
v_reusejp_1127_:
{
v___y_1068_ = v_a_1122_;
v___y_1069_ = v___y_1105_;
v___y_1070_ = v_a_1112_;
v___y_1071_ = v___y_1108_;
v___y_1072_ = v___y_1107_;
v___y_1073_ = v_a_1121_;
v___y_1074_ = v_a_1115_;
v___y_1075_ = v___y_1109_;
v___y_1076_ = v___x_1128_;
goto v___jp_1067_;
}
}
}
}
else
{
lean_dec(v_a_1115_);
lean_dec(v_a_1112_);
lean_dec(v___y_1109_);
lean_dec_ref(v___y_1108_);
lean_dec(v___y_1107_);
lean_dec(v___y_1103_);
return v___x_1117_;
}
}
else
{
lean_dec(v_a_1112_);
lean_dec(v___y_1109_);
lean_dec_ref(v___y_1108_);
lean_dec(v___y_1107_);
lean_dec(v___y_1104_);
lean_dec(v___y_1103_);
return v___x_1114_;
}
}
else
{
lean_dec(v___y_1109_);
lean_dec_ref(v___y_1108_);
lean_dec(v___y_1107_);
lean_dec(v___y_1104_);
lean_dec(v___y_1103_);
lean_dec(v___x_1062_);
return v___x_1111_;
}
}
v___jp_1131_:
{
size_t v_sz_1136_; size_t v___x_1137_; lean_object* v___x_1138_; 
v_sz_1136_ = lean_array_size(v_kws_1052_);
v___x_1137_ = ((size_t)0ULL);
v___x_1138_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0(v_sz_1136_, v___x_1137_, v_kws_1052_, v___y_1134_, v___y_1135_);
if (lean_obj_tag(v___x_1138_) == 0)
{
lean_object* v_a_1139_; lean_object* v_a_1140_; lean_object* v___x_1141_; lean_object* v_leftArrowTk_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v_a_1139_ = lean_ctor_get(v___x_1138_, 0);
lean_inc(v_a_1139_);
v_a_1140_ = lean_ctor_get(v___x_1138_, 1);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1138_, 2);
v___x_1141_ = lean_unsigned_to_nat(2u);
v_leftArrowTk_1142_ = l_Lean_Syntax_getArg(v_idDecl_1054_, v___x_1141_);
v___x_1143_ = lean_unsigned_to_nat(3u);
v___x_1144_ = l_Lean_Syntax_getArg(v_idDecl_1054_, v___x_1143_);
lean_dec(v_idDecl_1054_);
if (lean_obj_tag(v_cfg_x3f_1053_) == 0)
{
lean_object* v___x_1145_; 
v___x_1145_ = lean_box(0);
v___y_1103_ = v_type_x3f_1133_;
v___y_1104_ = v_typeAscriptionTk_x3f_1132_;
v___y_1105_ = v___y_1134_;
v___y_1106_ = v_a_1140_;
v___y_1107_ = v___x_1144_;
v___y_1108_ = v_a_1139_;
v___y_1109_ = v_leftArrowTk_1142_;
v___y_1110_ = v___x_1145_;
goto v___jp_1102_;
}
else
{
lean_object* v_val_1146_; lean_object* v___x_1148_; uint8_t v_isShared_1149_; uint8_t v_isSharedCheck_1153_; 
v_val_1146_ = lean_ctor_get(v_cfg_x3f_1053_, 0);
v_isSharedCheck_1153_ = !lean_is_exclusive(v_cfg_x3f_1053_);
if (v_isSharedCheck_1153_ == 0)
{
v___x_1148_ = v_cfg_x3f_1053_;
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
else
{
lean_inc(v_val_1146_);
lean_dec(v_cfg_x3f_1053_);
v___x_1148_ = lean_box(0);
v_isShared_1149_ = v_isSharedCheck_1153_;
goto v_resetjp_1147_;
}
v_resetjp_1147_:
{
lean_object* v___x_1151_; 
if (v_isShared_1149_ == 0)
{
v___x_1151_ = v___x_1148_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1152_; 
v_reuseFailAlloc_1152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1152_, 0, v_val_1146_);
v___x_1151_ = v_reuseFailAlloc_1152_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
v___y_1103_ = v_type_x3f_1133_;
v___y_1104_ = v_typeAscriptionTk_x3f_1132_;
v___y_1105_ = v___y_1134_;
v___y_1106_ = v_a_1140_;
v___y_1107_ = v___x_1144_;
v___y_1108_ = v_a_1139_;
v___y_1109_ = v_leftArrowTk_1142_;
v___y_1110_ = v___x_1151_;
goto v___jp_1102_;
}
}
}
}
else
{
lean_object* v_a_1154_; lean_object* v_a_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1162_; 
lean_dec(v_type_x3f_1133_);
lean_dec(v_typeAscriptionTk_x3f_1132_);
lean_dec(v___x_1062_);
lean_dec(v_idDecl_1054_);
lean_dec(v_cfg_x3f_1053_);
v_a_1154_ = lean_ctor_get(v___x_1138_, 0);
v_a_1155_ = lean_ctor_get(v___x_1138_, 1);
v_isSharedCheck_1162_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1162_ == 0)
{
v___x_1157_ = v___x_1138_;
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_a_1155_);
lean_inc(v_a_1154_);
lean_dec(v___x_1138_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1162_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v___x_1160_; 
if (v_isShared_1158_ == 0)
{
v___x_1160_ = v___x_1157_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v_a_1154_);
lean_ctor_set(v_reuseFailAlloc_1161_, 1, v_a_1155_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoIdDecl___boxed(lean_object* v_kws_1179_, lean_object* v_cfg_x3f_1180_, lean_object* v_idDecl_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l_Lean_Fmt_fmtWithDoIdDecl(v_kws_1179_, v_cfg_x3f_1180_, v_idDecl_1181_, v_a_1182_, v_a_1183_);
lean_dec_ref(v_a_1182_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoPatDecl(lean_object* v_kws_1191_, lean_object* v_cfg_x3f_1192_, lean_object* v_patDecl_1193_, lean_object* v_a_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v___x_1196_; uint8_t v___x_1197_; 
v___x_1196_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoPatDecl___closed__1));
lean_inc(v_patDecl_1193_);
v___x_1197_ = l_Lean_Syntax_isOfKind(v_patDecl_1193_, v___x_1196_);
if (v___x_1197_ == 0)
{
lean_object* v___x_1198_; lean_object* v___x_1199_; 
lean_dec(v_patDecl_1193_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1198_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1199_, 0, v___x_1198_);
lean_ctor_set(v___x_1199_, 1, v_a_1195_);
return v___x_1199_;
}
else
{
lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___y_1203_; lean_object* v___y_1204_; lean_object* v___y_1205_; lean_object* v___y_1206_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1213_; lean_object* v___y_1214_; lean_object* v___y_1215_; lean_object* v___y_1216_; lean_object* v___x_1227_; lean_object* v_pat_1228_; lean_object* v___y_1230_; lean_object* v___y_1231_; lean_object* v___y_1232_; lean_object* v___y_1233_; lean_object* v___y_1234_; lean_object* v___y_1235_; lean_object* v___y_1236_; lean_object* v___y_1237_; lean_object* v___y_1238_; lean_object* v___y_1239_; lean_object* v___y_1240_; lean_object* v___y_1241_; lean_object* v___y_1268_; lean_object* v___y_1269_; lean_object* v___y_1270_; lean_object* v___y_1271_; lean_object* v___y_1272_; lean_object* v___y_1273_; lean_object* v___y_1274_; lean_object* v___y_1275_; lean_object* v___y_1276_; lean_object* v___y_1277_; lean_object* v___y_1278_; lean_object* v___y_1279_; lean_object* v___y_1309_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1312_; lean_object* v___y_1313_; lean_object* v___y_1314_; lean_object* v___y_1315_; lean_object* v___y_1316_; lean_object* v___y_1317_; lean_object* v___y_1318_; lean_object* v___y_1319_; lean_object* v___y_1320_; lean_object* v___y_1321_; lean_object* v___x_1326_; lean_object* v___y_1328_; lean_object* v___y_1329_; lean_object* v___y_1330_; lean_object* v___y_1331_; lean_object* v___y_1332_; lean_object* v___y_1333_; lean_object* v___y_1334_; lean_object* v___y_1335_; lean_object* v___y_1336_; lean_object* v___y_1337_; lean_object* v___y_1338_; lean_object* v___y_1347_; lean_object* v___y_1348_; lean_object* v___y_1349_; lean_object* v___y_1350_; lean_object* v___y_1351_; lean_object* v_pipeTk_x3f_1352_; lean_object* v_elseSeq_x3f_1353_; lean_object* v_body_x3f_1354_; lean_object* v___y_1355_; lean_object* v___y_1356_; lean_object* v___y_1362_; lean_object* v___y_1363_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; lean_object* v___y_1368_; lean_object* v_body_x3f_1369_; lean_object* v___y_1370_; lean_object* v___y_1371_; lean_object* v_typeAscriptionTk_x3f_1376_; lean_object* v_type_x3f_1377_; lean_object* v___y_1378_; lean_object* v___y_1379_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v___x_1227_ = lean_unsigned_to_nat(0u);
v_pat_1228_ = l_Lean_Syntax_getArg(v_patDecl_1193_, v___x_1227_);
v___x_1326_ = lean_unsigned_to_nat(1u);
v___x_1408_ = l_Lean_Syntax_getArg(v_patDecl_1193_, v___x_1326_);
v___x_1409_ = l_Lean_Syntax_isNone(v___x_1408_);
if (v___x_1409_ == 0)
{
uint8_t v___x_1410_; 
lean_inc(v___x_1408_);
v___x_1410_ = l_Lean_Syntax_matchesNull(v___x_1408_, v___x_1326_);
if (v___x_1410_ == 0)
{
lean_object* v___x_1411_; lean_object* v___x_1412_; 
lean_dec(v___x_1408_);
lean_dec(v_pat_1228_);
lean_dec(v_patDecl_1193_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1411_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1412_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1412_, 0, v___x_1411_);
lean_ctor_set(v___x_1412_, 1, v_a_1195_);
return v___x_1412_;
}
else
{
lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v___x_1413_ = l_Lean_Syntax_getArg(v___x_1408_, v___x_1227_);
lean_dec(v___x_1408_);
v___x_1414_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__6));
lean_inc(v___x_1413_);
v___x_1415_ = l_Lean_Syntax_isOfKind(v___x_1413_, v___x_1414_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1417_; 
lean_dec(v___x_1413_);
lean_dec(v_pat_1228_);
lean_dec(v_patDecl_1193_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1416_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1416_);
lean_ctor_set(v___x_1417_, 1, v_a_1195_);
return v___x_1417_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_1418_; lean_object* v_type_x3f_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; 
v_typeAscriptionTk_x3f_1418_ = l_Lean_Syntax_getArg(v___x_1413_, v___x_1227_);
v_type_x3f_1419_ = l_Lean_Syntax_getArg(v___x_1413_, v___x_1326_);
lean_dec(v___x_1413_);
v___x_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1420_, 0, v_typeAscriptionTk_x3f_1418_);
v___x_1421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1421_, 0, v_type_x3f_1419_);
v_typeAscriptionTk_x3f_1376_ = v___x_1420_;
v_type_x3f_1377_ = v___x_1421_;
v___y_1378_ = v_a_1194_;
v___y_1379_ = v_a_1195_;
goto v___jp_1375_;
}
}
}
else
{
lean_object* v___x_1422_; 
lean_dec(v___x_1408_);
v___x_1422_ = lean_box(0);
v_typeAscriptionTk_x3f_1376_ = v___x_1422_;
v_type_x3f_1377_ = v___x_1422_;
v___y_1378_ = v_a_1194_;
v___y_1379_ = v_a_1195_;
goto v___jp_1375_;
}
v___jp_1200_:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = lean_box(0);
v___x_1208_ = l_Lean_Fmt_fmtDoLetElseLike(v___y_1206_, v___y_1205_, v___y_1201_, v___y_1204_, v___x_1207_, v___y_1202_, v___y_1203_);
return v___x_1208_;
}
v___jp_1209_:
{
if (lean_obj_tag(v___y_1210_) == 0)
{
v___y_1201_ = v___y_1211_;
v___y_1202_ = v___y_1212_;
v___y_1203_ = v___y_1213_;
v___y_1204_ = v___y_1216_;
v___y_1205_ = v___y_1214_;
v___y_1206_ = v___y_1215_;
goto v___jp_1200_;
}
else
{
lean_object* v_val_1217_; 
v_val_1217_ = lean_ctor_get(v___y_1210_, 0);
lean_inc(v_val_1217_);
lean_dec_ref_known(v___y_1210_, 1);
if (lean_obj_tag(v_val_1217_) == 0)
{
v___y_1201_ = v___y_1211_;
v___y_1202_ = v___y_1212_;
v___y_1203_ = v___y_1213_;
v___y_1204_ = v___y_1216_;
v___y_1205_ = v___y_1214_;
v___y_1206_ = v___y_1215_;
goto v___jp_1200_;
}
else
{
lean_object* v_val_1218_; lean_object* v___x_1220_; uint8_t v_isShared_1221_; uint8_t v_isSharedCheck_1226_; 
v_val_1218_ = lean_ctor_get(v_val_1217_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v_val_1217_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1220_ = v_val_1217_;
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
else
{
lean_inc(v_val_1218_);
lean_dec(v_val_1217_);
v___x_1220_ = lean_box(0);
v_isShared_1221_ = v_isSharedCheck_1226_;
goto v_resetjp_1219_;
}
v_resetjp_1219_:
{
lean_object* v___x_1223_; 
if (v_isShared_1221_ == 0)
{
v___x_1223_ = v___x_1220_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v_val_1218_);
v___x_1223_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
lean_object* v___x_1224_; 
v___x_1224_ = l_Lean_Fmt_fmtDoLetElseLike(v___y_1215_, v___y_1214_, v___y_1211_, v___y_1216_, v___x_1223_, v___y_1212_, v___y_1213_);
return v___x_1224_;
}
}
}
}
}
v___jp_1229_:
{
lean_object* v___x_1242_; 
v___x_1242_ = l_Lean_Fmt_fmt_x3f(v___y_1241_, v___y_1234_, v___y_1240_);
if (lean_obj_tag(v___x_1242_) == 0)
{
lean_object* v_a_1243_; lean_object* v_a_1244_; lean_object* v___x_1245_; 
v_a_1243_ = lean_ctor_get(v___x_1242_, 0);
lean_inc(v_a_1243_);
v_a_1244_ = lean_ctor_get(v___x_1242_, 1);
lean_inc(v_a_1244_);
lean_dec_ref_known(v___x_1242_, 2);
v___x_1245_ = l_Lean_Fmt_fmtPatSignature(v_pat_1228_, v___y_1236_, v___y_1235_, v___y_1234_, v_a_1244_);
if (lean_obj_tag(v___x_1245_) == 0)
{
lean_object* v_a_1246_; lean_object* v_a_1247_; lean_object* v___x_1248_; 
v_a_1246_ = lean_ctor_get(v___x_1245_, 0);
lean_inc(v_a_1246_);
v_a_1247_ = lean_ctor_get(v___x_1245_, 1);
lean_inc(v_a_1247_);
lean_dec_ref_known(v___x_1245_, 2);
v___x_1248_ = l_Lean_Fmt_fmt(v___y_1232_, v___y_1234_, v_a_1247_);
if (lean_obj_tag(v___x_1248_) == 0)
{
lean_object* v_a_1249_; lean_object* v_a_1250_; lean_object* v___x_1251_; 
v_a_1249_ = lean_ctor_get(v___x_1248_, 0);
lean_inc(v_a_1249_);
v_a_1250_ = lean_ctor_get(v___x_1248_, 1);
lean_inc(v_a_1250_);
lean_dec_ref_known(v___x_1248_, 2);
v___x_1251_ = l_Lean_Fmt_fmt(v___y_1239_, v___y_1234_, v_a_1250_);
if (lean_obj_tag(v___x_1251_) == 0)
{
lean_object* v_a_1252_; lean_object* v_a_1253_; lean_object* v___x_1254_; uint8_t v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v_a_1252_ = lean_ctor_get(v___x_1251_, 0);
lean_inc(v_a_1252_);
v_a_1253_ = lean_ctor_get(v___x_1251_, 1);
lean_inc(v_a_1253_);
lean_dec_ref_known(v___x_1251_, 2);
v___x_1254_ = l_Lean_Fmt_Layouts_spacedAtomic(v___y_1233_);
lean_dec_ref(v___y_1233_);
v___x_1255_ = 0;
v___x_1256_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1246_, v_a_1249_, v_a_1252_, v___x_1255_);
v___x_1257_ = l_Lean_Fmt_Layouts_letDecl(v___x_1254_, v_a_1243_, v___x_1256_, v___x_1255_);
if (lean_obj_tag(v___y_1238_) == 0)
{
lean_object* v___x_1258_; 
v___x_1258_ = lean_box(0);
v___y_1210_ = v___y_1231_;
v___y_1211_ = v___y_1230_;
v___y_1212_ = v___y_1234_;
v___y_1213_ = v_a_1253_;
v___y_1214_ = v___y_1237_;
v___y_1215_ = v___x_1257_;
v___y_1216_ = v___x_1258_;
goto v___jp_1209_;
}
else
{
lean_object* v_val_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1266_; 
v_val_1259_ = lean_ctor_get(v___y_1238_, 0);
v_isSharedCheck_1266_ = !lean_is_exclusive(v___y_1238_);
if (v_isSharedCheck_1266_ == 0)
{
v___x_1261_ = v___y_1238_;
v_isShared_1262_ = v_isSharedCheck_1266_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_val_1259_);
lean_dec(v___y_1238_);
v___x_1261_ = lean_box(0);
v_isShared_1262_ = v_isSharedCheck_1266_;
goto v_resetjp_1260_;
}
v_resetjp_1260_:
{
lean_object* v___x_1264_; 
if (v_isShared_1262_ == 0)
{
v___x_1264_ = v___x_1261_;
goto v_reusejp_1263_;
}
else
{
lean_object* v_reuseFailAlloc_1265_; 
v_reuseFailAlloc_1265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v_val_1259_);
v___x_1264_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
v___y_1210_ = v___y_1231_;
v___y_1211_ = v___y_1230_;
v___y_1212_ = v___y_1234_;
v___y_1213_ = v_a_1253_;
v___y_1214_ = v___y_1237_;
v___y_1215_ = v___x_1257_;
v___y_1216_ = v___x_1264_;
goto v___jp_1209_;
}
}
}
}
else
{
lean_dec(v_a_1249_);
lean_dec(v_a_1246_);
lean_dec(v_a_1243_);
lean_dec(v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec_ref(v___y_1233_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
return v___x_1251_;
}
}
else
{
lean_dec(v_a_1246_);
lean_dec(v_a_1243_);
lean_dec(v___y_1239_);
lean_dec(v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec_ref(v___y_1233_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
return v___x_1248_;
}
}
else
{
lean_dec(v_a_1243_);
lean_dec(v___y_1239_);
lean_dec(v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec_ref(v___y_1233_);
lean_dec(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
return v___x_1245_;
}
}
else
{
lean_dec(v___y_1239_);
lean_dec(v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec(v___y_1236_);
lean_dec(v___y_1235_);
lean_dec_ref(v___y_1233_);
lean_dec(v___y_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1230_);
lean_dec(v_pat_1228_);
return v___x_1242_;
}
}
v___jp_1267_:
{
size_t v_sz_1280_; size_t v___x_1281_; lean_object* v___x_1282_; 
v_sz_1280_ = lean_array_size(v_kws_1191_);
v___x_1281_ = ((size_t)0ULL);
v___x_1282_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtWithDoIdDecl_spec__0(v_sz_1280_, v___x_1281_, v_kws_1191_, v___y_1272_, v___y_1276_);
if (lean_obj_tag(v___x_1282_) == 0)
{
lean_object* v_a_1283_; lean_object* v_a_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v_declComponents_1289_; 
v_a_1283_ = lean_ctor_get(v___x_1282_, 0);
lean_inc(v_a_1283_);
v_a_1284_ = lean_ctor_get(v___x_1282_, 1);
lean_inc(v_a_1284_);
lean_dec_ref_known(v___x_1282_, 2);
v___x_1285_ = l_Array_append___redArg(v___y_1271_, v___y_1279_);
lean_dec_ref(v___y_1279_);
v___x_1286_ = lean_mk_empty_array_with_capacity(v___y_1273_);
lean_inc(v___y_1270_);
v___x_1287_ = lean_array_push(v___x_1286_, v___y_1270_);
lean_inc(v___y_1278_);
v___x_1288_ = lean_array_push(v___x_1287_, v___y_1278_);
v_declComponents_1289_ = l_Array_append___redArg(v___x_1285_, v___x_1288_);
lean_dec_ref(v___x_1288_);
if (lean_obj_tag(v_cfg_x3f_1192_) == 0)
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_box(0);
v___y_1230_ = v___y_1269_;
v___y_1231_ = v___y_1268_;
v___y_1232_ = v___y_1270_;
v___y_1233_ = v_a_1283_;
v___y_1234_ = v___y_1272_;
v___y_1235_ = v___y_1274_;
v___y_1236_ = v___y_1275_;
v___y_1237_ = v_declComponents_1289_;
v___y_1238_ = v___y_1277_;
v___y_1239_ = v___y_1278_;
v___y_1240_ = v_a_1284_;
v___y_1241_ = v___x_1290_;
goto v___jp_1229_;
}
else
{
lean_object* v_val_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1298_; 
v_val_1291_ = lean_ctor_get(v_cfg_x3f_1192_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_cfg_x3f_1192_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1293_ = v_cfg_x3f_1192_;
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_val_1291_);
lean_dec(v_cfg_x3f_1192_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1296_; 
if (v_isShared_1294_ == 0)
{
v___x_1296_ = v___x_1293_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v_val_1291_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
v___y_1230_ = v___y_1269_;
v___y_1231_ = v___y_1268_;
v___y_1232_ = v___y_1270_;
v___y_1233_ = v_a_1283_;
v___y_1234_ = v___y_1272_;
v___y_1235_ = v___y_1274_;
v___y_1236_ = v___y_1275_;
v___y_1237_ = v_declComponents_1289_;
v___y_1238_ = v___y_1277_;
v___y_1239_ = v___y_1278_;
v___y_1240_ = v_a_1284_;
v___y_1241_ = v___x_1296_;
goto v___jp_1229_;
}
}
}
}
else
{
lean_object* v_a_1299_; lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1307_; 
lean_dec_ref(v___y_1279_);
lean_dec(v___y_1278_);
lean_dec(v___y_1277_);
lean_dec(v___y_1275_);
lean_dec(v___y_1274_);
lean_dec_ref(v___y_1271_);
lean_dec(v___y_1270_);
lean_dec(v___y_1269_);
lean_dec(v___y_1268_);
lean_dec(v_pat_1228_);
lean_dec(v_cfg_x3f_1192_);
v_a_1299_ = lean_ctor_get(v___x_1282_, 0);
v_a_1300_ = lean_ctor_get(v___x_1282_, 1);
v_isSharedCheck_1307_ = !lean_is_exclusive(v___x_1282_);
if (v_isSharedCheck_1307_ == 0)
{
v___x_1302_ = v___x_1282_;
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_inc(v_a_1299_);
lean_dec(v___x_1282_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1307_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1305_; 
if (v_isShared_1303_ == 0)
{
v___x_1305_ = v___x_1302_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v_a_1299_);
lean_ctor_set(v_reuseFailAlloc_1306_, 1, v_a_1300_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
v___jp_1308_:
{
lean_object* v___x_1322_; 
v___x_1322_ = l_Array_append___redArg(v___y_1318_, v___y_1321_);
lean_dec_ref(v___y_1321_);
if (lean_obj_tag(v___y_1315_) == 0)
{
lean_object* v___x_1323_; 
lean_dec_ref(v___y_1312_);
v___x_1323_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1268_ = v___y_1310_;
v___y_1269_ = v___y_1309_;
v___y_1270_ = v___y_1311_;
v___y_1271_ = v___x_1322_;
v___y_1272_ = v___y_1313_;
v___y_1273_ = v___y_1314_;
v___y_1274_ = v___y_1315_;
v___y_1275_ = v___y_1317_;
v___y_1276_ = v___y_1316_;
v___y_1277_ = v___y_1319_;
v___y_1278_ = v___y_1320_;
v___y_1279_ = v___x_1323_;
goto v___jp_1267_;
}
else
{
lean_object* v_val_1324_; lean_object* v___x_1325_; 
v_val_1324_ = lean_ctor_get(v___y_1315_, 0);
lean_inc(v_val_1324_);
v___x_1325_ = lean_array_push(v___y_1312_, v_val_1324_);
v___y_1268_ = v___y_1310_;
v___y_1269_ = v___y_1309_;
v___y_1270_ = v___y_1311_;
v___y_1271_ = v___x_1322_;
v___y_1272_ = v___y_1313_;
v___y_1273_ = v___y_1314_;
v___y_1274_ = v___y_1315_;
v___y_1275_ = v___y_1317_;
v___y_1276_ = v___y_1316_;
v___y_1277_ = v___y_1319_;
v___y_1278_ = v___y_1320_;
v___y_1279_ = v___x_1325_;
goto v___jp_1267_;
}
}
v___jp_1327_:
{
lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; 
lean_inc_ref(v_kws_1191_);
v___x_1339_ = l_Array_append___redArg(v_kws_1191_, v___y_1338_);
lean_dec_ref(v___y_1338_);
v___x_1340_ = lean_mk_empty_array_with_capacity(v___x_1326_);
lean_inc(v_pat_1228_);
lean_inc_ref(v___x_1340_);
v___x_1341_ = lean_array_push(v___x_1340_, v_pat_1228_);
v___x_1342_ = l_Array_append___redArg(v___x_1339_, v___x_1341_);
lean_dec_ref(v___x_1341_);
if (lean_obj_tag(v___y_1334_) == 0)
{
lean_object* v___x_1343_; 
v___x_1343_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1309_ = v___y_1329_;
v___y_1310_ = v___y_1328_;
v___y_1311_ = v___y_1330_;
v___y_1312_ = v___x_1340_;
v___y_1313_ = v___y_1331_;
v___y_1314_ = v___y_1332_;
v___y_1315_ = v___y_1333_;
v___y_1316_ = v___y_1335_;
v___y_1317_ = v___y_1334_;
v___y_1318_ = v___x_1342_;
v___y_1319_ = v___y_1336_;
v___y_1320_ = v___y_1337_;
v___y_1321_ = v___x_1343_;
goto v___jp_1308_;
}
else
{
lean_object* v_val_1344_; lean_object* v___x_1345_; 
v_val_1344_ = lean_ctor_get(v___y_1334_, 0);
lean_inc(v_val_1344_);
lean_inc_ref(v___x_1340_);
v___x_1345_ = lean_array_push(v___x_1340_, v_val_1344_);
v___y_1309_ = v___y_1329_;
v___y_1310_ = v___y_1328_;
v___y_1311_ = v___y_1330_;
v___y_1312_ = v___x_1340_;
v___y_1313_ = v___y_1331_;
v___y_1314_ = v___y_1332_;
v___y_1315_ = v___y_1333_;
v___y_1316_ = v___y_1335_;
v___y_1317_ = v___y_1334_;
v___y_1318_ = v___x_1342_;
v___y_1319_ = v___y_1336_;
v___y_1320_ = v___y_1337_;
v___y_1321_ = v___x_1345_;
goto v___jp_1308_;
}
}
v___jp_1346_:
{
if (lean_obj_tag(v_cfg_x3f_1192_) == 0)
{
lean_object* v___x_1357_; 
v___x_1357_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1328_ = v_body_x3f_1354_;
v___y_1329_ = v_pipeTk_x3f_1352_;
v___y_1330_ = v___y_1347_;
v___y_1331_ = v___y_1355_;
v___y_1332_ = v___y_1348_;
v___y_1333_ = v___y_1349_;
v___y_1334_ = v___y_1350_;
v___y_1335_ = v___y_1356_;
v___y_1336_ = v_elseSeq_x3f_1353_;
v___y_1337_ = v___y_1351_;
v___y_1338_ = v___x_1357_;
goto v___jp_1327_;
}
else
{
lean_object* v_val_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; 
v_val_1358_ = lean_ctor_get(v_cfg_x3f_1192_, 0);
v___x_1359_ = lean_mk_empty_array_with_capacity(v___x_1326_);
lean_inc(v_val_1358_);
v___x_1360_ = lean_array_push(v___x_1359_, v_val_1358_);
v___y_1328_ = v_body_x3f_1354_;
v___y_1329_ = v_pipeTk_x3f_1352_;
v___y_1330_ = v___y_1347_;
v___y_1331_ = v___y_1355_;
v___y_1332_ = v___y_1348_;
v___y_1333_ = v___y_1349_;
v___y_1334_ = v___y_1350_;
v___y_1335_ = v___y_1356_;
v___y_1336_ = v_elseSeq_x3f_1353_;
v___y_1337_ = v___y_1351_;
v___y_1338_ = v___x_1360_;
goto v___jp_1327_;
}
}
v___jp_1361_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1372_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1372_, 0, v___y_1364_);
v___x_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1373_, 0, v___y_1368_);
v___x_1374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1374_, 0, v_body_x3f_1369_);
v___y_1347_ = v___y_1362_;
v___y_1348_ = v___y_1363_;
v___y_1349_ = v___y_1365_;
v___y_1350_ = v___y_1366_;
v___y_1351_ = v___y_1367_;
v_pipeTk_x3f_1352_ = v___x_1372_;
v_elseSeq_x3f_1353_ = v___x_1373_;
v_body_x3f_1354_ = v___x_1374_;
v___y_1355_ = v___y_1370_;
v___y_1356_ = v___y_1371_;
goto v___jp_1346_;
}
v___jp_1375_:
{
lean_object* v___x_1380_; lean_object* v_leftArrowTk_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; uint8_t v___x_1386_; 
v___x_1380_ = lean_unsigned_to_nat(2u);
v_leftArrowTk_1381_ = l_Lean_Syntax_getArg(v_patDecl_1193_, v___x_1380_);
v___x_1382_ = lean_unsigned_to_nat(3u);
v___x_1383_ = l_Lean_Syntax_getArg(v_patDecl_1193_, v___x_1382_);
v___x_1384_ = lean_unsigned_to_nat(4u);
v___x_1385_ = l_Lean_Syntax_getArg(v_patDecl_1193_, v___x_1384_);
lean_dec(v_patDecl_1193_);
v___x_1386_ = l_Lean_Syntax_isNone(v___x_1385_);
if (v___x_1386_ == 0)
{
uint8_t v___x_1387_; 
lean_inc(v___x_1385_);
v___x_1387_ = l_Lean_Syntax_matchesNull(v___x_1385_, v___x_1382_);
if (v___x_1387_ == 0)
{
lean_object* v___x_1388_; lean_object* v___x_1389_; 
lean_dec(v___x_1385_);
lean_dec(v___x_1383_);
lean_dec(v_leftArrowTk_1381_);
lean_dec(v_type_x3f_1377_);
lean_dec(v_typeAscriptionTk_x3f_1376_);
lean_dec(v_pat_1228_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1388_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1389_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1389_, 0, v___x_1388_);
lean_ctor_set(v___x_1389_, 1, v___y_1379_);
return v___x_1389_;
}
else
{
lean_object* v_elseSeq_x3f_1390_; lean_object* v___x_1391_; uint8_t v___x_1392_; 
v_elseSeq_x3f_1390_ = l_Lean_Syntax_getArg(v___x_1385_, v___x_1326_);
v___x_1391_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
lean_inc(v_elseSeq_x3f_1390_);
v___x_1392_ = l_Lean_Syntax_isOfKind(v_elseSeq_x3f_1390_, v___x_1391_);
if (v___x_1392_ == 0)
{
lean_object* v___x_1393_; lean_object* v___x_1394_; 
lean_dec(v_elseSeq_x3f_1390_);
lean_dec(v___x_1385_);
lean_dec(v___x_1383_);
lean_dec(v_leftArrowTk_1381_);
lean_dec(v_type_x3f_1377_);
lean_dec(v_typeAscriptionTk_x3f_1376_);
lean_dec(v_pat_1228_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1393_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1394_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1394_, 0, v___x_1393_);
lean_ctor_set(v___x_1394_, 1, v___y_1379_);
return v___x_1394_;
}
else
{
lean_object* v_pipeTk_x3f_1395_; lean_object* v___x_1396_; uint8_t v___x_1397_; 
v_pipeTk_x3f_1395_ = l_Lean_Syntax_getArg(v___x_1385_, v___x_1227_);
v___x_1396_ = l_Lean_Syntax_getArg(v___x_1385_, v___x_1380_);
lean_dec(v___x_1385_);
v___x_1397_ = l_Lean_Syntax_isNone(v___x_1396_);
if (v___x_1397_ == 0)
{
uint8_t v___x_1398_; 
lean_inc(v___x_1396_);
v___x_1398_ = l_Lean_Syntax_matchesNull(v___x_1396_, v___x_1326_);
if (v___x_1398_ == 0)
{
lean_object* v___x_1399_; lean_object* v___x_1400_; 
lean_dec(v___x_1396_);
lean_dec(v_pipeTk_x3f_1395_);
lean_dec(v_elseSeq_x3f_1390_);
lean_dec(v___x_1383_);
lean_dec(v_leftArrowTk_1381_);
lean_dec(v_type_x3f_1377_);
lean_dec(v_typeAscriptionTk_x3f_1376_);
lean_dec(v_pat_1228_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1399_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1400_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1399_);
lean_ctor_set(v___x_1400_, 1, v___y_1379_);
return v___x_1400_;
}
else
{
lean_object* v_body_x3f_1401_; uint8_t v___x_1402_; 
v_body_x3f_1401_ = l_Lean_Syntax_getArg(v___x_1396_, v___x_1227_);
lean_dec(v___x_1396_);
lean_inc(v_body_x3f_1401_);
v___x_1402_ = l_Lean_Syntax_isOfKind(v_body_x3f_1401_, v___x_1391_);
if (v___x_1402_ == 0)
{
lean_object* v___x_1403_; lean_object* v___x_1404_; 
lean_dec(v_body_x3f_1401_);
lean_dec(v_pipeTk_x3f_1395_);
lean_dec(v_elseSeq_x3f_1390_);
lean_dec(v___x_1383_);
lean_dec(v_leftArrowTk_1381_);
lean_dec(v_type_x3f_1377_);
lean_dec(v_typeAscriptionTk_x3f_1376_);
lean_dec(v_pat_1228_);
lean_dec(v_cfg_x3f_1192_);
lean_dec_ref(v_kws_1191_);
v___x_1403_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1404_, 0, v___x_1403_);
lean_ctor_set(v___x_1404_, 1, v___y_1379_);
return v___x_1404_;
}
else
{
lean_object* v___x_1405_; 
v___x_1405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1405_, 0, v_body_x3f_1401_);
v___y_1362_ = v_leftArrowTk_1381_;
v___y_1363_ = v___x_1380_;
v___y_1364_ = v_pipeTk_x3f_1395_;
v___y_1365_ = v_type_x3f_1377_;
v___y_1366_ = v_typeAscriptionTk_x3f_1376_;
v___y_1367_ = v___x_1383_;
v___y_1368_ = v_elseSeq_x3f_1390_;
v_body_x3f_1369_ = v___x_1405_;
v___y_1370_ = v___y_1378_;
v___y_1371_ = v___y_1379_;
goto v___jp_1361_;
}
}
}
else
{
lean_object* v___x_1406_; 
lean_dec(v___x_1396_);
v___x_1406_ = lean_box(0);
v___y_1362_ = v_leftArrowTk_1381_;
v___y_1363_ = v___x_1380_;
v___y_1364_ = v_pipeTk_x3f_1395_;
v___y_1365_ = v_type_x3f_1377_;
v___y_1366_ = v_typeAscriptionTk_x3f_1376_;
v___y_1367_ = v___x_1383_;
v___y_1368_ = v_elseSeq_x3f_1390_;
v_body_x3f_1369_ = v___x_1406_;
v___y_1370_ = v___y_1378_;
v___y_1371_ = v___y_1379_;
goto v___jp_1361_;
}
}
}
}
else
{
lean_object* v___x_1407_; 
lean_dec(v___x_1385_);
v___x_1407_ = lean_box(0);
v___y_1347_ = v_leftArrowTk_1381_;
v___y_1348_ = v___x_1380_;
v___y_1349_ = v_type_x3f_1377_;
v___y_1350_ = v_typeAscriptionTk_x3f_1376_;
v___y_1351_ = v___x_1383_;
v_pipeTk_x3f_1352_ = v___x_1407_;
v_elseSeq_x3f_1353_ = v___x_1407_;
v_body_x3f_1354_ = v___x_1407_;
v___y_1355_ = v___y_1378_;
v___y_1356_ = v___y_1379_;
goto v___jp_1346_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtWithDoPatDecl___boxed(lean_object* v_kws_1423_, lean_object* v_cfg_x3f_1424_, lean_object* v_patDecl_1425_, lean_object* v_a_1426_, lean_object* v_a_1427_){
_start:
{
lean_object* v_res_1428_; 
v_res_1428_ = l_Lean_Fmt_fmtWithDoPatDecl(v_kws_1423_, v_cfg_x3f_1424_, v_patDecl_1425_, v_a_1426_, v_a_1427_);
lean_dec_ref(v_a_1426_);
return v_res_1428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetArrow(lean_object* v_x_1435_, lean_object* v_a_1436_, lean_object* v_a_1437_){
_start:
{
lean_object* v___x_1438_; uint8_t v___x_1439_; 
v___x_1438_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetArrow___closed__1));
lean_inc(v_x_1435_);
v___x_1439_ = l_Lean_Syntax_isOfKind(v_x_1435_, v___x_1438_);
if (v___x_1439_ == 0)
{
lean_object* v___x_1440_; lean_object* v___x_1441_; 
lean_dec(v_x_1435_);
v___x_1440_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1441_, 0, v___x_1440_);
lean_ctor_set(v___x_1441_, 1, v_a_1437_);
return v___x_1441_;
}
else
{
lean_object* v___y_1443_; lean_object* v___y_1444_; lean_object* v___y_1445_; lean_object* v___y_1446_; lean_object* v___y_1447_; lean_object* v___y_1448_; lean_object* v___y_1453_; lean_object* v___y_1454_; lean_object* v___y_1455_; lean_object* v___y_1456_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___x_1462_; lean_object* v_letTk_1463_; lean_object* v_mutTk_x3f_1465_; lean_object* v___y_1466_; lean_object* v___y_1467_; lean_object* v___x_1494_; lean_object* v___x_1495_; uint8_t v___x_1496_; 
v___x_1462_ = lean_unsigned_to_nat(0u);
v_letTk_1463_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1462_);
v___x_1494_ = lean_unsigned_to_nat(1u);
v___x_1495_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1494_);
v___x_1496_ = l_Lean_Syntax_isNone(v___x_1495_);
if (v___x_1496_ == 0)
{
uint8_t v___x_1497_; 
lean_inc(v___x_1495_);
v___x_1497_ = l_Lean_Syntax_matchesNull(v___x_1495_, v___x_1494_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
lean_dec(v___x_1495_);
lean_dec(v_letTk_1463_);
lean_dec(v_x_1435_);
v___x_1498_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1498_);
lean_ctor_set(v___x_1499_, 1, v_a_1437_);
return v___x_1499_;
}
else
{
lean_object* v_mutTk_x3f_1500_; lean_object* v___x_1501_; 
v_mutTk_x3f_1500_ = l_Lean_Syntax_getArg(v___x_1495_, v___x_1462_);
lean_dec(v___x_1495_);
v___x_1501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1501_, 0, v_mutTk_x3f_1500_);
v_mutTk_x3f_1465_ = v___x_1501_;
v___y_1466_ = v_a_1436_;
v___y_1467_ = v_a_1437_;
goto v___jp_1464_;
}
}
else
{
lean_object* v___x_1502_; 
lean_dec(v___x_1495_);
v___x_1502_ = lean_box(0);
v_mutTk_x3f_1465_ = v___x_1502_;
v___y_1466_ = v_a_1436_;
v___y_1467_ = v_a_1437_;
goto v___jp_1464_;
}
v___jp_1442_:
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1449_ = l_Array_append___redArg(v___y_1445_, v___y_1448_);
lean_dec_ref(v___y_1448_);
v___x_1450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1450_, 0, v___y_1447_);
v___x_1451_ = l_Lean_Fmt_fmtWithDoPatDecl(v___x_1449_, v___x_1450_, v___y_1444_, v___y_1446_, v___y_1443_);
return v___x_1451_;
}
v___jp_1452_:
{
lean_object* v___x_1459_; lean_object* v___x_1460_; lean_object* v___x_1461_; 
v___x_1459_ = l_Array_append___redArg(v___y_1457_, v___y_1458_);
lean_dec_ref(v___y_1458_);
v___x_1460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1460_, 0, v___y_1456_);
v___x_1461_ = l_Lean_Fmt_fmtWithDoIdDecl(v___x_1459_, v___x_1460_, v___y_1454_, v___y_1455_, v___y_1453_);
return v___x_1461_;
}
v___jp_1464_:
{
lean_object* v___x_1468_; lean_object* v_cfg_1469_; lean_object* v___x_1470_; uint8_t v___x_1471_; 
v___x_1468_ = lean_unsigned_to_nat(2u);
v_cfg_1469_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1468_);
v___x_1470_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__3));
lean_inc(v_cfg_1469_);
v___x_1471_ = l_Lean_Syntax_isOfKind(v_cfg_1469_, v___x_1470_);
if (v___x_1471_ == 0)
{
lean_object* v___x_1472_; lean_object* v___x_1473_; 
lean_dec(v_cfg_1469_);
lean_dec(v_mutTk_x3f_1465_);
lean_dec(v_letTk_1463_);
lean_dec(v_x_1435_);
v___x_1472_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1473_, 0, v___x_1472_);
lean_ctor_set(v___x_1473_, 1, v___y_1467_);
return v___x_1473_;
}
else
{
lean_object* v___x_1474_; lean_object* v_decl_1475_; lean_object* v___x_1476_; uint8_t v___x_1477_; 
v___x_1474_ = lean_unsigned_to_nat(3u);
v_decl_1475_ = l_Lean_Syntax_getArg(v_x_1435_, v___x_1474_);
lean_dec(v_x_1435_);
v___x_1476_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__1));
lean_inc(v_decl_1475_);
v___x_1477_ = l_Lean_Syntax_isOfKind(v_decl_1475_, v___x_1476_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; uint8_t v___x_1479_; 
v___x_1478_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoPatDecl___closed__1));
lean_inc(v_decl_1475_);
v___x_1479_ = l_Lean_Syntax_isOfKind(v_decl_1475_, v___x_1478_);
if (v___x_1479_ == 0)
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
lean_dec(v_decl_1475_);
lean_dec(v_cfg_1469_);
lean_dec(v_mutTk_x3f_1465_);
lean_dec(v_letTk_1463_);
v___x_1480_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1481_, 0, v___x_1480_);
lean_ctor_set(v___x_1481_, 1, v___y_1467_);
return v___x_1481_;
}
else
{
lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; 
v___x_1482_ = lean_unsigned_to_nat(1u);
v___x_1483_ = lean_mk_empty_array_with_capacity(v___x_1482_);
lean_inc_ref(v___x_1483_);
v___x_1484_ = lean_array_push(v___x_1483_, v_letTk_1463_);
if (lean_obj_tag(v_mutTk_x3f_1465_) == 0)
{
lean_object* v___x_1485_; 
lean_dec_ref(v___x_1483_);
v___x_1485_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1443_ = v___y_1467_;
v___y_1444_ = v_decl_1475_;
v___y_1445_ = v___x_1484_;
v___y_1446_ = v___y_1466_;
v___y_1447_ = v_cfg_1469_;
v___y_1448_ = v___x_1485_;
goto v___jp_1442_;
}
else
{
lean_object* v_val_1486_; lean_object* v___x_1487_; 
v_val_1486_ = lean_ctor_get(v_mutTk_x3f_1465_, 0);
lean_inc(v_val_1486_);
lean_dec_ref_known(v_mutTk_x3f_1465_, 1);
v___x_1487_ = lean_array_push(v___x_1483_, v_val_1486_);
v___y_1443_ = v___y_1467_;
v___y_1444_ = v_decl_1475_;
v___y_1445_ = v___x_1484_;
v___y_1446_ = v___y_1466_;
v___y_1447_ = v_cfg_1469_;
v___y_1448_ = v___x_1487_;
goto v___jp_1442_;
}
}
}
else
{
lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
v___x_1488_ = lean_unsigned_to_nat(1u);
v___x_1489_ = lean_mk_empty_array_with_capacity(v___x_1488_);
lean_inc_ref(v___x_1489_);
v___x_1490_ = lean_array_push(v___x_1489_, v_letTk_1463_);
if (lean_obj_tag(v_mutTk_x3f_1465_) == 0)
{
lean_object* v___x_1491_; 
lean_dec_ref(v___x_1489_);
v___x_1491_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1453_ = v___y_1467_;
v___y_1454_ = v_decl_1475_;
v___y_1455_ = v___y_1466_;
v___y_1456_ = v_cfg_1469_;
v___y_1457_ = v___x_1490_;
v___y_1458_ = v___x_1491_;
goto v___jp_1452_;
}
else
{
lean_object* v_val_1492_; lean_object* v___x_1493_; 
v_val_1492_ = lean_ctor_get(v_mutTk_x3f_1465_, 0);
lean_inc(v_val_1492_);
lean_dec_ref_known(v_mutTk_x3f_1465_, 1);
v___x_1493_ = lean_array_push(v___x_1489_, v_val_1492_);
v___y_1453_ = v___y_1467_;
v___y_1454_ = v_decl_1475_;
v___y_1455_ = v___y_1466_;
v___y_1456_ = v_cfg_1469_;
v___y_1457_ = v___x_1490_;
v___y_1458_ = v___x_1493_;
goto v___jp_1452_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetArrow___boxed(lean_object* v_x_1503_, lean_object* v_a_1504_, lean_object* v_a_1505_){
_start:
{
lean_object* v_res_1506_; 
v_res_1506_ = l_Lean_Fmt_fmtDoLetArrow(v_x_1503_, v_a_1504_, v_a_1505_);
lean_dec_ref(v_a_1504_);
return v_res_1506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1(){
_start:
{
lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; 
v___x_1513_ = l_Lean_Fmt_fmtAttribute;
v___x_1514_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetArrow___closed__1));
v___x_1515_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___closed__1));
v___x_1516_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLetArrow___boxed), 3, 0);
v___x_1517_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1513_, v___x_1514_, v___x_1515_, v___x_1516_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1___boxed(lean_object* v_a_1518_){
_start:
{
lean_object* v_res_1519_; 
v_res_1519_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1();
return v_res_1519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElse(lean_object* v_x_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_){
_start:
{
lean_object* v___x_1529_; uint8_t v___x_1530_; 
v___x_1529_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElse___closed__1));
lean_inc(v_x_1526_);
v___x_1530_ = l_Lean_Syntax_isOfKind(v_x_1526_, v___x_1529_);
if (v___x_1530_ == 0)
{
lean_object* v___x_1531_; lean_object* v___x_1532_; 
lean_dec(v_x_1526_);
v___x_1531_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1532_, 0, v___x_1531_);
lean_ctor_set(v___x_1532_, 1, v_a_1528_);
return v___x_1532_;
}
else
{
lean_object* v___x_1533_; lean_object* v_letTk_1534_; lean_object* v___y_1536_; lean_object* v___y_1537_; lean_object* v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1546_; lean_object* v___y_1547_; lean_object* v___y_1548_; lean_object* v___y_1549_; lean_object* v___x_1595_; lean_object* v___y_1597_; lean_object* v___y_1598_; lean_object* v___y_1599_; lean_object* v___y_1600_; lean_object* v___y_1601_; lean_object* v___y_1602_; lean_object* v___y_1603_; lean_object* v___y_1604_; lean_object* v___y_1605_; lean_object* v_body_x3f_1606_; lean_object* v___y_1607_; lean_object* v___y_1608_; lean_object* v_mutTk_x3f_1615_; lean_object* v___y_1616_; lean_object* v___y_1617_; lean_object* v___x_1650_; uint8_t v___x_1651_; 
v___x_1533_ = lean_unsigned_to_nat(0u);
v_letTk_1534_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1533_);
v___x_1595_ = lean_unsigned_to_nat(1u);
v___x_1650_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1595_);
v___x_1651_ = l_Lean_Syntax_isNone(v___x_1650_);
if (v___x_1651_ == 0)
{
uint8_t v___x_1652_; 
lean_inc(v___x_1650_);
v___x_1652_ = l_Lean_Syntax_matchesNull(v___x_1650_, v___x_1595_);
if (v___x_1652_ == 0)
{
lean_object* v___x_1653_; lean_object* v___x_1654_; 
lean_dec(v___x_1650_);
lean_dec(v_letTk_1534_);
lean_dec(v_x_1526_);
v___x_1653_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1653_);
lean_ctor_set(v___x_1654_, 1, v_a_1528_);
return v___x_1654_;
}
else
{
lean_object* v_mutTk_x3f_1655_; lean_object* v___x_1656_; 
v_mutTk_x3f_1655_ = l_Lean_Syntax_getArg(v___x_1650_, v___x_1533_);
lean_dec(v___x_1650_);
v___x_1656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1656_, 0, v_mutTk_x3f_1655_);
v_mutTk_x3f_1615_ = v___x_1656_;
v___y_1616_ = v_a_1527_;
v___y_1617_ = v_a_1528_;
goto v___jp_1614_;
}
}
else
{
lean_object* v___x_1657_; 
lean_dec(v___x_1650_);
v___x_1657_ = lean_box(0);
v_mutTk_x3f_1615_ = v___x_1657_;
v___y_1616_ = v_a_1527_;
v___y_1617_ = v_a_1528_;
goto v___jp_1614_;
}
v___jp_1535_:
{
lean_object* v___x_1550_; 
v___x_1550_ = l_Lean_Fmt_fmt(v_letTk_1534_, v___y_1539_, v___y_1546_);
if (lean_obj_tag(v___x_1550_) == 0)
{
lean_object* v_a_1551_; lean_object* v_a_1552_; lean_object* v___x_1553_; 
v_a_1551_ = lean_ctor_get(v___x_1550_, 0);
lean_inc(v_a_1551_);
v_a_1552_ = lean_ctor_get(v___x_1550_, 1);
lean_inc(v_a_1552_);
lean_dec_ref_known(v___x_1550_, 2);
v___x_1553_ = l_Lean_Fmt_fmt_x3f(v___y_1536_, v___y_1539_, v_a_1552_);
if (lean_obj_tag(v___x_1553_) == 0)
{
lean_object* v_a_1554_; lean_object* v_a_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
v_a_1554_ = lean_ctor_get(v___x_1553_, 0);
lean_inc(v_a_1554_);
v_a_1555_ = lean_ctor_get(v___x_1553_, 1);
lean_inc(v_a_1555_);
lean_dec_ref_known(v___x_1553_, 2);
v___x_1556_ = lean_mk_empty_array_with_capacity(v___y_1543_);
lean_inc(v___y_1547_);
v___x_1557_ = lean_array_push(v___x_1556_, v___y_1547_);
v___x_1558_ = l_Lean_Fmt_fmt(v___y_1547_, v___y_1539_, v_a_1555_);
if (lean_obj_tag(v___x_1558_) == 0)
{
lean_object* v_a_1559_; lean_object* v_a_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
v_a_1559_ = lean_ctor_get(v___x_1558_, 0);
lean_inc(v_a_1559_);
v_a_1560_ = lean_ctor_get(v___x_1558_, 1);
lean_inc(v_a_1560_);
lean_dec_ref_known(v___x_1558_, 2);
lean_inc(v___y_1542_);
v___x_1561_ = lean_array_push(v___x_1557_, v___y_1542_);
v___x_1562_ = l_Lean_Fmt_fmt(v___y_1542_, v___y_1539_, v_a_1560_);
if (lean_obj_tag(v___x_1562_) == 0)
{
lean_object* v_a_1563_; lean_object* v_a_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; 
v_a_1563_ = lean_ctor_get(v___x_1562_, 0);
lean_inc(v_a_1563_);
v_a_1564_ = lean_ctor_get(v___x_1562_, 1);
lean_inc(v_a_1564_);
lean_dec_ref_known(v___x_1562_, 2);
lean_inc(v___y_1540_);
v___x_1565_ = lean_array_push(v___x_1561_, v___y_1540_);
v___x_1566_ = l_Lean_Fmt_fmt(v___y_1540_, v___y_1539_, v_a_1564_);
if (lean_obj_tag(v___x_1566_) == 0)
{
lean_object* v_a_1567_; lean_object* v_a_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; 
v_a_1567_ = lean_ctor_get(v___x_1566_, 0);
lean_inc(v_a_1567_);
v_a_1568_ = lean_ctor_get(v___x_1566_, 1);
lean_inc(v_a_1568_);
lean_dec_ref_known(v___x_1566_, 2);
lean_inc(v___y_1541_);
v___x_1569_ = lean_array_push(v___x_1565_, v___y_1541_);
v___x_1570_ = l_Lean_Fmt_fmt(v___y_1541_, v___y_1539_, v_a_1568_);
if (lean_obj_tag(v___x_1570_) == 0)
{
lean_object* v_a_1571_; lean_object* v_a_1572_; lean_object* v___x_1573_; lean_object* v_declComponents_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; uint8_t v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
v_a_1571_ = lean_ctor_get(v___x_1570_, 0);
lean_inc(v_a_1571_);
v_a_1572_ = lean_ctor_get(v___x_1570_, 1);
lean_inc(v_a_1572_);
lean_dec_ref_known(v___x_1570_, 2);
v___x_1573_ = l_Array_append___redArg(v___y_1544_, v___y_1549_);
lean_dec_ref(v___y_1549_);
v_declComponents_1574_ = l_Array_append___redArg(v___x_1573_, v___x_1569_);
lean_dec_ref(v___x_1569_);
v___x_1575_ = lean_mk_empty_array_with_capacity(v___y_1538_);
v___x_1576_ = lean_array_push(v___x_1575_, v_a_1551_);
v___x_1577_ = lean_array_push(v___x_1576_, v_a_1554_);
v___x_1578_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_1577_);
lean_dec_ref(v___x_1577_);
v___x_1579_ = 0;
v___x_1580_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1563_, v_a_1567_, v_a_1571_, v___x_1579_);
v___x_1581_ = l_Lean_Fmt_Layouts_letDecl(v___x_1578_, v_a_1559_, v___x_1580_, v___x_1579_);
v___x_1582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1582_, 0, v___y_1537_);
v___x_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1583_, 0, v___y_1548_);
if (lean_obj_tag(v___y_1545_) == 0)
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
v___x_1584_ = lean_box(0);
v___x_1585_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1581_, v_declComponents_1574_, v___x_1582_, v___x_1583_, v___x_1584_, v___y_1539_, v_a_1572_);
return v___x_1585_;
}
else
{
lean_object* v_val_1586_; lean_object* v___x_1588_; uint8_t v_isShared_1589_; uint8_t v_isSharedCheck_1594_; 
v_val_1586_ = lean_ctor_get(v___y_1545_, 0);
v_isSharedCheck_1594_ = !lean_is_exclusive(v___y_1545_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1588_ = v___y_1545_;
v_isShared_1589_ = v_isSharedCheck_1594_;
goto v_resetjp_1587_;
}
else
{
lean_inc(v_val_1586_);
lean_dec(v___y_1545_);
v___x_1588_ = lean_box(0);
v_isShared_1589_ = v_isSharedCheck_1594_;
goto v_resetjp_1587_;
}
v_resetjp_1587_:
{
lean_object* v___x_1591_; 
if (v_isShared_1589_ == 0)
{
v___x_1591_ = v___x_1588_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v_val_1586_);
v___x_1591_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
lean_object* v___x_1592_; 
v___x_1592_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1581_, v_declComponents_1574_, v___x_1582_, v___x_1583_, v___x_1591_, v___y_1539_, v_a_1572_);
return v___x_1592_;
}
}
}
}
else
{
lean_dec_ref(v___x_1569_);
lean_dec(v_a_1567_);
lean_dec(v_a_1563_);
lean_dec(v_a_1559_);
lean_dec(v_a_1554_);
lean_dec(v_a_1551_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1537_);
return v___x_1570_;
}
}
else
{
lean_dec_ref(v___x_1565_);
lean_dec(v_a_1563_);
lean_dec(v_a_1559_);
lean_dec(v_a_1554_);
lean_dec(v_a_1551_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1541_);
lean_dec(v___y_1537_);
return v___x_1566_;
}
}
else
{
lean_dec_ref(v___x_1561_);
lean_dec(v_a_1559_);
lean_dec(v_a_1554_);
lean_dec(v_a_1551_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1541_);
lean_dec(v___y_1540_);
lean_dec(v___y_1537_);
return v___x_1562_;
}
}
else
{
lean_dec_ref(v___x_1557_);
lean_dec(v_a_1554_);
lean_dec(v_a_1551_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1542_);
lean_dec(v___y_1541_);
lean_dec(v___y_1540_);
lean_dec(v___y_1537_);
return v___x_1558_;
}
}
else
{
lean_dec(v_a_1551_);
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1547_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1542_);
lean_dec(v___y_1541_);
lean_dec(v___y_1540_);
lean_dec(v___y_1537_);
return v___x_1553_;
}
}
else
{
lean_dec_ref(v___y_1549_);
lean_dec(v___y_1548_);
lean_dec(v___y_1547_);
lean_dec(v___y_1545_);
lean_dec_ref(v___y_1544_);
lean_dec(v___y_1542_);
lean_dec(v___y_1541_);
lean_dec(v___y_1540_);
lean_dec(v___y_1537_);
lean_dec(v___y_1536_);
return v___x_1550_;
}
}
v___jp_1596_:
{
lean_object* v___x_1609_; lean_object* v___x_1610_; 
v___x_1609_ = lean_mk_empty_array_with_capacity(v___x_1595_);
lean_inc(v_letTk_1534_);
lean_inc_ref(v___x_1609_);
v___x_1610_ = lean_array_push(v___x_1609_, v_letTk_1534_);
if (lean_obj_tag(v___y_1598_) == 0)
{
lean_object* v___x_1611_; 
lean_dec_ref(v___x_1609_);
v___x_1611_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___y_1536_ = v___y_1598_;
v___y_1537_ = v___y_1597_;
v___y_1538_ = v___y_1599_;
v___y_1539_ = v___y_1607_;
v___y_1540_ = v___y_1604_;
v___y_1541_ = v___y_1603_;
v___y_1542_ = v___y_1605_;
v___y_1543_ = v___y_1600_;
v___y_1544_ = v___x_1610_;
v___y_1545_ = v_body_x3f_1606_;
v___y_1546_ = v___y_1608_;
v___y_1547_ = v___y_1602_;
v___y_1548_ = v___y_1601_;
v___y_1549_ = v___x_1611_;
goto v___jp_1535_;
}
else
{
lean_object* v_val_1612_; lean_object* v___x_1613_; 
v_val_1612_ = lean_ctor_get(v___y_1598_, 0);
lean_inc(v_val_1612_);
v___x_1613_ = lean_array_push(v___x_1609_, v_val_1612_);
v___y_1536_ = v___y_1598_;
v___y_1537_ = v___y_1597_;
v___y_1538_ = v___y_1599_;
v___y_1539_ = v___y_1607_;
v___y_1540_ = v___y_1604_;
v___y_1541_ = v___y_1603_;
v___y_1542_ = v___y_1605_;
v___y_1543_ = v___y_1600_;
v___y_1544_ = v___x_1610_;
v___y_1545_ = v_body_x3f_1606_;
v___y_1546_ = v___y_1608_;
v___y_1547_ = v___y_1602_;
v___y_1548_ = v___y_1601_;
v___y_1549_ = v___x_1613_;
goto v___jp_1535_;
}
}
v___jp_1614_:
{
lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; uint8_t v___x_1621_; 
v___x_1618_ = lean_unsigned_to_nat(2u);
v___x_1619_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1618_);
v___x_1620_ = ((lean_object*)(l_Lean_Fmt_fmtDoLet___closed__3));
lean_inc(v___x_1619_);
v___x_1621_ = l_Lean_Syntax_isOfKind(v___x_1619_, v___x_1620_);
if (v___x_1621_ == 0)
{
lean_object* v___x_1622_; lean_object* v___x_1623_; 
lean_dec(v___x_1619_);
lean_dec(v_mutTk_x3f_1615_);
lean_dec(v_letTk_1534_);
lean_dec(v_x_1526_);
v___x_1622_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1623_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1622_);
lean_ctor_set(v___x_1623_, 1, v___y_1617_);
return v___x_1623_;
}
else
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; uint8_t v___x_1627_; 
v___x_1624_ = lean_unsigned_to_nat(7u);
v___x_1625_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1624_);
v___x_1626_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
lean_inc(v___x_1625_);
v___x_1627_ = l_Lean_Syntax_isOfKind(v___x_1625_, v___x_1626_);
if (v___x_1627_ == 0)
{
lean_object* v___x_1628_; lean_object* v___x_1629_; 
lean_dec(v___x_1625_);
lean_dec(v___x_1619_);
lean_dec(v_mutTk_x3f_1615_);
lean_dec(v_letTk_1534_);
lean_dec(v_x_1526_);
v___x_1628_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1629_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1629_, 0, v___x_1628_);
lean_ctor_set(v___x_1629_, 1, v___y_1617_);
return v___x_1629_;
}
else
{
lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v_colonEqTk_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v_pipeTk_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; uint8_t v___x_1640_; 
v___x_1630_ = lean_unsigned_to_nat(3u);
v___x_1631_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1630_);
v___x_1632_ = lean_unsigned_to_nat(4u);
v_colonEqTk_1633_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1632_);
v___x_1634_ = lean_unsigned_to_nat(5u);
v___x_1635_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1634_);
v___x_1636_ = lean_unsigned_to_nat(6u);
v_pipeTk_1637_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1636_);
v___x_1638_ = lean_unsigned_to_nat(8u);
v___x_1639_ = l_Lean_Syntax_getArg(v_x_1526_, v___x_1638_);
lean_dec(v_x_1526_);
v___x_1640_ = l_Lean_Syntax_isNone(v___x_1639_);
if (v___x_1640_ == 0)
{
uint8_t v___x_1641_; 
lean_inc(v___x_1639_);
v___x_1641_ = l_Lean_Syntax_matchesNull(v___x_1639_, v___x_1595_);
if (v___x_1641_ == 0)
{
lean_object* v___x_1642_; lean_object* v___x_1643_; 
lean_dec(v___x_1639_);
lean_dec(v_pipeTk_1637_);
lean_dec(v___x_1635_);
lean_dec(v_colonEqTk_1633_);
lean_dec(v___x_1631_);
lean_dec(v___x_1625_);
lean_dec(v___x_1619_);
lean_dec(v_mutTk_x3f_1615_);
lean_dec(v_letTk_1534_);
v___x_1642_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1643_, 0, v___x_1642_);
lean_ctor_set(v___x_1643_, 1, v___y_1617_);
return v___x_1643_;
}
else
{
lean_object* v_body_x3f_1644_; uint8_t v___x_1645_; 
v_body_x3f_1644_ = l_Lean_Syntax_getArg(v___x_1639_, v___x_1533_);
lean_dec(v___x_1639_);
lean_inc(v_body_x3f_1644_);
v___x_1645_ = l_Lean_Syntax_isOfKind(v_body_x3f_1644_, v___x_1626_);
if (v___x_1645_ == 0)
{
lean_object* v___x_1646_; lean_object* v___x_1647_; 
lean_dec(v_body_x3f_1644_);
lean_dec(v_pipeTk_1637_);
lean_dec(v___x_1635_);
lean_dec(v_colonEqTk_1633_);
lean_dec(v___x_1631_);
lean_dec(v___x_1625_);
lean_dec(v___x_1619_);
lean_dec(v_mutTk_x3f_1615_);
lean_dec(v_letTk_1534_);
v___x_1646_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1647_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1646_);
lean_ctor_set(v___x_1647_, 1, v___y_1617_);
return v___x_1647_;
}
else
{
lean_object* v___x_1648_; 
v___x_1648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1648_, 0, v_body_x3f_1644_);
v___y_1597_ = v_pipeTk_1637_;
v___y_1598_ = v_mutTk_x3f_1615_;
v___y_1599_ = v___x_1618_;
v___y_1600_ = v___x_1632_;
v___y_1601_ = v___x_1625_;
v___y_1602_ = v___x_1619_;
v___y_1603_ = v___x_1635_;
v___y_1604_ = v_colonEqTk_1633_;
v___y_1605_ = v___x_1631_;
v_body_x3f_1606_ = v___x_1648_;
v___y_1607_ = v___y_1616_;
v___y_1608_ = v___y_1617_;
goto v___jp_1596_;
}
}
}
else
{
lean_object* v___x_1649_; 
lean_dec(v___x_1639_);
v___x_1649_ = lean_box(0);
v___y_1597_ = v_pipeTk_1637_;
v___y_1598_ = v_mutTk_x3f_1615_;
v___y_1599_ = v___x_1618_;
v___y_1600_ = v___x_1632_;
v___y_1601_ = v___x_1625_;
v___y_1602_ = v___x_1619_;
v___y_1603_ = v___x_1635_;
v___y_1604_ = v_colonEqTk_1633_;
v___y_1605_ = v___x_1631_;
v_body_x3f_1606_ = v___x_1649_;
v___y_1607_ = v___y_1616_;
v___y_1608_ = v___y_1617_;
goto v___jp_1596_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetElse___boxed(lean_object* v_x_1658_, lean_object* v_a_1659_, lean_object* v_a_1660_){
_start:
{
lean_object* v_res_1661_; 
v_res_1661_ = l_Lean_Fmt_fmtDoLetElse(v_x_1658_, v_a_1659_, v_a_1660_);
lean_dec_ref(v_a_1659_);
return v_res_1661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1(){
_start:
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1668_ = l_Lean_Fmt_fmtAttribute;
v___x_1669_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElse___closed__1));
v___x_1670_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___closed__1));
v___x_1671_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLetElse___boxed), 3, 0);
v___x_1672_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1668_, v___x_1669_, v___x_1670_, v___x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1___boxed(lean_object* v_a_1673_){
_start:
{
lean_object* v_res_1674_; 
v_res_1674_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1();
return v_res_1674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetExpr(lean_object* v_x_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_){
_start:
{
lean_object* v___x_1690_; uint8_t v___x_1691_; 
v___x_1690_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetExpr___closed__1));
lean_inc(v_x_1687_);
v___x_1691_ = l_Lean_Syntax_isOfKind(v_x_1687_, v___x_1690_);
if (v___x_1691_ == 0)
{
lean_object* v___x_1692_; lean_object* v___x_1693_; 
lean_dec(v_x_1687_);
v___x_1692_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1693_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1692_);
lean_ctor_set(v___x_1693_, 1, v_a_1689_);
return v___x_1693_;
}
else
{
lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; uint8_t v___x_1697_; 
v___x_1694_ = lean_unsigned_to_nat(1u);
v___x_1695_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1694_);
v___x_1696_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetExpr___closed__3));
lean_inc(v___x_1695_);
v___x_1697_ = l_Lean_Syntax_isOfKind(v___x_1695_, v___x_1696_);
if (v___x_1697_ == 0)
{
lean_object* v___x_1698_; lean_object* v___x_1699_; 
lean_dec(v___x_1695_);
lean_dec(v_x_1687_);
v___x_1698_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1699_, 0, v___x_1698_);
lean_ctor_set(v___x_1699_, 1, v_a_1689_);
return v___x_1699_;
}
else
{
lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; uint8_t v___x_1703_; 
v___x_1700_ = lean_unsigned_to_nat(5u);
v___x_1701_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1700_);
v___x_1702_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
lean_inc(v___x_1701_);
v___x_1703_ = l_Lean_Syntax_isOfKind(v___x_1701_, v___x_1702_);
if (v___x_1703_ == 0)
{
lean_object* v___x_1704_; lean_object* v___x_1705_; 
lean_dec(v___x_1701_);
lean_dec(v___x_1695_);
lean_dec(v_x_1687_);
v___x_1704_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1705_, 0, v___x_1704_);
lean_ctor_set(v___x_1705_, 1, v_a_1689_);
return v___x_1705_;
}
else
{
lean_object* v___x_1706_; lean_object* v_letExprTk_1707_; lean_object* v___x_1708_; lean_object* v_colonEqTk_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v_pipeTk_1713_; lean_object* v_body_x3f_1715_; lean_object* v___y_1716_; lean_object* v___y_1717_; lean_object* v___x_1752_; lean_object* v___x_1753_; uint8_t v___x_1754_; 
v___x_1706_ = lean_unsigned_to_nat(0u);
v_letExprTk_1707_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1706_);
v___x_1708_ = lean_unsigned_to_nat(2u);
v_colonEqTk_1709_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1708_);
v___x_1710_ = lean_unsigned_to_nat(3u);
v___x_1711_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1710_);
v___x_1712_ = lean_unsigned_to_nat(4u);
v_pipeTk_1713_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1712_);
v___x_1752_ = lean_unsigned_to_nat(6u);
v___x_1753_ = l_Lean_Syntax_getArg(v_x_1687_, v___x_1752_);
lean_dec(v_x_1687_);
v___x_1754_ = l_Lean_Syntax_isNone(v___x_1753_);
if (v___x_1754_ == 0)
{
uint8_t v___x_1755_; 
lean_inc(v___x_1753_);
v___x_1755_ = l_Lean_Syntax_matchesNull(v___x_1753_, v___x_1694_);
if (v___x_1755_ == 0)
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
lean_dec(v___x_1753_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1711_);
lean_dec(v_colonEqTk_1709_);
lean_dec(v_letExprTk_1707_);
lean_dec(v___x_1701_);
lean_dec(v___x_1695_);
v___x_1756_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
lean_ctor_set(v___x_1757_, 1, v_a_1689_);
return v___x_1757_;
}
else
{
lean_object* v_body_x3f_1758_; uint8_t v___x_1759_; 
v_body_x3f_1758_ = l_Lean_Syntax_getArg(v___x_1753_, v___x_1706_);
lean_dec(v___x_1753_);
lean_inc(v_body_x3f_1758_);
v___x_1759_ = l_Lean_Syntax_isOfKind(v_body_x3f_1758_, v___x_1702_);
if (v___x_1759_ == 0)
{
lean_object* v___x_1760_; lean_object* v___x_1761_; 
lean_dec(v_body_x3f_1758_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1711_);
lean_dec(v_colonEqTk_1709_);
lean_dec(v_letExprTk_1707_);
lean_dec(v___x_1701_);
lean_dec(v___x_1695_);
v___x_1760_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1761_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1761_, 0, v___x_1760_);
lean_ctor_set(v___x_1761_, 1, v_a_1689_);
return v___x_1761_;
}
else
{
lean_object* v___x_1762_; 
v___x_1762_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1762_, 0, v_body_x3f_1758_);
v_body_x3f_1715_ = v___x_1762_;
v___y_1716_ = v_a_1688_;
v___y_1717_ = v_a_1689_;
goto v___jp_1714_;
}
}
}
else
{
lean_object* v___x_1763_; 
lean_dec(v___x_1753_);
v___x_1763_ = lean_box(0);
v_body_x3f_1715_ = v___x_1763_;
v___y_1716_ = v_a_1688_;
v___y_1717_ = v_a_1689_;
goto v___jp_1714_;
}
v___jp_1714_:
{
lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; 
v___x_1718_ = lean_mk_empty_array_with_capacity(v___x_1712_);
lean_inc(v_letExprTk_1707_);
v___x_1719_ = lean_array_push(v___x_1718_, v_letExprTk_1707_);
v___x_1720_ = l_Lean_Fmt_fmt(v_letExprTk_1707_, v___y_1716_, v___y_1717_);
if (lean_obj_tag(v___x_1720_) == 0)
{
lean_object* v_a_1721_; lean_object* v_a_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; 
v_a_1721_ = lean_ctor_get(v___x_1720_, 0);
lean_inc(v_a_1721_);
v_a_1722_ = lean_ctor_get(v___x_1720_, 1);
lean_inc(v_a_1722_);
lean_dec_ref_known(v___x_1720_, 2);
lean_inc(v___x_1695_);
v___x_1723_ = lean_array_push(v___x_1719_, v___x_1695_);
v___x_1724_ = l_Lean_Fmt_fmt(v___x_1695_, v___y_1716_, v_a_1722_);
if (lean_obj_tag(v___x_1724_) == 0)
{
lean_object* v_a_1725_; lean_object* v_a_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; 
v_a_1725_ = lean_ctor_get(v___x_1724_, 0);
lean_inc(v_a_1725_);
v_a_1726_ = lean_ctor_get(v___x_1724_, 1);
lean_inc(v_a_1726_);
lean_dec_ref_known(v___x_1724_, 2);
lean_inc(v_colonEqTk_1709_);
v___x_1727_ = lean_array_push(v___x_1723_, v_colonEqTk_1709_);
v___x_1728_ = l_Lean_Fmt_fmt(v_colonEqTk_1709_, v___y_1716_, v_a_1726_);
if (lean_obj_tag(v___x_1728_) == 0)
{
lean_object* v_a_1729_; lean_object* v_a_1730_; lean_object* v_declComponents_1731_; lean_object* v___x_1732_; 
v_a_1729_ = lean_ctor_get(v___x_1728_, 0);
lean_inc(v_a_1729_);
v_a_1730_ = lean_ctor_get(v___x_1728_, 1);
lean_inc(v_a_1730_);
lean_dec_ref_known(v___x_1728_, 2);
lean_inc(v___x_1711_);
v_declComponents_1731_ = lean_array_push(v___x_1727_, v___x_1711_);
v___x_1732_ = l_Lean_Fmt_fmt(v___x_1711_, v___y_1716_, v_a_1730_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v_a_1733_; lean_object* v_a_1734_; uint8_t v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; 
v_a_1733_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_a_1733_);
v_a_1734_ = lean_ctor_get(v___x_1732_, 1);
lean_inc(v_a_1734_);
lean_dec_ref_known(v___x_1732_, 2);
v___x_1735_ = 0;
v___x_1736_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1725_, v_a_1729_, v_a_1733_, v___x_1735_);
v___x_1737_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_1738_ = l_Lean_Fmt_Layouts_letDecl(v_a_1721_, v___x_1737_, v___x_1736_, v___x_1735_);
v___x_1739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1739_, 0, v_pipeTk_1713_);
v___x_1740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1740_, 0, v___x_1701_);
if (lean_obj_tag(v_body_x3f_1715_) == 0)
{
lean_object* v___x_1741_; lean_object* v___x_1742_; 
v___x_1741_ = lean_box(0);
v___x_1742_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1738_, v_declComponents_1731_, v___x_1739_, v___x_1740_, v___x_1741_, v___y_1716_, v_a_1734_);
return v___x_1742_;
}
else
{
lean_object* v_val_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1751_; 
v_val_1743_ = lean_ctor_get(v_body_x3f_1715_, 0);
v_isSharedCheck_1751_ = !lean_is_exclusive(v_body_x3f_1715_);
if (v_isSharedCheck_1751_ == 0)
{
v___x_1745_ = v_body_x3f_1715_;
v_isShared_1746_ = v_isSharedCheck_1751_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_val_1743_);
lean_dec(v_body_x3f_1715_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1751_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1746_ == 0)
{
v___x_1748_ = v___x_1745_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v_val_1743_);
v___x_1748_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
lean_object* v___x_1749_; 
v___x_1749_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1738_, v_declComponents_1731_, v___x_1739_, v___x_1740_, v___x_1748_, v___y_1716_, v_a_1734_);
return v___x_1749_;
}
}
}
}
else
{
lean_dec_ref(v_declComponents_1731_);
lean_dec(v_a_1729_);
lean_dec(v_a_1725_);
lean_dec(v_a_1721_);
lean_dec(v_body_x3f_1715_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1701_);
return v___x_1732_;
}
}
else
{
lean_dec_ref(v___x_1727_);
lean_dec(v_a_1725_);
lean_dec(v_a_1721_);
lean_dec(v_body_x3f_1715_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1711_);
lean_dec(v___x_1701_);
return v___x_1728_;
}
}
else
{
lean_dec_ref(v___x_1723_);
lean_dec(v_a_1721_);
lean_dec(v_body_x3f_1715_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1711_);
lean_dec(v_colonEqTk_1709_);
lean_dec(v___x_1701_);
return v___x_1724_;
}
}
else
{
lean_dec_ref(v___x_1719_);
lean_dec(v_body_x3f_1715_);
lean_dec(v_pipeTk_1713_);
lean_dec(v___x_1711_);
lean_dec(v_colonEqTk_1709_);
lean_dec(v___x_1701_);
lean_dec(v___x_1695_);
return v___x_1720_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetExpr___boxed(lean_object* v_x_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_){
_start:
{
lean_object* v_res_1767_; 
v_res_1767_ = l_Lean_Fmt_fmtDoLetExpr(v_x_1764_, v_a_1765_, v_a_1766_);
lean_dec_ref(v_a_1765_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1(){
_start:
{
lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1774_ = l_Lean_Fmt_fmtAttribute;
v___x_1775_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetExpr___closed__1));
v___x_1776_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___closed__1));
v___x_1777_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLetExpr___boxed), 3, 0);
v___x_1778_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1774_, v___x_1775_, v___x_1776_, v___x_1777_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1___boxed(lean_object* v_a_1779_){
_start:
{
lean_object* v_res_1780_; 
v_res_1780_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1();
return v_res_1780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetMetaExpr(lean_object* v_x_1787_, lean_object* v_a_1788_, lean_object* v_a_1789_){
_start:
{
lean_object* v___x_1790_; uint8_t v___x_1791_; 
v___x_1790_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetMetaExpr___closed__1));
lean_inc(v_x_1787_);
v___x_1791_ = l_Lean_Syntax_isOfKind(v_x_1787_, v___x_1790_);
if (v___x_1791_ == 0)
{
lean_object* v___x_1792_; lean_object* v___x_1793_; 
lean_dec(v_x_1787_);
v___x_1792_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1793_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
lean_ctor_set(v___x_1793_, 1, v_a_1789_);
return v___x_1793_;
}
else
{
lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; uint8_t v___x_1797_; 
v___x_1794_ = lean_unsigned_to_nat(1u);
v___x_1795_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1794_);
v___x_1796_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetExpr___closed__3));
lean_inc(v___x_1795_);
v___x_1797_ = l_Lean_Syntax_isOfKind(v___x_1795_, v___x_1796_);
if (v___x_1797_ == 0)
{
lean_object* v___x_1798_; lean_object* v___x_1799_; 
lean_dec(v___x_1795_);
lean_dec(v_x_1787_);
v___x_1798_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1799_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1798_);
lean_ctor_set(v___x_1799_, 1, v_a_1789_);
return v___x_1799_;
}
else
{
lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; uint8_t v___x_1803_; 
v___x_1800_ = lean_unsigned_to_nat(5u);
v___x_1801_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1800_);
v___x_1802_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqIndent___closed__1));
lean_inc(v___x_1801_);
v___x_1803_ = l_Lean_Syntax_isOfKind(v___x_1801_, v___x_1802_);
if (v___x_1803_ == 0)
{
lean_object* v___x_1804_; lean_object* v___x_1805_; 
lean_dec(v___x_1801_);
lean_dec(v___x_1795_);
lean_dec(v_x_1787_);
v___x_1804_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1805_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1804_);
lean_ctor_set(v___x_1805_, 1, v_a_1789_);
return v___x_1805_;
}
else
{
lean_object* v___x_1806_; lean_object* v_letExprTk_1807_; lean_object* v___x_1808_; lean_object* v_leftArrowTk_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v_pipeTk_1813_; lean_object* v_body_x3f_1815_; lean_object* v___y_1816_; lean_object* v___y_1817_; lean_object* v___x_1852_; lean_object* v___x_1853_; uint8_t v___x_1854_; 
v___x_1806_ = lean_unsigned_to_nat(0u);
v_letExprTk_1807_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1806_);
v___x_1808_ = lean_unsigned_to_nat(2u);
v_leftArrowTk_1809_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1808_);
v___x_1810_ = lean_unsigned_to_nat(3u);
v___x_1811_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1810_);
v___x_1812_ = lean_unsigned_to_nat(4u);
v_pipeTk_1813_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1812_);
v___x_1852_ = lean_unsigned_to_nat(6u);
v___x_1853_ = l_Lean_Syntax_getArg(v_x_1787_, v___x_1852_);
lean_dec(v_x_1787_);
v___x_1854_ = l_Lean_Syntax_isNone(v___x_1853_);
if (v___x_1854_ == 0)
{
uint8_t v___x_1855_; 
lean_inc(v___x_1853_);
v___x_1855_ = l_Lean_Syntax_matchesNull(v___x_1853_, v___x_1794_);
if (v___x_1855_ == 0)
{
lean_object* v___x_1856_; lean_object* v___x_1857_; 
lean_dec(v___x_1853_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1811_);
lean_dec(v_leftArrowTk_1809_);
lean_dec(v_letExprTk_1807_);
lean_dec(v___x_1801_);
lean_dec(v___x_1795_);
v___x_1856_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1857_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1857_, 0, v___x_1856_);
lean_ctor_set(v___x_1857_, 1, v_a_1789_);
return v___x_1857_;
}
else
{
lean_object* v_body_x3f_1858_; uint8_t v___x_1859_; 
v_body_x3f_1858_ = l_Lean_Syntax_getArg(v___x_1853_, v___x_1806_);
lean_dec(v___x_1853_);
lean_inc(v_body_x3f_1858_);
v___x_1859_ = l_Lean_Syntax_isOfKind(v_body_x3f_1858_, v___x_1802_);
if (v___x_1859_ == 0)
{
lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_dec(v_body_x3f_1858_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1811_);
lean_dec(v_leftArrowTk_1809_);
lean_dec(v_letExprTk_1807_);
lean_dec(v___x_1801_);
lean_dec(v___x_1795_);
v___x_1860_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1861_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
lean_ctor_set(v___x_1861_, 1, v_a_1789_);
return v___x_1861_;
}
else
{
lean_object* v___x_1862_; 
v___x_1862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1862_, 0, v_body_x3f_1858_);
v_body_x3f_1815_ = v___x_1862_;
v___y_1816_ = v_a_1788_;
v___y_1817_ = v_a_1789_;
goto v___jp_1814_;
}
}
}
else
{
lean_object* v___x_1863_; 
lean_dec(v___x_1853_);
v___x_1863_ = lean_box(0);
v_body_x3f_1815_ = v___x_1863_;
v___y_1816_ = v_a_1788_;
v___y_1817_ = v_a_1789_;
goto v___jp_1814_;
}
v___jp_1814_:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; 
v___x_1818_ = lean_mk_empty_array_with_capacity(v___x_1812_);
lean_inc(v_letExprTk_1807_);
v___x_1819_ = lean_array_push(v___x_1818_, v_letExprTk_1807_);
v___x_1820_ = l_Lean_Fmt_fmt(v_letExprTk_1807_, v___y_1816_, v___y_1817_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; lean_object* v_a_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
lean_inc(v_a_1821_);
v_a_1822_ = lean_ctor_get(v___x_1820_, 1);
lean_inc(v_a_1822_);
lean_dec_ref_known(v___x_1820_, 2);
lean_inc(v___x_1795_);
v___x_1823_ = lean_array_push(v___x_1819_, v___x_1795_);
v___x_1824_ = l_Lean_Fmt_fmt(v___x_1795_, v___y_1816_, v_a_1822_);
if (lean_obj_tag(v___x_1824_) == 0)
{
lean_object* v_a_1825_; lean_object* v_a_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; 
v_a_1825_ = lean_ctor_get(v___x_1824_, 0);
lean_inc(v_a_1825_);
v_a_1826_ = lean_ctor_get(v___x_1824_, 1);
lean_inc(v_a_1826_);
lean_dec_ref_known(v___x_1824_, 2);
lean_inc(v_leftArrowTk_1809_);
v___x_1827_ = lean_array_push(v___x_1823_, v_leftArrowTk_1809_);
v___x_1828_ = l_Lean_Fmt_fmt(v_leftArrowTk_1809_, v___y_1816_, v_a_1826_);
if (lean_obj_tag(v___x_1828_) == 0)
{
lean_object* v_a_1829_; lean_object* v_a_1830_; lean_object* v_declComponents_1831_; lean_object* v___x_1832_; 
v_a_1829_ = lean_ctor_get(v___x_1828_, 0);
lean_inc(v_a_1829_);
v_a_1830_ = lean_ctor_get(v___x_1828_, 1);
lean_inc(v_a_1830_);
lean_dec_ref_known(v___x_1828_, 2);
lean_inc(v___x_1811_);
v_declComponents_1831_ = lean_array_push(v___x_1827_, v___x_1811_);
v___x_1832_ = l_Lean_Fmt_fmt(v___x_1811_, v___y_1816_, v_a_1830_);
if (lean_obj_tag(v___x_1832_) == 0)
{
lean_object* v_a_1833_; lean_object* v_a_1834_; uint8_t v___x_1835_; lean_object* v___x_1836_; lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; 
v_a_1833_ = lean_ctor_get(v___x_1832_, 0);
lean_inc(v_a_1833_);
v_a_1834_ = lean_ctor_get(v___x_1832_, 1);
lean_inc(v_a_1834_);
lean_dec_ref_known(v___x_1832_, 2);
v___x_1835_ = 0;
v___x_1836_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1825_, v_a_1829_, v_a_1833_, v___x_1835_);
v___x_1837_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_1838_ = l_Lean_Fmt_Layouts_letDecl(v_a_1821_, v___x_1837_, v___x_1836_, v___x_1835_);
v___x_1839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1839_, 0, v_pipeTk_1813_);
v___x_1840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1840_, 0, v___x_1801_);
if (lean_obj_tag(v_body_x3f_1815_) == 0)
{
lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1841_ = lean_box(0);
v___x_1842_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1838_, v_declComponents_1831_, v___x_1839_, v___x_1840_, v___x_1841_, v___y_1816_, v_a_1834_);
return v___x_1842_;
}
else
{
lean_object* v_val_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1851_; 
v_val_1843_ = lean_ctor_get(v_body_x3f_1815_, 0);
v_isSharedCheck_1851_ = !lean_is_exclusive(v_body_x3f_1815_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1845_ = v_body_x3f_1815_;
v_isShared_1846_ = v_isSharedCheck_1851_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_val_1843_);
lean_dec(v_body_x3f_1815_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1851_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1848_; 
if (v_isShared_1846_ == 0)
{
v___x_1848_ = v___x_1845_;
goto v_reusejp_1847_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v_val_1843_);
v___x_1848_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
lean_object* v___x_1849_; 
v___x_1849_ = l_Lean_Fmt_fmtDoLetElseLike(v___x_1838_, v_declComponents_1831_, v___x_1839_, v___x_1840_, v___x_1848_, v___y_1816_, v_a_1834_);
return v___x_1849_;
}
}
}
}
else
{
lean_dec_ref(v_declComponents_1831_);
lean_dec(v_a_1829_);
lean_dec(v_a_1825_);
lean_dec(v_a_1821_);
lean_dec(v_body_x3f_1815_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1801_);
return v___x_1832_;
}
}
else
{
lean_dec_ref(v___x_1827_);
lean_dec(v_a_1825_);
lean_dec(v_a_1821_);
lean_dec(v_body_x3f_1815_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1811_);
lean_dec(v___x_1801_);
return v___x_1828_;
}
}
else
{
lean_dec_ref(v___x_1823_);
lean_dec(v_a_1821_);
lean_dec(v_body_x3f_1815_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1811_);
lean_dec(v_leftArrowTk_1809_);
lean_dec(v___x_1801_);
return v___x_1824_;
}
}
else
{
lean_dec_ref(v___x_1819_);
lean_dec(v_body_x3f_1815_);
lean_dec(v_pipeTk_1813_);
lean_dec(v___x_1811_);
lean_dec(v_leftArrowTk_1809_);
lean_dec(v___x_1801_);
lean_dec(v___x_1795_);
return v___x_1820_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetMetaExpr___boxed(lean_object* v_x_1864_, lean_object* v_a_1865_, lean_object* v_a_1866_){
_start:
{
lean_object* v_res_1867_; 
v_res_1867_ = l_Lean_Fmt_fmtDoLetMetaExpr(v_x_1864_, v_a_1865_, v_a_1866_);
lean_dec_ref(v_a_1865_);
return v_res_1867_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1(){
_start:
{
lean_object* v___x_1874_; lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; lean_object* v___x_1878_; 
v___x_1874_ = l_Lean_Fmt_fmtAttribute;
v___x_1875_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetMetaExpr___closed__1));
v___x_1876_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___closed__1));
v___x_1877_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLetMetaExpr___boxed), 3, 0);
v___x_1878_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1874_, v___x_1875_, v___x_1876_, v___x_1877_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1___boxed(lean_object* v_a_1879_){
_start:
{
lean_object* v_res_1880_; 
v_res_1880_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1();
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetRec(lean_object* v_x_1896_, lean_object* v_a_1897_, lean_object* v_a_1898_){
_start:
{
lean_object* v___x_1899_; uint8_t v___x_1900_; 
v___x_1899_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetRec___closed__1));
lean_inc(v_x_1896_);
v___x_1900_ = l_Lean_Syntax_isOfKind(v_x_1896_, v___x_1899_);
if (v___x_1900_ == 0)
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
lean_dec(v_x_1896_);
v___x_1901_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1902_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1901_);
lean_ctor_set(v___x_1902_, 1, v_a_1898_);
return v___x_1902_;
}
else
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; uint8_t v___x_1906_; 
v___x_1903_ = lean_unsigned_to_nat(0u);
v___x_1904_ = l_Lean_Syntax_getArg(v_x_1896_, v___x_1903_);
v___x_1905_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetRec___closed__3));
lean_inc(v___x_1904_);
v___x_1906_ = l_Lean_Syntax_isOfKind(v___x_1904_, v___x_1905_);
if (v___x_1906_ == 0)
{
lean_object* v___x_1907_; lean_object* v___x_1908_; 
lean_dec(v___x_1904_);
lean_dec(v_x_1896_);
v___x_1907_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1907_);
lean_ctor_set(v___x_1908_, 1, v_a_1898_);
return v___x_1908_;
}
else
{
lean_object* v___x_1909_; lean_object* v_decls_1910_; lean_object* v___x_1911_; uint8_t v___x_1912_; 
v___x_1909_ = lean_unsigned_to_nat(1u);
v_decls_1910_ = l_Lean_Syntax_getArg(v_x_1896_, v___x_1909_);
lean_dec(v_x_1896_);
v___x_1911_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetRec___closed__5));
lean_inc(v_decls_1910_);
v___x_1912_ = l_Lean_Syntax_isOfKind(v_decls_1910_, v___x_1911_);
if (v___x_1912_ == 0)
{
lean_object* v___x_1913_; lean_object* v___x_1914_; 
lean_dec(v_decls_1910_);
lean_dec(v___x_1904_);
v___x_1913_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1914_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1913_);
lean_ctor_set(v___x_1914_, 1, v_a_1898_);
return v___x_1914_;
}
else
{
lean_object* v_letTk_1915_; lean_object* v_recTk_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v_letTk_1915_ = l_Lean_Syntax_getArg(v___x_1904_, v___x_1903_);
v_recTk_1916_ = l_Lean_Syntax_getArg(v___x_1904_, v___x_1909_);
lean_dec(v___x_1904_);
v___x_1917_ = lean_unsigned_to_nat(2u);
v___x_1918_ = lean_mk_empty_array_with_capacity(v___x_1917_);
v___x_1919_ = lean_array_push(v___x_1918_, v_letTk_1915_);
v___x_1920_ = lean_array_push(v___x_1919_, v_recTk_1916_);
v___x_1921_ = l_Lean_Fmt_fmtFullLetRecDecl(v___x_1920_, v_decls_1910_, v_a_1897_, v_a_1898_);
return v___x_1921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoLetRec___boxed(lean_object* v_x_1922_, lean_object* v_a_1923_, lean_object* v_a_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l_Lean_Fmt_fmtDoLetRec(v_x_1922_, v_a_1923_, v_a_1924_);
lean_dec_ref(v_a_1923_);
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1(){
_start:
{
lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; 
v___x_1932_ = l_Lean_Fmt_fmtAttribute;
v___x_1933_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetRec___closed__1));
v___x_1934_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___closed__1));
v___x_1935_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoLetRec___boxed), 3, 0);
v___x_1936_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1932_, v___x_1933_, v___x_1934_, v___x_1935_);
return v___x_1936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1___boxed(lean_object* v_a_1937_){
_start:
{
lean_object* v_res_1938_; 
v_res_1938_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1();
return v_res_1938_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders(lean_object* v_x_1951_, lean_object* v_a_1952_, lean_object* v_a_1953_){
_start:
{
lean_object* v___x_1954_; uint8_t v___x_1955_; 
v___x_1954_ = ((lean_object*)(l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1));
lean_inc(v_x_1951_);
v___x_1955_ = l_Lean_Syntax_isOfKind(v_x_1951_, v___x_1954_);
if (v___x_1955_ == 0)
{
lean_object* v___x_1956_; lean_object* v___x_1957_; 
lean_dec(v_x_1951_);
v___x_1956_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1957_, 0, v___x_1956_);
lean_ctor_set(v___x_1957_, 1, v_a_1953_);
return v___x_1957_;
}
else
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; uint8_t v___x_1961_; 
v___x_1958_ = lean_unsigned_to_nat(0u);
v___x_1959_ = l_Lean_Syntax_getArg(v_x_1951_, v___x_1958_);
v___x_1960_ = ((lean_object*)(l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__3));
lean_inc(v___x_1959_);
v___x_1961_ = l_Lean_Syntax_isOfKind(v___x_1959_, v___x_1960_);
if (v___x_1961_ == 0)
{
lean_object* v___x_1962_; lean_object* v___x_1963_; 
lean_dec(v___x_1959_);
lean_dec(v_x_1951_);
v___x_1962_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1962_);
lean_ctor_set(v___x_1963_, 1, v_a_1953_);
return v___x_1963_;
}
else
{
lean_object* v___x_1964_; lean_object* v___x_1965_; uint8_t v___x_1966_; 
v___x_1964_ = l_Lean_Syntax_getArg(v___x_1959_, v___x_1958_);
lean_dec(v___x_1959_);
v___x_1965_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__3));
lean_inc(v___x_1964_);
v___x_1966_ = l_Lean_Syntax_isOfKind(v___x_1964_, v___x_1965_);
if (v___x_1966_ == 0)
{
lean_object* v___x_1967_; lean_object* v___x_1968_; 
lean_dec(v___x_1964_);
lean_dec(v_x_1951_);
v___x_1967_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1968_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1968_, 0, v___x_1967_);
lean_ctor_set(v___x_1968_, 1, v_a_1953_);
return v___x_1968_;
}
else
{
lean_object* v___x_1969_; lean_object* v___x_1970_; uint8_t v___x_1971_; 
v___x_1969_ = lean_unsigned_to_nat(1u);
v___x_1970_ = l_Lean_Syntax_getArg(v_x_1951_, v___x_1969_);
v___x_1971_ = l_Lean_Syntax_matchesNull(v___x_1970_, v___x_1958_);
if (v___x_1971_ == 0)
{
lean_object* v___x_1972_; lean_object* v___x_1973_; 
lean_dec(v___x_1964_);
lean_dec(v_x_1951_);
v___x_1972_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1973_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1973_, 0, v___x_1972_);
lean_ctor_set(v___x_1973_, 1, v_a_1953_);
return v___x_1973_;
}
else
{
lean_object* v___y_1975_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1978_; lean_object* v___y_1979_; lean_object* v___y_1980_; lean_object* v___y_1981_; lean_object* v_typeAscriptionTk_x3f_2005_; lean_object* v_type_x3f_2006_; lean_object* v___y_2007_; lean_object* v___y_2008_; lean_object* v___x_2028_; lean_object* v___x_2029_; uint8_t v___x_2030_; 
v___x_2028_ = lean_unsigned_to_nat(2u);
v___x_2029_ = l_Lean_Syntax_getArg(v_x_1951_, v___x_2028_);
v___x_2030_ = l_Lean_Syntax_isNone(v___x_2029_);
if (v___x_2030_ == 0)
{
uint8_t v___x_2031_; 
lean_inc(v___x_2029_);
v___x_2031_ = l_Lean_Syntax_matchesNull(v___x_2029_, v___x_1969_);
if (v___x_2031_ == 0)
{
lean_object* v___x_2032_; lean_object* v___x_2033_; 
lean_dec(v___x_2029_);
lean_dec(v___x_1964_);
lean_dec(v_x_1951_);
v___x_2032_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2033_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2033_, 0, v___x_2032_);
lean_ctor_set(v___x_2033_, 1, v_a_1953_);
return v___x_2033_;
}
else
{
lean_object* v___x_2034_; lean_object* v___x_2035_; uint8_t v___x_2036_; 
v___x_2034_ = l_Lean_Syntax_getArg(v___x_2029_, v___x_1958_);
lean_dec(v___x_2029_);
v___x_2035_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__6));
lean_inc(v___x_2034_);
v___x_2036_ = l_Lean_Syntax_isOfKind(v___x_2034_, v___x_2035_);
if (v___x_2036_ == 0)
{
lean_object* v___x_2037_; lean_object* v___x_2038_; 
lean_dec(v___x_2034_);
lean_dec(v___x_1964_);
lean_dec(v_x_1951_);
v___x_2037_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2038_, 0, v___x_2037_);
lean_ctor_set(v___x_2038_, 1, v_a_1953_);
return v___x_2038_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_2039_; lean_object* v_type_x3f_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; 
v_typeAscriptionTk_x3f_2039_ = l_Lean_Syntax_getArg(v___x_2034_, v___x_1958_);
v_type_x3f_2040_ = l_Lean_Syntax_getArg(v___x_2034_, v___x_1969_);
lean_dec(v___x_2034_);
v___x_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2041_, 0, v_typeAscriptionTk_x3f_2039_);
v___x_2042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2042_, 0, v_type_x3f_2040_);
v_typeAscriptionTk_x3f_2005_ = v___x_2041_;
v_type_x3f_2006_ = v___x_2042_;
v___y_2007_ = v_a_1952_;
v___y_2008_ = v_a_1953_;
goto v___jp_2004_;
}
}
}
else
{
lean_object* v___x_2043_; 
lean_dec(v___x_2029_);
v___x_2043_ = lean_box(0);
v_typeAscriptionTk_x3f_2005_ = v___x_2043_;
v_type_x3f_2006_ = v___x_2043_;
v___y_2007_ = v_a_1952_;
v___y_2008_ = v_a_1953_;
goto v___jp_2004_;
}
v___jp_1974_:
{
lean_object* v___x_1982_; 
v___x_1982_ = l_Lean_Fmt_fmt_x3f(v___y_1981_, v___y_1978_, v___y_1975_);
if (lean_obj_tag(v___x_1982_) == 0)
{
lean_object* v_a_1983_; lean_object* v_a_1984_; lean_object* v___x_1985_; 
v_a_1983_ = lean_ctor_get(v___x_1982_, 0);
lean_inc(v_a_1983_);
v_a_1984_ = lean_ctor_get(v___x_1982_, 1);
lean_inc(v_a_1984_);
lean_dec_ref_known(v___x_1982_, 2);
v___x_1985_ = l_Lean_Fmt_fmt(v___y_1980_, v___y_1978_, v_a_1984_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_object* v_a_1986_; lean_object* v_a_1987_; lean_object* v___x_1988_; 
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_a_1986_);
v_a_1987_ = lean_ctor_get(v___x_1985_, 1);
lean_inc(v_a_1987_);
lean_dec_ref_known(v___x_1985_, 2);
v___x_1988_ = l_Lean_Fmt_fmt(v___y_1976_, v___y_1978_, v_a_1987_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_object* v_a_1989_; lean_object* v_a_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2003_; 
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
v_a_1990_ = lean_ctor_get(v___x_1988_, 1);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1992_ = v___x_1988_;
v_isShared_1993_ = v_isSharedCheck_2003_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_a_1990_);
lean_inc(v_a_1989_);
lean_dec(v___x_1988_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2003_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1997_; uint8_t v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2001_; 
v___x_1994_ = lean_mk_empty_array_with_capacity(v___x_1969_);
v___x_1995_ = lean_array_push(v___x_1994_, v___y_1977_);
v___x_1996_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__4));
v___x_1997_ = l_Lean_Fmt_Layouts_localSignature(v___x_1995_, v___x_1996_, v___y_1979_, v_a_1983_);
lean_dec_ref(v___x_1995_);
v___x_1998_ = 0;
v___x_1999_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v___x_1997_, v_a_1986_, v_a_1989_, v___x_1998_);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 0, v___x_1999_);
v___x_2001_ = v___x_1992_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1999_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_a_1990_);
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
lean_dec(v_a_1986_);
lean_dec(v_a_1983_);
lean_dec_ref(v___y_1979_);
lean_dec_ref(v___y_1977_);
return v___x_1988_;
}
}
else
{
lean_dec(v_a_1983_);
lean_dec_ref(v___y_1979_);
lean_dec_ref(v___y_1977_);
lean_dec(v___y_1976_);
return v___x_1985_;
}
}
else
{
lean_dec(v___y_1980_);
lean_dec_ref(v___y_1979_);
lean_dec_ref(v___y_1977_);
lean_dec(v___y_1976_);
return v___x_1982_;
}
}
v___jp_2004_:
{
lean_object* v___x_2009_; 
v___x_2009_ = l_Lean_Fmt_fmt(v___x_1964_, v___y_2007_, v___y_2008_);
if (lean_obj_tag(v___x_2009_) == 0)
{
lean_object* v_a_2010_; lean_object* v_a_2011_; lean_object* v___x_2012_; 
v_a_2010_ = lean_ctor_get(v___x_2009_, 0);
lean_inc(v_a_2010_);
v_a_2011_ = lean_ctor_get(v___x_2009_, 1);
lean_inc(v_a_2011_);
lean_dec_ref_known(v___x_2009_, 2);
v___x_2012_ = l_Lean_Fmt_fmt_x3f(v_typeAscriptionTk_x3f_2005_, v___y_2007_, v_a_2011_);
if (lean_obj_tag(v___x_2012_) == 0)
{
lean_object* v_a_2013_; lean_object* v_a_2014_; lean_object* v___x_2015_; lean_object* v_colonEqTk_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v_a_2013_ = lean_ctor_get(v___x_2012_, 0);
lean_inc(v_a_2013_);
v_a_2014_ = lean_ctor_get(v___x_2012_, 1);
lean_inc(v_a_2014_);
lean_dec_ref_known(v___x_2012_, 2);
v___x_2015_ = lean_unsigned_to_nat(3u);
v_colonEqTk_2016_ = l_Lean_Syntax_getArg(v_x_1951_, v___x_2015_);
v___x_2017_ = lean_unsigned_to_nat(4u);
v___x_2018_ = l_Lean_Syntax_getArg(v_x_1951_, v___x_2017_);
lean_dec(v_x_1951_);
if (lean_obj_tag(v_type_x3f_2006_) == 0)
{
lean_object* v___x_2019_; 
v___x_2019_ = lean_box(0);
v___y_1975_ = v_a_2014_;
v___y_1976_ = v___x_2018_;
v___y_1977_ = v_a_2010_;
v___y_1978_ = v___y_2007_;
v___y_1979_ = v_a_2013_;
v___y_1980_ = v_colonEqTk_2016_;
v___y_1981_ = v___x_2019_;
goto v___jp_1974_;
}
else
{
lean_object* v_val_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2027_; 
v_val_2020_ = lean_ctor_get(v_type_x3f_2006_, 0);
v_isSharedCheck_2027_ = !lean_is_exclusive(v_type_x3f_2006_);
if (v_isSharedCheck_2027_ == 0)
{
v___x_2022_ = v_type_x3f_2006_;
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_val_2020_);
lean_dec(v_type_x3f_2006_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2027_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v___x_2025_; 
if (v_isShared_2023_ == 0)
{
v___x_2025_ = v___x_2022_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v_val_2020_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
v___y_1975_ = v_a_2014_;
v___y_1976_ = v___x_2018_;
v___y_1977_ = v_a_2010_;
v___y_1978_ = v___y_2007_;
v___y_1979_ = v_a_2013_;
v___y_1980_ = v_colonEqTk_2016_;
v___y_1981_ = v___x_2025_;
goto v___jp_1974_;
}
}
}
}
else
{
lean_dec(v_a_2010_);
lean_dec(v_type_x3f_2006_);
lean_dec(v_x_1951_);
return v___x_2012_;
}
}
else
{
lean_dec(v_type_x3f_2006_);
lean_dec(v_typeAscriptionTk_x3f_2005_);
lean_dec(v_x_1951_);
return v___x_2009_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtLetIdDeclNoBinders___boxed(lean_object* v_x_2044_, lean_object* v_a_2045_, lean_object* v_a_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l_Lean_Fmt_fmtLetIdDeclNoBinders(v_x_2044_, v_a_2045_, v_a_2046_);
lean_dec_ref(v_a_2045_);
return v_res_2047_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1(){
_start:
{
lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; 
v___x_2054_ = l_Lean_Fmt_fmtAttribute;
v___x_2055_ = ((lean_object*)(l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1));
v___x_2056_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___closed__1));
v___x_2057_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtLetIdDeclNoBinders___boxed), 3, 0);
v___x_2058_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2054_, v___x_2055_, v___x_2056_, v___x_2057_);
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1___boxed(lean_object* v_a_2059_){
_start:
{
lean_object* v_res_2060_; 
v_res_2060_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1();
return v_res_2060_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassign(lean_object* v_x_2073_, lean_object* v_a_2074_, lean_object* v_a_2075_){
_start:
{
lean_object* v___x_2076_; uint8_t v___x_2077_; 
v___x_2076_ = ((lean_object*)(l_Lean_Fmt_fmtDoReassign___closed__1));
lean_inc(v_x_2073_);
v___x_2077_ = l_Lean_Syntax_isOfKind(v_x_2073_, v___x_2076_);
if (v___x_2077_ == 0)
{
lean_object* v___x_2078_; lean_object* v___x_2079_; 
lean_dec(v_x_2073_);
v___x_2078_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2079_, 0, v___x_2078_);
lean_ctor_set(v___x_2079_, 1, v_a_2075_);
return v___x_2079_;
}
else
{
lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; uint8_t v___x_2083_; 
v___x_2080_ = lean_unsigned_to_nat(0u);
v___x_2081_ = l_Lean_Syntax_getArg(v_x_2073_, v___x_2080_);
lean_dec(v_x_2073_);
v___x_2082_ = ((lean_object*)(l_Lean_Fmt_fmtLetIdDeclNoBinders___closed__1));
lean_inc(v___x_2081_);
v___x_2083_ = l_Lean_Syntax_isOfKind(v___x_2081_, v___x_2082_);
if (v___x_2083_ == 0)
{
lean_object* v___x_2084_; uint8_t v___x_2085_; 
v___x_2084_ = ((lean_object*)(l_Lean_Fmt_fmtDoReassign___closed__3));
lean_inc(v___x_2081_);
v___x_2085_ = l_Lean_Syntax_isOfKind(v___x_2081_, v___x_2084_);
if (v___x_2085_ == 0)
{
lean_object* v___x_2086_; lean_object* v___x_2087_; 
lean_dec(v___x_2081_);
v___x_2086_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2086_);
lean_ctor_set(v___x_2087_, 1, v_a_2075_);
return v___x_2087_;
}
else
{
lean_object* v___x_2088_; 
v___x_2088_ = l_Lean_Fmt_fmt(v___x_2081_, v_a_2074_, v_a_2075_);
return v___x_2088_;
}
}
else
{
lean_object* v___x_2089_; 
v___x_2089_ = l_Lean_Fmt_fmt(v___x_2081_, v_a_2074_, v_a_2075_);
return v___x_2089_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassign___boxed(lean_object* v_x_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_){
_start:
{
lean_object* v_res_2093_; 
v_res_2093_ = l_Lean_Fmt_fmtDoReassign(v_x_2090_, v_a_2091_, v_a_2092_);
lean_dec_ref(v_a_2091_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1(){
_start:
{
lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2100_ = l_Lean_Fmt_fmtAttribute;
v___x_2101_ = ((lean_object*)(l_Lean_Fmt_fmtDoReassign___closed__1));
v___x_2102_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___closed__1));
v___x_2103_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoReassign___boxed), 3, 0);
v___x_2104_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2100_, v___x_2101_, v___x_2102_, v___x_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1___boxed(lean_object* v_a_2105_){
_start:
{
lean_object* v_res_2106_; 
v_res_2106_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1();
return v_res_2106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassignArrow(lean_object* v_x_2113_, lean_object* v_a_2114_, lean_object* v_a_2115_){
_start:
{
lean_object* v___x_2116_; uint8_t v___x_2117_; 
v___x_2116_ = ((lean_object*)(l_Lean_Fmt_fmtDoReassignArrow___closed__1));
lean_inc(v_x_2113_);
v___x_2117_ = l_Lean_Syntax_isOfKind(v_x_2113_, v___x_2116_);
if (v___x_2117_ == 0)
{
lean_object* v___x_2118_; lean_object* v___x_2119_; 
lean_dec(v_x_2113_);
v___x_2118_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2118_);
lean_ctor_set(v___x_2119_, 1, v_a_2115_);
return v___x_2119_;
}
else
{
lean_object* v___x_2120_; lean_object* v_decl_2121_; lean_object* v___x_2122_; uint8_t v___x_2123_; 
v___x_2120_ = lean_unsigned_to_nat(0u);
v_decl_2121_ = l_Lean_Syntax_getArg(v_x_2113_, v___x_2120_);
lean_dec(v_x_2113_);
v___x_2122_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__1));
lean_inc(v_decl_2121_);
v___x_2123_ = l_Lean_Syntax_isOfKind(v_decl_2121_, v___x_2122_);
if (v___x_2123_ == 0)
{
lean_object* v___x_2124_; uint8_t v___x_2125_; 
v___x_2124_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoPatDecl___closed__1));
lean_inc(v_decl_2121_);
v___x_2125_ = l_Lean_Syntax_isOfKind(v_decl_2121_, v___x_2124_);
if (v___x_2125_ == 0)
{
lean_object* v___x_2126_; lean_object* v___x_2127_; 
lean_dec(v_decl_2121_);
v___x_2126_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2127_, 0, v___x_2126_);
lean_ctor_set(v___x_2127_, 1, v_a_2115_);
return v___x_2127_;
}
else
{
lean_object* v___x_2128_; lean_object* v___x_2129_; lean_object* v___x_2130_; 
v___x_2128_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___x_2129_ = lean_box(0);
v___x_2130_ = l_Lean_Fmt_fmtWithDoPatDecl(v___x_2128_, v___x_2129_, v_decl_2121_, v_a_2114_, v_a_2115_);
return v___x_2130_;
}
}
else
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2131_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetElseLike___closed__0));
v___x_2132_ = lean_box(0);
v___x_2133_ = l_Lean_Fmt_fmtWithDoIdDecl(v___x_2131_, v___x_2132_, v_decl_2121_, v_a_2114_, v_a_2115_);
return v___x_2133_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoReassignArrow___boxed(lean_object* v_x_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_){
_start:
{
lean_object* v_res_2137_; 
v_res_2137_ = l_Lean_Fmt_fmtDoReassignArrow(v_x_2134_, v_a_2135_, v_a_2136_);
lean_dec_ref(v_a_2135_);
return v_res_2137_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1(){
_start:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; 
v___x_2144_ = l_Lean_Fmt_fmtAttribute;
v___x_2145_ = ((lean_object*)(l_Lean_Fmt_fmtDoReassignArrow___closed__1));
v___x_2146_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___closed__1));
v___x_2147_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoReassignArrow___boxed), 3, 0);
v___x_2148_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2144_, v___x_2145_, v___x_2146_, v___x_2147_);
return v___x_2148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1___boxed(lean_object* v_a_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1();
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfProp(lean_object* v_x_2157_, lean_object* v_a_2158_, lean_object* v_a_2159_){
_start:
{
lean_object* v___x_2160_; uint8_t v___x_2161_; 
v___x_2160_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfProp___closed__1));
lean_inc(v_x_2157_);
v___x_2161_ = l_Lean_Syntax_isOfKind(v_x_2157_, v___x_2160_);
if (v___x_2161_ == 0)
{
lean_object* v___x_2162_; lean_object* v___x_2163_; 
lean_dec(v_x_2157_);
v___x_2162_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2162_);
lean_ctor_set(v___x_2163_, 1, v_a_2159_);
return v___x_2163_;
}
else
{
lean_object* v___y_2165_; lean_object* v___y_2166_; lean_object* v___y_2167_; lean_object* v___y_2168_; lean_object* v___y_2169_; lean_object* v_h_x3f_2190_; lean_object* v_colonTk_x3f_2191_; lean_object* v___y_2192_; lean_object* v___y_2193_; lean_object* v___x_2205_; lean_object* v___x_2206_; uint8_t v___x_2207_; 
v___x_2205_ = lean_unsigned_to_nat(0u);
v___x_2206_ = l_Lean_Syntax_getArg(v_x_2157_, v___x_2205_);
v___x_2207_ = l_Lean_Syntax_isNone(v___x_2206_);
if (v___x_2207_ == 0)
{
lean_object* v___x_2208_; uint8_t v___x_2209_; 
v___x_2208_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_2206_);
v___x_2209_ = l_Lean_Syntax_matchesNull(v___x_2206_, v___x_2208_);
if (v___x_2209_ == 0)
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
lean_dec(v___x_2206_);
lean_dec(v_x_2157_);
v___x_2210_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2211_, 0, v___x_2210_);
lean_ctor_set(v___x_2211_, 1, v_a_2159_);
return v___x_2211_;
}
else
{
lean_object* v_h_x3f_2212_; lean_object* v___x_2213_; lean_object* v_colonTk_x3f_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v_h_x3f_2212_ = l_Lean_Syntax_getArg(v___x_2206_, v___x_2205_);
v___x_2213_ = lean_unsigned_to_nat(1u);
v_colonTk_x3f_2214_ = l_Lean_Syntax_getArg(v___x_2206_, v___x_2213_);
lean_dec(v___x_2206_);
v___x_2215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2215_, 0, v_h_x3f_2212_);
v___x_2216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2216_, 0, v_colonTk_x3f_2214_);
v_h_x3f_2190_ = v___x_2215_;
v_colonTk_x3f_2191_ = v___x_2216_;
v___y_2192_ = v_a_2158_;
v___y_2193_ = v_a_2159_;
goto v___jp_2189_;
}
}
else
{
lean_object* v___x_2217_; 
lean_dec(v___x_2206_);
v___x_2217_ = lean_box(0);
v_h_x3f_2190_ = v___x_2217_;
v_colonTk_x3f_2191_ = v___x_2217_;
v___y_2192_ = v_a_2158_;
v___y_2193_ = v_a_2159_;
goto v___jp_2189_;
}
v___jp_2164_:
{
lean_object* v___x_2170_; 
v___x_2170_ = l_Lean_Fmt_fmt_x3f(v___y_2169_, v___y_2168_, v___y_2167_);
if (lean_obj_tag(v___x_2170_) == 0)
{
lean_object* v_a_2171_; lean_object* v_a_2172_; lean_object* v___x_2173_; 
v_a_2171_ = lean_ctor_get(v___x_2170_, 0);
lean_inc(v_a_2171_);
v_a_2172_ = lean_ctor_get(v___x_2170_, 1);
lean_inc(v_a_2172_);
lean_dec_ref_known(v___x_2170_, 2);
v___x_2173_ = l_Lean_Fmt_fmt_x3f(v___y_2166_, v___y_2168_, v_a_2172_);
if (lean_obj_tag(v___x_2173_) == 0)
{
lean_object* v_a_2174_; lean_object* v_a_2175_; lean_object* v___x_2176_; 
v_a_2174_ = lean_ctor_get(v___x_2173_, 0);
lean_inc(v_a_2174_);
v_a_2175_ = lean_ctor_get(v___x_2173_, 1);
lean_inc(v_a_2175_);
lean_dec_ref_known(v___x_2173_, 2);
v___x_2176_ = l_Lean_Fmt_fmt(v___y_2165_, v___y_2168_, v_a_2175_);
if (lean_obj_tag(v___x_2176_) == 0)
{
lean_object* v_a_2177_; lean_object* v_a_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2188_; 
v_a_2177_ = lean_ctor_get(v___x_2176_, 0);
v_a_2178_ = lean_ctor_get(v___x_2176_, 1);
v_isSharedCheck_2188_ = !lean_is_exclusive(v___x_2176_);
if (v_isSharedCheck_2188_ == 0)
{
v___x_2180_ = v___x_2176_;
v_isShared_2181_ = v_isSharedCheck_2188_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_a_2178_);
lean_inc(v_a_2177_);
lean_dec(v___x_2176_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2188_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
uint8_t v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2186_; 
v___x_2182_ = 0;
v___x_2183_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2183_, 0, v___x_2161_);
lean_ctor_set_uint8(v___x_2183_, 1, v___x_2182_);
lean_ctor_set_uint8(v___x_2183_, 2, v___x_2161_);
lean_ctor_set_uint8(v___x_2183_, 3, v___x_2161_);
v___x_2184_ = l_Lean_Fmt_Layouts_typeAscription(v_a_2171_, v_a_2174_, v_a_2177_, v___x_2183_);
lean_dec_ref_known(v___x_2183_, 0);
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 0, v___x_2184_);
v___x_2186_ = v___x_2180_;
goto v_reusejp_2185_;
}
else
{
lean_object* v_reuseFailAlloc_2187_; 
v_reuseFailAlloc_2187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2187_, 0, v___x_2184_);
lean_ctor_set(v_reuseFailAlloc_2187_, 1, v_a_2178_);
v___x_2186_ = v_reuseFailAlloc_2187_;
goto v_reusejp_2185_;
}
v_reusejp_2185_:
{
return v___x_2186_;
}
}
}
else
{
lean_dec(v_a_2174_);
lean_dec(v_a_2171_);
return v___x_2176_;
}
}
else
{
lean_dec(v_a_2171_);
lean_dec(v___y_2165_);
return v___x_2173_;
}
}
else
{
lean_dec(v___y_2166_);
lean_dec(v___y_2165_);
return v___x_2170_;
}
}
v___jp_2189_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; 
v___x_2194_ = lean_unsigned_to_nat(1u);
v___x_2195_ = l_Lean_Syntax_getArg(v_x_2157_, v___x_2194_);
lean_dec(v_x_2157_);
if (lean_obj_tag(v_h_x3f_2190_) == 0)
{
lean_object* v___x_2196_; 
v___x_2196_ = lean_box(0);
v___y_2165_ = v___x_2195_;
v___y_2166_ = v_colonTk_x3f_2191_;
v___y_2167_ = v___y_2193_;
v___y_2168_ = v___y_2192_;
v___y_2169_ = v___x_2196_;
goto v___jp_2164_;
}
else
{
lean_object* v_val_2197_; lean_object* v___x_2199_; uint8_t v_isShared_2200_; uint8_t v_isSharedCheck_2204_; 
v_val_2197_ = lean_ctor_get(v_h_x3f_2190_, 0);
v_isSharedCheck_2204_ = !lean_is_exclusive(v_h_x3f_2190_);
if (v_isSharedCheck_2204_ == 0)
{
v___x_2199_ = v_h_x3f_2190_;
v_isShared_2200_ = v_isSharedCheck_2204_;
goto v_resetjp_2198_;
}
else
{
lean_inc(v_val_2197_);
lean_dec(v_h_x3f_2190_);
v___x_2199_ = lean_box(0);
v_isShared_2200_ = v_isSharedCheck_2204_;
goto v_resetjp_2198_;
}
v_resetjp_2198_:
{
lean_object* v___x_2202_; 
if (v_isShared_2200_ == 0)
{
v___x_2202_ = v___x_2199_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v_val_2197_);
v___x_2202_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
v___y_2165_ = v___x_2195_;
v___y_2166_ = v_colonTk_x3f_2191_;
v___y_2167_ = v___y_2193_;
v___y_2168_ = v___y_2192_;
v___y_2169_ = v___x_2202_;
goto v___jp_2164_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfProp___boxed(lean_object* v_x_2218_, lean_object* v_a_2219_, lean_object* v_a_2220_){
_start:
{
lean_object* v_res_2221_; 
v_res_2221_ = l_Lean_Fmt_fmtDoIfProp(v_x_2218_, v_a_2219_, v_a_2220_);
lean_dec_ref(v_a_2219_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1(){
_start:
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2228_ = l_Lean_Fmt_fmtAttribute;
v___x_2229_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfProp___closed__1));
v___x_2230_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___closed__1));
v___x_2231_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoIfProp___boxed), 3, 0);
v___x_2232_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2228_, v___x_2229_, v___x_2230_, v___x_2231_);
return v___x_2232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1___boxed(lean_object* v_a_2233_){
_start:
{
lean_object* v_res_2234_; 
v_res_2234_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1();
return v_res_2234_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLetLike(lean_object* v_letTk_2235_, lean_object* v_pat_2236_, lean_object* v_sepTk_2237_, lean_object* v_value_2238_, lean_object* v_a_2239_, lean_object* v_a_2240_){
_start:
{
lean_object* v___x_2241_; 
v___x_2241_ = l_Lean_Fmt_fmt(v_letTk_2235_, v_a_2239_, v_a_2240_);
if (lean_obj_tag(v___x_2241_) == 0)
{
lean_object* v_a_2242_; lean_object* v_a_2243_; lean_object* v___x_2244_; 
v_a_2242_ = lean_ctor_get(v___x_2241_, 0);
lean_inc(v_a_2242_);
v_a_2243_ = lean_ctor_get(v___x_2241_, 1);
lean_inc(v_a_2243_);
lean_dec_ref_known(v___x_2241_, 2);
v___x_2244_ = l_Lean_Fmt_fmt(v_pat_2236_, v_a_2239_, v_a_2243_);
if (lean_obj_tag(v___x_2244_) == 0)
{
lean_object* v_a_2245_; lean_object* v_a_2246_; lean_object* v___x_2247_; 
v_a_2245_ = lean_ctor_get(v___x_2244_, 0);
lean_inc(v_a_2245_);
v_a_2246_ = lean_ctor_get(v___x_2244_, 1);
lean_inc(v_a_2246_);
lean_dec_ref_known(v___x_2244_, 2);
v___x_2247_ = l_Lean_Fmt_fmt(v_sepTk_2237_, v_a_2239_, v_a_2246_);
if (lean_obj_tag(v___x_2247_) == 0)
{
lean_object* v_a_2248_; lean_object* v_a_2249_; lean_object* v___x_2250_; 
v_a_2248_ = lean_ctor_get(v___x_2247_, 0);
lean_inc(v_a_2248_);
v_a_2249_ = lean_ctor_get(v___x_2247_, 1);
lean_inc(v_a_2249_);
lean_dec_ref_known(v___x_2247_, 2);
v___x_2250_ = l_Lean_Fmt_fmt(v_value_2238_, v_a_2239_, v_a_2249_);
if (lean_obj_tag(v___x_2250_) == 0)
{
lean_object* v_a_2251_; lean_object* v_a_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2263_; 
v_a_2251_ = lean_ctor_get(v___x_2250_, 0);
v_a_2252_ = lean_ctor_get(v___x_2250_, 1);
v_isSharedCheck_2263_ = !lean_is_exclusive(v___x_2250_);
if (v_isSharedCheck_2263_ == 0)
{
v___x_2254_ = v___x_2250_;
v_isShared_2255_ = v_isSharedCheck_2263_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_a_2252_);
lean_inc(v_a_2251_);
lean_dec(v___x_2250_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2263_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
uint8_t v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2261_; 
v___x_2256_ = 0;
v___x_2257_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_2245_, v_a_2248_, v_a_2251_, v___x_2256_);
v___x_2258_ = l_Lean_Fmt_TaggedDoc_empty;
v___x_2259_ = l_Lean_Fmt_Layouts_letDecl(v_a_2242_, v___x_2258_, v___x_2257_, v___x_2256_);
if (v_isShared_2255_ == 0)
{
lean_ctor_set(v___x_2254_, 0, v___x_2259_);
v___x_2261_ = v___x_2254_;
goto v_reusejp_2260_;
}
else
{
lean_object* v_reuseFailAlloc_2262_; 
v_reuseFailAlloc_2262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2262_, 0, v___x_2259_);
lean_ctor_set(v_reuseFailAlloc_2262_, 1, v_a_2252_);
v___x_2261_ = v_reuseFailAlloc_2262_;
goto v_reusejp_2260_;
}
v_reusejp_2260_:
{
return v___x_2261_;
}
}
}
else
{
lean_dec(v_a_2248_);
lean_dec(v_a_2245_);
lean_dec(v_a_2242_);
return v___x_2250_;
}
}
else
{
lean_dec(v_a_2245_);
lean_dec(v_a_2242_);
lean_dec(v_value_2238_);
return v___x_2247_;
}
}
else
{
lean_dec(v_a_2242_);
lean_dec(v_value_2238_);
lean_dec(v_sepTk_2237_);
return v___x_2244_;
}
}
else
{
lean_dec(v_value_2238_);
lean_dec(v_sepTk_2237_);
lean_dec(v_pat_2236_);
return v___x_2241_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLetLike___boxed(lean_object* v_letTk_2264_, lean_object* v_pat_2265_, lean_object* v_sepTk_2266_, lean_object* v_value_2267_, lean_object* v_a_2268_, lean_object* v_a_2269_){
_start:
{
lean_object* v_res_2270_; 
v_res_2270_ = l_Lean_Fmt_fmtDoIfLetLike(v_letTk_2264_, v_pat_2265_, v_sepTk_2266_, v_value_2267_, v_a_2268_, v_a_2269_);
lean_dec_ref(v_a_2268_);
return v_res_2270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLet(lean_object* v_x_2289_, lean_object* v_a_2290_, lean_object* v_a_2291_){
_start:
{
lean_object* v___x_2292_; uint8_t v___x_2293_; 
v___x_2292_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfLet___closed__1));
lean_inc(v_x_2289_);
v___x_2293_ = l_Lean_Syntax_isOfKind(v_x_2289_, v___x_2292_);
if (v___x_2293_ == 0)
{
lean_object* v___x_2294_; lean_object* v___x_2295_; 
lean_dec(v_x_2289_);
v___x_2294_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2295_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2295_, 0, v___x_2294_);
lean_ctor_set(v___x_2295_, 1, v_a_2291_);
return v___x_2295_;
}
else
{
lean_object* v___x_2296_; lean_object* v_letTk_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; 
v___x_2296_ = lean_unsigned_to_nat(0u);
v_letTk_2297_ = l_Lean_Syntax_getArg(v_x_2289_, v___x_2296_);
v___x_2298_ = lean_unsigned_to_nat(1u);
v___x_2299_ = l_Lean_Syntax_getArg(v_x_2289_, v___x_2298_);
v___x_2300_ = lean_unsigned_to_nat(2u);
v___x_2301_ = l_Lean_Syntax_getArg(v_x_2289_, v___x_2300_);
lean_dec(v_x_2289_);
v___x_2302_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfLet___closed__3));
lean_inc(v___x_2301_);
v___x_2303_ = l_Lean_Syntax_isOfKind(v___x_2301_, v___x_2302_);
if (v___x_2303_ == 0)
{
lean_object* v___x_2304_; uint8_t v___x_2305_; 
v___x_2304_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfLet___closed__5));
lean_inc(v___x_2301_);
v___x_2305_ = l_Lean_Syntax_isOfKind(v___x_2301_, v___x_2304_);
if (v___x_2305_ == 0)
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
lean_dec(v___x_2301_);
lean_dec(v___x_2299_);
lean_dec(v_letTk_2297_);
v___x_2306_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2307_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2307_, 0, v___x_2306_);
lean_ctor_set(v___x_2307_, 1, v_a_2291_);
return v___x_2307_;
}
else
{
lean_object* v_leftArrowTk_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; 
v_leftArrowTk_2308_ = l_Lean_Syntax_getArg(v___x_2301_, v___x_2296_);
v___x_2309_ = l_Lean_Syntax_getArg(v___x_2301_, v___x_2298_);
lean_dec(v___x_2301_);
v___x_2310_ = l_Lean_Fmt_fmtDoIfLetLike(v_letTk_2297_, v___x_2299_, v_leftArrowTk_2308_, v___x_2309_, v_a_2290_, v_a_2291_);
return v___x_2310_;
}
}
else
{
lean_object* v_colonEqTk_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
v_colonEqTk_2311_ = l_Lean_Syntax_getArg(v___x_2301_, v___x_2296_);
v___x_2312_ = l_Lean_Syntax_getArg(v___x_2301_, v___x_2298_);
lean_dec(v___x_2301_);
v___x_2313_ = l_Lean_Fmt_fmtDoIfLetLike(v_letTk_2297_, v___x_2299_, v_colonEqTk_2311_, v___x_2312_, v_a_2290_, v_a_2291_);
return v___x_2313_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIfLet___boxed(lean_object* v_x_2314_, lean_object* v_a_2315_, lean_object* v_a_2316_){
_start:
{
lean_object* v_res_2317_; 
v_res_2317_ = l_Lean_Fmt_fmtDoIfLet(v_x_2314_, v_a_2315_, v_a_2316_);
lean_dec_ref(v_a_2315_);
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1(){
_start:
{
lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v___x_2324_ = l_Lean_Fmt_fmtAttribute;
v___x_2325_ = ((lean_object*)(l_Lean_Fmt_fmtDoIfLet___closed__1));
v___x_2326_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___closed__1));
v___x_2327_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoIfLet___boxed), 3, 0);
v___x_2328_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2324_, v___x_2325_, v___x_2326_, v___x_2327_);
return v___x_2328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1___boxed(lean_object* v_a_2329_){
_start:
{
lean_object* v_res_2330_; 
v_res_2330_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1();
return v_res_2330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4(size_t v_sz_2331_, size_t v_i_2332_, lean_object* v_bs_2333_){
_start:
{
uint8_t v___x_2334_; 
v___x_2334_ = lean_usize_dec_lt(v_i_2332_, v_sz_2331_);
if (v___x_2334_ == 0)
{
return v_bs_2333_;
}
else
{
lean_object* v_v_2335_; lean_object* v_snd_2336_; lean_object* v_fst_2337_; lean_object* v___x_2338_; lean_object* v_bs_x27_2339_; size_t v___x_2340_; size_t v___x_2341_; lean_object* v___x_2342_; 
v_v_2335_ = lean_array_uget_borrowed(v_bs_2333_, v_i_2332_);
v_snd_2336_ = lean_ctor_get(v_v_2335_, 1);
v_fst_2337_ = lean_ctor_get(v_snd_2336_, 0);
lean_inc(v_fst_2337_);
v___x_2338_ = lean_unsigned_to_nat(0u);
v_bs_x27_2339_ = lean_array_uset(v_bs_2333_, v_i_2332_, v___x_2338_);
v___x_2340_ = ((size_t)1ULL);
v___x_2341_ = lean_usize_add(v_i_2332_, v___x_2340_);
v___x_2342_ = lean_array_uset(v_bs_x27_2339_, v_i_2332_, v_fst_2337_);
v_i_2332_ = v___x_2341_;
v_bs_2333_ = v___x_2342_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4___boxed(lean_object* v_sz_2344_, lean_object* v_i_2345_, lean_object* v_bs_2346_){
_start:
{
size_t v_sz_boxed_2347_; size_t v_i_boxed_2348_; lean_object* v_res_2349_; 
v_sz_boxed_2347_ = lean_unbox_usize(v_sz_2344_);
lean_dec(v_sz_2344_);
v_i_boxed_2348_ = lean_unbox_usize(v_i_2345_);
lean_dec(v_i_2345_);
v_res_2349_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4(v_sz_boxed_2347_, v_i_boxed_2348_, v_bs_2346_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1(size_t v_sz_2350_, size_t v_i_2351_, lean_object* v_bs_2352_){
_start:
{
uint8_t v___x_2353_; 
v___x_2353_ = lean_usize_dec_lt(v_i_2351_, v_sz_2350_);
if (v___x_2353_ == 0)
{
return v_bs_2352_;
}
else
{
lean_object* v_v_2354_; lean_object* v_snd_2355_; lean_object* v_snd_2356_; lean_object* v_snd_2357_; lean_object* v_snd_2358_; lean_object* v___x_2359_; lean_object* v_bs_x27_2360_; size_t v___x_2361_; size_t v___x_2362_; lean_object* v___x_2363_; 
v_v_2354_ = lean_array_uget_borrowed(v_bs_2352_, v_i_2351_);
v_snd_2355_ = lean_ctor_get(v_v_2354_, 1);
v_snd_2356_ = lean_ctor_get(v_snd_2355_, 1);
v_snd_2357_ = lean_ctor_get(v_snd_2356_, 1);
v_snd_2358_ = lean_ctor_get(v_snd_2357_, 1);
lean_inc(v_snd_2358_);
v___x_2359_ = lean_unsigned_to_nat(0u);
v_bs_x27_2360_ = lean_array_uset(v_bs_2352_, v_i_2351_, v___x_2359_);
v___x_2361_ = ((size_t)1ULL);
v___x_2362_ = lean_usize_add(v_i_2351_, v___x_2361_);
v___x_2363_ = lean_array_uset(v_bs_x27_2360_, v_i_2351_, v_snd_2358_);
v_i_2351_ = v___x_2362_;
v_bs_2352_ = v___x_2363_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1___boxed(lean_object* v_sz_2365_, lean_object* v_i_2366_, lean_object* v_bs_2367_){
_start:
{
size_t v_sz_boxed_2368_; size_t v_i_boxed_2369_; lean_object* v_res_2370_; 
v_sz_boxed_2368_ = lean_unbox_usize(v_sz_2365_);
lean_dec(v_sz_2365_);
v_i_boxed_2369_ = lean_unbox_usize(v_i_2366_);
lean_dec(v_i_2366_);
v_res_2370_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1(v_sz_boxed_2368_, v_i_boxed_2369_, v_bs_2367_);
return v_res_2370_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0(size_t v_sz_2371_, size_t v_i_2372_, lean_object* v_bs_2373_){
_start:
{
uint8_t v___x_2374_; 
v___x_2374_ = lean_usize_dec_lt(v_i_2372_, v_sz_2371_);
if (v___x_2374_ == 0)
{
lean_object* v___x_2375_; 
v___x_2375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2375_, 0, v_bs_2373_);
return v___x_2375_;
}
else
{
lean_object* v_v_2376_; lean_object* v___x_2377_; uint8_t v___x_2378_; 
v_v_2376_ = lean_array_uget(v_bs_2373_, v_i_2372_);
v___x_2377_ = ((lean_object*)(l_Lean_Fmt_fmtDoLetRec___closed__3));
lean_inc(v_v_2376_);
v___x_2378_ = l_Lean_Syntax_isOfKind(v_v_2376_, v___x_2377_);
if (v___x_2378_ == 0)
{
lean_object* v___x_2379_; 
lean_dec(v_v_2376_);
lean_dec_ref(v_bs_2373_);
v___x_2379_ = lean_box(0);
return v___x_2379_;
}
else
{
lean_object* v___x_2380_; lean_object* v___x_2381_; uint8_t v___x_2382_; 
v___x_2380_ = lean_unsigned_to_nat(0u);
v___x_2381_ = l_Lean_Syntax_getArg(v_v_2376_, v___x_2380_);
lean_inc(v___x_2381_);
v___x_2382_ = l_Lean_Syntax_isOfKind(v___x_2381_, v___x_2377_);
if (v___x_2382_ == 0)
{
lean_object* v___x_2383_; 
lean_dec(v___x_2381_);
lean_dec(v_v_2376_);
lean_dec_ref(v_bs_2373_);
v___x_2383_ = lean_box(0);
return v___x_2383_;
}
else
{
lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v_bs_x27_2387_; lean_object* v_elseIfElseTks_2388_; lean_object* v_elseIfIfTks_2389_; lean_object* v_elseIfConds_2390_; lean_object* v_elseIfThenTks_2391_; lean_object* v_elseIfBlocks_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; lean_object* v___x_2396_; size_t v___x_2397_; size_t v___x_2398_; lean_object* v___x_2399_; 
v___x_2384_ = lean_unsigned_to_nat(1u);
v___x_2385_ = lean_unsigned_to_nat(2u);
v___x_2386_ = lean_unsigned_to_nat(3u);
v_bs_x27_2387_ = lean_array_uset(v_bs_2373_, v_i_2372_, v___x_2380_);
v_elseIfElseTks_2388_ = l_Lean_Syntax_getArg(v___x_2381_, v___x_2380_);
v_elseIfIfTks_2389_ = l_Lean_Syntax_getArg(v___x_2381_, v___x_2384_);
lean_dec(v___x_2381_);
v_elseIfConds_2390_ = l_Lean_Syntax_getArg(v_v_2376_, v___x_2384_);
v_elseIfThenTks_2391_ = l_Lean_Syntax_getArg(v_v_2376_, v___x_2385_);
v_elseIfBlocks_2392_ = l_Lean_Syntax_getArg(v_v_2376_, v___x_2386_);
lean_dec(v_v_2376_);
v___x_2393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2393_, 0, v_elseIfThenTks_2391_);
lean_ctor_set(v___x_2393_, 1, v_elseIfBlocks_2392_);
v___x_2394_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2394_, 0, v_elseIfConds_2390_);
lean_ctor_set(v___x_2394_, 1, v___x_2393_);
v___x_2395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2395_, 0, v_elseIfIfTks_2389_);
lean_ctor_set(v___x_2395_, 1, v___x_2394_);
v___x_2396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2396_, 0, v_elseIfElseTks_2388_);
lean_ctor_set(v___x_2396_, 1, v___x_2395_);
v___x_2397_ = ((size_t)1ULL);
v___x_2398_ = lean_usize_add(v_i_2372_, v___x_2397_);
v___x_2399_ = lean_array_uset(v_bs_x27_2387_, v_i_2372_, v___x_2396_);
v_i_2372_ = v___x_2398_;
v_bs_2373_ = v___x_2399_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0___boxed(lean_object* v_sz_2401_, lean_object* v_i_2402_, lean_object* v_bs_2403_){
_start:
{
size_t v_sz_boxed_2404_; size_t v_i_boxed_2405_; lean_object* v_res_2406_; 
v_sz_boxed_2404_ = lean_unbox_usize(v_sz_2401_);
lean_dec(v_sz_2401_);
v_i_boxed_2405_ = lean_unbox_usize(v_i_2402_);
lean_dec(v_i_2402_);
v_res_2406_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0(v_sz_boxed_2404_, v_i_boxed_2405_, v_bs_2403_);
return v_res_2406_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6(lean_object* v_as_2407_, size_t v_sz_2408_, size_t v_i_2409_, lean_object* v_b_2410_, lean_object* v___y_2411_, lean_object* v___y_2412_){
_start:
{
uint8_t v___x_2413_; 
v___x_2413_ = lean_usize_dec_lt(v_i_2409_, v_sz_2408_);
if (v___x_2413_ == 0)
{
lean_object* v___x_2414_; 
v___x_2414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2414_, 0, v_b_2410_);
lean_ctor_set(v___x_2414_, 1, v___y_2412_);
return v___x_2414_;
}
else
{
lean_object* v_snd_2415_; lean_object* v_snd_2416_; lean_object* v_snd_2417_; lean_object* v_snd_2418_; lean_object* v_fst_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2588_; 
v_snd_2415_ = lean_ctor_get(v_b_2410_, 1);
lean_inc(v_snd_2415_);
v_snd_2416_ = lean_ctor_get(v_snd_2415_, 1);
lean_inc(v_snd_2416_);
v_snd_2417_ = lean_ctor_get(v_snd_2416_, 1);
lean_inc(v_snd_2417_);
v_snd_2418_ = lean_ctor_get(v_snd_2417_, 1);
lean_inc(v_snd_2418_);
v_fst_2419_ = lean_ctor_get(v_b_2410_, 0);
v_isSharedCheck_2588_ = !lean_is_exclusive(v_b_2410_);
if (v_isSharedCheck_2588_ == 0)
{
lean_object* v_unused_2589_; 
v_unused_2589_ = lean_ctor_get(v_b_2410_, 1);
lean_dec(v_unused_2589_);
v___x_2421_ = v_b_2410_;
v_isShared_2422_ = v_isSharedCheck_2588_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_fst_2419_);
lean_dec(v_b_2410_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2588_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v_fst_2423_; lean_object* v___x_2425_; uint8_t v_isShared_2426_; uint8_t v_isSharedCheck_2586_; 
v_fst_2423_ = lean_ctor_get(v_snd_2415_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v_snd_2415_);
if (v_isSharedCheck_2586_ == 0)
{
lean_object* v_unused_2587_; 
v_unused_2587_ = lean_ctor_get(v_snd_2415_, 1);
lean_dec(v_unused_2587_);
v___x_2425_ = v_snd_2415_;
v_isShared_2426_ = v_isSharedCheck_2586_;
goto v_resetjp_2424_;
}
else
{
lean_inc(v_fst_2423_);
lean_dec(v_snd_2415_);
v___x_2425_ = lean_box(0);
v_isShared_2426_ = v_isSharedCheck_2586_;
goto v_resetjp_2424_;
}
v_resetjp_2424_:
{
lean_object* v_fst_2427_; lean_object* v___x_2429_; uint8_t v_isShared_2430_; uint8_t v_isSharedCheck_2584_; 
v_fst_2427_ = lean_ctor_get(v_snd_2416_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v_snd_2416_);
if (v_isSharedCheck_2584_ == 0)
{
lean_object* v_unused_2585_; 
v_unused_2585_ = lean_ctor_get(v_snd_2416_, 1);
lean_dec(v_unused_2585_);
v___x_2429_ = v_snd_2416_;
v_isShared_2430_ = v_isSharedCheck_2584_;
goto v_resetjp_2428_;
}
else
{
lean_inc(v_fst_2427_);
lean_dec(v_snd_2416_);
v___x_2429_ = lean_box(0);
v_isShared_2430_ = v_isSharedCheck_2584_;
goto v_resetjp_2428_;
}
v_resetjp_2428_:
{
lean_object* v_fst_2431_; lean_object* v___x_2433_; uint8_t v_isShared_2434_; uint8_t v_isSharedCheck_2582_; 
v_fst_2431_ = lean_ctor_get(v_snd_2417_, 0);
v_isSharedCheck_2582_ = !lean_is_exclusive(v_snd_2417_);
if (v_isSharedCheck_2582_ == 0)
{
lean_object* v_unused_2583_; 
v_unused_2583_ = lean_ctor_get(v_snd_2417_, 1);
lean_dec(v_unused_2583_);
v___x_2433_ = v_snd_2417_;
v_isShared_2434_ = v_isSharedCheck_2582_;
goto v_resetjp_2432_;
}
else
{
lean_inc(v_fst_2431_);
lean_dec(v_snd_2417_);
v___x_2433_ = lean_box(0);
v_isShared_2434_ = v_isSharedCheck_2582_;
goto v_resetjp_2432_;
}
v_resetjp_2432_:
{
lean_object* v_array_2435_; lean_object* v_start_2436_; lean_object* v_stop_2437_; uint8_t v___x_2438_; 
v_array_2435_ = lean_ctor_get(v_snd_2418_, 0);
v_start_2436_ = lean_ctor_get(v_snd_2418_, 1);
v_stop_2437_ = lean_ctor_get(v_snd_2418_, 2);
v___x_2438_ = lean_nat_dec_lt(v_start_2436_, v_stop_2437_);
if (v___x_2438_ == 0)
{
lean_object* v___x_2440_; 
if (v_isShared_2434_ == 0)
{
v___x_2440_ = v___x_2433_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2451_; 
v_reuseFailAlloc_2451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2451_, 0, v_fst_2431_);
lean_ctor_set(v_reuseFailAlloc_2451_, 1, v_snd_2418_);
v___x_2440_ = v_reuseFailAlloc_2451_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
lean_object* v___x_2442_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2440_);
v___x_2442_ = v___x_2429_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2450_; 
v_reuseFailAlloc_2450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2450_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2450_, 1, v___x_2440_);
v___x_2442_ = v_reuseFailAlloc_2450_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
lean_object* v___x_2444_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 1, v___x_2442_);
v___x_2444_ = v___x_2425_;
goto v_reusejp_2443_;
}
else
{
lean_object* v_reuseFailAlloc_2449_; 
v_reuseFailAlloc_2449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2449_, 0, v_fst_2423_);
lean_ctor_set(v_reuseFailAlloc_2449_, 1, v___x_2442_);
v___x_2444_ = v_reuseFailAlloc_2449_;
goto v_reusejp_2443_;
}
v_reusejp_2443_:
{
lean_object* v___x_2446_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2444_);
v___x_2446_ = v___x_2421_;
goto v_reusejp_2445_;
}
else
{
lean_object* v_reuseFailAlloc_2448_; 
v_reuseFailAlloc_2448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2448_, 0, v_fst_2419_);
lean_ctor_set(v_reuseFailAlloc_2448_, 1, v___x_2444_);
v___x_2446_ = v_reuseFailAlloc_2448_;
goto v_reusejp_2445_;
}
v_reusejp_2445_:
{
lean_object* v___x_2447_; 
v___x_2447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
lean_ctor_set(v___x_2447_, 1, v___y_2412_);
return v___x_2447_;
}
}
}
}
}
else
{
lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2578_; 
lean_inc(v_stop_2437_);
lean_inc(v_start_2436_);
lean_inc_ref(v_array_2435_);
v_isSharedCheck_2578_ = !lean_is_exclusive(v_snd_2418_);
if (v_isSharedCheck_2578_ == 0)
{
lean_object* v_unused_2579_; lean_object* v_unused_2580_; lean_object* v_unused_2581_; 
v_unused_2579_ = lean_ctor_get(v_snd_2418_, 2);
lean_dec(v_unused_2579_);
v_unused_2580_ = lean_ctor_get(v_snd_2418_, 1);
lean_dec(v_unused_2580_);
v_unused_2581_ = lean_ctor_get(v_snd_2418_, 0);
lean_dec(v_unused_2581_);
v___x_2453_ = v_snd_2418_;
v_isShared_2454_ = v_isSharedCheck_2578_;
goto v_resetjp_2452_;
}
else
{
lean_dec(v_snd_2418_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2578_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v_array_2455_; lean_object* v_start_2456_; lean_object* v_stop_2457_; lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v___x_2460_; lean_object* v___x_2462_; 
v_array_2455_ = lean_ctor_get(v_fst_2431_, 0);
v_start_2456_ = lean_ctor_get(v_fst_2431_, 1);
v_stop_2457_ = lean_ctor_get(v_fst_2431_, 2);
v___x_2458_ = lean_array_fget(v_array_2435_, v_start_2436_);
v___x_2459_ = lean_unsigned_to_nat(1u);
v___x_2460_ = lean_nat_add(v_start_2436_, v___x_2459_);
lean_dec(v_start_2436_);
if (v_isShared_2454_ == 0)
{
lean_ctor_set(v___x_2453_, 1, v___x_2460_);
v___x_2462_ = v___x_2453_;
goto v_reusejp_2461_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_array_2435_);
lean_ctor_set(v_reuseFailAlloc_2577_, 1, v___x_2460_);
lean_ctor_set(v_reuseFailAlloc_2577_, 2, v_stop_2437_);
v___x_2462_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2461_;
}
v_reusejp_2461_:
{
uint8_t v___x_2463_; 
v___x_2463_ = lean_nat_dec_lt(v_start_2456_, v_stop_2457_);
if (v___x_2463_ == 0)
{
lean_object* v___x_2465_; 
lean_dec(v___x_2458_);
if (v_isShared_2434_ == 0)
{
lean_ctor_set(v___x_2433_, 1, v___x_2462_);
v___x_2465_ = v___x_2433_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v_fst_2431_);
lean_ctor_set(v_reuseFailAlloc_2476_, 1, v___x_2462_);
v___x_2465_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
lean_object* v___x_2467_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2465_);
v___x_2467_ = v___x_2429_;
goto v_reusejp_2466_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v___x_2465_);
v___x_2467_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2466_;
}
v_reusejp_2466_:
{
lean_object* v___x_2469_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 1, v___x_2467_);
v___x_2469_ = v___x_2425_;
goto v_reusejp_2468_;
}
else
{
lean_object* v_reuseFailAlloc_2474_; 
v_reuseFailAlloc_2474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2474_, 0, v_fst_2423_);
lean_ctor_set(v_reuseFailAlloc_2474_, 1, v___x_2467_);
v___x_2469_ = v_reuseFailAlloc_2474_;
goto v_reusejp_2468_;
}
v_reusejp_2468_:
{
lean_object* v___x_2471_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2469_);
v___x_2471_ = v___x_2421_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v_fst_2419_);
lean_ctor_set(v_reuseFailAlloc_2473_, 1, v___x_2469_);
v___x_2471_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
lean_object* v___x_2472_; 
v___x_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2472_, 0, v___x_2471_);
lean_ctor_set(v___x_2472_, 1, v___y_2412_);
return v___x_2472_;
}
}
}
}
}
else
{
lean_object* v___x_2478_; uint8_t v_isShared_2479_; uint8_t v_isSharedCheck_2573_; 
lean_inc(v_stop_2457_);
lean_inc(v_start_2456_);
lean_inc_ref(v_array_2455_);
v_isSharedCheck_2573_ = !lean_is_exclusive(v_fst_2431_);
if (v_isSharedCheck_2573_ == 0)
{
lean_object* v_unused_2574_; lean_object* v_unused_2575_; lean_object* v_unused_2576_; 
v_unused_2574_ = lean_ctor_get(v_fst_2431_, 2);
lean_dec(v_unused_2574_);
v_unused_2575_ = lean_ctor_get(v_fst_2431_, 1);
lean_dec(v_unused_2575_);
v_unused_2576_ = lean_ctor_get(v_fst_2431_, 0);
lean_dec(v_unused_2576_);
v___x_2478_ = v_fst_2431_;
v_isShared_2479_ = v_isSharedCheck_2573_;
goto v_resetjp_2477_;
}
else
{
lean_dec(v_fst_2431_);
v___x_2478_ = lean_box(0);
v_isShared_2479_ = v_isSharedCheck_2573_;
goto v_resetjp_2477_;
}
v_resetjp_2477_:
{
lean_object* v_array_2480_; lean_object* v_start_2481_; lean_object* v_stop_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2486_; 
v_array_2480_ = lean_ctor_get(v_fst_2427_, 0);
v_start_2481_ = lean_ctor_get(v_fst_2427_, 1);
v_stop_2482_ = lean_ctor_get(v_fst_2427_, 2);
v___x_2483_ = lean_array_fget(v_array_2455_, v_start_2456_);
v___x_2484_ = lean_nat_add(v_start_2456_, v___x_2459_);
lean_dec(v_start_2456_);
if (v_isShared_2479_ == 0)
{
lean_ctor_set(v___x_2478_, 1, v___x_2484_);
v___x_2486_ = v___x_2478_;
goto v_reusejp_2485_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v_array_2455_);
lean_ctor_set(v_reuseFailAlloc_2572_, 1, v___x_2484_);
lean_ctor_set(v_reuseFailAlloc_2572_, 2, v_stop_2457_);
v___x_2486_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2485_;
}
v_reusejp_2485_:
{
uint8_t v___x_2487_; 
v___x_2487_ = lean_nat_dec_lt(v_start_2481_, v_stop_2482_);
if (v___x_2487_ == 0)
{
lean_object* v___x_2489_; 
lean_dec(v___x_2483_);
lean_dec(v___x_2458_);
if (v_isShared_2434_ == 0)
{
lean_ctor_set(v___x_2433_, 1, v___x_2462_);
lean_ctor_set(v___x_2433_, 0, v___x_2486_);
v___x_2489_ = v___x_2433_;
goto v_reusejp_2488_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v___x_2486_);
lean_ctor_set(v_reuseFailAlloc_2500_, 1, v___x_2462_);
v___x_2489_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2488_;
}
v_reusejp_2488_:
{
lean_object* v___x_2491_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2489_);
v___x_2491_ = v___x_2429_;
goto v_reusejp_2490_;
}
else
{
lean_object* v_reuseFailAlloc_2499_; 
v_reuseFailAlloc_2499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2499_, 0, v_fst_2427_);
lean_ctor_set(v_reuseFailAlloc_2499_, 1, v___x_2489_);
v___x_2491_ = v_reuseFailAlloc_2499_;
goto v_reusejp_2490_;
}
v_reusejp_2490_:
{
lean_object* v___x_2493_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 1, v___x_2491_);
v___x_2493_ = v___x_2425_;
goto v_reusejp_2492_;
}
else
{
lean_object* v_reuseFailAlloc_2498_; 
v_reuseFailAlloc_2498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2498_, 0, v_fst_2423_);
lean_ctor_set(v_reuseFailAlloc_2498_, 1, v___x_2491_);
v___x_2493_ = v_reuseFailAlloc_2498_;
goto v_reusejp_2492_;
}
v_reusejp_2492_:
{
lean_object* v___x_2495_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2493_);
v___x_2495_ = v___x_2421_;
goto v_reusejp_2494_;
}
else
{
lean_object* v_reuseFailAlloc_2497_; 
v_reuseFailAlloc_2497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2497_, 0, v_fst_2419_);
lean_ctor_set(v_reuseFailAlloc_2497_, 1, v___x_2493_);
v___x_2495_ = v_reuseFailAlloc_2497_;
goto v_reusejp_2494_;
}
v_reusejp_2494_:
{
lean_object* v___x_2496_; 
v___x_2496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
lean_ctor_set(v___x_2496_, 1, v___y_2412_);
return v___x_2496_;
}
}
}
}
}
else
{
lean_object* v___x_2502_; uint8_t v_isShared_2503_; uint8_t v_isSharedCheck_2568_; 
lean_inc(v_stop_2482_);
lean_inc(v_start_2481_);
lean_inc_ref(v_array_2480_);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_fst_2427_);
if (v_isSharedCheck_2568_ == 0)
{
lean_object* v_unused_2569_; lean_object* v_unused_2570_; lean_object* v_unused_2571_; 
v_unused_2569_ = lean_ctor_get(v_fst_2427_, 2);
lean_dec(v_unused_2569_);
v_unused_2570_ = lean_ctor_get(v_fst_2427_, 1);
lean_dec(v_unused_2570_);
v_unused_2571_ = lean_ctor_get(v_fst_2427_, 0);
lean_dec(v_unused_2571_);
v___x_2502_ = v_fst_2427_;
v_isShared_2503_ = v_isSharedCheck_2568_;
goto v_resetjp_2501_;
}
else
{
lean_dec(v_fst_2427_);
v___x_2502_ = lean_box(0);
v_isShared_2503_ = v_isSharedCheck_2568_;
goto v_resetjp_2501_;
}
v_resetjp_2501_:
{
lean_object* v_array_2504_; lean_object* v_start_2505_; lean_object* v_stop_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2510_; 
v_array_2504_ = lean_ctor_get(v_fst_2423_, 0);
v_start_2505_ = lean_ctor_get(v_fst_2423_, 1);
v_stop_2506_ = lean_ctor_get(v_fst_2423_, 2);
v___x_2507_ = lean_array_fget(v_array_2480_, v_start_2481_);
v___x_2508_ = lean_nat_add(v_start_2481_, v___x_2459_);
lean_dec(v_start_2481_);
if (v_isShared_2503_ == 0)
{
lean_ctor_set(v___x_2502_, 1, v___x_2508_);
v___x_2510_ = v___x_2502_;
goto v_reusejp_2509_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_array_2480_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v___x_2508_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v_stop_2482_);
v___x_2510_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2509_;
}
v_reusejp_2509_:
{
uint8_t v___x_2511_; 
v___x_2511_ = lean_nat_dec_lt(v_start_2505_, v_stop_2506_);
if (v___x_2511_ == 0)
{
lean_object* v___x_2513_; 
lean_dec(v___x_2507_);
lean_dec(v___x_2483_);
lean_dec(v___x_2458_);
if (v_isShared_2434_ == 0)
{
lean_ctor_set(v___x_2433_, 1, v___x_2462_);
lean_ctor_set(v___x_2433_, 0, v___x_2486_);
v___x_2513_ = v___x_2433_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v___x_2486_);
lean_ctor_set(v_reuseFailAlloc_2524_, 1, v___x_2462_);
v___x_2513_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
lean_object* v___x_2515_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2513_);
lean_ctor_set(v___x_2429_, 0, v___x_2510_);
v___x_2515_ = v___x_2429_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2523_; 
v_reuseFailAlloc_2523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2523_, 0, v___x_2510_);
lean_ctor_set(v_reuseFailAlloc_2523_, 1, v___x_2513_);
v___x_2515_ = v_reuseFailAlloc_2523_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
lean_object* v___x_2517_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 1, v___x_2515_);
v___x_2517_ = v___x_2425_;
goto v_reusejp_2516_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_fst_2423_);
lean_ctor_set(v_reuseFailAlloc_2522_, 1, v___x_2515_);
v___x_2517_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2516_;
}
v_reusejp_2516_:
{
lean_object* v___x_2519_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2517_);
v___x_2519_ = v___x_2421_;
goto v_reusejp_2518_;
}
else
{
lean_object* v_reuseFailAlloc_2521_; 
v_reuseFailAlloc_2521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2521_, 0, v_fst_2419_);
lean_ctor_set(v_reuseFailAlloc_2521_, 1, v___x_2517_);
v___x_2519_ = v_reuseFailAlloc_2521_;
goto v_reusejp_2518_;
}
v_reusejp_2518_:
{
lean_object* v___x_2520_; 
v___x_2520_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2520_, 0, v___x_2519_);
lean_ctor_set(v___x_2520_, 1, v___y_2412_);
return v___x_2520_;
}
}
}
}
}
else
{
lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2563_; 
lean_inc(v_stop_2506_);
lean_inc(v_start_2505_);
lean_inc_ref(v_array_2504_);
v_isSharedCheck_2563_ = !lean_is_exclusive(v_fst_2423_);
if (v_isSharedCheck_2563_ == 0)
{
lean_object* v_unused_2564_; lean_object* v_unused_2565_; lean_object* v_unused_2566_; 
v_unused_2564_ = lean_ctor_get(v_fst_2423_, 2);
lean_dec(v_unused_2564_);
v_unused_2565_ = lean_ctor_get(v_fst_2423_, 1);
lean_dec(v_unused_2565_);
v_unused_2566_ = lean_ctor_get(v_fst_2423_, 0);
lean_dec(v_unused_2566_);
v___x_2526_ = v_fst_2423_;
v_isShared_2527_ = v_isSharedCheck_2563_;
goto v_resetjp_2525_;
}
else
{
lean_dec(v_fst_2423_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2563_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2528_; 
v___x_2528_ = l_Lean_Fmt_fmt(v___x_2507_, v___y_2411_, v___y_2412_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; lean_object* v_a_2530_; lean_object* v_a_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2535_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
lean_inc(v_a_2529_);
v_a_2530_ = lean_ctor_get(v___x_2528_, 1);
lean_inc(v_a_2530_);
lean_dec_ref_known(v___x_2528_, 2);
v_a_2531_ = lean_array_uget_borrowed(v_as_2407_, v_i_2409_);
v___x_2532_ = lean_array_fget(v_array_2504_, v_start_2505_);
v___x_2533_ = lean_nat_add(v_start_2505_, v___x_2459_);
lean_dec(v_start_2505_);
if (v_isShared_2527_ == 0)
{
lean_ctor_set(v___x_2526_, 1, v___x_2533_);
v___x_2535_ = v___x_2526_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2553_; 
v_reuseFailAlloc_2553_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2553_, 0, v_array_2504_);
lean_ctor_set(v_reuseFailAlloc_2553_, 1, v___x_2533_);
lean_ctor_set(v_reuseFailAlloc_2553_, 2, v_stop_2506_);
v___x_2535_ = v_reuseFailAlloc_2553_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2539_; 
lean_inc(v_a_2531_);
v___x_2536_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2536_, 0, v_a_2531_);
lean_ctor_set(v___x_2536_, 1, v___x_2532_);
lean_ctor_set(v___x_2536_, 2, v_a_2529_);
lean_ctor_set(v___x_2536_, 3, v___x_2483_);
lean_ctor_set(v___x_2536_, 4, v___x_2458_);
v___x_2537_ = lean_array_push(v_fst_2419_, v___x_2536_);
if (v_isShared_2434_ == 0)
{
lean_ctor_set(v___x_2433_, 1, v___x_2462_);
lean_ctor_set(v___x_2433_, 0, v___x_2486_);
v___x_2539_ = v___x_2433_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2552_; 
v_reuseFailAlloc_2552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2552_, 0, v___x_2486_);
lean_ctor_set(v_reuseFailAlloc_2552_, 1, v___x_2462_);
v___x_2539_ = v_reuseFailAlloc_2552_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
lean_object* v___x_2541_; 
if (v_isShared_2430_ == 0)
{
lean_ctor_set(v___x_2429_, 1, v___x_2539_);
lean_ctor_set(v___x_2429_, 0, v___x_2510_);
v___x_2541_ = v___x_2429_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2551_; 
v_reuseFailAlloc_2551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2551_, 0, v___x_2510_);
lean_ctor_set(v_reuseFailAlloc_2551_, 1, v___x_2539_);
v___x_2541_ = v_reuseFailAlloc_2551_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
lean_object* v___x_2543_; 
if (v_isShared_2426_ == 0)
{
lean_ctor_set(v___x_2425_, 1, v___x_2541_);
lean_ctor_set(v___x_2425_, 0, v___x_2535_);
v___x_2543_ = v___x_2425_;
goto v_reusejp_2542_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v___x_2535_);
lean_ctor_set(v_reuseFailAlloc_2550_, 1, v___x_2541_);
v___x_2543_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2542_;
}
v_reusejp_2542_:
{
lean_object* v___x_2545_; 
if (v_isShared_2422_ == 0)
{
lean_ctor_set(v___x_2421_, 1, v___x_2543_);
lean_ctor_set(v___x_2421_, 0, v___x_2537_);
v___x_2545_ = v___x_2421_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v___x_2537_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v___x_2543_);
v___x_2545_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
size_t v___x_2546_; size_t v___x_2547_; 
v___x_2546_ = ((size_t)1ULL);
v___x_2547_ = lean_usize_add(v_i_2409_, v___x_2546_);
v_i_2409_ = v___x_2547_;
v_b_2410_ = v___x_2545_;
v___y_2412_ = v_a_2530_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_2554_; lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2562_; 
lean_del_object(v___x_2526_);
lean_dec_ref(v___x_2510_);
lean_dec(v_stop_2506_);
lean_dec(v_start_2505_);
lean_dec_ref(v_array_2504_);
lean_dec_ref(v___x_2486_);
lean_dec(v___x_2483_);
lean_dec_ref(v___x_2462_);
lean_dec(v___x_2458_);
lean_del_object(v___x_2433_);
lean_del_object(v___x_2429_);
lean_del_object(v___x_2425_);
lean_del_object(v___x_2421_);
lean_dec(v_fst_2419_);
v_a_2554_ = lean_ctor_get(v___x_2528_, 0);
v_a_2555_ = lean_ctor_get(v___x_2528_, 1);
v_isSharedCheck_2562_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2557_ = v___x_2528_;
v_isShared_2558_ = v_isSharedCheck_2562_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_inc(v_a_2554_);
lean_dec(v___x_2528_);
v___x_2557_ = lean_box(0);
v_isShared_2558_ = v_isSharedCheck_2562_;
goto v_resetjp_2556_;
}
v_resetjp_2556_:
{
lean_object* v___x_2560_; 
if (v_isShared_2558_ == 0)
{
v___x_2560_ = v___x_2557_;
goto v_reusejp_2559_;
}
else
{
lean_object* v_reuseFailAlloc_2561_; 
v_reuseFailAlloc_2561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2561_, 0, v_a_2554_);
lean_ctor_set(v_reuseFailAlloc_2561_, 1, v_a_2555_);
v___x_2560_ = v_reuseFailAlloc_2561_;
goto v_reusejp_2559_;
}
v_reusejp_2559_:
{
return v___x_2560_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6___boxed(lean_object* v_as_2590_, lean_object* v_sz_2591_, lean_object* v_i_2592_, lean_object* v_b_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
size_t v_sz_boxed_2596_; size_t v_i_boxed_2597_; lean_object* v_res_2598_; 
v_sz_boxed_2596_ = lean_unbox_usize(v_sz_2591_);
lean_dec(v_sz_2591_);
v_i_boxed_2597_ = lean_unbox_usize(v_i_2592_);
lean_dec(v_i_2592_);
v_res_2598_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6(v_as_2590_, v_sz_boxed_2596_, v_i_boxed_2597_, v_b_2593_, v___y_2594_, v___y_2595_);
lean_dec_ref(v___y_2594_);
lean_dec_ref(v_as_2590_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3(size_t v_sz_2599_, size_t v_i_2600_, lean_object* v_bs_2601_){
_start:
{
uint8_t v___x_2602_; 
v___x_2602_ = lean_usize_dec_lt(v_i_2600_, v_sz_2599_);
if (v___x_2602_ == 0)
{
return v_bs_2601_;
}
else
{
lean_object* v_v_2603_; lean_object* v_snd_2604_; lean_object* v_snd_2605_; lean_object* v_fst_2606_; lean_object* v___x_2607_; lean_object* v_bs_x27_2608_; size_t v___x_2609_; size_t v___x_2610_; lean_object* v___x_2611_; 
v_v_2603_ = lean_array_uget_borrowed(v_bs_2601_, v_i_2600_);
v_snd_2604_ = lean_ctor_get(v_v_2603_, 1);
v_snd_2605_ = lean_ctor_get(v_snd_2604_, 1);
v_fst_2606_ = lean_ctor_get(v_snd_2605_, 0);
lean_inc(v_fst_2606_);
v___x_2607_ = lean_unsigned_to_nat(0u);
v_bs_x27_2608_ = lean_array_uset(v_bs_2601_, v_i_2600_, v___x_2607_);
v___x_2609_ = ((size_t)1ULL);
v___x_2610_ = lean_usize_add(v_i_2600_, v___x_2609_);
v___x_2611_ = lean_array_uset(v_bs_x27_2608_, v_i_2600_, v_fst_2606_);
v_i_2600_ = v___x_2610_;
v_bs_2601_ = v___x_2611_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3___boxed(lean_object* v_sz_2613_, lean_object* v_i_2614_, lean_object* v_bs_2615_){
_start:
{
size_t v_sz_boxed_2616_; size_t v_i_boxed_2617_; lean_object* v_res_2618_; 
v_sz_boxed_2616_ = lean_unbox_usize(v_sz_2613_);
lean_dec(v_sz_2613_);
v_i_boxed_2617_ = lean_unbox_usize(v_i_2614_);
lean_dec(v_i_2614_);
v_res_2618_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3(v_sz_boxed_2616_, v_i_boxed_2617_, v_bs_2615_);
return v_res_2618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2(size_t v_sz_2619_, size_t v_i_2620_, lean_object* v_bs_2621_){
_start:
{
uint8_t v___x_2622_; 
v___x_2622_ = lean_usize_dec_lt(v_i_2620_, v_sz_2619_);
if (v___x_2622_ == 0)
{
return v_bs_2621_;
}
else
{
lean_object* v_v_2623_; lean_object* v_snd_2624_; lean_object* v_snd_2625_; lean_object* v_snd_2626_; lean_object* v_fst_2627_; lean_object* v___x_2628_; lean_object* v_bs_x27_2629_; size_t v___x_2630_; size_t v___x_2631_; lean_object* v___x_2632_; 
v_v_2623_ = lean_array_uget_borrowed(v_bs_2621_, v_i_2620_);
v_snd_2624_ = lean_ctor_get(v_v_2623_, 1);
v_snd_2625_ = lean_ctor_get(v_snd_2624_, 1);
v_snd_2626_ = lean_ctor_get(v_snd_2625_, 1);
v_fst_2627_ = lean_ctor_get(v_snd_2626_, 0);
lean_inc(v_fst_2627_);
v___x_2628_ = lean_unsigned_to_nat(0u);
v_bs_x27_2629_ = lean_array_uset(v_bs_2621_, v_i_2620_, v___x_2628_);
v___x_2630_ = ((size_t)1ULL);
v___x_2631_ = lean_usize_add(v_i_2620_, v___x_2630_);
v___x_2632_ = lean_array_uset(v_bs_x27_2629_, v_i_2620_, v_fst_2627_);
v_i_2620_ = v___x_2631_;
v_bs_2621_ = v___x_2632_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2___boxed(lean_object* v_sz_2634_, lean_object* v_i_2635_, lean_object* v_bs_2636_){
_start:
{
size_t v_sz_boxed_2637_; size_t v_i_boxed_2638_; lean_object* v_res_2639_; 
v_sz_boxed_2637_ = lean_unbox_usize(v_sz_2634_);
lean_dec(v_sz_2634_);
v_i_boxed_2638_ = lean_unbox_usize(v_i_2635_);
lean_dec(v_i_2635_);
v_res_2639_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2(v_sz_boxed_2637_, v_i_boxed_2638_, v_bs_2636_);
return v_res_2639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5(size_t v_sz_2640_, size_t v_i_2641_, lean_object* v_bs_2642_){
_start:
{
uint8_t v___x_2643_; 
v___x_2643_ = lean_usize_dec_lt(v_i_2641_, v_sz_2640_);
if (v___x_2643_ == 0)
{
return v_bs_2642_;
}
else
{
lean_object* v_v_2644_; lean_object* v_fst_2645_; lean_object* v___x_2646_; lean_object* v_bs_x27_2647_; size_t v___x_2648_; size_t v___x_2649_; lean_object* v___x_2650_; 
v_v_2644_ = lean_array_uget_borrowed(v_bs_2642_, v_i_2641_);
v_fst_2645_ = lean_ctor_get(v_v_2644_, 0);
lean_inc(v_fst_2645_);
v___x_2646_ = lean_unsigned_to_nat(0u);
v_bs_x27_2647_ = lean_array_uset(v_bs_2642_, v_i_2641_, v___x_2646_);
v___x_2648_ = ((size_t)1ULL);
v___x_2649_ = lean_usize_add(v_i_2641_, v___x_2648_);
v___x_2650_ = lean_array_uset(v_bs_x27_2647_, v_i_2641_, v_fst_2645_);
v_i_2641_ = v___x_2649_;
v_bs_2642_ = v___x_2650_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5___boxed(lean_object* v_sz_2652_, lean_object* v_i_2653_, lean_object* v_bs_2654_){
_start:
{
size_t v_sz_boxed_2655_; size_t v_i_boxed_2656_; lean_object* v_res_2657_; 
v_sz_boxed_2655_ = lean_unbox_usize(v_sz_2652_);
lean_dec(v_sz_2652_);
v_i_boxed_2656_ = lean_unbox_usize(v_i_2653_);
lean_dec(v_i_2653_);
v_res_2657_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5(v_sz_boxed_2655_, v_i_boxed_2656_, v_bs_2654_);
return v_res_2657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIf(lean_object* v_x_2666_, lean_object* v_a_2667_, lean_object* v_a_2668_){
_start:
{
lean_object* v___x_2669_; uint8_t v___x_2670_; 
v___x_2669_ = ((lean_object*)(l_Lean_Fmt_fmtDoIf___closed__1));
lean_inc(v_x_2666_);
v___x_2670_ = l_Lean_Syntax_isOfKind(v_x_2666_, v___x_2669_);
if (v___x_2670_ == 0)
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
lean_dec(v_x_2666_);
v___x_2671_ = lean_box(0);
v___x_2672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2671_);
lean_ctor_set(v___x_2672_, 1, v_a_2668_);
return v___x_2672_;
}
else
{
lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; size_t v_sz_2676_; size_t v___x_2677_; lean_object* v___x_2678_; 
v___x_2673_ = lean_unsigned_to_nat(4u);
v___x_2674_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2673_);
v___x_2675_ = l_Lean_Syntax_getArgs(v___x_2674_);
lean_dec(v___x_2674_);
v_sz_2676_ = lean_array_size(v___x_2675_);
v___x_2677_ = ((size_t)0ULL);
v___x_2678_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__0(v_sz_2676_, v___x_2677_, v___x_2675_);
if (lean_obj_tag(v___x_2678_) == 0)
{
lean_object* v___x_2679_; lean_object* v___x_2680_; 
lean_dec(v_x_2666_);
v___x_2679_ = lean_box(0);
v___x_2680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2680_, 0, v___x_2679_);
lean_ctor_set(v___x_2680_, 1, v_a_2668_);
return v___x_2680_;
}
else
{
lean_object* v_val_2681_; lean_object* v___x_2683_; uint8_t v_isShared_2684_; uint8_t v_isSharedCheck_2776_; 
v_val_2681_ = lean_ctor_get(v___x_2678_, 0);
v_isSharedCheck_2776_ = !lean_is_exclusive(v___x_2678_);
if (v_isSharedCheck_2776_ == 0)
{
v___x_2683_ = v___x_2678_;
v_isShared_2684_ = v_isSharedCheck_2776_;
goto v_resetjp_2682_;
}
else
{
lean_inc(v_val_2681_);
lean_dec(v___x_2678_);
v___x_2683_ = lean_box(0);
v_isShared_2684_ = v_isSharedCheck_2776_;
goto v_resetjp_2682_;
}
v_resetjp_2682_:
{
lean_object* v___x_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v_ifTk_2689_; lean_object* v___x_2690_; lean_object* v_thenTk_2691_; lean_object* v___x_2692_; lean_object* v___y_2694_; lean_object* v___y_2695_; lean_object* v___y_2696_; lean_object* v___y_2697_; lean_object* v___y_2698_; size_t v_sz_2704_; lean_object* v_elseIfBlocks_2705_; lean_object* v_elseIfThenTks_2706_; lean_object* v_elseIfConds_2707_; lean_object* v_elseIfIfTks_2708_; lean_object* v_elseIfElseTks_2709_; lean_object* v_elseTk_x3f_2711_; lean_object* v_elseBody_x3f_2712_; lean_object* v___y_2713_; lean_object* v___y_2714_; lean_object* v___x_2765_; lean_object* v___x_2766_; uint8_t v___x_2767_; 
v___x_2685_ = lean_unsigned_to_nat(0u);
v___x_2686_ = lean_unsigned_to_nat(1u);
v___x_2687_ = lean_unsigned_to_nat(2u);
v___x_2688_ = lean_unsigned_to_nat(3u);
v_ifTk_2689_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2685_);
v___x_2690_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2686_);
v_thenTk_2691_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2687_);
v___x_2692_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2688_);
v_sz_2704_ = lean_array_size(v_val_2681_);
lean_inc_n(v_val_2681_, 4);
v_elseIfBlocks_2705_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__1(v_sz_2704_, v___x_2677_, v_val_2681_);
v_elseIfThenTks_2706_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__2(v_sz_2704_, v___x_2677_, v_val_2681_);
v_elseIfConds_2707_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__3(v_sz_2704_, v___x_2677_, v_val_2681_);
v_elseIfIfTks_2708_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__4(v_sz_2704_, v___x_2677_, v_val_2681_);
v_elseIfElseTks_2709_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoIf_spec__5(v_sz_2704_, v___x_2677_, v_val_2681_);
v___x_2765_ = lean_unsigned_to_nat(5u);
v___x_2766_ = l_Lean_Syntax_getArg(v_x_2666_, v___x_2765_);
lean_dec(v_x_2666_);
v___x_2767_ = l_Lean_Syntax_isNone(v___x_2766_);
if (v___x_2767_ == 0)
{
uint8_t v___x_2768_; 
lean_inc(v___x_2766_);
v___x_2768_ = l_Lean_Syntax_matchesNull(v___x_2766_, v___x_2687_);
if (v___x_2768_ == 0)
{
lean_object* v___x_2769_; lean_object* v___x_2770_; 
lean_dec(v___x_2766_);
lean_dec_ref(v_elseIfElseTks_2709_);
lean_dec_ref(v_elseIfIfTks_2708_);
lean_dec_ref(v_elseIfConds_2707_);
lean_dec_ref(v_elseIfThenTks_2706_);
lean_dec_ref(v_elseIfBlocks_2705_);
lean_dec(v___x_2692_);
lean_dec(v_thenTk_2691_);
lean_dec(v___x_2690_);
lean_dec(v_ifTk_2689_);
lean_del_object(v___x_2683_);
v___x_2769_ = lean_box(0);
v___x_2770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2770_, 0, v___x_2769_);
lean_ctor_set(v___x_2770_, 1, v_a_2668_);
return v___x_2770_;
}
else
{
lean_object* v_elseTk_x3f_2771_; lean_object* v_elseBody_x3f_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; 
v_elseTk_x3f_2771_ = l_Lean_Syntax_getArg(v___x_2766_, v___x_2685_);
v_elseBody_x3f_2772_ = l_Lean_Syntax_getArg(v___x_2766_, v___x_2686_);
lean_dec(v___x_2766_);
v___x_2773_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2773_, 0, v_elseTk_x3f_2771_);
v___x_2774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2774_, 0, v_elseBody_x3f_2772_);
v_elseTk_x3f_2711_ = v___x_2773_;
v_elseBody_x3f_2712_ = v___x_2774_;
v___y_2713_ = v_a_2667_;
v___y_2714_ = v_a_2668_;
goto v___jp_2710_;
}
}
else
{
lean_object* v___x_2775_; 
lean_dec(v___x_2766_);
v___x_2775_ = lean_box(0);
v_elseTk_x3f_2711_ = v___x_2775_;
v_elseBody_x3f_2712_ = v___x_2775_;
v___y_2713_ = v_a_2667_;
v___y_2714_ = v_a_2668_;
goto v___jp_2710_;
}
v___jp_2693_:
{
lean_object* v___x_2699_; lean_object* v___x_2701_; 
v___x_2699_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_2699_, 0, v_ifTk_2689_);
lean_ctor_set(v___x_2699_, 1, v___y_2696_);
lean_ctor_set(v___x_2699_, 2, v_thenTk_2691_);
lean_ctor_set(v___x_2699_, 3, v___x_2692_);
lean_ctor_set(v___x_2699_, 4, v___y_2697_);
lean_ctor_set(v___x_2699_, 5, v___y_2694_);
lean_ctor_set(v___x_2699_, 6, v___y_2698_);
if (v_isShared_2684_ == 0)
{
lean_ctor_set(v___x_2683_, 0, v___x_2699_);
v___x_2701_ = v___x_2683_;
goto v_reusejp_2700_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v___x_2699_);
v___x_2701_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2700_;
}
v_reusejp_2700_:
{
lean_object* v___x_2702_; 
v___x_2702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2702_, 0, v___x_2701_);
lean_ctor_set(v___x_2702_, 1, v___y_2695_);
return v___x_2702_;
}
}
v___jp_2710_:
{
lean_object* v___x_2715_; 
v___x_2715_ = l_Lean_Fmt_fmt(v___x_2690_, v___y_2713_, v___y_2714_);
if (lean_obj_tag(v___x_2715_) == 0)
{
lean_object* v_a_2716_; lean_object* v_a_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; size_t v_sz_2731_; lean_object* v___x_2732_; 
v_a_2716_ = lean_ctor_get(v___x_2715_, 0);
lean_inc(v_a_2716_);
v_a_2717_ = lean_ctor_get(v___x_2715_, 1);
lean_inc(v_a_2717_);
lean_dec_ref_known(v___x_2715_, 2);
v___x_2718_ = ((lean_object*)(l_Lean_Fmt_fmtDoIf___closed__2));
v___x_2719_ = lean_array_get_size(v_elseIfIfTks_2708_);
v___x_2720_ = l_Array_toSubarray___redArg(v_elseIfIfTks_2708_, v___x_2685_, v___x_2719_);
v___x_2721_ = lean_array_get_size(v_elseIfConds_2707_);
v___x_2722_ = l_Array_toSubarray___redArg(v_elseIfConds_2707_, v___x_2685_, v___x_2721_);
v___x_2723_ = lean_array_get_size(v_elseIfThenTks_2706_);
v___x_2724_ = l_Array_toSubarray___redArg(v_elseIfThenTks_2706_, v___x_2685_, v___x_2723_);
v___x_2725_ = lean_array_get_size(v_elseIfBlocks_2705_);
v___x_2726_ = l_Array_toSubarray___redArg(v_elseIfBlocks_2705_, v___x_2685_, v___x_2725_);
v___x_2727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2727_, 0, v___x_2724_);
lean_ctor_set(v___x_2727_, 1, v___x_2726_);
v___x_2728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2728_, 0, v___x_2722_);
lean_ctor_set(v___x_2728_, 1, v___x_2727_);
v___x_2729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2729_, 0, v___x_2720_);
lean_ctor_set(v___x_2729_, 1, v___x_2728_);
v___x_2730_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2730_, 0, v___x_2718_);
lean_ctor_set(v___x_2730_, 1, v___x_2729_);
v_sz_2731_ = lean_array_size(v_elseIfElseTks_2709_);
v___x_2732_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Fmt_fmtDoIf_spec__6(v_elseIfElseTks_2709_, v_sz_2731_, v___x_2677_, v___x_2730_, v___y_2713_, v_a_2717_);
lean_dec_ref(v_elseIfElseTks_2709_);
if (lean_obj_tag(v___x_2732_) == 0)
{
lean_object* v_a_2733_; 
v_a_2733_ = lean_ctor_get(v___x_2732_, 0);
lean_inc(v_a_2733_);
if (lean_obj_tag(v_elseBody_x3f_2712_) == 0)
{
lean_object* v_a_2734_; lean_object* v_fst_2735_; lean_object* v___x_2736_; 
v_a_2734_ = lean_ctor_get(v___x_2732_, 1);
lean_inc(v_a_2734_);
lean_dec_ref_known(v___x_2732_, 2);
v_fst_2735_ = lean_ctor_get(v_a_2733_, 0);
lean_inc(v_fst_2735_);
lean_dec(v_a_2733_);
v___x_2736_ = lean_box(0);
v___y_2694_ = v_elseTk_x3f_2711_;
v___y_2695_ = v_a_2734_;
v___y_2696_ = v_a_2716_;
v___y_2697_ = v_fst_2735_;
v___y_2698_ = v___x_2736_;
goto v___jp_2693_;
}
else
{
lean_object* v_a_2737_; lean_object* v_fst_2738_; lean_object* v_val_2739_; lean_object* v___x_2741_; uint8_t v_isShared_2742_; uint8_t v_isSharedCheck_2746_; 
v_a_2737_ = lean_ctor_get(v___x_2732_, 1);
lean_inc(v_a_2737_);
lean_dec_ref_known(v___x_2732_, 2);
v_fst_2738_ = lean_ctor_get(v_a_2733_, 0);
lean_inc(v_fst_2738_);
lean_dec(v_a_2733_);
v_val_2739_ = lean_ctor_get(v_elseBody_x3f_2712_, 0);
v_isSharedCheck_2746_ = !lean_is_exclusive(v_elseBody_x3f_2712_);
if (v_isSharedCheck_2746_ == 0)
{
v___x_2741_ = v_elseBody_x3f_2712_;
v_isShared_2742_ = v_isSharedCheck_2746_;
goto v_resetjp_2740_;
}
else
{
lean_inc(v_val_2739_);
lean_dec(v_elseBody_x3f_2712_);
v___x_2741_ = lean_box(0);
v_isShared_2742_ = v_isSharedCheck_2746_;
goto v_resetjp_2740_;
}
v_resetjp_2740_:
{
lean_object* v___x_2744_; 
if (v_isShared_2742_ == 0)
{
v___x_2744_ = v___x_2741_;
goto v_reusejp_2743_;
}
else
{
lean_object* v_reuseFailAlloc_2745_; 
v_reuseFailAlloc_2745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2745_, 0, v_val_2739_);
v___x_2744_ = v_reuseFailAlloc_2745_;
goto v_reusejp_2743_;
}
v_reusejp_2743_:
{
v___y_2694_ = v_elseTk_x3f_2711_;
v___y_2695_ = v_a_2737_;
v___y_2696_ = v_a_2716_;
v___y_2697_ = v_fst_2738_;
v___y_2698_ = v___x_2744_;
goto v___jp_2693_;
}
}
}
}
else
{
lean_object* v_a_2747_; lean_object* v_a_2748_; lean_object* v___x_2750_; uint8_t v_isShared_2751_; uint8_t v_isSharedCheck_2755_; 
lean_dec(v_a_2716_);
lean_dec(v_elseBody_x3f_2712_);
lean_dec(v_elseTk_x3f_2711_);
lean_dec(v___x_2692_);
lean_dec(v_thenTk_2691_);
lean_dec(v_ifTk_2689_);
lean_del_object(v___x_2683_);
v_a_2747_ = lean_ctor_get(v___x_2732_, 0);
v_a_2748_ = lean_ctor_get(v___x_2732_, 1);
v_isSharedCheck_2755_ = !lean_is_exclusive(v___x_2732_);
if (v_isSharedCheck_2755_ == 0)
{
v___x_2750_ = v___x_2732_;
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
else
{
lean_inc(v_a_2748_);
lean_inc(v_a_2747_);
lean_dec(v___x_2732_);
v___x_2750_ = lean_box(0);
v_isShared_2751_ = v_isSharedCheck_2755_;
goto v_resetjp_2749_;
}
v_resetjp_2749_:
{
lean_object* v___x_2753_; 
if (v_isShared_2751_ == 0)
{
v___x_2753_ = v___x_2750_;
goto v_reusejp_2752_;
}
else
{
lean_object* v_reuseFailAlloc_2754_; 
v_reuseFailAlloc_2754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2754_, 0, v_a_2747_);
lean_ctor_set(v_reuseFailAlloc_2754_, 1, v_a_2748_);
v___x_2753_ = v_reuseFailAlloc_2754_;
goto v_reusejp_2752_;
}
v_reusejp_2752_:
{
return v___x_2753_;
}
}
}
}
else
{
lean_object* v_a_2756_; lean_object* v_a_2757_; lean_object* v___x_2759_; uint8_t v_isShared_2760_; uint8_t v_isSharedCheck_2764_; 
lean_dec(v_elseBody_x3f_2712_);
lean_dec(v_elseTk_x3f_2711_);
lean_dec_ref(v_elseIfElseTks_2709_);
lean_dec_ref(v_elseIfIfTks_2708_);
lean_dec_ref(v_elseIfConds_2707_);
lean_dec_ref(v_elseIfThenTks_2706_);
lean_dec_ref(v_elseIfBlocks_2705_);
lean_dec(v___x_2692_);
lean_dec(v_thenTk_2691_);
lean_dec(v_ifTk_2689_);
lean_del_object(v___x_2683_);
v_a_2756_ = lean_ctor_get(v___x_2715_, 0);
v_a_2757_ = lean_ctor_get(v___x_2715_, 1);
v_isSharedCheck_2764_ = !lean_is_exclusive(v___x_2715_);
if (v_isSharedCheck_2764_ == 0)
{
v___x_2759_ = v___x_2715_;
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
else
{
lean_inc(v_a_2757_);
lean_inc(v_a_2756_);
lean_dec(v___x_2715_);
v___x_2759_ = lean_box(0);
v_isShared_2760_ = v_isSharedCheck_2764_;
goto v_resetjp_2758_;
}
v_resetjp_2758_:
{
lean_object* v___x_2762_; 
if (v_isShared_2760_ == 0)
{
v___x_2762_ = v___x_2759_;
goto v_reusejp_2761_;
}
else
{
lean_object* v_reuseFailAlloc_2763_; 
v_reuseFailAlloc_2763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2763_, 0, v_a_2756_);
lean_ctor_set(v_reuseFailAlloc_2763_, 1, v_a_2757_);
v___x_2762_ = v_reuseFailAlloc_2763_;
goto v_reusejp_2761_;
}
v_reusejp_2761_:
{
return v___x_2762_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoIf___boxed(lean_object* v_x_2777_, lean_object* v_a_2778_, lean_object* v_a_2779_){
_start:
{
lean_object* v_res_2780_; 
v_res_2780_ = l_Lean_Fmt_fmtDoIf(v_x_2777_, v_a_2778_, v_a_2779_);
lean_dec_ref(v_a_2778_);
return v_res_2780_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1(){
_start:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; 
v___x_2787_ = l_Lean_Fmt_conditionalFmtAttribute;
v___x_2788_ = ((lean_object*)(l_Lean_Fmt_fmtDoIf___closed__1));
v___x_2789_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___closed__1));
v___x_2790_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoIf___boxed), 3, 0);
v___x_2791_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2787_, v___x_2788_, v___x_2789_, v___x_2790_);
return v___x_2791_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1___boxed(lean_object* v_a_2792_){
_start:
{
lean_object* v_res_2793_; 
v_res_2793_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1();
return v_res_2793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnlessLike(lean_object* v_unlessTk_2800_, lean_object* v_cond_2801_, lean_object* v_doTk_2802_, lean_object* v_seq_2803_, lean_object* v_a_2804_, lean_object* v_a_2805_){
_start:
{
lean_object* v___x_2806_; 
v___x_2806_ = l_Lean_Fmt_fmt(v_unlessTk_2800_, v_a_2804_, v_a_2805_);
if (lean_obj_tag(v___x_2806_) == 0)
{
lean_object* v_a_2807_; lean_object* v_a_2808_; lean_object* v___x_2809_; 
v_a_2807_ = lean_ctor_get(v___x_2806_, 0);
lean_inc(v_a_2807_);
v_a_2808_ = lean_ctor_get(v___x_2806_, 1);
lean_inc(v_a_2808_);
lean_dec_ref_known(v___x_2806_, 2);
v___x_2809_ = l_Lean_Fmt_fmt(v_cond_2801_, v_a_2804_, v_a_2808_);
if (lean_obj_tag(v___x_2809_) == 0)
{
lean_object* v_a_2810_; lean_object* v_a_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; 
v_a_2810_ = lean_ctor_get(v___x_2809_, 0);
lean_inc(v_a_2810_);
v_a_2811_ = lean_ctor_get(v___x_2809_, 1);
lean_inc(v_a_2811_);
lean_dec_ref_known(v___x_2809_, 2);
v___x_2812_ = ((lean_object*)(l_Lean_Fmt_fmtUnlessLike___closed__0));
v___x_2813_ = l_Lean_Fmt_fmt(v_doTk_2802_, v_a_2804_, v_a_2811_);
if (lean_obj_tag(v___x_2813_) == 0)
{
lean_object* v_a_2814_; lean_object* v_a_2815_; lean_object* v___x_2816_; 
v_a_2814_ = lean_ctor_get(v___x_2813_, 0);
lean_inc(v_a_2814_);
v_a_2815_ = lean_ctor_get(v___x_2813_, 1);
lean_inc(v_a_2815_);
lean_dec_ref_known(v___x_2813_, 2);
v___x_2816_ = l_Lean_Fmt_fmt(v_seq_2803_, v_a_2804_, v_a_2815_);
if (lean_obj_tag(v___x_2816_) == 0)
{
lean_object* v_a_2817_; lean_object* v_a_2818_; lean_object* v___x_2820_; uint8_t v_isShared_2821_; uint8_t v_isSharedCheck_2832_; 
v_a_2817_ = lean_ctor_get(v___x_2816_, 0);
v_a_2818_ = lean_ctor_get(v___x_2816_, 1);
v_isSharedCheck_2832_ = !lean_is_exclusive(v___x_2816_);
if (v_isSharedCheck_2832_ == 0)
{
v___x_2820_ = v___x_2816_;
v_isShared_2821_ = v_isSharedCheck_2832_;
goto v_resetjp_2819_;
}
else
{
lean_inc(v_a_2818_);
lean_inc(v_a_2817_);
lean_dec(v___x_2816_);
v___x_2820_ = lean_box(0);
v_isShared_2821_ = v_isSharedCheck_2832_;
goto v_resetjp_2819_;
}
v_resetjp_2819_:
{
lean_object* v___x_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2830_; 
v___x_2822_ = lean_unsigned_to_nat(2u);
v___x_2823_ = lean_mk_empty_array_with_capacity(v___x_2822_);
v___x_2824_ = lean_array_push(v___x_2823_, v_a_2807_);
v___x_2825_ = lean_array_push(v___x_2824_, v_a_2810_);
v___x_2826_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_2825_, v___x_2812_);
v___x_2827_ = ((lean_object*)(l_Lean_Fmt_fmtUnlessLike___closed__1));
v___x_2828_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_2826_, v_a_2814_, v_a_2817_, v___x_2827_);
if (v_isShared_2821_ == 0)
{
lean_ctor_set(v___x_2820_, 0, v___x_2828_);
v___x_2830_ = v___x_2820_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v___x_2828_);
lean_ctor_set(v_reuseFailAlloc_2831_, 1, v_a_2818_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
return v___x_2830_;
}
}
}
else
{
lean_dec(v_a_2814_);
lean_dec(v_a_2810_);
lean_dec(v_a_2807_);
return v___x_2816_;
}
}
else
{
lean_dec(v_a_2810_);
lean_dec(v_a_2807_);
lean_dec(v_seq_2803_);
return v___x_2813_;
}
}
else
{
lean_dec(v_a_2807_);
lean_dec(v_seq_2803_);
lean_dec(v_doTk_2802_);
return v___x_2809_;
}
}
else
{
lean_dec(v_seq_2803_);
lean_dec(v_doTk_2802_);
lean_dec(v_cond_2801_);
return v___x_2806_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnlessLike___boxed(lean_object* v_unlessTk_2833_, lean_object* v_cond_2834_, lean_object* v_doTk_2835_, lean_object* v_seq_2836_, lean_object* v_a_2837_, lean_object* v_a_2838_){
_start:
{
lean_object* v_res_2839_; 
v_res_2839_ = l_Lean_Fmt_fmtUnlessLike(v_unlessTk_2833_, v_cond_2834_, v_doTk_2835_, v_seq_2836_, v_a_2837_, v_a_2838_);
lean_dec_ref(v_a_2837_);
return v_res_2839_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoUnless(lean_object* v_x_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_){
_start:
{
lean_object* v___x_2849_; uint8_t v___x_2850_; 
v___x_2849_ = ((lean_object*)(l_Lean_Fmt_fmtDoUnless___closed__1));
lean_inc(v_x_2846_);
v___x_2850_ = l_Lean_Syntax_isOfKind(v_x_2846_, v___x_2849_);
if (v___x_2850_ == 0)
{
lean_object* v___x_2851_; lean_object* v___x_2852_; 
lean_dec(v_x_2846_);
v___x_2851_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2852_, 0, v___x_2851_);
lean_ctor_set(v___x_2852_, 1, v_a_2848_);
return v___x_2852_;
}
else
{
lean_object* v___x_2853_; lean_object* v_unlessTk_2854_; lean_object* v___x_2855_; lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v_doTk_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; 
v___x_2853_ = lean_unsigned_to_nat(0u);
v_unlessTk_2854_ = l_Lean_Syntax_getArg(v_x_2846_, v___x_2853_);
v___x_2855_ = lean_unsigned_to_nat(1u);
v___x_2856_ = l_Lean_Syntax_getArg(v_x_2846_, v___x_2855_);
v___x_2857_ = lean_unsigned_to_nat(2u);
v_doTk_2858_ = l_Lean_Syntax_getArg(v_x_2846_, v___x_2857_);
v___x_2859_ = lean_unsigned_to_nat(3u);
v___x_2860_ = l_Lean_Syntax_getArg(v_x_2846_, v___x_2859_);
lean_dec(v_x_2846_);
v___x_2861_ = l_Lean_Fmt_fmtUnlessLike(v_unlessTk_2854_, v___x_2856_, v_doTk_2858_, v___x_2860_, v_a_2847_, v_a_2848_);
return v___x_2861_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoUnless___boxed(lean_object* v_x_2862_, lean_object* v_a_2863_, lean_object* v_a_2864_){
_start:
{
lean_object* v_res_2865_; 
v_res_2865_ = l_Lean_Fmt_fmtDoUnless(v_x_2862_, v_a_2863_, v_a_2864_);
lean_dec_ref(v_a_2863_);
return v_res_2865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1(){
_start:
{
lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; 
v___x_2872_ = l_Lean_Fmt_fmtAttribute;
v___x_2873_ = ((lean_object*)(l_Lean_Fmt_fmtDoUnless___closed__1));
v___x_2874_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___closed__1));
v___x_2875_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoUnless___boxed), 3, 0);
v___x_2876_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2872_, v___x_2873_, v___x_2874_, v___x_2875_);
return v___x_2876_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1___boxed(lean_object* v_a_2877_){
_start:
{
lean_object* v_res_2878_; 
v_res_2878_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1();
return v_res_2878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermUnless(lean_object* v_x_2885_, lean_object* v_a_2886_, lean_object* v_a_2887_){
_start:
{
lean_object* v___x_2888_; uint8_t v___x_2889_; 
v___x_2888_ = ((lean_object*)(l_Lean_Fmt_fmtTermUnless___closed__1));
lean_inc(v_x_2885_);
v___x_2889_ = l_Lean_Syntax_isOfKind(v_x_2885_, v___x_2888_);
if (v___x_2889_ == 0)
{
lean_object* v___x_2890_; lean_object* v___x_2891_; 
lean_dec(v_x_2885_);
v___x_2890_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2891_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2891_, 0, v___x_2890_);
lean_ctor_set(v___x_2891_, 1, v_a_2887_);
return v___x_2891_;
}
else
{
lean_object* v___x_2892_; lean_object* v_unlessTk_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; lean_object* v___x_2896_; lean_object* v_doTk_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2900_; 
v___x_2892_ = lean_unsigned_to_nat(0u);
v_unlessTk_2893_ = l_Lean_Syntax_getArg(v_x_2885_, v___x_2892_);
v___x_2894_ = lean_unsigned_to_nat(1u);
v___x_2895_ = l_Lean_Syntax_getArg(v_x_2885_, v___x_2894_);
v___x_2896_ = lean_unsigned_to_nat(2u);
v_doTk_2897_ = l_Lean_Syntax_getArg(v_x_2885_, v___x_2896_);
v___x_2898_ = lean_unsigned_to_nat(3u);
v___x_2899_ = l_Lean_Syntax_getArg(v_x_2885_, v___x_2898_);
lean_dec(v_x_2885_);
v___x_2900_ = l_Lean_Fmt_fmtUnlessLike(v_unlessTk_2893_, v___x_2895_, v_doTk_2897_, v___x_2899_, v_a_2886_, v_a_2887_);
return v___x_2900_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermUnless___boxed(lean_object* v_x_2901_, lean_object* v_a_2902_, lean_object* v_a_2903_){
_start:
{
lean_object* v_res_2904_; 
v_res_2904_ = l_Lean_Fmt_fmtTermUnless(v_x_2901_, v_a_2902_, v_a_2903_);
lean_dec_ref(v_a_2902_);
return v_res_2904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1(){
_start:
{
lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; 
v___x_2911_ = l_Lean_Fmt_fmtAttribute;
v___x_2912_ = ((lean_object*)(l_Lean_Fmt_fmtTermUnless___closed__1));
v___x_2913_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___closed__1));
v___x_2914_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermUnless___boxed), 3, 0);
v___x_2915_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2911_, v___x_2912_, v___x_2913_, v___x_2914_);
return v___x_2915_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1___boxed(lean_object* v_a_2916_){
_start:
{
lean_object* v_res_2917_; 
v_res_2917_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1();
return v_res_2917_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForDecl(lean_object* v_x_2924_, lean_object* v_a_2925_, lean_object* v_a_2926_){
_start:
{
lean_object* v___x_2927_; uint8_t v___x_2928_; 
v___x_2927_ = ((lean_object*)(l_Lean_Fmt_fmtDoForDecl___closed__1));
lean_inc(v_x_2924_);
v___x_2928_ = l_Lean_Syntax_isOfKind(v_x_2924_, v___x_2927_);
if (v___x_2928_ == 0)
{
lean_object* v___x_2929_; lean_object* v___x_2930_; 
lean_dec(v_x_2924_);
v___x_2929_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2930_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2930_, 0, v___x_2929_);
lean_ctor_set(v___x_2930_, 1, v_a_2926_);
return v___x_2930_;
}
else
{
lean_object* v___y_2932_; lean_object* v___y_2933_; lean_object* v___y_2934_; lean_object* v___y_2935_; lean_object* v___y_2936_; lean_object* v___y_2937_; lean_object* v___y_2938_; lean_object* v___y_2939_; lean_object* v_id_x3f_2972_; lean_object* v_colonTk_x3f_2973_; lean_object* v___y_2974_; lean_object* v___y_2975_; lean_object* v___x_2991_; lean_object* v___x_2992_; uint8_t v___x_2993_; 
v___x_2991_ = lean_unsigned_to_nat(0u);
v___x_2992_ = l_Lean_Syntax_getArg(v_x_2924_, v___x_2991_);
v___x_2993_ = l_Lean_Syntax_isNone(v___x_2992_);
if (v___x_2993_ == 0)
{
lean_object* v___x_2994_; uint8_t v___x_2995_; 
v___x_2994_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_2992_);
v___x_2995_ = l_Lean_Syntax_matchesNull(v___x_2992_, v___x_2994_);
if (v___x_2995_ == 0)
{
lean_object* v___x_2996_; lean_object* v___x_2997_; 
lean_dec(v___x_2992_);
lean_dec(v_x_2924_);
v___x_2996_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2997_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2997_, 0, v___x_2996_);
lean_ctor_set(v___x_2997_, 1, v_a_2926_);
return v___x_2997_;
}
else
{
lean_object* v_id_x3f_2998_; lean_object* v___x_2999_; uint8_t v___x_3000_; 
v_id_x3f_2998_ = l_Lean_Syntax_getArg(v___x_2992_, v___x_2991_);
v___x_2999_ = ((lean_object*)(l_Lean_Fmt_fmtWithDoIdDecl___closed__3));
lean_inc(v_id_x3f_2998_);
v___x_3000_ = l_Lean_Syntax_isOfKind(v_id_x3f_2998_, v___x_2999_);
if (v___x_3000_ == 0)
{
lean_object* v___x_3001_; lean_object* v___x_3002_; 
lean_dec(v_id_x3f_2998_);
lean_dec(v___x_2992_);
lean_dec(v_x_2924_);
v___x_3001_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3002_, 0, v___x_3001_);
lean_ctor_set(v___x_3002_, 1, v_a_2926_);
return v___x_3002_;
}
else
{
lean_object* v___x_3003_; lean_object* v_colonTk_x3f_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; 
v___x_3003_ = lean_unsigned_to_nat(1u);
v_colonTk_x3f_3004_ = l_Lean_Syntax_getArg(v___x_2992_, v___x_3003_);
lean_dec(v___x_2992_);
v___x_3005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3005_, 0, v_id_x3f_2998_);
v___x_3006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3006_, 0, v_colonTk_x3f_3004_);
v_id_x3f_2972_ = v___x_3005_;
v_colonTk_x3f_2973_ = v___x_3006_;
v___y_2974_ = v_a_2925_;
v___y_2975_ = v_a_2926_;
goto v___jp_2971_;
}
}
}
else
{
lean_object* v___x_3007_; 
lean_dec(v___x_2992_);
v___x_3007_ = lean_box(0);
v_id_x3f_2972_ = v___x_3007_;
v_colonTk_x3f_2973_ = v___x_3007_;
v___y_2974_ = v_a_2925_;
v___y_2975_ = v_a_2926_;
goto v___jp_2971_;
}
v___jp_2931_:
{
lean_object* v___x_2940_; 
v___x_2940_ = l_Lean_Fmt_fmt_x3f(v___y_2939_, v___y_2937_, v___y_2936_);
if (lean_obj_tag(v___x_2940_) == 0)
{
lean_object* v_a_2941_; lean_object* v_a_2942_; lean_object* v___x_2943_; 
v_a_2941_ = lean_ctor_get(v___x_2940_, 0);
lean_inc(v_a_2941_);
v_a_2942_ = lean_ctor_get(v___x_2940_, 1);
lean_inc(v_a_2942_);
lean_dec_ref_known(v___x_2940_, 2);
v___x_2943_ = l_Lean_Fmt_fmt_x3f(v___y_2935_, v___y_2937_, v_a_2942_);
if (lean_obj_tag(v___x_2943_) == 0)
{
lean_object* v_a_2944_; lean_object* v_a_2945_; lean_object* v___x_2946_; 
v_a_2944_ = lean_ctor_get(v___x_2943_, 0);
lean_inc(v_a_2944_);
v_a_2945_ = lean_ctor_get(v___x_2943_, 1);
lean_inc(v_a_2945_);
lean_dec_ref_known(v___x_2943_, 2);
v___x_2946_ = l_Lean_Fmt_fmt(v___y_2938_, v___y_2937_, v_a_2945_);
if (lean_obj_tag(v___x_2946_) == 0)
{
lean_object* v_a_2947_; lean_object* v_a_2948_; lean_object* v___x_2949_; 
v_a_2947_ = lean_ctor_get(v___x_2946_, 0);
lean_inc(v_a_2947_);
v_a_2948_ = lean_ctor_get(v___x_2946_, 1);
lean_inc(v_a_2948_);
lean_dec_ref_known(v___x_2946_, 2);
v___x_2949_ = l_Lean_Fmt_fmt(v___y_2932_, v___y_2937_, v_a_2948_);
if (lean_obj_tag(v___x_2949_) == 0)
{
lean_object* v_a_2950_; lean_object* v_a_2951_; lean_object* v___x_2952_; 
v_a_2950_ = lean_ctor_get(v___x_2949_, 0);
lean_inc(v_a_2950_);
v_a_2951_ = lean_ctor_get(v___x_2949_, 1);
lean_inc(v_a_2951_);
lean_dec_ref_known(v___x_2949_, 2);
v___x_2952_ = l_Lean_Fmt_fmt(v___y_2933_, v___y_2937_, v_a_2951_);
if (lean_obj_tag(v___x_2952_) == 0)
{
lean_object* v_a_2953_; lean_object* v_a_2954_; lean_object* v___x_2956_; uint8_t v_isShared_2957_; uint8_t v_isSharedCheck_2970_; 
v_a_2953_ = lean_ctor_get(v___x_2952_, 0);
v_a_2954_ = lean_ctor_get(v___x_2952_, 1);
v_isSharedCheck_2970_ = !lean_is_exclusive(v___x_2952_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2956_ = v___x_2952_;
v_isShared_2957_ = v_isSharedCheck_2970_;
goto v_resetjp_2955_;
}
else
{
lean_inc(v_a_2954_);
lean_inc(v_a_2953_);
lean_dec(v___x_2952_);
v___x_2956_ = lean_box(0);
v_isShared_2957_ = v_isSharedCheck_2970_;
goto v_resetjp_2955_;
}
v_resetjp_2955_:
{
uint8_t v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; lean_object* v___x_2963_; lean_object* v___x_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2968_; 
v___x_2958_ = 0;
v___x_2959_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_2959_, 0, v___x_2928_);
lean_ctor_set_uint8(v___x_2959_, 1, v___x_2958_);
lean_ctor_set_uint8(v___x_2959_, 2, v___x_2928_);
lean_ctor_set_uint8(v___x_2959_, 3, v___x_2928_);
v___x_2960_ = l_Lean_Fmt_Layouts_typeAscription(v_a_2941_, v_a_2944_, v_a_2947_, v___x_2959_);
lean_dec_ref_known(v___x_2959_, 0);
v___x_2961_ = lean_mk_empty_array_with_capacity(v___y_2934_);
v___x_2962_ = lean_array_push(v___x_2961_, v___x_2960_);
v___x_2963_ = lean_array_push(v___x_2962_, v_a_2950_);
v___x_2964_ = lean_array_push(v___x_2963_, v_a_2953_);
v___x_2965_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_2965_, 0, v___x_2928_);
lean_ctor_set_uint8(v___x_2965_, 1, v___x_2958_);
lean_ctor_set_uint8(v___x_2965_, 2, v___x_2928_);
lean_ctor_set_uint8(v___x_2965_, 3, v___x_2958_);
lean_ctor_set_uint8(v___x_2965_, 4, v___x_2958_);
v___x_2966_ = l_Lean_Fmt_Layouts_infixOperator(v___x_2964_, v___x_2965_);
lean_dec_ref_known(v___x_2965_, 0);
if (v_isShared_2957_ == 0)
{
lean_ctor_set(v___x_2956_, 0, v___x_2966_);
v___x_2968_ = v___x_2956_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v___x_2966_);
lean_ctor_set(v_reuseFailAlloc_2969_, 1, v_a_2954_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
else
{
lean_dec(v_a_2950_);
lean_dec(v_a_2947_);
lean_dec(v_a_2944_);
lean_dec(v_a_2941_);
return v___x_2952_;
}
}
else
{
lean_dec(v_a_2947_);
lean_dec(v_a_2944_);
lean_dec(v_a_2941_);
lean_dec(v___y_2933_);
return v___x_2949_;
}
}
else
{
lean_dec(v_a_2944_);
lean_dec(v_a_2941_);
lean_dec(v___y_2933_);
lean_dec(v___y_2932_);
return v___x_2946_;
}
}
else
{
lean_dec(v_a_2941_);
lean_dec(v___y_2938_);
lean_dec(v___y_2933_);
lean_dec(v___y_2932_);
return v___x_2943_;
}
}
else
{
lean_dec(v___y_2938_);
lean_dec(v___y_2935_);
lean_dec(v___y_2933_);
lean_dec(v___y_2932_);
return v___x_2940_;
}
}
v___jp_2971_:
{
lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; lean_object* v_inTk_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; 
v___x_2976_ = lean_unsigned_to_nat(1u);
v___x_2977_ = l_Lean_Syntax_getArg(v_x_2924_, v___x_2976_);
v___x_2978_ = lean_unsigned_to_nat(2u);
v_inTk_2979_ = l_Lean_Syntax_getArg(v_x_2924_, v___x_2978_);
v___x_2980_ = lean_unsigned_to_nat(3u);
v___x_2981_ = l_Lean_Syntax_getArg(v_x_2924_, v___x_2980_);
lean_dec(v_x_2924_);
if (lean_obj_tag(v_id_x3f_2972_) == 0)
{
lean_object* v___x_2982_; 
v___x_2982_ = lean_box(0);
v___y_2932_ = v_inTk_2979_;
v___y_2933_ = v___x_2981_;
v___y_2934_ = v___x_2980_;
v___y_2935_ = v_colonTk_x3f_2973_;
v___y_2936_ = v___y_2975_;
v___y_2937_ = v___y_2974_;
v___y_2938_ = v___x_2977_;
v___y_2939_ = v___x_2982_;
goto v___jp_2931_;
}
else
{
lean_object* v_val_2983_; lean_object* v___x_2985_; uint8_t v_isShared_2986_; uint8_t v_isSharedCheck_2990_; 
v_val_2983_ = lean_ctor_get(v_id_x3f_2972_, 0);
v_isSharedCheck_2990_ = !lean_is_exclusive(v_id_x3f_2972_);
if (v_isSharedCheck_2990_ == 0)
{
v___x_2985_ = v_id_x3f_2972_;
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
else
{
lean_inc(v_val_2983_);
lean_dec(v_id_x3f_2972_);
v___x_2985_ = lean_box(0);
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
v_resetjp_2984_:
{
lean_object* v___x_2988_; 
if (v_isShared_2986_ == 0)
{
v___x_2988_ = v___x_2985_;
goto v_reusejp_2987_;
}
else
{
lean_object* v_reuseFailAlloc_2989_; 
v_reuseFailAlloc_2989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2989_, 0, v_val_2983_);
v___x_2988_ = v_reuseFailAlloc_2989_;
goto v_reusejp_2987_;
}
v_reusejp_2987_:
{
v___y_2932_ = v_inTk_2979_;
v___y_2933_ = v___x_2981_;
v___y_2934_ = v___x_2980_;
v___y_2935_ = v_colonTk_x3f_2973_;
v___y_2936_ = v___y_2975_;
v___y_2937_ = v___y_2974_;
v___y_2938_ = v___x_2977_;
v___y_2939_ = v___x_2988_;
goto v___jp_2931_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForDecl___boxed(lean_object* v_x_3008_, lean_object* v_a_3009_, lean_object* v_a_3010_){
_start:
{
lean_object* v_res_3011_; 
v_res_3011_ = l_Lean_Fmt_fmtDoForDecl(v_x_3008_, v_a_3009_, v_a_3010_);
lean_dec_ref(v_a_3009_);
return v_res_3011_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1(){
_start:
{
lean_object* v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; 
v___x_3018_ = l_Lean_Fmt_fmtAttribute;
v___x_3019_ = ((lean_object*)(l_Lean_Fmt_fmtDoForDecl___closed__1));
v___x_3020_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___closed__1));
v___x_3021_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoForDecl___boxed), 3, 0);
v___x_3022_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3018_, v___x_3019_, v___x_3020_, v___x_3021_);
return v___x_3022_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1___boxed(lean_object* v_a_3023_){
_start:
{
lean_object* v_res_3024_; 
v_res_3024_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1();
return v_res_3024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoFor(lean_object* v_x_3032_, lean_object* v_a_3033_, lean_object* v_a_3034_){
_start:
{
lean_object* v___x_3035_; uint8_t v___x_3036_; 
v___x_3035_ = ((lean_object*)(l_Lean_Fmt_fmtDoFor___closed__1));
lean_inc(v_x_3032_);
v___x_3036_ = l_Lean_Syntax_isOfKind(v_x_3032_, v___x_3035_);
if (v___x_3036_ == 0)
{
lean_object* v___x_3037_; lean_object* v___x_3038_; 
lean_dec(v_x_3032_);
v___x_3037_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3038_, 0, v___x_3037_);
lean_ctor_set(v___x_3038_, 1, v_a_3034_);
return v___x_3038_;
}
else
{
lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; uint8_t v___x_3042_; 
v___x_3039_ = lean_unsigned_to_nat(0u);
v___x_3040_ = lean_unsigned_to_nat(2u);
v___x_3041_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3040_);
v___x_3042_ = l_Lean_Syntax_matchesNull(v___x_3041_, v___x_3039_);
if (v___x_3042_ == 0)
{
lean_object* v___x_3043_; lean_object* v___x_3044_; 
lean_dec(v_x_3032_);
v___x_3043_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3044_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3044_, 0, v___x_3043_);
lean_ctor_set(v___x_3044_, 1, v_a_3034_);
return v___x_3044_;
}
else
{
lean_object* v___x_3045_; lean_object* v___x_3046_; uint8_t v___x_3047_; 
v___x_3045_ = lean_unsigned_to_nat(3u);
v___x_3046_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3045_);
v___x_3047_ = l_Lean_Syntax_matchesNull(v___x_3046_, v___x_3039_);
if (v___x_3047_ == 0)
{
lean_object* v___x_3048_; lean_object* v___x_3049_; 
lean_dec(v_x_3032_);
v___x_3048_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3049_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3049_, 0, v___x_3048_);
lean_ctor_set(v___x_3049_, 1, v_a_3034_);
return v___x_3049_;
}
else
{
lean_object* v_forTk_3050_; lean_object* v___x_3051_; 
v_forTk_3050_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3039_);
v___x_3051_ = l_Lean_Fmt_fmt(v_forTk_3050_, v_a_3033_, v_a_3034_);
if (lean_obj_tag(v___x_3051_) == 0)
{
lean_object* v_a_3052_; lean_object* v_a_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v_decls_3056_; lean_object* v___x_3057_; 
v_a_3052_ = lean_ctor_get(v___x_3051_, 0);
lean_inc(v_a_3052_);
v_a_3053_ = lean_ctor_get(v___x_3051_, 1);
lean_inc(v_a_3053_);
lean_dec_ref_known(v___x_3051_, 2);
v___x_3054_ = lean_unsigned_to_nat(1u);
v___x_3055_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3054_);
v_decls_3056_ = l_Lean_Syntax_getArgs(v___x_3055_);
lean_dec(v___x_3055_);
v___x_3057_ = l_Lean_Fmt_fmtTSepArray___redArg(v_decls_3056_, v_a_3033_, v_a_3053_);
if (lean_obj_tag(v___x_3057_) == 0)
{
lean_object* v_a_3058_; lean_object* v_a_3059_; lean_object* v___x_3060_; lean_object* v_doTk_3061_; lean_object* v___x_3062_; 
v_a_3058_ = lean_ctor_get(v___x_3057_, 0);
lean_inc(v_a_3058_);
v_a_3059_ = lean_ctor_get(v___x_3057_, 1);
lean_inc(v_a_3059_);
lean_dec_ref_known(v___x_3057_, 2);
v___x_3060_ = lean_unsigned_to_nat(4u);
v_doTk_3061_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3060_);
v___x_3062_ = l_Lean_Fmt_fmt(v_doTk_3061_, v_a_3033_, v_a_3059_);
if (lean_obj_tag(v___x_3062_) == 0)
{
lean_object* v_a_3063_; lean_object* v_a_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; 
v_a_3063_ = lean_ctor_get(v___x_3062_, 0);
lean_inc(v_a_3063_);
v_a_3064_ = lean_ctor_get(v___x_3062_, 1);
lean_inc(v_a_3064_);
lean_dec_ref_known(v___x_3062_, 2);
v___x_3065_ = lean_unsigned_to_nat(5u);
v___x_3066_ = l_Lean_Syntax_getArg(v_x_3032_, v___x_3065_);
lean_dec(v_x_3032_);
v___x_3067_ = l_Lean_Fmt_fmt(v___x_3066_, v_a_3033_, v_a_3064_);
if (lean_obj_tag(v___x_3067_) == 0)
{
lean_object* v_a_3068_; lean_object* v_a_3069_; lean_object* v___x_3071_; uint8_t v_isShared_3072_; uint8_t v_isSharedCheck_3082_; 
v_a_3068_ = lean_ctor_get(v___x_3067_, 0);
v_a_3069_ = lean_ctor_get(v___x_3067_, 1);
v_isSharedCheck_3082_ = !lean_is_exclusive(v___x_3067_);
if (v_isSharedCheck_3082_ == 0)
{
v___x_3071_ = v___x_3067_;
v_isShared_3072_ = v_isSharedCheck_3082_;
goto v_resetjp_3070_;
}
else
{
lean_inc(v_a_3069_);
lean_inc(v_a_3068_);
lean_dec(v___x_3067_);
v___x_3071_ = lean_box(0);
v_isShared_3072_ = v_isSharedCheck_3082_;
goto v_resetjp_3070_;
}
v_resetjp_3070_:
{
lean_object* v___x_3073_; uint8_t v___x_3074_; lean_object* v___x_3075_; uint8_t v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3080_; 
v___x_3073_ = ((lean_object*)(l_Lean_Fmt_fmtDoFor___closed__2));
v___x_3074_ = 1;
v___x_3075_ = l_Lean_Fmt_Layouts_keywordPrefixedSepFill(v___x_3073_, v_a_3052_, v_a_3058_, v___x_3074_);
lean_dec(v_a_3058_);
v___x_3076_ = 0;
v___x_3077_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_3077_, 0, v___x_3076_);
lean_ctor_set_uint8(v___x_3077_, 1, v___x_3047_);
v___x_3078_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3075_, v_a_3063_, v_a_3068_, v___x_3077_);
if (v_isShared_3072_ == 0)
{
lean_ctor_set(v___x_3071_, 0, v___x_3078_);
v___x_3080_ = v___x_3071_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3081_; 
v_reuseFailAlloc_3081_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3081_, 0, v___x_3078_);
lean_ctor_set(v_reuseFailAlloc_3081_, 1, v_a_3069_);
v___x_3080_ = v_reuseFailAlloc_3081_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
return v___x_3080_;
}
}
}
else
{
lean_dec(v_a_3063_);
lean_dec(v_a_3058_);
lean_dec(v_a_3052_);
return v___x_3067_;
}
}
else
{
lean_dec(v_a_3058_);
lean_dec(v_a_3052_);
lean_dec(v_x_3032_);
return v___x_3062_;
}
}
else
{
lean_object* v_a_3083_; lean_object* v_a_3084_; lean_object* v___x_3086_; uint8_t v_isShared_3087_; uint8_t v_isSharedCheck_3091_; 
lean_dec(v_a_3052_);
lean_dec(v_x_3032_);
v_a_3083_ = lean_ctor_get(v___x_3057_, 0);
v_a_3084_ = lean_ctor_get(v___x_3057_, 1);
v_isSharedCheck_3091_ = !lean_is_exclusive(v___x_3057_);
if (v_isSharedCheck_3091_ == 0)
{
v___x_3086_ = v___x_3057_;
v_isShared_3087_ = v_isSharedCheck_3091_;
goto v_resetjp_3085_;
}
else
{
lean_inc(v_a_3084_);
lean_inc(v_a_3083_);
lean_dec(v___x_3057_);
v___x_3086_ = lean_box(0);
v_isShared_3087_ = v_isSharedCheck_3091_;
goto v_resetjp_3085_;
}
v_resetjp_3085_:
{
lean_object* v___x_3089_; 
if (v_isShared_3087_ == 0)
{
v___x_3089_ = v___x_3086_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v_a_3083_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v_a_3084_);
v___x_3089_ = v_reuseFailAlloc_3090_;
goto v_reusejp_3088_;
}
v_reusejp_3088_:
{
return v___x_3089_;
}
}
}
}
else
{
lean_dec(v_x_3032_);
return v___x_3051_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoFor___boxed(lean_object* v_x_3092_, lean_object* v_a_3093_, lean_object* v_a_3094_){
_start:
{
lean_object* v_res_3095_; 
v_res_3095_ = l_Lean_Fmt_fmtDoFor(v_x_3092_, v_a_3093_, v_a_3094_);
lean_dec_ref(v_a_3093_);
return v_res_3095_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1(){
_start:
{
lean_object* v___x_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; 
v___x_3102_ = l_Lean_Fmt_fmtAttribute;
v___x_3103_ = ((lean_object*)(l_Lean_Fmt_fmtDoFor___closed__1));
v___x_3104_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___closed__1));
v___x_3105_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoFor___boxed), 3, 0);
v___x_3106_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3102_, v___x_3103_, v___x_3104_, v___x_3105_);
return v___x_3106_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1___boxed(lean_object* v_a_3107_){
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1();
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermFor(lean_object* v_x_3115_, lean_object* v_a_3116_, lean_object* v_a_3117_){
_start:
{
lean_object* v___x_3118_; uint8_t v___x_3119_; 
v___x_3118_ = ((lean_object*)(l_Lean_Fmt_fmtTermFor___closed__1));
lean_inc(v_x_3115_);
v___x_3119_ = l_Lean_Syntax_isOfKind(v_x_3115_, v___x_3118_);
if (v___x_3119_ == 0)
{
lean_object* v___x_3120_; lean_object* v___x_3121_; 
lean_dec(v_x_3115_);
v___x_3120_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3121_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3121_, 0, v___x_3120_);
lean_ctor_set(v___x_3121_, 1, v_a_3117_);
return v___x_3121_;
}
else
{
lean_object* v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; uint8_t v___x_3125_; 
v___x_3122_ = lean_unsigned_to_nat(0u);
v___x_3123_ = lean_unsigned_to_nat(2u);
v___x_3124_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3123_);
v___x_3125_ = l_Lean_Syntax_matchesNull(v___x_3124_, v___x_3122_);
if (v___x_3125_ == 0)
{
lean_object* v___x_3126_; lean_object* v___x_3127_; 
lean_dec(v_x_3115_);
v___x_3126_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3127_, 0, v___x_3126_);
lean_ctor_set(v___x_3127_, 1, v_a_3117_);
return v___x_3127_;
}
else
{
lean_object* v___x_3128_; lean_object* v___x_3129_; uint8_t v___x_3130_; 
v___x_3128_ = lean_unsigned_to_nat(3u);
v___x_3129_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3128_);
v___x_3130_ = l_Lean_Syntax_matchesNull(v___x_3129_, v___x_3122_);
if (v___x_3130_ == 0)
{
lean_object* v___x_3131_; lean_object* v___x_3132_; 
lean_dec(v_x_3115_);
v___x_3131_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3132_, 0, v___x_3131_);
lean_ctor_set(v___x_3132_, 1, v_a_3117_);
return v___x_3132_;
}
else
{
lean_object* v_forTk_3133_; lean_object* v___x_3134_; 
v_forTk_3133_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3122_);
v___x_3134_ = l_Lean_Fmt_fmt(v_forTk_3133_, v_a_3116_, v_a_3117_);
if (lean_obj_tag(v___x_3134_) == 0)
{
lean_object* v_a_3135_; lean_object* v_a_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v_decls_3139_; lean_object* v___x_3140_; 
v_a_3135_ = lean_ctor_get(v___x_3134_, 0);
lean_inc(v_a_3135_);
v_a_3136_ = lean_ctor_get(v___x_3134_, 1);
lean_inc(v_a_3136_);
lean_dec_ref_known(v___x_3134_, 2);
v___x_3137_ = lean_unsigned_to_nat(1u);
v___x_3138_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3137_);
v_decls_3139_ = l_Lean_Syntax_getArgs(v___x_3138_);
lean_dec(v___x_3138_);
v___x_3140_ = l_Lean_Fmt_fmtTSepArray___redArg(v_decls_3139_, v_a_3116_, v_a_3136_);
if (lean_obj_tag(v___x_3140_) == 0)
{
lean_object* v_a_3141_; lean_object* v_a_3142_; lean_object* v___x_3143_; lean_object* v_doTk_3144_; lean_object* v___x_3145_; 
v_a_3141_ = lean_ctor_get(v___x_3140_, 0);
lean_inc(v_a_3141_);
v_a_3142_ = lean_ctor_get(v___x_3140_, 1);
lean_inc(v_a_3142_);
lean_dec_ref_known(v___x_3140_, 2);
v___x_3143_ = lean_unsigned_to_nat(4u);
v_doTk_3144_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3143_);
v___x_3145_ = l_Lean_Fmt_fmt(v_doTk_3144_, v_a_3116_, v_a_3142_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; lean_object* v_a_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3146_);
v_a_3147_ = lean_ctor_get(v___x_3145_, 1);
lean_inc(v_a_3147_);
lean_dec_ref_known(v___x_3145_, 2);
v___x_3148_ = lean_unsigned_to_nat(5u);
v___x_3149_ = l_Lean_Syntax_getArg(v_x_3115_, v___x_3148_);
lean_dec(v_x_3115_);
v___x_3150_ = l_Lean_Fmt_fmt(v___x_3149_, v_a_3116_, v_a_3147_);
if (lean_obj_tag(v___x_3150_) == 0)
{
lean_object* v_a_3151_; lean_object* v_a_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3165_; 
v_a_3151_ = lean_ctor_get(v___x_3150_, 0);
v_a_3152_ = lean_ctor_get(v___x_3150_, 1);
v_isSharedCheck_3165_ = !lean_is_exclusive(v___x_3150_);
if (v_isSharedCheck_3165_ == 0)
{
v___x_3154_ = v___x_3150_;
v_isShared_3155_ = v_isSharedCheck_3165_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_a_3152_);
lean_inc(v_a_3151_);
lean_dec(v___x_3150_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3165_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v___x_3156_; uint8_t v___x_3157_; lean_object* v___x_3158_; uint8_t v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3161_; lean_object* v___x_3163_; 
v___x_3156_ = ((lean_object*)(l_Lean_Fmt_fmtDoFor___closed__2));
v___x_3157_ = 1;
v___x_3158_ = l_Lean_Fmt_Layouts_keywordPrefixedSepFill(v___x_3156_, v_a_3135_, v_a_3141_, v___x_3157_);
lean_dec(v_a_3141_);
v___x_3159_ = 0;
v___x_3160_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_3160_, 0, v___x_3159_);
lean_ctor_set_uint8(v___x_3160_, 1, v___x_3130_);
v___x_3161_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3158_, v_a_3146_, v_a_3151_, v___x_3160_);
if (v_isShared_3155_ == 0)
{
lean_ctor_set(v___x_3154_, 0, v___x_3161_);
v___x_3163_ = v___x_3154_;
goto v_reusejp_3162_;
}
else
{
lean_object* v_reuseFailAlloc_3164_; 
v_reuseFailAlloc_3164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3164_, 0, v___x_3161_);
lean_ctor_set(v_reuseFailAlloc_3164_, 1, v_a_3152_);
v___x_3163_ = v_reuseFailAlloc_3164_;
goto v_reusejp_3162_;
}
v_reusejp_3162_:
{
return v___x_3163_;
}
}
}
else
{
lean_dec(v_a_3146_);
lean_dec(v_a_3141_);
lean_dec(v_a_3135_);
return v___x_3150_;
}
}
else
{
lean_dec(v_a_3141_);
lean_dec(v_a_3135_);
lean_dec(v_x_3115_);
return v___x_3145_;
}
}
else
{
lean_object* v_a_3166_; lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec(v_a_3135_);
lean_dec(v_x_3115_);
v_a_3166_ = lean_ctor_get(v___x_3140_, 0);
v_a_3167_ = lean_ctor_get(v___x_3140_, 1);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3140_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3140_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_inc(v_a_3166_);
lean_dec(v___x_3140_);
v___x_3169_ = lean_box(0);
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
v_resetjp_3168_:
{
lean_object* v___x_3172_; 
if (v_isShared_3170_ == 0)
{
v___x_3172_ = v___x_3169_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3173_; 
v_reuseFailAlloc_3173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v_a_3166_);
lean_ctor_set(v_reuseFailAlloc_3173_, 1, v_a_3167_);
v___x_3172_ = v_reuseFailAlloc_3173_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
return v___x_3172_;
}
}
}
}
else
{
lean_dec(v_x_3115_);
return v___x_3134_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermFor___boxed(lean_object* v_x_3175_, lean_object* v_a_3176_, lean_object* v_a_3177_){
_start:
{
lean_object* v_res_3178_; 
v_res_3178_ = l_Lean_Fmt_fmtTermFor(v_x_3175_, v_a_3176_, v_a_3177_);
lean_dec_ref(v_a_3176_);
return v_res_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1(){
_start:
{
lean_object* v___x_3185_; lean_object* v___x_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; lean_object* v___x_3189_; 
v___x_3185_ = l_Lean_Fmt_fmtAttribute;
v___x_3186_ = ((lean_object*)(l_Lean_Fmt_fmtTermFor___closed__1));
v___x_3187_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___closed__1));
v___x_3188_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermFor___boxed), 3, 0);
v___x_3189_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3185_, v___x_3186_, v___x_3187_, v___x_3188_);
return v___x_3189_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1___boxed(lean_object* v_a_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1();
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDependentParam(lean_object* v_x_3198_, lean_object* v_a_3199_, lean_object* v_a_3200_){
_start:
{
lean_object* v___x_3201_; uint8_t v___x_3202_; 
v___x_3201_ = ((lean_object*)(l_Lean_Fmt_fmtDependentParam___closed__1));
lean_inc(v_x_3198_);
v___x_3202_ = l_Lean_Syntax_isOfKind(v_x_3198_, v___x_3201_);
if (v___x_3202_ == 0)
{
lean_object* v___x_3203_; lean_object* v___x_3204_; 
lean_dec(v_x_3198_);
v___x_3203_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3204_, 0, v___x_3203_);
lean_ctor_set(v___x_3204_, 1, v_a_3200_);
return v___x_3204_;
}
else
{
lean_object* v___x_3205_; lean_object* v_lbTk_3206_; lean_object* v___x_3207_; lean_object* v_dependentTk_3208_; lean_object* v___x_3209_; lean_object* v_colonEqTk_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v_rbTk_3214_; lean_object* v___x_3215_; 
v___x_3205_ = lean_unsigned_to_nat(0u);
v_lbTk_3206_ = l_Lean_Syntax_getArg(v_x_3198_, v___x_3205_);
v___x_3207_ = lean_unsigned_to_nat(1u);
v_dependentTk_3208_ = l_Lean_Syntax_getArg(v_x_3198_, v___x_3207_);
v___x_3209_ = lean_unsigned_to_nat(2u);
v_colonEqTk_3210_ = l_Lean_Syntax_getArg(v_x_3198_, v___x_3209_);
v___x_3211_ = lean_unsigned_to_nat(3u);
v___x_3212_ = l_Lean_Syntax_getArg(v_x_3198_, v___x_3211_);
v___x_3213_ = lean_unsigned_to_nat(4u);
v_rbTk_3214_ = l_Lean_Syntax_getArg(v_x_3198_, v___x_3213_);
lean_dec(v_x_3198_);
v___x_3215_ = l_Lean_Fmt_fmtNamedArgumentTerm(v_lbTk_3206_, v_dependentTk_3208_, v_colonEqTk_3210_, v___x_3212_, v_rbTk_3214_, v_a_3199_, v_a_3200_);
return v___x_3215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDependentParam___boxed(lean_object* v_x_3216_, lean_object* v_a_3217_, lean_object* v_a_3218_){
_start:
{
lean_object* v_res_3219_; 
v_res_3219_ = l_Lean_Fmt_fmtDependentParam(v_x_3216_, v_a_3217_, v_a_3218_);
lean_dec_ref(v_a_3217_);
return v_res_3219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1(){
_start:
{
lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3226_ = l_Lean_Fmt_fmtAttribute;
v___x_3227_ = ((lean_object*)(l_Lean_Fmt_fmtDependentParam___closed__1));
v___x_3228_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___closed__1));
v___x_3229_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDependentParam___boxed), 3, 0);
v___x_3230_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3226_, v___x_3227_, v___x_3228_, v___x_3229_);
return v___x_3230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1___boxed(lean_object* v_a_3231_){
_start:
{
lean_object* v_res_3232_; 
v_res_3232_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1();
return v_res_3232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatch(lean_object* v_x_3259_, lean_object* v_a_3260_, lean_object* v_a_3261_){
_start:
{
lean_object* v___x_3262_; uint8_t v___x_3263_; 
v___x_3262_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__1));
lean_inc(v_x_3259_);
v___x_3263_ = l_Lean_Syntax_isOfKind(v_x_3259_, v___x_3262_);
if (v___x_3263_ == 0)
{
lean_object* v___x_3264_; lean_object* v___x_3265_; 
lean_dec(v_x_3259_);
v___x_3264_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3265_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3265_, 0, v___x_3264_);
lean_ctor_set(v___x_3265_, 1, v_a_3261_);
return v___x_3265_;
}
else
{
lean_object* v___y_3267_; lean_object* v___y_3268_; lean_object* v___y_3269_; lean_object* v___y_3270_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; lean_object* v___y_3274_; lean_object* v___y_3275_; lean_object* v___y_3276_; lean_object* v___y_3277_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v___y_3345_; lean_object* v___y_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v___y_3355_; lean_object* v___x_3370_; lean_object* v_matchTk_3371_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v_motive_x3f_3375_; lean_object* v___y_3376_; lean_object* v___y_3377_; lean_object* v___x_3402_; lean_object* v___y_3404_; lean_object* v_generalizingParam_x3f_3405_; lean_object* v___y_3406_; lean_object* v___y_3407_; lean_object* v_dependentParam_x3f_3422_; lean_object* v___y_3423_; lean_object* v___y_3424_; lean_object* v___x_3438_; uint8_t v___x_3439_; 
v___x_3370_ = lean_unsigned_to_nat(0u);
v_matchTk_3371_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3370_);
v___x_3402_ = lean_unsigned_to_nat(1u);
v___x_3438_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3402_);
v___x_3439_ = l_Lean_Syntax_isNone(v___x_3438_);
if (v___x_3439_ == 0)
{
uint8_t v___x_3440_; 
lean_inc(v___x_3438_);
v___x_3440_ = l_Lean_Syntax_matchesNull(v___x_3438_, v___x_3402_);
if (v___x_3440_ == 0)
{
lean_object* v___x_3441_; lean_object* v___x_3442_; 
lean_dec(v___x_3438_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3441_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3442_, 0, v___x_3441_);
lean_ctor_set(v___x_3442_, 1, v_a_3261_);
return v___x_3442_;
}
else
{
lean_object* v_dependentParam_x3f_3443_; lean_object* v___x_3444_; uint8_t v___x_3445_; 
v_dependentParam_x3f_3443_ = l_Lean_Syntax_getArg(v___x_3438_, v___x_3370_);
lean_dec(v___x_3438_);
v___x_3444_ = ((lean_object*)(l_Lean_Fmt_fmtDependentParam___closed__1));
lean_inc(v_dependentParam_x3f_3443_);
v___x_3445_ = l_Lean_Syntax_isOfKind(v_dependentParam_x3f_3443_, v___x_3444_);
if (v___x_3445_ == 0)
{
lean_object* v___x_3446_; lean_object* v___x_3447_; 
lean_dec(v_dependentParam_x3f_3443_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3446_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3447_, 0, v___x_3446_);
lean_ctor_set(v___x_3447_, 1, v_a_3261_);
return v___x_3447_;
}
else
{
lean_object* v___x_3448_; 
v___x_3448_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3448_, 0, v_dependentParam_x3f_3443_);
v_dependentParam_x3f_3422_ = v___x_3448_;
v___y_3423_ = v_a_3260_;
v___y_3424_ = v_a_3261_;
goto v___jp_3421_;
}
}
}
else
{
lean_object* v___x_3449_; 
lean_dec(v___x_3438_);
v___x_3449_ = lean_box(0);
v_dependentParam_x3f_3422_ = v___x_3449_;
v___y_3423_ = v_a_3260_;
v___y_3424_ = v_a_3261_;
goto v___jp_3421_;
}
v___jp_3266_:
{
lean_object* v___x_3278_; 
v___x_3278_ = l_Lean_Fmt_fmt_x3f(v___y_3277_, v___y_3276_, v___y_3271_);
if (lean_obj_tag(v___x_3278_) == 0)
{
lean_object* v_a_3279_; lean_object* v_a_3280_; uint8_t v___x_3281_; lean_object* v___x_3282_; lean_object* v___x_3283_; 
v_a_3279_ = lean_ctor_get(v___x_3278_, 0);
lean_inc(v_a_3279_);
v_a_3280_ = lean_ctor_get(v___x_3278_, 1);
lean_inc(v_a_3280_);
lean_dec_ref_known(v___x_3278_, 2);
v___x_3281_ = 0;
v___x_3282_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3282_, 0, v___x_3263_);
lean_ctor_set_uint8(v___x_3282_, 1, v___x_3281_);
lean_ctor_set_uint8(v___x_3282_, 2, v___x_3281_);
lean_ctor_set_uint8(v___x_3282_, 3, v___x_3281_);
v___x_3283_ = l_Lean_Fmt_fmtTSepArray___redArg(v___y_3274_, v___y_3276_, v_a_3280_);
if (lean_obj_tag(v___x_3283_) == 0)
{
lean_object* v_a_3284_; lean_object* v_a_3285_; lean_object* v___x_3286_; 
v_a_3284_ = lean_ctor_get(v___x_3283_, 0);
lean_inc(v_a_3284_);
v_a_3285_ = lean_ctor_get(v___x_3283_, 1);
lean_inc(v_a_3285_);
lean_dec_ref_known(v___x_3283_, 2);
v___x_3286_ = l_Lean_Fmt_fmt(v___y_3268_, v___y_3276_, v_a_3285_);
if (lean_obj_tag(v___x_3286_) == 0)
{
lean_object* v_a_3287_; lean_object* v_a_3288_; lean_object* v___x_3289_; 
v_a_3287_ = lean_ctor_get(v___x_3286_, 0);
lean_inc(v_a_3287_);
v_a_3288_ = lean_ctor_get(v___x_3286_, 1);
lean_inc(v_a_3288_);
lean_dec_ref_known(v___x_3286_, 2);
v___x_3289_ = l_Lean_Fmt_fmt(v___y_3273_, v___y_3276_, v_a_3288_);
if (lean_obj_tag(v___x_3289_) == 0)
{
lean_object* v_a_3290_; lean_object* v_a_3291_; lean_object* v___x_3293_; uint8_t v_isShared_3294_; uint8_t v_isSharedCheck_3308_; 
v_a_3290_ = lean_ctor_get(v___x_3289_, 0);
v_a_3291_ = lean_ctor_get(v___x_3289_, 1);
v_isSharedCheck_3308_ = !lean_is_exclusive(v___x_3289_);
if (v_isSharedCheck_3308_ == 0)
{
v___x_3293_ = v___x_3289_;
v_isShared_3294_ = v_isSharedCheck_3308_;
goto v_resetjp_3292_;
}
else
{
lean_inc(v_a_3291_);
lean_inc(v_a_3290_);
lean_dec(v___x_3289_);
v___x_3293_ = lean_box(0);
v_isShared_3294_ = v_isSharedCheck_3308_;
goto v_resetjp_3292_;
}
v_resetjp_3292_:
{
lean_object* v___x_3295_; lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; uint8_t v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; lean_object* v___x_3306_; 
v___x_3295_ = lean_mk_empty_array_with_capacity(v___y_3267_);
v___x_3296_ = lean_array_push(v___x_3295_, v___y_3270_);
v___x_3297_ = lean_array_push(v___x_3296_, v___y_3275_);
v___x_3298_ = lean_array_push(v___x_3297_, v___y_3272_);
v___x_3299_ = lean_array_push(v___x_3298_, v_a_3279_);
v___x_3300_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3299_, v___x_3282_);
lean_dec_ref_known(v___x_3282_, 0);
v___x_3301_ = 1;
lean_inc_ref(v___y_3269_);
v___x_3302_ = l_Lean_Fmt_Layouts_keywordPrefixedSepFill(v___y_3269_, v___x_3300_, v_a_3284_, v___x_3301_);
lean_dec(v_a_3284_);
v___x_3303_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__2));
v___x_3304_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3302_, v_a_3287_, v_a_3290_, v___x_3303_);
if (v_isShared_3294_ == 0)
{
lean_ctor_set(v___x_3293_, 0, v___x_3304_);
v___x_3306_ = v___x_3293_;
goto v_reusejp_3305_;
}
else
{
lean_object* v_reuseFailAlloc_3307_; 
v_reuseFailAlloc_3307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3307_, 0, v___x_3304_);
lean_ctor_set(v_reuseFailAlloc_3307_, 1, v_a_3291_);
v___x_3306_ = v_reuseFailAlloc_3307_;
goto v_reusejp_3305_;
}
v_reusejp_3305_:
{
return v___x_3306_;
}
}
}
else
{
lean_dec(v_a_3287_);
lean_dec(v_a_3284_);
lean_dec_ref_known(v___x_3282_, 0);
lean_dec(v_a_3279_);
lean_dec_ref(v___y_3275_);
lean_dec_ref(v___y_3272_);
lean_dec_ref(v___y_3270_);
return v___x_3289_;
}
}
else
{
lean_dec(v_a_3284_);
lean_dec_ref_known(v___x_3282_, 0);
lean_dec(v_a_3279_);
lean_dec_ref(v___y_3275_);
lean_dec(v___y_3273_);
lean_dec_ref(v___y_3272_);
lean_dec_ref(v___y_3270_);
return v___x_3286_;
}
}
else
{
lean_object* v_a_3309_; lean_object* v_a_3310_; lean_object* v___x_3312_; uint8_t v_isShared_3313_; uint8_t v_isSharedCheck_3317_; 
lean_dec_ref_known(v___x_3282_, 0);
lean_dec(v_a_3279_);
lean_dec_ref(v___y_3275_);
lean_dec(v___y_3273_);
lean_dec_ref(v___y_3272_);
lean_dec_ref(v___y_3270_);
lean_dec(v___y_3268_);
v_a_3309_ = lean_ctor_get(v___x_3283_, 0);
v_a_3310_ = lean_ctor_get(v___x_3283_, 1);
v_isSharedCheck_3317_ = !lean_is_exclusive(v___x_3283_);
if (v_isSharedCheck_3317_ == 0)
{
v___x_3312_ = v___x_3283_;
v_isShared_3313_ = v_isSharedCheck_3317_;
goto v_resetjp_3311_;
}
else
{
lean_inc(v_a_3310_);
lean_inc(v_a_3309_);
lean_dec(v___x_3283_);
v___x_3312_ = lean_box(0);
v_isShared_3313_ = v_isSharedCheck_3317_;
goto v_resetjp_3311_;
}
v_resetjp_3311_:
{
lean_object* v___x_3315_; 
if (v_isShared_3313_ == 0)
{
v___x_3315_ = v___x_3312_;
goto v_reusejp_3314_;
}
else
{
lean_object* v_reuseFailAlloc_3316_; 
v_reuseFailAlloc_3316_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3316_, 0, v_a_3309_);
lean_ctor_set(v_reuseFailAlloc_3316_, 1, v_a_3310_);
v___x_3315_ = v_reuseFailAlloc_3316_;
goto v_reusejp_3314_;
}
v_reusejp_3314_:
{
return v___x_3315_;
}
}
}
}
else
{
lean_dec_ref(v___y_3275_);
lean_dec_ref(v___y_3274_);
lean_dec(v___y_3273_);
lean_dec_ref(v___y_3272_);
lean_dec_ref(v___y_3270_);
lean_dec(v___y_3268_);
return v___x_3278_;
}
}
v___jp_3318_:
{
lean_object* v___x_3330_; 
v___x_3330_ = l_Lean_Fmt_fmt_x3f(v___y_3329_, v___y_3328_, v___y_3324_);
if (lean_obj_tag(v___x_3330_) == 0)
{
if (lean_obj_tag(v___y_3320_) == 0)
{
lean_object* v_a_3331_; lean_object* v_a_3332_; lean_object* v___x_3333_; 
v_a_3331_ = lean_ctor_get(v___x_3330_, 0);
lean_inc(v_a_3331_);
v_a_3332_ = lean_ctor_get(v___x_3330_, 1);
lean_inc(v_a_3332_);
lean_dec_ref_known(v___x_3330_, 2);
v___x_3333_ = lean_box(0);
v___y_3267_ = v___y_3319_;
v___y_3268_ = v___y_3321_;
v___y_3269_ = v___y_3322_;
v___y_3270_ = v___y_3323_;
v___y_3271_ = v_a_3332_;
v___y_3272_ = v_a_3331_;
v___y_3273_ = v___y_3326_;
v___y_3274_ = v___y_3325_;
v___y_3275_ = v___y_3327_;
v___y_3276_ = v___y_3328_;
v___y_3277_ = v___x_3333_;
goto v___jp_3266_;
}
else
{
lean_object* v_a_3334_; lean_object* v_a_3335_; lean_object* v_val_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3343_; 
v_a_3334_ = lean_ctor_get(v___x_3330_, 0);
lean_inc(v_a_3334_);
v_a_3335_ = lean_ctor_get(v___x_3330_, 1);
lean_inc(v_a_3335_);
lean_dec_ref_known(v___x_3330_, 2);
v_val_3336_ = lean_ctor_get(v___y_3320_, 0);
v_isSharedCheck_3343_ = !lean_is_exclusive(v___y_3320_);
if (v_isSharedCheck_3343_ == 0)
{
v___x_3338_ = v___y_3320_;
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_val_3336_);
lean_dec(v___y_3320_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3343_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
lean_object* v___x_3341_; 
if (v_isShared_3339_ == 0)
{
v___x_3341_ = v___x_3338_;
goto v_reusejp_3340_;
}
else
{
lean_object* v_reuseFailAlloc_3342_; 
v_reuseFailAlloc_3342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3342_, 0, v_val_3336_);
v___x_3341_ = v_reuseFailAlloc_3342_;
goto v_reusejp_3340_;
}
v_reusejp_3340_:
{
v___y_3267_ = v___y_3319_;
v___y_3268_ = v___y_3321_;
v___y_3269_ = v___y_3322_;
v___y_3270_ = v___y_3323_;
v___y_3271_ = v_a_3335_;
v___y_3272_ = v_a_3334_;
v___y_3273_ = v___y_3326_;
v___y_3274_ = v___y_3325_;
v___y_3275_ = v___y_3327_;
v___y_3276_ = v___y_3328_;
v___y_3277_ = v___x_3341_;
goto v___jp_3266_;
}
}
}
}
else
{
lean_dec_ref(v___y_3327_);
lean_dec(v___y_3326_);
lean_dec_ref(v___y_3325_);
lean_dec_ref(v___y_3323_);
lean_dec(v___y_3321_);
lean_dec(v___y_3320_);
return v___x_3330_;
}
}
v___jp_3344_:
{
lean_object* v___x_3356_; 
v___x_3356_ = l_Lean_Fmt_fmt_x3f(v___y_3355_, v___y_3354_, v___y_3349_);
if (lean_obj_tag(v___x_3356_) == 0)
{
if (lean_obj_tag(v___y_3350_) == 0)
{
lean_object* v_a_3357_; lean_object* v_a_3358_; lean_object* v___x_3359_; 
v_a_3357_ = lean_ctor_get(v___x_3356_, 0);
lean_inc(v_a_3357_);
v_a_3358_ = lean_ctor_get(v___x_3356_, 1);
lean_inc(v_a_3358_);
lean_dec_ref_known(v___x_3356_, 2);
v___x_3359_ = lean_box(0);
v___y_3319_ = v___y_3345_;
v___y_3320_ = v___y_3347_;
v___y_3321_ = v___y_3346_;
v___y_3322_ = v___y_3348_;
v___y_3323_ = v___y_3351_;
v___y_3324_ = v_a_3358_;
v___y_3325_ = v___y_3353_;
v___y_3326_ = v___y_3352_;
v___y_3327_ = v_a_3357_;
v___y_3328_ = v___y_3354_;
v___y_3329_ = v___x_3359_;
goto v___jp_3318_;
}
else
{
lean_object* v_a_3360_; lean_object* v_a_3361_; lean_object* v_val_3362_; lean_object* v___x_3364_; uint8_t v_isShared_3365_; uint8_t v_isSharedCheck_3369_; 
v_a_3360_ = lean_ctor_get(v___x_3356_, 0);
lean_inc(v_a_3360_);
v_a_3361_ = lean_ctor_get(v___x_3356_, 1);
lean_inc(v_a_3361_);
lean_dec_ref_known(v___x_3356_, 2);
v_val_3362_ = lean_ctor_get(v___y_3350_, 0);
v_isSharedCheck_3369_ = !lean_is_exclusive(v___y_3350_);
if (v_isSharedCheck_3369_ == 0)
{
v___x_3364_ = v___y_3350_;
v_isShared_3365_ = v_isSharedCheck_3369_;
goto v_resetjp_3363_;
}
else
{
lean_inc(v_val_3362_);
lean_dec(v___y_3350_);
v___x_3364_ = lean_box(0);
v_isShared_3365_ = v_isSharedCheck_3369_;
goto v_resetjp_3363_;
}
v_resetjp_3363_:
{
lean_object* v___x_3367_; 
if (v_isShared_3365_ == 0)
{
v___x_3367_ = v___x_3364_;
goto v_reusejp_3366_;
}
else
{
lean_object* v_reuseFailAlloc_3368_; 
v_reuseFailAlloc_3368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3368_, 0, v_val_3362_);
v___x_3367_ = v_reuseFailAlloc_3368_;
goto v_reusejp_3366_;
}
v_reusejp_3366_:
{
v___y_3319_ = v___y_3345_;
v___y_3320_ = v___y_3347_;
v___y_3321_ = v___y_3346_;
v___y_3322_ = v___y_3348_;
v___y_3323_ = v___y_3351_;
v___y_3324_ = v_a_3361_;
v___y_3325_ = v___y_3353_;
v___y_3326_ = v___y_3352_;
v___y_3327_ = v_a_3360_;
v___y_3328_ = v___y_3354_;
v___y_3329_ = v___x_3367_;
goto v___jp_3318_;
}
}
}
}
else
{
lean_dec_ref(v___y_3353_);
lean_dec(v___y_3352_);
lean_dec_ref(v___y_3351_);
lean_dec(v___y_3350_);
lean_dec(v___y_3347_);
lean_dec(v___y_3346_);
return v___x_3356_;
}
}
v___jp_3372_:
{
lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; uint8_t v___x_3381_; 
v___x_3378_ = lean_unsigned_to_nat(6u);
v___x_3379_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3378_);
v___x_3380_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__4));
lean_inc(v___x_3379_);
v___x_3381_ = l_Lean_Syntax_isOfKind(v___x_3379_, v___x_3380_);
if (v___x_3381_ == 0)
{
lean_object* v___x_3382_; lean_object* v___x_3383_; 
lean_dec(v___x_3379_);
lean_dec(v_motive_x3f_3375_);
lean_dec(v___y_3374_);
lean_dec(v___y_3373_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3382_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3383_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3383_, 0, v___x_3382_);
lean_ctor_set(v___x_3383_, 1, v___y_3377_);
return v___x_3383_;
}
else
{
lean_object* v___x_3384_; 
v___x_3384_ = l_Lean_Fmt_fmt(v_matchTk_3371_, v___y_3376_, v___y_3377_);
if (lean_obj_tag(v___x_3384_) == 0)
{
lean_object* v_a_3385_; lean_object* v_a_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v_withTk_3390_; lean_object* v___x_3391_; lean_object* v_discrs_3392_; 
v_a_3385_ = lean_ctor_get(v___x_3384_, 0);
lean_inc(v_a_3385_);
v_a_3386_ = lean_ctor_get(v___x_3384_, 1);
lean_inc(v_a_3386_);
lean_dec_ref_known(v___x_3384_, 2);
v___x_3387_ = lean_unsigned_to_nat(4u);
v___x_3388_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3387_);
v___x_3389_ = lean_unsigned_to_nat(5u);
v_withTk_3390_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3389_);
lean_dec(v_x_3259_);
v___x_3391_ = ((lean_object*)(l_Lean_Fmt_fmtDoFor___closed__2));
v_discrs_3392_ = l_Lean_Syntax_getArgs(v___x_3388_);
lean_dec(v___x_3388_);
if (lean_obj_tag(v___y_3374_) == 0)
{
lean_object* v___x_3393_; 
v___x_3393_ = lean_box(0);
v___y_3345_ = v___x_3387_;
v___y_3346_ = v_withTk_3390_;
v___y_3347_ = v_motive_x3f_3375_;
v___y_3348_ = v___x_3391_;
v___y_3349_ = v_a_3386_;
v___y_3350_ = v___y_3373_;
v___y_3351_ = v_a_3385_;
v___y_3352_ = v___x_3379_;
v___y_3353_ = v_discrs_3392_;
v___y_3354_ = v___y_3376_;
v___y_3355_ = v___x_3393_;
goto v___jp_3344_;
}
else
{
lean_object* v_val_3394_; lean_object* v___x_3396_; uint8_t v_isShared_3397_; uint8_t v_isSharedCheck_3401_; 
v_val_3394_ = lean_ctor_get(v___y_3374_, 0);
v_isSharedCheck_3401_ = !lean_is_exclusive(v___y_3374_);
if (v_isSharedCheck_3401_ == 0)
{
v___x_3396_ = v___y_3374_;
v_isShared_3397_ = v_isSharedCheck_3401_;
goto v_resetjp_3395_;
}
else
{
lean_inc(v_val_3394_);
lean_dec(v___y_3374_);
v___x_3396_ = lean_box(0);
v_isShared_3397_ = v_isSharedCheck_3401_;
goto v_resetjp_3395_;
}
v_resetjp_3395_:
{
lean_object* v___x_3399_; 
if (v_isShared_3397_ == 0)
{
v___x_3399_ = v___x_3396_;
goto v_reusejp_3398_;
}
else
{
lean_object* v_reuseFailAlloc_3400_; 
v_reuseFailAlloc_3400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3400_, 0, v_val_3394_);
v___x_3399_ = v_reuseFailAlloc_3400_;
goto v_reusejp_3398_;
}
v_reusejp_3398_:
{
v___y_3345_ = v___x_3387_;
v___y_3346_ = v_withTk_3390_;
v___y_3347_ = v_motive_x3f_3375_;
v___y_3348_ = v___x_3391_;
v___y_3349_ = v_a_3386_;
v___y_3350_ = v___y_3373_;
v___y_3351_ = v_a_3385_;
v___y_3352_ = v___x_3379_;
v___y_3353_ = v_discrs_3392_;
v___y_3354_ = v___y_3376_;
v___y_3355_ = v___x_3399_;
goto v___jp_3344_;
}
}
}
}
else
{
lean_dec(v___x_3379_);
lean_dec(v_motive_x3f_3375_);
lean_dec(v___y_3374_);
lean_dec(v___y_3373_);
lean_dec(v_x_3259_);
return v___x_3384_;
}
}
}
v___jp_3403_:
{
lean_object* v___x_3408_; lean_object* v___x_3409_; uint8_t v___x_3410_; 
v___x_3408_ = lean_unsigned_to_nat(3u);
v___x_3409_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3408_);
v___x_3410_ = l_Lean_Syntax_isNone(v___x_3409_);
if (v___x_3410_ == 0)
{
uint8_t v___x_3411_; 
lean_inc(v___x_3409_);
v___x_3411_ = l_Lean_Syntax_matchesNull(v___x_3409_, v___x_3402_);
if (v___x_3411_ == 0)
{
lean_object* v___x_3412_; lean_object* v___x_3413_; 
lean_dec(v___x_3409_);
lean_dec(v_generalizingParam_x3f_3405_);
lean_dec(v___y_3404_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3412_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3413_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3413_, 0, v___x_3412_);
lean_ctor_set(v___x_3413_, 1, v___y_3407_);
return v___x_3413_;
}
else
{
lean_object* v_motive_x3f_3414_; lean_object* v___x_3415_; uint8_t v___x_3416_; 
v_motive_x3f_3414_ = l_Lean_Syntax_getArg(v___x_3409_, v___x_3370_);
lean_dec(v___x_3409_);
v___x_3415_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__6));
lean_inc(v_motive_x3f_3414_);
v___x_3416_ = l_Lean_Syntax_isOfKind(v_motive_x3f_3414_, v___x_3415_);
if (v___x_3416_ == 0)
{
lean_object* v___x_3417_; lean_object* v___x_3418_; 
lean_dec(v_motive_x3f_3414_);
lean_dec(v_generalizingParam_x3f_3405_);
lean_dec(v___y_3404_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3417_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3418_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3418_, 0, v___x_3417_);
lean_ctor_set(v___x_3418_, 1, v___y_3407_);
return v___x_3418_;
}
else
{
lean_object* v___x_3419_; 
v___x_3419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3419_, 0, v_motive_x3f_3414_);
v___y_3373_ = v_generalizingParam_x3f_3405_;
v___y_3374_ = v___y_3404_;
v_motive_x3f_3375_ = v___x_3419_;
v___y_3376_ = v___y_3406_;
v___y_3377_ = v___y_3407_;
goto v___jp_3372_;
}
}
}
else
{
lean_object* v___x_3420_; 
lean_dec(v___x_3409_);
v___x_3420_ = lean_box(0);
v___y_3373_ = v_generalizingParam_x3f_3405_;
v___y_3374_ = v___y_3404_;
v_motive_x3f_3375_ = v___x_3420_;
v___y_3376_ = v___y_3406_;
v___y_3377_ = v___y_3407_;
goto v___jp_3372_;
}
}
v___jp_3421_:
{
lean_object* v___x_3425_; lean_object* v___x_3426_; uint8_t v___x_3427_; 
v___x_3425_ = lean_unsigned_to_nat(2u);
v___x_3426_ = l_Lean_Syntax_getArg(v_x_3259_, v___x_3425_);
v___x_3427_ = l_Lean_Syntax_isNone(v___x_3426_);
if (v___x_3427_ == 0)
{
uint8_t v___x_3428_; 
lean_inc(v___x_3426_);
v___x_3428_ = l_Lean_Syntax_matchesNull(v___x_3426_, v___x_3402_);
if (v___x_3428_ == 0)
{
lean_object* v___x_3429_; lean_object* v___x_3430_; 
lean_dec(v___x_3426_);
lean_dec(v_dependentParam_x3f_3422_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3429_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3430_, 0, v___x_3429_);
lean_ctor_set(v___x_3430_, 1, v___y_3424_);
return v___x_3430_;
}
else
{
lean_object* v_generalizingParam_x3f_3431_; lean_object* v___x_3432_; uint8_t v___x_3433_; 
v_generalizingParam_x3f_3431_ = l_Lean_Syntax_getArg(v___x_3426_, v___x_3370_);
lean_dec(v___x_3426_);
v___x_3432_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__8));
lean_inc(v_generalizingParam_x3f_3431_);
v___x_3433_ = l_Lean_Syntax_isOfKind(v_generalizingParam_x3f_3431_, v___x_3432_);
if (v___x_3433_ == 0)
{
lean_object* v___x_3434_; lean_object* v___x_3435_; 
lean_dec(v_generalizingParam_x3f_3431_);
lean_dec(v_dependentParam_x3f_3422_);
lean_dec(v_matchTk_3371_);
lean_dec(v_x_3259_);
v___x_3434_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3435_, 0, v___x_3434_);
lean_ctor_set(v___x_3435_, 1, v___y_3424_);
return v___x_3435_;
}
else
{
lean_object* v___x_3436_; 
v___x_3436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3436_, 0, v_generalizingParam_x3f_3431_);
v___y_3404_ = v_dependentParam_x3f_3422_;
v_generalizingParam_x3f_3405_ = v___x_3436_;
v___y_3406_ = v___y_3423_;
v___y_3407_ = v___y_3424_;
goto v___jp_3403_;
}
}
}
else
{
lean_object* v___x_3437_; 
lean_dec(v___x_3426_);
v___x_3437_ = lean_box(0);
v___y_3404_ = v_dependentParam_x3f_3422_;
v_generalizingParam_x3f_3405_ = v___x_3437_;
v___y_3406_ = v___y_3423_;
v___y_3407_ = v___y_3424_;
goto v___jp_3403_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatch___boxed(lean_object* v_x_3450_, lean_object* v_a_3451_, lean_object* v_a_3452_){
_start:
{
lean_object* v_res_3453_; 
v_res_3453_ = l_Lean_Fmt_fmtDoMatch(v_x_3450_, v_a_3451_, v_a_3452_);
lean_dec_ref(v_a_3451_);
return v_res_3453_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1(){
_start:
{
lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; 
v___x_3460_ = l_Lean_Fmt_fmtAttribute;
v___x_3461_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__1));
v___x_3462_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___closed__1));
v___x_3463_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoMatch___boxed), 3, 0);
v___x_3464_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3460_, v___x_3461_, v___x_3462_, v___x_3463_);
return v___x_3464_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1___boxed(lean_object* v_a_3465_){
_start:
{
lean_object* v_res_3466_; 
v_res_3466_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1();
return v_res_3466_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatchExpr(lean_object* v_x_3479_, lean_object* v_a_3480_, lean_object* v_a_3481_){
_start:
{
lean_object* v___x_3482_; uint8_t v___x_3483_; 
v___x_3482_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatchExpr___closed__1));
lean_inc(v_x_3479_);
v___x_3483_ = l_Lean_Syntax_isOfKind(v_x_3479_, v___x_3482_);
if (v___x_3483_ == 0)
{
lean_object* v___x_3484_; lean_object* v___x_3485_; 
lean_dec(v_x_3479_);
v___x_3484_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3485_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3485_, 0, v___x_3484_);
lean_ctor_set(v___x_3485_, 1, v_a_3481_);
return v___x_3485_;
}
else
{
lean_object* v___x_3486_; lean_object* v_matchExprTk_3487_; lean_object* v_lbTk_x3f_3489_; lean_object* v_metaTk_x3f_3490_; lean_object* v_metaColonEqTk_x3f_3491_; lean_object* v_falseTk_x3f_3492_; lean_object* v_rbTk_x3f_3493_; lean_object* v___y_3494_; lean_object* v___y_3495_; lean_object* v___x_3539_; lean_object* v___x_3540_; uint8_t v___x_3541_; 
v___x_3486_ = lean_unsigned_to_nat(0u);
v_matchExprTk_3487_ = l_Lean_Syntax_getArg(v_x_3479_, v___x_3486_);
v___x_3539_ = lean_unsigned_to_nat(1u);
v___x_3540_ = l_Lean_Syntax_getArg(v_x_3479_, v___x_3539_);
v___x_3541_ = l_Lean_Syntax_isNone(v___x_3540_);
if (v___x_3541_ == 0)
{
lean_object* v___x_3542_; uint8_t v___x_3543_; 
v___x_3542_ = lean_unsigned_to_nat(5u);
lean_inc(v___x_3540_);
v___x_3543_ = l_Lean_Syntax_matchesNull(v___x_3540_, v___x_3542_);
if (v___x_3543_ == 0)
{
lean_object* v___x_3544_; lean_object* v___x_3545_; 
lean_dec(v___x_3540_);
lean_dec(v_matchExprTk_3487_);
lean_dec(v_x_3479_);
v___x_3544_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3545_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3545_, 0, v___x_3544_);
lean_ctor_set(v___x_3545_, 1, v_a_3481_);
return v___x_3545_;
}
else
{
lean_object* v_lbTk_x3f_3546_; lean_object* v_metaTk_x3f_3547_; lean_object* v___x_3548_; lean_object* v_metaColonEqTk_x3f_3549_; lean_object* v___x_3550_; lean_object* v_falseTk_x3f_3551_; lean_object* v___x_3552_; lean_object* v_rbTk_x3f_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; 
v_lbTk_x3f_3546_ = l_Lean_Syntax_getArg(v___x_3540_, v___x_3486_);
v_metaTk_x3f_3547_ = l_Lean_Syntax_getArg(v___x_3540_, v___x_3539_);
v___x_3548_ = lean_unsigned_to_nat(2u);
v_metaColonEqTk_x3f_3549_ = l_Lean_Syntax_getArg(v___x_3540_, v___x_3548_);
v___x_3550_ = lean_unsigned_to_nat(3u);
v_falseTk_x3f_3551_ = l_Lean_Syntax_getArg(v___x_3540_, v___x_3550_);
v___x_3552_ = lean_unsigned_to_nat(4u);
v_rbTk_x3f_3553_ = l_Lean_Syntax_getArg(v___x_3540_, v___x_3552_);
lean_dec(v___x_3540_);
v___x_3554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3554_, 0, v_lbTk_x3f_3546_);
v___x_3555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3555_, 0, v_metaTk_x3f_3547_);
v___x_3556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3556_, 0, v_metaColonEqTk_x3f_3549_);
v___x_3557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3557_, 0, v_falseTk_x3f_3551_);
v___x_3558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3558_, 0, v_rbTk_x3f_3553_);
v_lbTk_x3f_3489_ = v___x_3554_;
v_metaTk_x3f_3490_ = v___x_3555_;
v_metaColonEqTk_x3f_3491_ = v___x_3556_;
v_falseTk_x3f_3492_ = v___x_3557_;
v_rbTk_x3f_3493_ = v___x_3558_;
v___y_3494_ = v_a_3480_;
v___y_3495_ = v_a_3481_;
goto v___jp_3488_;
}
}
else
{
lean_object* v___x_3559_; 
lean_dec(v___x_3540_);
v___x_3559_ = lean_box(0);
v_lbTk_x3f_3489_ = v___x_3559_;
v_metaTk_x3f_3490_ = v___x_3559_;
v_metaColonEqTk_x3f_3491_ = v___x_3559_;
v_falseTk_x3f_3492_ = v___x_3559_;
v_rbTk_x3f_3493_ = v___x_3559_;
v___y_3494_ = v_a_3480_;
v___y_3495_ = v_a_3481_;
goto v___jp_3488_;
}
v___jp_3488_:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; uint8_t v___x_3499_; 
v___x_3496_ = lean_unsigned_to_nat(4u);
v___x_3497_ = l_Lean_Syntax_getArg(v_x_3479_, v___x_3496_);
v___x_3498_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatchExpr___closed__3));
lean_inc(v___x_3497_);
v___x_3499_ = l_Lean_Syntax_isOfKind(v___x_3497_, v___x_3498_);
if (v___x_3499_ == 0)
{
lean_object* v___x_3500_; lean_object* v___x_3501_; 
lean_dec(v___x_3497_);
lean_dec(v_rbTk_x3f_3493_);
lean_dec(v_falseTk_x3f_3492_);
lean_dec(v_metaColonEqTk_x3f_3491_);
lean_dec(v_metaTk_x3f_3490_);
lean_dec(v_lbTk_x3f_3489_);
lean_dec(v_matchExprTk_3487_);
lean_dec(v_x_3479_);
v___x_3500_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3501_, 0, v___x_3500_);
lean_ctor_set(v___x_3501_, 1, v___y_3495_);
return v___x_3501_;
}
else
{
lean_object* v___x_3502_; 
v___x_3502_ = l_Lean_Fmt_fmt(v_matchExprTk_3487_, v___y_3494_, v___y_3495_);
if (lean_obj_tag(v___x_3502_) == 0)
{
lean_object* v_a_3503_; lean_object* v_a_3504_; lean_object* v___x_3505_; 
v_a_3503_ = lean_ctor_get(v___x_3502_, 0);
lean_inc(v_a_3503_);
v_a_3504_ = lean_ctor_get(v___x_3502_, 1);
lean_inc(v_a_3504_);
lean_dec_ref_known(v___x_3502_, 2);
v___x_3505_ = l_Lean_Fmt_fmtNamedArgumentTerm_x3f(v_lbTk_x3f_3489_, v_metaTk_x3f_3490_, v_metaColonEqTk_x3f_3491_, v_falseTk_x3f_3492_, v_rbTk_x3f_3493_, v___y_3494_, v_a_3504_);
if (lean_obj_tag(v___x_3505_) == 0)
{
lean_object* v_a_3506_; lean_object* v_a_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; uint8_t v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; 
v_a_3506_ = lean_ctor_get(v___x_3505_, 0);
lean_inc(v_a_3506_);
v_a_3507_ = lean_ctor_get(v___x_3505_, 1);
lean_inc(v_a_3507_);
lean_dec_ref_known(v___x_3505_, 2);
v___x_3508_ = lean_unsigned_to_nat(2u);
v___x_3509_ = l_Lean_Syntax_getArg(v_x_3479_, v___x_3508_);
v___x_3510_ = 0;
v___x_3511_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3511_, 0, v___x_3483_);
lean_ctor_set_uint8(v___x_3511_, 1, v___x_3510_);
lean_ctor_set_uint8(v___x_3511_, 2, v___x_3510_);
lean_ctor_set_uint8(v___x_3511_, 3, v___x_3510_);
v___x_3512_ = l_Lean_Fmt_fmt(v___x_3509_, v___y_3494_, v_a_3507_);
if (lean_obj_tag(v___x_3512_) == 0)
{
lean_object* v_a_3513_; lean_object* v_a_3514_; lean_object* v___x_3515_; lean_object* v_withTk_3516_; lean_object* v___x_3517_; 
v_a_3513_ = lean_ctor_get(v___x_3512_, 0);
lean_inc(v_a_3513_);
v_a_3514_ = lean_ctor_get(v___x_3512_, 1);
lean_inc(v_a_3514_);
lean_dec_ref_known(v___x_3512_, 2);
v___x_3515_ = lean_unsigned_to_nat(3u);
v_withTk_3516_ = l_Lean_Syntax_getArg(v_x_3479_, v___x_3515_);
lean_dec(v_x_3479_);
v___x_3517_ = l_Lean_Fmt_fmt(v_withTk_3516_, v___y_3494_, v_a_3514_);
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_object* v_a_3518_; lean_object* v_a_3519_; lean_object* v___x_3520_; 
v_a_3518_ = lean_ctor_get(v___x_3517_, 0);
lean_inc(v_a_3518_);
v_a_3519_ = lean_ctor_get(v___x_3517_, 1);
lean_inc(v_a_3519_);
lean_dec_ref_known(v___x_3517_, 2);
v___x_3520_ = l_Lean_Fmt_fmt(v___x_3497_, v___y_3494_, v_a_3519_);
if (lean_obj_tag(v___x_3520_) == 0)
{
lean_object* v_a_3521_; lean_object* v_a_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3538_; 
v_a_3521_ = lean_ctor_get(v___x_3520_, 0);
v_a_3522_ = lean_ctor_get(v___x_3520_, 1);
v_isSharedCheck_3538_ = !lean_is_exclusive(v___x_3520_);
if (v_isSharedCheck_3538_ == 0)
{
v___x_3524_ = v___x_3520_;
v_isShared_3525_ = v_isSharedCheck_3538_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_a_3522_);
lean_inc(v_a_3521_);
lean_dec(v___x_3520_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3538_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3529_; lean_object* v___x_3530_; lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3536_; 
v___x_3526_ = lean_mk_empty_array_with_capacity(v___x_3508_);
lean_inc_ref(v___x_3526_);
v___x_3527_ = lean_array_push(v___x_3526_, v_a_3503_);
v___x_3528_ = lean_array_push(v___x_3527_, v_a_3506_);
v___x_3529_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3528_, v___x_3511_);
v___x_3530_ = lean_array_push(v___x_3526_, v___x_3529_);
v___x_3531_ = lean_array_push(v___x_3530_, v_a_3513_);
v___x_3532_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3531_, v___x_3511_);
lean_dec_ref_known(v___x_3511_, 0);
v___x_3533_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__2));
v___x_3534_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_3532_, v_a_3518_, v_a_3521_, v___x_3533_);
if (v_isShared_3525_ == 0)
{
lean_ctor_set(v___x_3524_, 0, v___x_3534_);
v___x_3536_ = v___x_3524_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3537_; 
v_reuseFailAlloc_3537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3537_, 0, v___x_3534_);
lean_ctor_set(v_reuseFailAlloc_3537_, 1, v_a_3522_);
v___x_3536_ = v_reuseFailAlloc_3537_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
return v___x_3536_;
}
}
}
else
{
lean_dec(v_a_3518_);
lean_dec(v_a_3513_);
lean_dec_ref_known(v___x_3511_, 0);
lean_dec(v_a_3506_);
lean_dec(v_a_3503_);
return v___x_3520_;
}
}
else
{
lean_dec(v_a_3513_);
lean_dec_ref_known(v___x_3511_, 0);
lean_dec(v_a_3506_);
lean_dec(v_a_3503_);
lean_dec(v___x_3497_);
return v___x_3517_;
}
}
else
{
lean_dec_ref_known(v___x_3511_, 0);
lean_dec(v_a_3506_);
lean_dec(v_a_3503_);
lean_dec(v___x_3497_);
lean_dec(v_x_3479_);
return v___x_3512_;
}
}
else
{
lean_dec(v_a_3503_);
lean_dec(v___x_3497_);
lean_dec(v_x_3479_);
return v___x_3505_;
}
}
else
{
lean_dec(v___x_3497_);
lean_dec(v_rbTk_x3f_3493_);
lean_dec(v_falseTk_x3f_3492_);
lean_dec(v_metaColonEqTk_x3f_3491_);
lean_dec(v_metaTk_x3f_3490_);
lean_dec(v_lbTk_x3f_3489_);
lean_dec(v_x_3479_);
return v___x_3502_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoMatchExpr___boxed(lean_object* v_x_3560_, lean_object* v_a_3561_, lean_object* v_a_3562_){
_start:
{
lean_object* v_res_3563_; 
v_res_3563_ = l_Lean_Fmt_fmtDoMatchExpr(v_x_3560_, v_a_3561_, v_a_3562_);
lean_dec_ref(v_a_3561_);
return v_res_3563_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1(){
_start:
{
lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; 
v___x_3570_ = l_Lean_Fmt_fmtAttribute;
v___x_3571_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatchExpr___closed__1));
v___x_3572_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___closed__1));
v___x_3573_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoMatchExpr___boxed), 3, 0);
v___x_3574_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3570_, v___x_3571_, v___x_3572_, v___x_3573_);
return v___x_3574_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1___boxed(lean_object* v_a_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1();
return v_res_3576_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorIdx___impl(lean_object* v_x_3577_){
_start:
{
lean_object* v___x_3578_; 
v___x_3578_ = lean_obj_tag_nat(v_x_3577_);
return v___x_3578_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorIdx___impl___boxed(lean_object* v_x_3579_){
_start:
{
lean_object* v_res_3580_; 
v_res_3580_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorIdx___impl(v_x_3579_);
lean_dec_ref(v_x_3579_);
return v_res_3580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(lean_object* v_t_3581_, lean_object* v_k_3582_){
_start:
{
if (lean_obj_tag(v_t_3581_) == 0)
{
lean_object* v_lhsWithArrow_3583_; lean_object* v_seq_3584_; lean_object* v___x_3585_; 
v_lhsWithArrow_3583_ = lean_ctor_get(v_t_3581_, 0);
lean_inc_ref(v_lhsWithArrow_3583_);
v_seq_3584_ = lean_ctor_get(v_t_3581_, 1);
lean_inc_ref(v_seq_3584_);
lean_dec_ref_known(v_t_3581_, 2);
v___x_3585_ = lean_apply_2(v_k_3582_, v_lhsWithArrow_3583_, v_seq_3584_);
return v___x_3585_;
}
else
{
lean_object* v_doc_3586_; lean_object* v___x_3587_; 
v_doc_3586_ = lean_ctor_get(v_t_3581_, 0);
lean_inc_ref(v_doc_3586_);
lean_dec_ref_known(v_t_3581_, 1);
v___x_3587_ = lean_apply_1(v_k_3582_, v_doc_3586_);
return v___x_3587_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim(lean_object* v_motive_3588_, lean_object* v_ctorIdx_3589_, lean_object* v_t_3590_, lean_object* v_h_3591_, lean_object* v_k_3592_){
_start:
{
lean_object* v___x_3593_; 
v___x_3593_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(v_t_3590_, v_k_3592_);
return v___x_3593_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___boxed(lean_object* v_motive_3594_, lean_object* v_ctorIdx_3595_, lean_object* v_t_3596_, lean_object* v_h_3597_, lean_object* v_k_3598_){
_start:
{
lean_object* v_res_3599_; 
v_res_3599_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim(v_motive_3594_, v_ctorIdx_3595_, v_t_3596_, v_h_3597_, v_k_3598_);
lean_dec(v_ctorIdx_3595_);
return v_res_3599_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatch_elim___redArg(lean_object* v_t_3600_, lean_object* v_doCatch_3601_){
_start:
{
lean_object* v___x_3602_; 
v___x_3602_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(v_t_3600_, v_doCatch_3601_);
return v___x_3602_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatch_elim(lean_object* v_motive_3603_, lean_object* v_t_3604_, lean_object* v_h_3605_, lean_object* v_doCatch_3606_){
_start:
{
lean_object* v___x_3607_; 
v___x_3607_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(v_t_3604_, v_doCatch_3606_);
return v___x_3607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatchMatch_elim___redArg(lean_object* v_t_3608_, lean_object* v_doCatchMatch_3609_){
_start:
{
lean_object* v___x_3610_; 
v___x_3610_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(v_t_3608_, v_doCatchMatch_3609_);
return v___x_3610_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_doCatchMatch_elim(lean_object* v_motive_3611_, lean_object* v_t_3612_, lean_object* v_h_3613_, lean_object* v_doCatchMatch_3614_){
_start:
{
lean_object* v___x_3615_; 
v___x_3615_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_Handler_ctorElim___redArg(v_t_3612_, v_doCatchMatch_3614_);
return v___x_3615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline(lean_object* v_stx_3616_, lean_object* v_a_3617_, lean_object* v_a_3618_){
_start:
{
uint8_t v___x_3619_; lean_object* v___x_3620_; 
v___x_3619_ = 0;
v___x_3620_ = l_Lean_Syntax_getPos_x3f(v_stx_3616_, v___x_3619_);
if (lean_obj_tag(v___x_3620_) == 1)
{
lean_object* v_val_3621_; lean_object* v___x_3622_; 
v_val_3621_ = lean_ctor_get(v___x_3620_, 0);
lean_inc(v_val_3621_);
lean_dec_ref_known(v___x_3620_, 1);
v___x_3622_ = l_Lean_Syntax_getTailPos_x3f(v_stx_3616_, v___x_3619_);
if (lean_obj_tag(v___x_3622_) == 1)
{
lean_object* v_val_3623_; lean_object* v___x_3624_; 
v_val_3623_ = lean_ctor_get(v___x_3622_, 0);
lean_inc(v_val_3623_);
lean_dec_ref_known(v___x_3622_, 1);
v___x_3624_ = l_Lean_Fmt_getLineInfos(v_val_3621_, v_val_3623_, v_a_3617_, v_a_3618_);
if (lean_obj_tag(v___x_3624_) == 0)
{
lean_object* v_a_3625_; lean_object* v_a_3626_; lean_object* v___x_3628_; uint8_t v_isShared_3629_; uint8_t v_isSharedCheck_3637_; 
v_a_3625_ = lean_ctor_get(v___x_3624_, 0);
v_a_3626_ = lean_ctor_get(v___x_3624_, 1);
v_isSharedCheck_3637_ = !lean_is_exclusive(v___x_3624_);
if (v_isSharedCheck_3637_ == 0)
{
v___x_3628_ = v___x_3624_;
v_isShared_3629_ = v_isSharedCheck_3637_;
goto v_resetjp_3627_;
}
else
{
lean_inc(v_a_3626_);
lean_inc(v_a_3625_);
lean_dec(v___x_3624_);
v___x_3628_ = lean_box(0);
v_isShared_3629_ = v_isSharedCheck_3637_;
goto v_resetjp_3627_;
}
v_resetjp_3627_:
{
lean_object* v___x_3630_; lean_object* v___x_3631_; uint8_t v___x_3632_; lean_object* v___x_3633_; lean_object* v___x_3635_; 
v___x_3630_ = lean_unsigned_to_nat(1u);
v___x_3631_ = lean_array_get_size(v_a_3625_);
lean_dec(v_a_3625_);
v___x_3632_ = lean_nat_dec_lt(v___x_3630_, v___x_3631_);
v___x_3633_ = lean_box(v___x_3632_);
if (v_isShared_3629_ == 0)
{
lean_ctor_set(v___x_3628_, 0, v___x_3633_);
v___x_3635_ = v___x_3628_;
goto v_reusejp_3634_;
}
else
{
lean_object* v_reuseFailAlloc_3636_; 
v_reuseFailAlloc_3636_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3636_, 0, v___x_3633_);
lean_ctor_set(v_reuseFailAlloc_3636_, 1, v_a_3626_);
v___x_3635_ = v_reuseFailAlloc_3636_;
goto v_reusejp_3634_;
}
v_reusejp_3634_:
{
return v___x_3635_;
}
}
}
else
{
lean_object* v_a_3638_; lean_object* v_a_3639_; lean_object* v___x_3641_; uint8_t v_isShared_3642_; uint8_t v_isSharedCheck_3646_; 
v_a_3638_ = lean_ctor_get(v___x_3624_, 0);
v_a_3639_ = lean_ctor_get(v___x_3624_, 1);
v_isSharedCheck_3646_ = !lean_is_exclusive(v___x_3624_);
if (v_isSharedCheck_3646_ == 0)
{
v___x_3641_ = v___x_3624_;
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
else
{
lean_inc(v_a_3639_);
lean_inc(v_a_3638_);
lean_dec(v___x_3624_);
v___x_3641_ = lean_box(0);
v_isShared_3642_ = v_isSharedCheck_3646_;
goto v_resetjp_3640_;
}
v_resetjp_3640_:
{
lean_object* v___x_3644_; 
if (v_isShared_3642_ == 0)
{
v___x_3644_ = v___x_3641_;
goto v_reusejp_3643_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v_a_3638_);
lean_ctor_set(v_reuseFailAlloc_3645_, 1, v_a_3639_);
v___x_3644_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3643_;
}
v_reusejp_3643_:
{
return v___x_3644_;
}
}
}
}
else
{
lean_object* v___x_3647_; lean_object* v___x_3648_; 
lean_dec(v___x_3622_);
lean_dec(v_val_3621_);
v___x_3647_ = lean_box(v___x_3619_);
v___x_3648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3648_, 0, v___x_3647_);
lean_ctor_set(v___x_3648_, 1, v_a_3618_);
return v___x_3648_;
}
}
else
{
lean_object* v___x_3649_; lean_object* v___x_3650_; 
lean_dec(v___x_3620_);
v___x_3649_ = lean_box(v___x_3619_);
v___x_3650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3650_, 0, v___x_3649_);
lean_ctor_set(v___x_3650_, 1, v_a_3618_);
return v___x_3650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline___boxed(lean_object* v_stx_3651_, lean_object* v_a_3652_, lean_object* v_a_3653_){
_start:
{
lean_object* v_res_3654_; 
v_res_3654_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline(v_stx_3651_, v_a_3652_, v_a_3653_);
lean_dec_ref(v_a_3652_);
lean_dec(v_stx_3651_);
return v_res_3654_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3656_; lean_object* v___x_3657_; lean_object* v___x_3658_; 
v___x_3656_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__0));
v___x_3657_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_3658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3658_, 0, v___x_3657_);
lean_ctor_set(v___x_3658_, 1, v___x_3656_);
return v___x_3658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0(uint8_t v_allowFlattening_3659_, size_t v_sz_3660_, size_t v_i_3661_, lean_object* v_bs_3662_){
_start:
{
uint8_t v___x_3663_; 
v___x_3663_ = lean_usize_dec_lt(v_i_3661_, v_sz_3660_);
if (v___x_3663_ == 0)
{
return v_bs_3662_;
}
else
{
lean_object* v_v_3664_; lean_object* v___x_3665_; lean_object* v_bs_x27_3666_; lean_object* v___y_3668_; 
v_v_3664_ = lean_array_uget(v_bs_3662_, v_i_3661_);
v___x_3665_ = lean_unsigned_to_nat(0u);
v_bs_x27_3666_ = lean_array_uset(v_bs_3662_, v_i_3661_, v___x_3665_);
if (lean_obj_tag(v_v_3664_) == 0)
{
lean_object* v_lhsWithArrow_3673_; lean_object* v_seq_3674_; lean_object* v___x_3675_; lean_object* v___x_3676_; 
v_lhsWithArrow_3673_ = lean_ctor_get(v_v_3664_, 0);
lean_inc_ref(v_lhsWithArrow_3673_);
v_seq_3674_ = lean_ctor_get(v_v_3664_, 1);
lean_inc_ref(v_seq_3674_);
lean_dec_ref_known(v_v_3664_, 2);
v___x_3675_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1);
v___x_3676_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_lhsWithArrow_3673_, v___x_3675_, v_seq_3674_, v_allowFlattening_3659_);
v___y_3668_ = v___x_3676_;
goto v___jp_3667_;
}
else
{
lean_object* v_doc_3677_; 
v_doc_3677_ = lean_ctor_get(v_v_3664_, 0);
lean_inc_ref(v_doc_3677_);
lean_dec_ref_known(v_v_3664_, 1);
v___y_3668_ = v_doc_3677_;
goto v___jp_3667_;
}
v___jp_3667_:
{
size_t v___x_3669_; size_t v___x_3670_; lean_object* v___x_3671_; 
v___x_3669_ = ((size_t)1ULL);
v___x_3670_ = lean_usize_add(v_i_3661_, v___x_3669_);
v___x_3671_ = lean_array_uset(v_bs_x27_3666_, v_i_3661_, v___y_3668_);
v_i_3661_ = v___x_3670_;
v_bs_3662_ = v___x_3671_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___boxed(lean_object* v_allowFlattening_3678_, lean_object* v_sz_3679_, lean_object* v_i_3680_, lean_object* v_bs_3681_){
_start:
{
uint8_t v_allowFlattening_boxed_3682_; size_t v_sz_boxed_3683_; size_t v_i_boxed_3684_; lean_object* v_res_3685_; 
v_allowFlattening_boxed_3682_ = lean_unbox(v_allowFlattening_3678_);
v_sz_boxed_3683_ = lean_unbox_usize(v_sz_3679_);
lean_dec(v_sz_3679_);
v_i_boxed_3684_ = lean_unbox_usize(v_i_3680_);
lean_dec(v_i_3680_);
v_res_3685_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0(v_allowFlattening_boxed_3682_, v_sz_boxed_3683_, v_i_boxed_3684_, v_bs_3681_);
return v_res_3685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0(lean_object* v___y_3686_){
_start:
{
lean_inc_ref(v___y_3686_);
return v___y_3686_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0___boxed(lean_object* v___y_3687_){
_start:
{
lean_object* v_res_3688_; 
v_res_3688_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___lam__0(v___y_3687_);
lean_dec_ref(v___y_3687_);
return v_res_3688_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1(void){
_start:
{
lean_object* v___f_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; 
v___f_3690_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__0));
v___x_3691_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_3692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3692_, 0, v___x_3691_);
lean_ctor_set(v___x_3692_, 1, v___f_3690_);
return v___x_3692_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1(size_t v_sz_3693_, size_t v_i_3694_, lean_object* v_bs_3695_){
_start:
{
uint8_t v___x_3696_; 
v___x_3696_ = lean_usize_dec_lt(v_i_3694_, v_sz_3693_);
if (v___x_3696_ == 0)
{
return v_bs_3695_;
}
else
{
lean_object* v_v_3697_; lean_object* v___x_3698_; lean_object* v_bs_x27_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; size_t v___x_3703_; size_t v___x_3704_; lean_object* v___x_3705_; 
v_v_3697_ = lean_array_uget(v_bs_3695_, v_i_3694_);
v___x_3698_ = lean_unsigned_to_nat(0u);
v_bs_x27_3699_ = lean_array_uset(v_bs_3695_, v_i_3694_, v___x_3698_);
v___x_3700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3700_, 0, v_v_3697_);
v___x_3701_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___closed__1);
v___x_3702_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_3700_, v___x_3701_);
v___x_3703_ = ((size_t)1ULL);
v___x_3704_ = lean_usize_add(v_i_3694_, v___x_3703_);
v___x_3705_ = lean_array_uset(v_bs_x27_3699_, v_i_3694_, v___x_3702_);
v_i_3694_ = v___x_3704_;
v_bs_3695_ = v___x_3705_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1___boxed(lean_object* v_sz_3707_, lean_object* v_i_3708_, lean_object* v_bs_3709_){
_start:
{
size_t v_sz_boxed_3710_; size_t v_i_boxed_3711_; lean_object* v_res_3712_; 
v_sz_boxed_3710_ = lean_unbox_usize(v_sz_3707_);
lean_dec(v_sz_3707_);
v_i_boxed_3711_ = lean_unbox_usize(v_i_3708_);
lean_dec(v_i_3708_);
v_res_3712_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1(v_sz_boxed_3710_, v_i_boxed_3711_, v_bs_3709_);
return v_res_3712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(lean_object* v_tryTk_3713_, lean_object* v_trySeq_3714_, lean_object* v_handlers_3715_, lean_object* v_finallyTk_3716_, lean_object* v_finallySeq_3717_, uint8_t v_allowFlattening_3718_){
_start:
{
lean_object* v___x_3719_; lean_object* v_tryBlock_3720_; size_t v_sz_3721_; size_t v___x_3722_; lean_object* v_handlerBlocks_3723_; lean_object* v_finallyBlock_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v_blocks_3730_; size_t v_sz_3731_; lean_object* v_blocks_3732_; lean_object* v_doc_3733_; lean_object* v___x_3734_; uint8_t v___x_3735_; 
v___x_3719_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0___closed__1);
v_tryBlock_3720_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_tryTk_3713_, v___x_3719_, v_trySeq_3714_, v_allowFlattening_3718_);
v_sz_3721_ = lean_array_size(v_handlers_3715_);
v___x_3722_ = ((size_t)0ULL);
v_handlerBlocks_3723_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__0(v_allowFlattening_3718_, v_sz_3721_, v___x_3722_, v_handlers_3715_);
v_finallyBlock_3724_ = l_Lean_Fmt_TaggedDoc_stickyCombine(v_finallyTk_3716_, v___x_3719_, v_finallySeq_3717_, v_allowFlattening_3718_);
v___x_3725_ = lean_unsigned_to_nat(1u);
v___x_3726_ = lean_mk_empty_array_with_capacity(v___x_3725_);
lean_inc_ref(v___x_3726_);
v___x_3727_ = lean_array_push(v___x_3726_, v_tryBlock_3720_);
v___x_3728_ = l_Array_append___redArg(v___x_3727_, v_handlerBlocks_3723_);
lean_dec_ref(v_handlerBlocks_3723_);
v___x_3729_ = lean_array_push(v___x_3726_, v_finallyBlock_3724_);
v_blocks_3730_ = l_Array_append___redArg(v___x_3728_, v___x_3729_);
lean_dec_ref(v___x_3729_);
v_sz_3731_ = lean_array_size(v_blocks_3730_);
v_blocks_3732_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk_spec__1(v_sz_3731_, v___x_3722_, v_blocks_3730_);
v_doc_3733_ = l_Lean_Fmt_TaggedDoc_combine(v_blocks_3732_);
v___x_3734_ = lean_array_get_size(v_blocks_3732_);
lean_dec_ref(v_blocks_3732_);
v___x_3735_ = lean_nat_dec_lt(v___x_3725_, v___x_3734_);
if (v___x_3735_ == 0)
{
return v_doc_3733_;
}
else
{
lean_object* v___x_3736_; 
v___x_3736_ = l_Lean_Fmt_TaggedDoc_aligned(v_doc_3733_);
return v___x_3736_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk___boxed(lean_object* v_tryTk_3737_, lean_object* v_trySeq_3738_, lean_object* v_handlers_3739_, lean_object* v_finallyTk_3740_, lean_object* v_finallySeq_3741_, lean_object* v_allowFlattening_3742_){
_start:
{
uint8_t v_allowFlattening_boxed_3743_; lean_object* v_res_3744_; 
v_allowFlattening_boxed_3743_ = lean_unbox(v_allowFlattening_3742_);
v_res_3744_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(v_tryTk_3737_, v_trySeq_3738_, v_handlers_3739_, v_finallyTk_3740_, v_finallySeq_3741_, v_allowFlattening_boxed_3743_);
return v_res_3744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0(size_t v_sz_3757_, size_t v_i_3758_, lean_object* v_bs_3759_, lean_object* v___y_3760_, lean_object* v___y_3761_){
_start:
{
uint8_t v___x_3762_; 
v___x_3762_ = lean_usize_dec_lt(v_i_3758_, v_sz_3757_);
if (v___x_3762_ == 0)
{
lean_object* v___x_3763_; 
v___x_3763_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3763_, 0, v_bs_3759_);
lean_ctor_set(v___x_3763_, 1, v___y_3761_);
return v___x_3763_;
}
else
{
lean_object* v___x_3764_; lean_object* v_v_3765_; lean_object* v___x_3766_; lean_object* v_bs_x27_3767_; lean_object* v_a_3769_; lean_object* v_a_3770_; lean_object* v___x_3775_; uint8_t v___x_3776_; 
v___x_3764_ = lean_unsigned_to_nat(1u);
v_v_3765_ = lean_array_uget(v_bs_3759_, v_i_3758_);
v___x_3766_ = lean_unsigned_to_nat(0u);
v_bs_x27_3767_ = lean_array_uset(v_bs_3759_, v_i_3758_, v___x_3766_);
v___x_3775_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__1));
lean_inc(v_v_3765_);
v___x_3776_ = l_Lean_Syntax_isOfKind(v_v_3765_, v___x_3775_);
if (v___x_3776_ == 0)
{
lean_object* v___x_3777_; uint8_t v___x_3778_; 
v___x_3777_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___closed__3));
lean_inc(v_v_3765_);
v___x_3778_ = l_Lean_Syntax_isOfKind(v_v_3765_, v___x_3777_);
if (v___x_3778_ == 0)
{
lean_object* v___x_3779_; lean_object* v___x_3780_; 
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v___x_3779_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3780_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3780_, 0, v___x_3779_);
lean_ctor_set(v___x_3780_, 1, v___y_3761_);
return v___x_3780_;
}
else
{
lean_object* v___x_3781_; lean_object* v___x_3782_; uint8_t v___x_3783_; 
v___x_3781_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3764_);
v___x_3782_ = ((lean_object*)(l_Lean_Fmt_fmtDoMatch___closed__4));
lean_inc(v___x_3781_);
v___x_3783_ = l_Lean_Syntax_isOfKind(v___x_3781_, v___x_3782_);
if (v___x_3783_ == 0)
{
lean_object* v___x_3784_; lean_object* v___x_3785_; 
lean_dec(v___x_3781_);
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v___x_3784_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3785_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3785_, 0, v___x_3784_);
lean_ctor_set(v___x_3785_, 1, v___y_3761_);
return v___x_3785_;
}
else
{
lean_object* v___x_3786_; lean_object* v___x_3787_; 
v___x_3786_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3766_);
lean_dec(v_v_3765_);
v___x_3787_ = l_Lean_Fmt_fmt(v___x_3786_, v___y_3760_, v___y_3761_);
if (lean_obj_tag(v___x_3787_) == 0)
{
lean_object* v_a_3788_; lean_object* v_a_3789_; lean_object* v___x_3790_; 
v_a_3788_ = lean_ctor_get(v___x_3787_, 0);
lean_inc(v_a_3788_);
v_a_3789_ = lean_ctor_get(v___x_3787_, 1);
lean_inc(v_a_3789_);
lean_dec_ref_known(v___x_3787_, 2);
v___x_3790_ = l_Lean_Fmt_fmt(v___x_3781_, v___y_3760_, v_a_3789_);
if (lean_obj_tag(v___x_3790_) == 0)
{
lean_object* v_a_3791_; lean_object* v_a_3792_; lean_object* v___x_3793_; lean_object* v___x_3794_; 
v_a_3791_ = lean_ctor_get(v___x_3790_, 0);
lean_inc(v_a_3791_);
v_a_3792_ = lean_ctor_get(v___x_3790_, 1);
lean_inc(v_a_3792_);
lean_dec_ref_known(v___x_3790_, 2);
v___x_3793_ = l_Lean_Fmt_Layouts_matchDeclaration(v_a_3788_, v_a_3791_);
v___x_3794_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3794_, 0, v___x_3793_);
v_a_3769_ = v___x_3794_;
v_a_3770_ = v_a_3792_;
goto v___jp_3768_;
}
else
{
lean_object* v_a_3795_; lean_object* v_a_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3803_; 
lean_dec(v_a_3788_);
lean_dec_ref(v_bs_x27_3767_);
v_a_3795_ = lean_ctor_get(v___x_3790_, 0);
v_a_3796_ = lean_ctor_get(v___x_3790_, 1);
v_isSharedCheck_3803_ = !lean_is_exclusive(v___x_3790_);
if (v_isSharedCheck_3803_ == 0)
{
v___x_3798_ = v___x_3790_;
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_a_3796_);
lean_inc(v_a_3795_);
lean_dec(v___x_3790_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3803_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___x_3801_; 
if (v_isShared_3799_ == 0)
{
v___x_3801_ = v___x_3798_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3802_; 
v_reuseFailAlloc_3802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3802_, 0, v_a_3795_);
lean_ctor_set(v_reuseFailAlloc_3802_, 1, v_a_3796_);
v___x_3801_ = v_reuseFailAlloc_3802_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
return v___x_3801_;
}
}
}
}
else
{
lean_object* v_a_3804_; lean_object* v_a_3805_; lean_object* v___x_3807_; uint8_t v_isShared_3808_; uint8_t v_isSharedCheck_3812_; 
lean_dec(v___x_3781_);
lean_dec_ref(v_bs_x27_3767_);
v_a_3804_ = lean_ctor_get(v___x_3787_, 0);
v_a_3805_ = lean_ctor_get(v___x_3787_, 1);
v_isSharedCheck_3812_ = !lean_is_exclusive(v___x_3787_);
if (v_isSharedCheck_3812_ == 0)
{
v___x_3807_ = v___x_3787_;
v_isShared_3808_ = v_isSharedCheck_3812_;
goto v_resetjp_3806_;
}
else
{
lean_inc(v_a_3805_);
lean_inc(v_a_3804_);
lean_dec(v___x_3787_);
v___x_3807_ = lean_box(0);
v_isShared_3808_ = v_isSharedCheck_3812_;
goto v_resetjp_3806_;
}
v_resetjp_3806_:
{
lean_object* v___x_3810_; 
if (v_isShared_3808_ == 0)
{
v___x_3810_ = v___x_3807_;
goto v_reusejp_3809_;
}
else
{
lean_object* v_reuseFailAlloc_3811_; 
v_reuseFailAlloc_3811_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3811_, 0, v_a_3804_);
lean_ctor_set(v_reuseFailAlloc_3811_, 1, v_a_3805_);
v___x_3810_ = v_reuseFailAlloc_3811_;
goto v_reusejp_3809_;
}
v_reusejp_3809_:
{
return v___x_3810_;
}
}
}
}
}
}
else
{
lean_object* v___x_3813_; lean_object* v___y_3815_; lean_object* v___y_3816_; lean_object* v___y_3817_; lean_object* v___y_3818_; lean_object* v___y_3819_; lean_object* v___y_3820_; lean_object* v___y_3821_; lean_object* v___y_3822_; lean_object* v___x_3872_; lean_object* v___x_3873_; lean_object* v_colonTk_x3f_3875_; lean_object* v_type_x3f_3876_; lean_object* v___y_3877_; lean_object* v___y_3878_; lean_object* v___x_3928_; uint8_t v___x_3929_; 
v___x_3813_ = lean_unsigned_to_nat(2u);
v___x_3872_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3766_);
v___x_3873_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3764_);
v___x_3928_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3813_);
v___x_3929_ = l_Lean_Syntax_isNone(v___x_3928_);
if (v___x_3929_ == 0)
{
uint8_t v___x_3930_; 
lean_inc(v___x_3928_);
v___x_3930_ = l_Lean_Syntax_matchesNull(v___x_3928_, v___x_3813_);
if (v___x_3930_ == 0)
{
lean_object* v___x_3931_; lean_object* v___x_3932_; 
lean_dec(v___x_3928_);
lean_dec(v___x_3873_);
lean_dec(v___x_3872_);
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v___x_3931_ = l_Lean_Fmt_Error_partialFormatter;
v___x_3932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3932_, 0, v___x_3931_);
lean_ctor_set(v___x_3932_, 1, v___y_3761_);
return v___x_3932_;
}
else
{
lean_object* v___x_3933_; lean_object* v___x_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; 
v___x_3933_ = l_Lean_Syntax_getArg(v___x_3928_, v___x_3766_);
v___x_3934_ = l_Lean_Syntax_getArg(v___x_3928_, v___x_3764_);
lean_dec(v___x_3928_);
v___x_3935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3935_, 0, v___x_3933_);
v___x_3936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3936_, 0, v___x_3934_);
v_colonTk_x3f_3875_ = v___x_3935_;
v_type_x3f_3876_ = v___x_3936_;
v___y_3877_ = v___y_3760_;
v___y_3878_ = v___y_3761_;
goto v___jp_3874_;
}
}
else
{
lean_object* v___x_3937_; 
lean_dec(v___x_3928_);
v___x_3937_ = lean_box(0);
v_colonTk_x3f_3875_ = v___x_3937_;
v_type_x3f_3876_ = v___x_3937_;
v___y_3877_ = v___y_3760_;
v___y_3878_ = v___y_3761_;
goto v___jp_3874_;
}
v___jp_3814_:
{
lean_object* v___x_3823_; 
v___x_3823_ = l_Lean_Fmt_fmt_x3f(v___y_3822_, v___y_3818_, v___y_3815_);
if (lean_obj_tag(v___x_3823_) == 0)
{
lean_object* v_a_3824_; lean_object* v_a_3825_; lean_object* v___x_3826_; 
v_a_3824_ = lean_ctor_get(v___x_3823_, 0);
lean_inc(v_a_3824_);
v_a_3825_ = lean_ctor_get(v___x_3823_, 1);
lean_inc(v_a_3825_);
lean_dec_ref_known(v___x_3823_, 2);
v___x_3826_ = l_Lean_Fmt_fmt(v___y_3816_, v___y_3818_, v_a_3825_);
if (lean_obj_tag(v___x_3826_) == 0)
{
lean_object* v_a_3827_; lean_object* v_a_3828_; lean_object* v___x_3829_; 
v_a_3827_ = lean_ctor_get(v___x_3826_, 0);
lean_inc(v_a_3827_);
v_a_3828_ = lean_ctor_get(v___x_3826_, 1);
lean_inc(v_a_3828_);
lean_dec_ref_known(v___x_3826_, 2);
v___x_3829_ = l_Lean_Fmt_fmt(v___y_3819_, v___y_3818_, v_a_3828_);
if (lean_obj_tag(v___x_3829_) == 0)
{
lean_object* v_a_3830_; lean_object* v_a_3831_; uint8_t v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; lean_object* v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; 
v_a_3830_ = lean_ctor_get(v___x_3829_, 0);
lean_inc(v_a_3830_);
v_a_3831_ = lean_ctor_get(v___x_3829_, 1);
lean_inc(v_a_3831_);
lean_dec_ref_known(v___x_3829_, 2);
v___x_3832_ = 0;
v___x_3833_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3833_, 0, v___x_3776_);
lean_ctor_set_uint8(v___x_3833_, 1, v___x_3832_);
lean_ctor_set_uint8(v___x_3833_, 2, v___x_3776_);
lean_ctor_set_uint8(v___x_3833_, 3, v___x_3776_);
v___x_3834_ = l_Lean_Fmt_Layouts_typeAscription(v___y_3821_, v___y_3820_, v_a_3824_, v___x_3833_);
lean_dec_ref_known(v___x_3833_, 0);
v___x_3835_ = lean_mk_empty_array_with_capacity(v___x_3813_);
lean_inc_ref(v___x_3835_);
v___x_3836_ = lean_array_push(v___x_3835_, v___y_3817_);
v___x_3837_ = lean_array_push(v___x_3836_, v___x_3834_);
v___x_3838_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3838_, 0, v___x_3776_);
lean_ctor_set_uint8(v___x_3838_, 1, v___x_3832_);
lean_ctor_set_uint8(v___x_3838_, 2, v___x_3832_);
lean_ctor_set_uint8(v___x_3838_, 3, v___x_3832_);
v___x_3839_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_3837_, v___x_3838_);
lean_dec_ref_known(v___x_3838_, 0);
v___x_3840_ = l_Lean_Fmt_TaggedDoc_hardNested(v___x_3839_);
v___x_3841_ = lean_array_push(v___x_3835_, v___x_3840_);
v___x_3842_ = lean_array_push(v___x_3841_, v_a_3827_);
v___x_3843_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_3842_);
lean_dec_ref(v___x_3842_);
v___x_3844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3844_, 0, v___x_3843_);
lean_ctor_set(v___x_3844_, 1, v_a_3830_);
v_a_3769_ = v___x_3844_;
v_a_3770_ = v_a_3831_;
goto v___jp_3768_;
}
else
{
lean_object* v_a_3845_; lean_object* v_a_3846_; lean_object* v___x_3848_; uint8_t v_isShared_3849_; uint8_t v_isSharedCheck_3853_; 
lean_dec(v_a_3827_);
lean_dec(v_a_3824_);
lean_dec_ref(v___y_3821_);
lean_dec_ref(v___y_3820_);
lean_dec_ref(v___y_3817_);
lean_dec_ref(v_bs_x27_3767_);
v_a_3845_ = lean_ctor_get(v___x_3829_, 0);
v_a_3846_ = lean_ctor_get(v___x_3829_, 1);
v_isSharedCheck_3853_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3848_ = v___x_3829_;
v_isShared_3849_ = v_isSharedCheck_3853_;
goto v_resetjp_3847_;
}
else
{
lean_inc(v_a_3846_);
lean_inc(v_a_3845_);
lean_dec(v___x_3829_);
v___x_3848_ = lean_box(0);
v_isShared_3849_ = v_isSharedCheck_3853_;
goto v_resetjp_3847_;
}
v_resetjp_3847_:
{
lean_object* v___x_3851_; 
if (v_isShared_3849_ == 0)
{
v___x_3851_ = v___x_3848_;
goto v_reusejp_3850_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v_a_3845_);
lean_ctor_set(v_reuseFailAlloc_3852_, 1, v_a_3846_);
v___x_3851_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3850_;
}
v_reusejp_3850_:
{
return v___x_3851_;
}
}
}
}
else
{
lean_object* v_a_3854_; lean_object* v_a_3855_; lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3862_; 
lean_dec(v_a_3824_);
lean_dec_ref(v___y_3821_);
lean_dec_ref(v___y_3820_);
lean_dec(v___y_3819_);
lean_dec_ref(v___y_3817_);
lean_dec_ref(v_bs_x27_3767_);
v_a_3854_ = lean_ctor_get(v___x_3826_, 0);
v_a_3855_ = lean_ctor_get(v___x_3826_, 1);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3826_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3857_ = v___x_3826_;
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
else
{
lean_inc(v_a_3855_);
lean_inc(v_a_3854_);
lean_dec(v___x_3826_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3860_; 
if (v_isShared_3858_ == 0)
{
v___x_3860_ = v___x_3857_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v_a_3854_);
lean_ctor_set(v_reuseFailAlloc_3861_, 1, v_a_3855_);
v___x_3860_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
return v___x_3860_;
}
}
}
}
else
{
lean_object* v_a_3863_; lean_object* v_a_3864_; lean_object* v___x_3866_; uint8_t v_isShared_3867_; uint8_t v_isSharedCheck_3871_; 
lean_dec_ref(v___y_3821_);
lean_dec_ref(v___y_3820_);
lean_dec(v___y_3819_);
lean_dec_ref(v___y_3817_);
lean_dec(v___y_3816_);
lean_dec_ref(v_bs_x27_3767_);
v_a_3863_ = lean_ctor_get(v___x_3823_, 0);
v_a_3864_ = lean_ctor_get(v___x_3823_, 1);
v_isSharedCheck_3871_ = !lean_is_exclusive(v___x_3823_);
if (v_isSharedCheck_3871_ == 0)
{
v___x_3866_ = v___x_3823_;
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
else
{
lean_inc(v_a_3864_);
lean_inc(v_a_3863_);
lean_dec(v___x_3823_);
v___x_3866_ = lean_box(0);
v_isShared_3867_ = v_isSharedCheck_3871_;
goto v_resetjp_3865_;
}
v_resetjp_3865_:
{
lean_object* v___x_3869_; 
if (v_isShared_3867_ == 0)
{
v___x_3869_ = v___x_3866_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3870_; 
v_reuseFailAlloc_3870_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3870_, 0, v_a_3863_);
lean_ctor_set(v_reuseFailAlloc_3870_, 1, v_a_3864_);
v___x_3869_ = v_reuseFailAlloc_3870_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
return v___x_3869_;
}
}
}
}
v___jp_3874_:
{
lean_object* v___x_3879_; 
v___x_3879_ = l_Lean_Fmt_fmt(v___x_3872_, v___y_3877_, v___y_3878_);
if (lean_obj_tag(v___x_3879_) == 0)
{
lean_object* v_a_3880_; lean_object* v_a_3881_; lean_object* v___x_3882_; 
v_a_3880_ = lean_ctor_get(v___x_3879_, 0);
lean_inc(v_a_3880_);
v_a_3881_ = lean_ctor_get(v___x_3879_, 1);
lean_inc(v_a_3881_);
lean_dec_ref_known(v___x_3879_, 2);
v___x_3882_ = l_Lean_Fmt_fmt(v___x_3873_, v___y_3877_, v_a_3881_);
if (lean_obj_tag(v___x_3882_) == 0)
{
lean_object* v_a_3883_; lean_object* v_a_3884_; lean_object* v___x_3885_; 
v_a_3883_ = lean_ctor_get(v___x_3882_, 0);
lean_inc(v_a_3883_);
v_a_3884_ = lean_ctor_get(v___x_3882_, 1);
lean_inc(v_a_3884_);
lean_dec_ref_known(v___x_3882_, 2);
v___x_3885_ = l_Lean_Fmt_fmt_x3f(v_colonTk_x3f_3875_, v___y_3877_, v_a_3884_);
if (lean_obj_tag(v___x_3885_) == 0)
{
lean_object* v_a_3886_; lean_object* v_a_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___x_3891_; 
v_a_3886_ = lean_ctor_get(v___x_3885_, 0);
lean_inc(v_a_3886_);
v_a_3887_ = lean_ctor_get(v___x_3885_, 1);
lean_inc(v_a_3887_);
lean_dec_ref_known(v___x_3885_, 2);
v___x_3888_ = lean_unsigned_to_nat(3u);
v___x_3889_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3888_);
v___x_3890_ = lean_unsigned_to_nat(4u);
v___x_3891_ = l_Lean_Syntax_getArg(v_v_3765_, v___x_3890_);
lean_dec(v_v_3765_);
if (lean_obj_tag(v_type_x3f_3876_) == 0)
{
lean_object* v___x_3892_; 
v___x_3892_ = lean_box(0);
v___y_3815_ = v_a_3887_;
v___y_3816_ = v___x_3889_;
v___y_3817_ = v_a_3880_;
v___y_3818_ = v___y_3877_;
v___y_3819_ = v___x_3891_;
v___y_3820_ = v_a_3886_;
v___y_3821_ = v_a_3883_;
v___y_3822_ = v___x_3892_;
goto v___jp_3814_;
}
else
{
lean_object* v_val_3893_; lean_object* v___x_3895_; uint8_t v_isShared_3896_; uint8_t v_isSharedCheck_3900_; 
v_val_3893_ = lean_ctor_get(v_type_x3f_3876_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v_type_x3f_3876_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3895_ = v_type_x3f_3876_;
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
else
{
lean_inc(v_val_3893_);
lean_dec(v_type_x3f_3876_);
v___x_3895_ = lean_box(0);
v_isShared_3896_ = v_isSharedCheck_3900_;
goto v_resetjp_3894_;
}
v_resetjp_3894_:
{
lean_object* v___x_3898_; 
if (v_isShared_3896_ == 0)
{
v___x_3898_ = v___x_3895_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v_val_3893_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
v___y_3815_ = v_a_3887_;
v___y_3816_ = v___x_3889_;
v___y_3817_ = v_a_3880_;
v___y_3818_ = v___y_3877_;
v___y_3819_ = v___x_3891_;
v___y_3820_ = v_a_3886_;
v___y_3821_ = v_a_3883_;
v___y_3822_ = v___x_3898_;
goto v___jp_3814_;
}
}
}
}
else
{
lean_object* v_a_3901_; lean_object* v_a_3902_; lean_object* v___x_3904_; uint8_t v_isShared_3905_; uint8_t v_isSharedCheck_3909_; 
lean_dec(v_a_3883_);
lean_dec(v_a_3880_);
lean_dec(v_type_x3f_3876_);
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v_a_3901_ = lean_ctor_get(v___x_3885_, 0);
v_a_3902_ = lean_ctor_get(v___x_3885_, 1);
v_isSharedCheck_3909_ = !lean_is_exclusive(v___x_3885_);
if (v_isSharedCheck_3909_ == 0)
{
v___x_3904_ = v___x_3885_;
v_isShared_3905_ = v_isSharedCheck_3909_;
goto v_resetjp_3903_;
}
else
{
lean_inc(v_a_3902_);
lean_inc(v_a_3901_);
lean_dec(v___x_3885_);
v___x_3904_ = lean_box(0);
v_isShared_3905_ = v_isSharedCheck_3909_;
goto v_resetjp_3903_;
}
v_resetjp_3903_:
{
lean_object* v___x_3907_; 
if (v_isShared_3905_ == 0)
{
v___x_3907_ = v___x_3904_;
goto v_reusejp_3906_;
}
else
{
lean_object* v_reuseFailAlloc_3908_; 
v_reuseFailAlloc_3908_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3908_, 0, v_a_3901_);
lean_ctor_set(v_reuseFailAlloc_3908_, 1, v_a_3902_);
v___x_3907_ = v_reuseFailAlloc_3908_;
goto v_reusejp_3906_;
}
v_reusejp_3906_:
{
return v___x_3907_;
}
}
}
}
else
{
lean_object* v_a_3910_; lean_object* v_a_3911_; lean_object* v___x_3913_; uint8_t v_isShared_3914_; uint8_t v_isSharedCheck_3918_; 
lean_dec(v_a_3880_);
lean_dec(v_type_x3f_3876_);
lean_dec(v_colonTk_x3f_3875_);
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v_a_3910_ = lean_ctor_get(v___x_3882_, 0);
v_a_3911_ = lean_ctor_get(v___x_3882_, 1);
v_isSharedCheck_3918_ = !lean_is_exclusive(v___x_3882_);
if (v_isSharedCheck_3918_ == 0)
{
v___x_3913_ = v___x_3882_;
v_isShared_3914_ = v_isSharedCheck_3918_;
goto v_resetjp_3912_;
}
else
{
lean_inc(v_a_3911_);
lean_inc(v_a_3910_);
lean_dec(v___x_3882_);
v___x_3913_ = lean_box(0);
v_isShared_3914_ = v_isSharedCheck_3918_;
goto v_resetjp_3912_;
}
v_resetjp_3912_:
{
lean_object* v___x_3916_; 
if (v_isShared_3914_ == 0)
{
v___x_3916_ = v___x_3913_;
goto v_reusejp_3915_;
}
else
{
lean_object* v_reuseFailAlloc_3917_; 
v_reuseFailAlloc_3917_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3917_, 0, v_a_3910_);
lean_ctor_set(v_reuseFailAlloc_3917_, 1, v_a_3911_);
v___x_3916_ = v_reuseFailAlloc_3917_;
goto v_reusejp_3915_;
}
v_reusejp_3915_:
{
return v___x_3916_;
}
}
}
}
else
{
lean_object* v_a_3919_; lean_object* v_a_3920_; lean_object* v___x_3922_; uint8_t v_isShared_3923_; uint8_t v_isSharedCheck_3927_; 
lean_dec(v_type_x3f_3876_);
lean_dec(v_colonTk_x3f_3875_);
lean_dec(v___x_3873_);
lean_dec_ref(v_bs_x27_3767_);
lean_dec(v_v_3765_);
v_a_3919_ = lean_ctor_get(v___x_3879_, 0);
v_a_3920_ = lean_ctor_get(v___x_3879_, 1);
v_isSharedCheck_3927_ = !lean_is_exclusive(v___x_3879_);
if (v_isSharedCheck_3927_ == 0)
{
v___x_3922_ = v___x_3879_;
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
else
{
lean_inc(v_a_3920_);
lean_inc(v_a_3919_);
lean_dec(v___x_3879_);
v___x_3922_ = lean_box(0);
v_isShared_3923_ = v_isSharedCheck_3927_;
goto v_resetjp_3921_;
}
v_resetjp_3921_:
{
lean_object* v___x_3925_; 
if (v_isShared_3923_ == 0)
{
v___x_3925_ = v___x_3922_;
goto v_reusejp_3924_;
}
else
{
lean_object* v_reuseFailAlloc_3926_; 
v_reuseFailAlloc_3926_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3926_, 0, v_a_3919_);
lean_ctor_set(v_reuseFailAlloc_3926_, 1, v_a_3920_);
v___x_3925_ = v_reuseFailAlloc_3926_;
goto v_reusejp_3924_;
}
v_reusejp_3924_:
{
return v___x_3925_;
}
}
}
}
}
v___jp_3768_:
{
size_t v___x_3771_; size_t v___x_3772_; lean_object* v___x_3773_; 
v___x_3771_ = ((size_t)1ULL);
v___x_3772_ = lean_usize_add(v_i_3758_, v___x_3771_);
v___x_3773_ = lean_array_uset(v_bs_x27_3767_, v_i_3758_, v_a_3769_);
v_i_3758_ = v___x_3772_;
v_bs_3759_ = v___x_3773_;
v___y_3761_ = v_a_3770_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0___boxed(lean_object* v_sz_3938_, lean_object* v_i_3939_, lean_object* v_bs_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_){
_start:
{
size_t v_sz_boxed_3943_; size_t v_i_boxed_3944_; lean_object* v_res_3945_; 
v_sz_boxed_3943_ = lean_unbox_usize(v_sz_3938_);
lean_dec(v_sz_3938_);
v_i_boxed_3944_ = lean_unbox_usize(v_i_3939_);
lean_dec(v_i_3939_);
v_res_3945_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0(v_sz_boxed_3943_, v_i_boxed_3944_, v_bs_3940_, v___y_3941_, v___y_3942_);
lean_dec_ref(v___y_3941_);
return v_res_3945_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTryCatchFinally(lean_object* v_stx_3952_, lean_object* v_tryTk_3953_, lean_object* v_trySeq_3954_, lean_object* v_handlers_3955_, lean_object* v_finally_x3f_3956_, lean_object* v_a_3957_, lean_object* v_a_3958_){
_start:
{
lean_object* v___y_3960_; uint8_t v___y_3961_; lean_object* v___y_3962_; lean_object* v___y_3963_; lean_object* v___y_3964_; uint8_t v___y_3965_; lean_object* v_fst_3966_; lean_object* v_snd_3967_; lean_object* v___y_3968_; lean_object* v___x_3981_; lean_object* v___y_3983_; lean_object* v___y_3984_; uint8_t v___y_3985_; uint8_t v___y_3986_; lean_object* v___x_4030_; lean_object* v___x_4031_; uint8_t v___y_4033_; lean_object* v___y_4034_; 
v___x_3981_ = lean_unsigned_to_nat(1u);
v___x_4030_ = lean_array_get_size(v_handlers_3955_);
v___x_4031_ = lean_nat_add(v___x_3981_, v___x_4030_);
if (lean_obj_tag(v_finally_x3f_3956_) == 0)
{
uint8_t v___x_4052_; lean_object* v___x_4053_; 
v___x_4052_ = 1;
v___x_4053_ = lean_unsigned_to_nat(0u);
v___y_4033_ = v___x_4052_;
v___y_4034_ = v___x_4053_;
goto v___jp_4032_;
}
else
{
uint8_t v___x_4054_; 
v___x_4054_ = 1;
v___y_4033_ = v___x_4054_;
v___y_4034_ = v___x_3981_;
goto v___jp_4032_;
}
v___jp_3959_:
{
if (v___y_3961_ == 0)
{
lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v___x_3971_; 
v___x_3969_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(v___y_3964_, v___y_3960_, v___y_3962_, v_fst_3966_, v_snd_3967_, v___y_3961_);
v___x_3970_ = l_Lean_Fmt_TaggedDoc_unflattenable(v___x_3969_);
v___x_3971_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3971_, 0, v___x_3970_);
lean_ctor_set(v___x_3971_, 1, v___y_3968_);
return v___x_3971_;
}
else
{
lean_object* v___x_3972_; lean_object* v___x_3973_; uint8_t v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; 
lean_inc_ref(v_snd_3967_);
lean_inc_ref(v_fst_3966_);
lean_inc_ref(v___y_3962_);
lean_inc_ref(v___y_3960_);
lean_inc_ref(v___y_3964_);
v___x_3972_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(v___y_3964_, v___y_3960_, v___y_3962_, v_fst_3966_, v_snd_3967_, v___y_3965_);
v___x_3973_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_3972_);
v___x_3974_ = 0;
v___x_3975_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_mk(v___y_3964_, v___y_3960_, v___y_3962_, v_fst_3966_, v_snd_3967_, v___x_3974_);
v___x_3976_ = lean_mk_empty_array_with_capacity(v___y_3963_);
v___x_3977_ = lean_array_push(v___x_3976_, v___x_3973_);
v___x_3978_ = lean_array_push(v___x_3977_, v___x_3975_);
v___x_3979_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_3978_);
v___x_3980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3980_, 0, v___x_3979_);
lean_ctor_set(v___x_3980_, 1, v___y_3968_);
return v___x_3980_;
}
}
v___jp_3982_:
{
lean_object* v___x_3987_; 
v___x_3987_ = l_Lean_Fmt_fmt(v_tryTk_3953_, v_a_3957_, v___y_3984_);
if (lean_obj_tag(v___x_3987_) == 0)
{
lean_object* v_a_3988_; lean_object* v_a_3989_; lean_object* v___x_3990_; 
v_a_3988_ = lean_ctor_get(v___x_3987_, 0);
lean_inc(v_a_3988_);
v_a_3989_ = lean_ctor_get(v___x_3987_, 1);
lean_inc(v_a_3989_);
lean_dec_ref_known(v___x_3987_, 2);
v___x_3990_ = l_Lean_Fmt_fmt(v_trySeq_3954_, v_a_3957_, v_a_3989_);
if (lean_obj_tag(v___x_3990_) == 0)
{
lean_object* v_a_3991_; lean_object* v_a_3992_; size_t v_sz_3993_; size_t v___x_3994_; lean_object* v___x_3995_; 
v_a_3991_ = lean_ctor_get(v___x_3990_, 0);
lean_inc(v_a_3991_);
v_a_3992_ = lean_ctor_get(v___x_3990_, 1);
lean_inc(v_a_3992_);
lean_dec_ref_known(v___x_3990_, 2);
v_sz_3993_ = lean_array_size(v_handlers_3955_);
v___x_3994_ = ((size_t)0ULL);
v___x_3995_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtTryCatchFinally_spec__0(v_sz_3993_, v___x_3994_, v_handlers_3955_, v_a_3957_, v_a_3992_);
if (lean_obj_tag(v___x_3995_) == 0)
{
if (lean_obj_tag(v_finally_x3f_3956_) == 1)
{
lean_object* v_a_3996_; lean_object* v_a_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4017_; 
v_a_3996_ = lean_ctor_get(v___x_3995_, 0);
v_a_3997_ = lean_ctor_get(v___x_3995_, 1);
v_isSharedCheck_4017_ = !lean_is_exclusive(v___x_3995_);
if (v_isSharedCheck_4017_ == 0)
{
v___x_3999_ = v___x_3995_;
v_isShared_4000_ = v_isSharedCheck_4017_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_a_3997_);
lean_inc(v_a_3996_);
lean_dec(v___x_3995_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4017_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v_val_4001_; lean_object* v___x_4002_; uint8_t v___x_4003_; 
v_val_4001_ = lean_ctor_get(v_finally_x3f_3956_, 0);
lean_inc_n(v_val_4001_, 2);
lean_dec_ref_known(v_finally_x3f_3956_, 1);
v___x_4002_ = ((lean_object*)(l_Lean_Fmt_fmtTryCatchFinally___closed__1));
v___x_4003_ = l_Lean_Syntax_isOfKind(v_val_4001_, v___x_4002_);
if (v___x_4003_ == 0)
{
lean_object* v___x_4004_; lean_object* v___x_4006_; 
lean_dec(v_val_4001_);
lean_dec(v_a_3996_);
lean_dec(v_a_3991_);
lean_dec(v_a_3988_);
v___x_4004_ = l_Lean_Fmt_Error_partialFormatter;
if (v_isShared_4000_ == 0)
{
lean_ctor_set_tag(v___x_3999_, 1);
lean_ctor_set(v___x_3999_, 0, v___x_4004_);
v___x_4006_ = v___x_3999_;
goto v_reusejp_4005_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v___x_4004_);
lean_ctor_set(v_reuseFailAlloc_4007_, 1, v_a_3997_);
v___x_4006_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4005_;
}
v_reusejp_4005_:
{
return v___x_4006_;
}
}
else
{
lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; 
lean_del_object(v___x_3999_);
v___x_4008_ = lean_unsigned_to_nat(0u);
v___x_4009_ = l_Lean_Syntax_getArg(v_val_4001_, v___x_4008_);
v___x_4010_ = l_Lean_Fmt_fmt(v___x_4009_, v_a_3957_, v_a_3997_);
if (lean_obj_tag(v___x_4010_) == 0)
{
lean_object* v_a_4011_; lean_object* v_a_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; 
v_a_4011_ = lean_ctor_get(v___x_4010_, 0);
lean_inc(v_a_4011_);
v_a_4012_ = lean_ctor_get(v___x_4010_, 1);
lean_inc(v_a_4012_);
lean_dec_ref_known(v___x_4010_, 2);
v___x_4013_ = l_Lean_Syntax_getArg(v_val_4001_, v___x_3981_);
lean_dec(v_val_4001_);
v___x_4014_ = l_Lean_Fmt_fmt(v___x_4013_, v_a_3957_, v_a_4012_);
if (lean_obj_tag(v___x_4014_) == 0)
{
lean_object* v_a_4015_; lean_object* v_a_4016_; 
v_a_4015_ = lean_ctor_get(v___x_4014_, 0);
lean_inc(v_a_4015_);
v_a_4016_ = lean_ctor_get(v___x_4014_, 1);
lean_inc(v_a_4016_);
lean_dec_ref_known(v___x_4014_, 2);
v___y_3960_ = v_a_3991_;
v___y_3961_ = v___y_3986_;
v___y_3962_ = v_a_3996_;
v___y_3963_ = v___y_3983_;
v___y_3964_ = v_a_3988_;
v___y_3965_ = v___y_3985_;
v_fst_3966_ = v_a_4011_;
v_snd_3967_ = v_a_4015_;
v___y_3968_ = v_a_4016_;
goto v___jp_3959_;
}
else
{
lean_dec(v_a_4011_);
lean_dec(v_a_3996_);
lean_dec(v_a_3991_);
lean_dec(v_a_3988_);
return v___x_4014_;
}
}
else
{
lean_dec(v_val_4001_);
lean_dec(v_a_3996_);
lean_dec(v_a_3991_);
lean_dec(v_a_3988_);
return v___x_4010_;
}
}
}
}
else
{
lean_object* v_a_4018_; lean_object* v_a_4019_; lean_object* v___x_4020_; 
lean_dec(v_finally_x3f_3956_);
v_a_4018_ = lean_ctor_get(v___x_3995_, 0);
lean_inc(v_a_4018_);
v_a_4019_ = lean_ctor_get(v___x_3995_, 1);
lean_inc(v_a_4019_);
lean_dec_ref_known(v___x_3995_, 2);
v___x_4020_ = l_Lean_Fmt_TaggedDoc_empty;
v___y_3960_ = v_a_3991_;
v___y_3961_ = v___y_3986_;
v___y_3962_ = v_a_4018_;
v___y_3963_ = v___y_3983_;
v___y_3964_ = v_a_3988_;
v___y_3965_ = v___y_3985_;
v_fst_3966_ = v___x_4020_;
v_snd_3967_ = v___x_4020_;
v___y_3968_ = v_a_4019_;
goto v___jp_3959_;
}
}
else
{
lean_object* v_a_4021_; lean_object* v_a_4022_; lean_object* v___x_4024_; uint8_t v_isShared_4025_; uint8_t v_isSharedCheck_4029_; 
lean_dec(v_a_3991_);
lean_dec(v_a_3988_);
lean_dec(v_finally_x3f_3956_);
v_a_4021_ = lean_ctor_get(v___x_3995_, 0);
v_a_4022_ = lean_ctor_get(v___x_3995_, 1);
v_isSharedCheck_4029_ = !lean_is_exclusive(v___x_3995_);
if (v_isSharedCheck_4029_ == 0)
{
v___x_4024_ = v___x_3995_;
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
else
{
lean_inc(v_a_4022_);
lean_inc(v_a_4021_);
lean_dec(v___x_3995_);
v___x_4024_ = lean_box(0);
v_isShared_4025_ = v_isSharedCheck_4029_;
goto v_resetjp_4023_;
}
v_resetjp_4023_:
{
lean_object* v___x_4027_; 
if (v_isShared_4025_ == 0)
{
v___x_4027_ = v___x_4024_;
goto v_reusejp_4026_;
}
else
{
lean_object* v_reuseFailAlloc_4028_; 
v_reuseFailAlloc_4028_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4028_, 0, v_a_4021_);
lean_ctor_set(v_reuseFailAlloc_4028_, 1, v_a_4022_);
v___x_4027_ = v_reuseFailAlloc_4028_;
goto v_reusejp_4026_;
}
v_reusejp_4026_:
{
return v___x_4027_;
}
}
}
}
else
{
lean_dec(v_a_3988_);
lean_dec(v_finally_x3f_3956_);
lean_dec_ref(v_handlers_3955_);
return v___x_3990_;
}
}
else
{
lean_dec(v_finally_x3f_3956_);
lean_dec_ref(v_handlers_3955_);
lean_dec(v_trySeq_3954_);
return v___x_3987_;
}
}
v___jp_4032_:
{
lean_object* v___x_4035_; 
v___x_4035_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTryCatchFinally_hasNewline(v_stx_3952_, v_a_3957_, v_a_3958_);
if (lean_obj_tag(v___x_4035_) == 0)
{
lean_object* v_a_4036_; lean_object* v_a_4037_; lean_object* v_blockCount_4038_; lean_object* v___x_4039_; uint8_t v___x_4040_; 
v_a_4036_ = lean_ctor_get(v___x_4035_, 0);
lean_inc(v_a_4036_);
v_a_4037_ = lean_ctor_get(v___x_4035_, 1);
lean_inc(v_a_4037_);
lean_dec_ref_known(v___x_4035_, 2);
v_blockCount_4038_ = lean_nat_add(v___x_4031_, v___y_4034_);
lean_dec(v___x_4031_);
v___x_4039_ = lean_unsigned_to_nat(2u);
v___x_4040_ = lean_nat_dec_le(v_blockCount_4038_, v___x_4039_);
lean_dec(v_blockCount_4038_);
if (v___x_4040_ == 0)
{
lean_dec(v_a_4036_);
v___y_3983_ = v___x_4039_;
v___y_3984_ = v_a_4037_;
v___y_3985_ = v___y_4033_;
v___y_3986_ = v___x_4040_;
goto v___jp_3982_;
}
else
{
uint8_t v___x_4041_; 
v___x_4041_ = lean_unbox(v_a_4036_);
lean_dec(v_a_4036_);
if (v___x_4041_ == 0)
{
v___y_3983_ = v___x_4039_;
v___y_3984_ = v_a_4037_;
v___y_3985_ = v___y_4033_;
v___y_3986_ = v___x_4040_;
goto v___jp_3982_;
}
else
{
uint8_t v___x_4042_; 
v___x_4042_ = 0;
v___y_3983_ = v___x_4039_;
v___y_3984_ = v_a_4037_;
v___y_3985_ = v___y_4033_;
v___y_3986_ = v___x_4042_;
goto v___jp_3982_;
}
}
}
else
{
lean_object* v_a_4043_; lean_object* v_a_4044_; lean_object* v___x_4046_; uint8_t v_isShared_4047_; uint8_t v_isSharedCheck_4051_; 
lean_dec(v___x_4031_);
lean_dec(v_finally_x3f_3956_);
lean_dec_ref(v_handlers_3955_);
lean_dec(v_trySeq_3954_);
lean_dec(v_tryTk_3953_);
v_a_4043_ = lean_ctor_get(v___x_4035_, 0);
v_a_4044_ = lean_ctor_get(v___x_4035_, 1);
v_isSharedCheck_4051_ = !lean_is_exclusive(v___x_4035_);
if (v_isSharedCheck_4051_ == 0)
{
v___x_4046_ = v___x_4035_;
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
else
{
lean_inc(v_a_4044_);
lean_inc(v_a_4043_);
lean_dec(v___x_4035_);
v___x_4046_ = lean_box(0);
v_isShared_4047_ = v_isSharedCheck_4051_;
goto v_resetjp_4045_;
}
v_resetjp_4045_:
{
lean_object* v___x_4049_; 
if (v_isShared_4047_ == 0)
{
v___x_4049_ = v___x_4046_;
goto v_reusejp_4048_;
}
else
{
lean_object* v_reuseFailAlloc_4050_; 
v_reuseFailAlloc_4050_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4050_, 0, v_a_4043_);
lean_ctor_set(v_reuseFailAlloc_4050_, 1, v_a_4044_);
v___x_4049_ = v_reuseFailAlloc_4050_;
goto v_reusejp_4048_;
}
v_reusejp_4048_:
{
return v___x_4049_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTryCatchFinally___boxed(lean_object* v_stx_4055_, lean_object* v_tryTk_4056_, lean_object* v_trySeq_4057_, lean_object* v_handlers_4058_, lean_object* v_finally_x3f_4059_, lean_object* v_a_4060_, lean_object* v_a_4061_){
_start:
{
lean_object* v_res_4062_; 
v_res_4062_ = l_Lean_Fmt_fmtTryCatchFinally(v_stx_4055_, v_tryTk_4056_, v_trySeq_4057_, v_handlers_4058_, v_finally_x3f_4059_, v_a_4060_, v_a_4061_);
lean_dec_ref(v_a_4060_);
lean_dec(v_stx_4055_);
return v_res_4062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0(size_t v_sz_4063_, size_t v_i_4064_, lean_object* v_bs_4065_){
_start:
{
uint8_t v___x_4066_; 
v___x_4066_ = lean_usize_dec_lt(v_i_4064_, v_sz_4063_);
if (v___x_4066_ == 0)
{
lean_object* v___x_4067_; 
v___x_4067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4067_, 0, v_bs_4065_);
return v___x_4067_;
}
else
{
lean_object* v_v_4068_; lean_object* v___x_4069_; lean_object* v_bs_x27_4070_; size_t v___x_4071_; size_t v___x_4072_; lean_object* v___x_4073_; 
v_v_4068_ = lean_array_uget(v_bs_4065_, v_i_4064_);
v___x_4069_ = lean_unsigned_to_nat(0u);
v_bs_x27_4070_ = lean_array_uset(v_bs_4065_, v_i_4064_, v___x_4069_);
v___x_4071_ = ((size_t)1ULL);
v___x_4072_ = lean_usize_add(v_i_4064_, v___x_4071_);
v___x_4073_ = lean_array_uset(v_bs_x27_4070_, v_i_4064_, v_v_4068_);
v_i_4064_ = v___x_4072_;
v_bs_4065_ = v___x_4073_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0___boxed(lean_object* v_sz_4075_, lean_object* v_i_4076_, lean_object* v_bs_4077_){
_start:
{
size_t v_sz_boxed_4078_; size_t v_i_boxed_4079_; lean_object* v_res_4080_; 
v_sz_boxed_4078_ = lean_unbox_usize(v_sz_4075_);
lean_dec(v_sz_4075_);
v_i_boxed_4079_ = lean_unbox_usize(v_i_4076_);
lean_dec(v_i_4076_);
v_res_4080_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0(v_sz_boxed_4078_, v_i_boxed_4079_, v_bs_4077_);
return v_res_4080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoTry(lean_object* v_x_4087_, lean_object* v_a_4088_, lean_object* v_a_4089_){
_start:
{
lean_object* v___x_4090_; uint8_t v___x_4091_; 
v___x_4090_ = ((lean_object*)(l_Lean_Fmt_fmtDoTry___closed__1));
lean_inc(v_x_4087_);
v___x_4091_ = l_Lean_Syntax_isOfKind(v_x_4087_, v___x_4090_);
if (v___x_4091_ == 0)
{
lean_object* v___x_4092_; lean_object* v___x_4093_; 
lean_dec(v_x_4087_);
v___x_4092_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4093_, 0, v___x_4092_);
lean_ctor_set(v___x_4093_, 1, v_a_4089_);
return v___x_4093_;
}
else
{
lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; size_t v_sz_4097_; size_t v___x_4098_; lean_object* v___x_4099_; 
v___x_4094_ = lean_unsigned_to_nat(2u);
v___x_4095_ = l_Lean_Syntax_getArg(v_x_4087_, v___x_4094_);
v___x_4096_ = l_Lean_Syntax_getArgs(v___x_4095_);
lean_dec(v___x_4095_);
v_sz_4097_ = lean_array_size(v___x_4096_);
v___x_4098_ = ((size_t)0ULL);
v___x_4099_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0(v_sz_4097_, v___x_4098_, v___x_4096_);
if (lean_obj_tag(v___x_4099_) == 0)
{
lean_object* v___x_4100_; lean_object* v___x_4101_; 
lean_dec(v_x_4087_);
v___x_4100_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4101_, 0, v___x_4100_);
lean_ctor_set(v___x_4101_, 1, v_a_4089_);
return v___x_4101_;
}
else
{
lean_object* v_val_4102_; lean_object* v___x_4104_; uint8_t v_isShared_4105_; uint8_t v_isSharedCheck_4127_; 
v_val_4102_ = lean_ctor_get(v___x_4099_, 0);
v_isSharedCheck_4127_ = !lean_is_exclusive(v___x_4099_);
if (v_isSharedCheck_4127_ == 0)
{
v___x_4104_ = v___x_4099_;
v_isShared_4105_ = v_isSharedCheck_4127_;
goto v_resetjp_4103_;
}
else
{
lean_inc(v_val_4102_);
lean_dec(v___x_4099_);
v___x_4104_ = lean_box(0);
v_isShared_4105_ = v_isSharedCheck_4127_;
goto v_resetjp_4103_;
}
v_resetjp_4103_:
{
lean_object* v___x_4106_; lean_object* v_tryTk_4107_; lean_object* v___x_4108_; lean_object* v_seq_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; uint8_t v___x_4112_; 
v___x_4106_ = lean_unsigned_to_nat(0u);
v_tryTk_4107_ = l_Lean_Syntax_getArg(v_x_4087_, v___x_4106_);
v___x_4108_ = lean_unsigned_to_nat(1u);
v_seq_4109_ = l_Lean_Syntax_getArg(v_x_4087_, v___x_4108_);
v___x_4110_ = lean_unsigned_to_nat(3u);
v___x_4111_ = l_Lean_Syntax_getArg(v_x_4087_, v___x_4110_);
v___x_4112_ = l_Lean_Syntax_isNone(v___x_4111_);
if (v___x_4112_ == 0)
{
uint8_t v___x_4113_; 
lean_inc(v___x_4111_);
v___x_4113_ = l_Lean_Syntax_matchesNull(v___x_4111_, v___x_4108_);
if (v___x_4113_ == 0)
{
lean_object* v___x_4114_; lean_object* v___x_4115_; 
lean_dec(v___x_4111_);
lean_dec(v_seq_4109_);
lean_dec(v_tryTk_4107_);
lean_del_object(v___x_4104_);
lean_dec(v_val_4102_);
lean_dec(v_x_4087_);
v___x_4114_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4114_);
lean_ctor_set(v___x_4115_, 1, v_a_4089_);
return v___x_4115_;
}
else
{
lean_object* v_finally_x3f_4116_; lean_object* v___x_4117_; uint8_t v___x_4118_; 
v_finally_x3f_4116_ = l_Lean_Syntax_getArg(v___x_4111_, v___x_4106_);
lean_dec(v___x_4111_);
v___x_4117_ = ((lean_object*)(l_Lean_Fmt_fmtTryCatchFinally___closed__1));
lean_inc(v_finally_x3f_4116_);
v___x_4118_ = l_Lean_Syntax_isOfKind(v_finally_x3f_4116_, v___x_4117_);
if (v___x_4118_ == 0)
{
lean_object* v___x_4119_; lean_object* v___x_4120_; 
lean_dec(v_finally_x3f_4116_);
lean_dec(v_seq_4109_);
lean_dec(v_tryTk_4107_);
lean_del_object(v___x_4104_);
lean_dec(v_val_4102_);
lean_dec(v_x_4087_);
v___x_4119_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4120_, 0, v___x_4119_);
lean_ctor_set(v___x_4120_, 1, v_a_4089_);
return v___x_4120_;
}
else
{
lean_object* v___x_4122_; 
if (v_isShared_4105_ == 0)
{
lean_ctor_set(v___x_4104_, 0, v_finally_x3f_4116_);
v___x_4122_ = v___x_4104_;
goto v_reusejp_4121_;
}
else
{
lean_object* v_reuseFailAlloc_4124_; 
v_reuseFailAlloc_4124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4124_, 0, v_finally_x3f_4116_);
v___x_4122_ = v_reuseFailAlloc_4124_;
goto v_reusejp_4121_;
}
v_reusejp_4121_:
{
lean_object* v___x_4123_; 
v___x_4123_ = l_Lean_Fmt_fmtTryCatchFinally(v_x_4087_, v_tryTk_4107_, v_seq_4109_, v_val_4102_, v___x_4122_, v_a_4088_, v_a_4089_);
lean_dec(v_x_4087_);
return v___x_4123_;
}
}
}
}
else
{
lean_object* v___x_4125_; lean_object* v___x_4126_; 
lean_dec(v___x_4111_);
lean_del_object(v___x_4104_);
v___x_4125_ = lean_box(0);
v___x_4126_ = l_Lean_Fmt_fmtTryCatchFinally(v_x_4087_, v_tryTk_4107_, v_seq_4109_, v_val_4102_, v___x_4125_, v_a_4088_, v_a_4089_);
lean_dec(v_x_4087_);
return v___x_4126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoTry___boxed(lean_object* v_x_4128_, lean_object* v_a_4129_, lean_object* v_a_4130_){
_start:
{
lean_object* v_res_4131_; 
v_res_4131_ = l_Lean_Fmt_fmtDoTry(v_x_4128_, v_a_4129_, v_a_4130_);
lean_dec_ref(v_a_4129_);
return v_res_4131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1(){
_start:
{
lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; 
v___x_4138_ = l_Lean_Fmt_fmtAttribute;
v___x_4139_ = ((lean_object*)(l_Lean_Fmt_fmtDoTry___closed__1));
v___x_4140_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___closed__1));
v___x_4141_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoTry___boxed), 3, 0);
v___x_4142_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4138_, v___x_4139_, v___x_4140_, v___x_4141_);
return v___x_4142_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1___boxed(lean_object* v_a_4143_){
_start:
{
lean_object* v_res_4144_; 
v_res_4144_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1();
return v_res_4144_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermTry(lean_object* v_x_4151_, lean_object* v_a_4152_, lean_object* v_a_4153_){
_start:
{
lean_object* v___x_4154_; uint8_t v___x_4155_; 
v___x_4154_ = ((lean_object*)(l_Lean_Fmt_fmtTermTry___closed__1));
lean_inc(v_x_4151_);
v___x_4155_ = l_Lean_Syntax_isOfKind(v_x_4151_, v___x_4154_);
if (v___x_4155_ == 0)
{
lean_object* v___x_4156_; lean_object* v___x_4157_; 
lean_dec(v_x_4151_);
v___x_4156_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4157_, 0, v___x_4156_);
lean_ctor_set(v___x_4157_, 1, v_a_4153_);
return v___x_4157_;
}
else
{
lean_object* v___x_4158_; lean_object* v___x_4159_; lean_object* v___x_4160_; size_t v_sz_4161_; size_t v___x_4162_; lean_object* v___x_4163_; 
v___x_4158_ = lean_unsigned_to_nat(2u);
v___x_4159_ = l_Lean_Syntax_getArg(v_x_4151_, v___x_4158_);
v___x_4160_ = l_Lean_Syntax_getArgs(v___x_4159_);
lean_dec(v___x_4159_);
v_sz_4161_ = lean_array_size(v___x_4160_);
v___x_4162_ = ((size_t)0ULL);
v___x_4163_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtDoTry_spec__0(v_sz_4161_, v___x_4162_, v___x_4160_);
if (lean_obj_tag(v___x_4163_) == 0)
{
lean_object* v___x_4164_; lean_object* v___x_4165_; 
lean_dec(v_x_4151_);
v___x_4164_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
lean_ctor_set(v___x_4165_, 1, v_a_4153_);
return v___x_4165_;
}
else
{
lean_object* v_val_4166_; lean_object* v___x_4168_; uint8_t v_isShared_4169_; uint8_t v_isSharedCheck_4191_; 
v_val_4166_ = lean_ctor_get(v___x_4163_, 0);
v_isSharedCheck_4191_ = !lean_is_exclusive(v___x_4163_);
if (v_isSharedCheck_4191_ == 0)
{
v___x_4168_ = v___x_4163_;
v_isShared_4169_ = v_isSharedCheck_4191_;
goto v_resetjp_4167_;
}
else
{
lean_inc(v_val_4166_);
lean_dec(v___x_4163_);
v___x_4168_ = lean_box(0);
v_isShared_4169_ = v_isSharedCheck_4191_;
goto v_resetjp_4167_;
}
v_resetjp_4167_:
{
lean_object* v___x_4170_; lean_object* v_tryTk_4171_; lean_object* v___x_4172_; lean_object* v_seq_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; uint8_t v___x_4176_; 
v___x_4170_ = lean_unsigned_to_nat(0u);
v_tryTk_4171_ = l_Lean_Syntax_getArg(v_x_4151_, v___x_4170_);
v___x_4172_ = lean_unsigned_to_nat(1u);
v_seq_4173_ = l_Lean_Syntax_getArg(v_x_4151_, v___x_4172_);
v___x_4174_ = lean_unsigned_to_nat(3u);
v___x_4175_ = l_Lean_Syntax_getArg(v_x_4151_, v___x_4174_);
v___x_4176_ = l_Lean_Syntax_isNone(v___x_4175_);
if (v___x_4176_ == 0)
{
uint8_t v___x_4177_; 
lean_inc(v___x_4175_);
v___x_4177_ = l_Lean_Syntax_matchesNull(v___x_4175_, v___x_4172_);
if (v___x_4177_ == 0)
{
lean_object* v___x_4178_; lean_object* v___x_4179_; 
lean_dec(v___x_4175_);
lean_dec(v_seq_4173_);
lean_dec(v_tryTk_4171_);
lean_del_object(v___x_4168_);
lean_dec(v_val_4166_);
lean_dec(v_x_4151_);
v___x_4178_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4179_, 0, v___x_4178_);
lean_ctor_set(v___x_4179_, 1, v_a_4153_);
return v___x_4179_;
}
else
{
lean_object* v_finally_x3f_4180_; lean_object* v___x_4181_; uint8_t v___x_4182_; 
v_finally_x3f_4180_ = l_Lean_Syntax_getArg(v___x_4175_, v___x_4170_);
lean_dec(v___x_4175_);
v___x_4181_ = ((lean_object*)(l_Lean_Fmt_fmtTryCatchFinally___closed__1));
lean_inc(v_finally_x3f_4180_);
v___x_4182_ = l_Lean_Syntax_isOfKind(v_finally_x3f_4180_, v___x_4181_);
if (v___x_4182_ == 0)
{
lean_object* v___x_4183_; lean_object* v___x_4184_; 
lean_dec(v_finally_x3f_4180_);
lean_dec(v_seq_4173_);
lean_dec(v_tryTk_4171_);
lean_del_object(v___x_4168_);
lean_dec(v_val_4166_);
lean_dec(v_x_4151_);
v___x_4183_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4184_, 0, v___x_4183_);
lean_ctor_set(v___x_4184_, 1, v_a_4153_);
return v___x_4184_;
}
else
{
lean_object* v___x_4186_; 
if (v_isShared_4169_ == 0)
{
lean_ctor_set(v___x_4168_, 0, v_finally_x3f_4180_);
v___x_4186_ = v___x_4168_;
goto v_reusejp_4185_;
}
else
{
lean_object* v_reuseFailAlloc_4188_; 
v_reuseFailAlloc_4188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4188_, 0, v_finally_x3f_4180_);
v___x_4186_ = v_reuseFailAlloc_4188_;
goto v_reusejp_4185_;
}
v_reusejp_4185_:
{
lean_object* v___x_4187_; 
v___x_4187_ = l_Lean_Fmt_fmtTryCatchFinally(v_x_4151_, v_tryTk_4171_, v_seq_4173_, v_val_4166_, v___x_4186_, v_a_4152_, v_a_4153_);
lean_dec(v_x_4151_);
return v___x_4187_;
}
}
}
}
else
{
lean_object* v___x_4189_; lean_object* v___x_4190_; 
lean_dec(v___x_4175_);
lean_del_object(v___x_4168_);
v___x_4189_ = lean_box(0);
v___x_4190_ = l_Lean_Fmt_fmtTryCatchFinally(v_x_4151_, v_tryTk_4171_, v_seq_4173_, v_val_4166_, v___x_4189_, v_a_4152_, v_a_4153_);
lean_dec(v_x_4151_);
return v___x_4190_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermTry___boxed(lean_object* v_x_4192_, lean_object* v_a_4193_, lean_object* v_a_4194_){
_start:
{
lean_object* v_res_4195_; 
v_res_4195_ = l_Lean_Fmt_fmtTermTry(v_x_4192_, v_a_4193_, v_a_4194_);
lean_dec_ref(v_a_4193_);
return v_res_4195_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1(){
_start:
{
lean_object* v___x_4202_; lean_object* v___x_4203_; lean_object* v___x_4204_; lean_object* v___x_4205_; lean_object* v___x_4206_; 
v___x_4202_ = l_Lean_Fmt_fmtAttribute;
v___x_4203_ = ((lean_object*)(l_Lean_Fmt_fmtTermTry___closed__1));
v___x_4204_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___closed__1));
v___x_4205_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermTry___boxed), 3, 0);
v___x_4206_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4202_, v___x_4203_, v___x_4204_, v___x_4205_);
return v___x_4206_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1___boxed(lean_object* v_a_4207_){
_start:
{
lean_object* v_res_4208_; 
v_res_4208_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1();
return v_res_4208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForward(lean_object* v_x_4215_, lean_object* v_a_4216_, lean_object* v_a_4217_){
_start:
{
lean_object* v___x_4218_; uint8_t v___x_4219_; 
v___x_4218_ = ((lean_object*)(l_Lean_Fmt_fmtDoForward___closed__1));
lean_inc(v_x_4215_);
v___x_4219_ = l_Lean_Syntax_isOfKind(v_x_4215_, v___x_4218_);
if (v___x_4219_ == 0)
{
lean_object* v___x_4220_; lean_object* v___x_4221_; 
lean_dec(v_x_4215_);
v___x_4220_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4221_, 0, v___x_4220_);
lean_ctor_set(v___x_4221_, 1, v_a_4217_);
return v___x_4221_;
}
else
{
lean_object* v___x_4222_; lean_object* v_doTk_4223_; lean_object* v___x_4224_; 
v___x_4222_ = lean_unsigned_to_nat(0u);
v_doTk_4223_ = l_Lean_Syntax_getArg(v_x_4215_, v___x_4222_);
v___x_4224_ = l_Lean_Fmt_fmt(v_doTk_4223_, v_a_4216_, v_a_4217_);
if (lean_obj_tag(v___x_4224_) == 0)
{
lean_object* v_a_4225_; lean_object* v_a_4226_; lean_object* v___x_4227_; lean_object* v_leftArrowTk_4228_; lean_object* v___x_4229_; 
v_a_4225_ = lean_ctor_get(v___x_4224_, 0);
lean_inc(v_a_4225_);
v_a_4226_ = lean_ctor_get(v___x_4224_, 1);
lean_inc(v_a_4226_);
lean_dec_ref_known(v___x_4224_, 2);
v___x_4227_ = lean_unsigned_to_nat(1u);
v_leftArrowTk_4228_ = l_Lean_Syntax_getArg(v_x_4215_, v___x_4227_);
v___x_4229_ = l_Lean_Fmt_fmt(v_leftArrowTk_4228_, v_a_4216_, v_a_4226_);
if (lean_obj_tag(v___x_4229_) == 0)
{
lean_object* v_a_4230_; lean_object* v_a_4231_; lean_object* v___x_4232_; lean_object* v___x_4233_; lean_object* v___x_4234_; 
v_a_4230_ = lean_ctor_get(v___x_4229_, 0);
lean_inc(v_a_4230_);
v_a_4231_ = lean_ctor_get(v___x_4229_, 1);
lean_inc(v_a_4231_);
lean_dec_ref_known(v___x_4229_, 2);
v___x_4232_ = lean_unsigned_to_nat(2u);
v___x_4233_ = l_Lean_Syntax_getArg(v_x_4215_, v___x_4232_);
lean_dec(v_x_4215_);
v___x_4234_ = l_Lean_Fmt_fmt(v___x_4233_, v_a_4216_, v_a_4231_);
if (lean_obj_tag(v___x_4234_) == 0)
{
lean_object* v_a_4235_; lean_object* v_a_4236_; lean_object* v___x_4238_; uint8_t v_isShared_4239_; uint8_t v_isSharedCheck_4249_; 
v_a_4235_ = lean_ctor_get(v___x_4234_, 0);
v_a_4236_ = lean_ctor_get(v___x_4234_, 1);
v_isSharedCheck_4249_ = !lean_is_exclusive(v___x_4234_);
if (v_isSharedCheck_4249_ == 0)
{
v___x_4238_ = v___x_4234_;
v_isShared_4239_ = v_isSharedCheck_4249_;
goto v_resetjp_4237_;
}
else
{
lean_inc(v_a_4236_);
lean_inc(v_a_4235_);
lean_dec(v___x_4234_);
v___x_4238_ = lean_box(0);
v_isShared_4239_ = v_isSharedCheck_4249_;
goto v_resetjp_4237_;
}
v_resetjp_4237_:
{
lean_object* v___x_4240_; lean_object* v___x_4241_; lean_object* v___x_4242_; lean_object* v___x_4243_; uint8_t v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4247_; 
v___x_4240_ = lean_mk_empty_array_with_capacity(v___x_4232_);
v___x_4241_ = lean_array_push(v___x_4240_, v_a_4225_);
v___x_4242_ = lean_array_push(v___x_4241_, v_a_4230_);
v___x_4243_ = l_Lean_Fmt_Layouts_atomic(v___x_4242_);
lean_dec_ref(v___x_4242_);
v___x_4244_ = 0;
v___x_4245_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v___x_4243_, v_a_4235_, v___x_4244_);
if (v_isShared_4239_ == 0)
{
lean_ctor_set(v___x_4238_, 0, v___x_4245_);
v___x_4247_ = v___x_4238_;
goto v_reusejp_4246_;
}
else
{
lean_object* v_reuseFailAlloc_4248_; 
v_reuseFailAlloc_4248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4248_, 0, v___x_4245_);
lean_ctor_set(v_reuseFailAlloc_4248_, 1, v_a_4236_);
v___x_4247_ = v_reuseFailAlloc_4248_;
goto v_reusejp_4246_;
}
v_reusejp_4246_:
{
return v___x_4247_;
}
}
}
else
{
lean_dec(v_a_4230_);
lean_dec(v_a_4225_);
return v___x_4234_;
}
}
else
{
lean_dec(v_a_4225_);
lean_dec(v_x_4215_);
return v___x_4229_;
}
}
else
{
lean_dec(v_x_4215_);
return v___x_4224_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoForward___boxed(lean_object* v_x_4250_, lean_object* v_a_4251_, lean_object* v_a_4252_){
_start:
{
lean_object* v_res_4253_; 
v_res_4253_ = l_Lean_Fmt_fmtDoForward(v_x_4250_, v_a_4251_, v_a_4252_);
lean_dec_ref(v_a_4251_);
return v_res_4253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1(){
_start:
{
lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; 
v___x_4260_ = l_Lean_Fmt_fmtAttribute;
v___x_4261_ = ((lean_object*)(l_Lean_Fmt_fmtDoForward___closed__1));
v___x_4262_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___closed__1));
v___x_4263_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoForward___boxed), 3, 0);
v___x_4264_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4260_, v___x_4261_, v___x_4262_, v___x_4263_);
return v___x_4264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1___boxed(lean_object* v_a_4265_){
_start:
{
lean_object* v_res_4266_; 
v_res_4266_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1();
return v_res_4266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoWhile(lean_object* v_x_4273_, lean_object* v_a_4274_, lean_object* v_a_4275_){
_start:
{
lean_object* v___x_4276_; uint8_t v___x_4277_; 
v___x_4276_ = ((lean_object*)(l_Lean_Fmt_fmtDoWhile___closed__1));
lean_inc(v_x_4273_);
v___x_4277_ = l_Lean_Syntax_isOfKind(v_x_4273_, v___x_4276_);
if (v___x_4277_ == 0)
{
lean_object* v___x_4278_; lean_object* v___x_4279_; 
lean_dec(v_x_4273_);
v___x_4278_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4279_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4279_, 0, v___x_4278_);
lean_ctor_set(v___x_4279_, 1, v_a_4275_);
return v___x_4279_;
}
else
{
lean_object* v___x_4280_; lean_object* v___x_4281_; lean_object* v___x_4282_; uint8_t v___x_4283_; 
v___x_4280_ = lean_unsigned_to_nat(0u);
v___x_4281_ = lean_unsigned_to_nat(2u);
v___x_4282_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4281_);
v___x_4283_ = l_Lean_Syntax_matchesNull(v___x_4282_, v___x_4280_);
if (v___x_4283_ == 0)
{
lean_object* v___x_4284_; lean_object* v___x_4285_; 
lean_dec(v_x_4273_);
v___x_4284_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4285_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4285_, 0, v___x_4284_);
lean_ctor_set(v___x_4285_, 1, v_a_4275_);
return v___x_4285_;
}
else
{
lean_object* v___x_4286_; lean_object* v___x_4287_; uint8_t v___x_4288_; 
v___x_4286_ = lean_unsigned_to_nat(3u);
v___x_4287_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4286_);
v___x_4288_ = l_Lean_Syntax_matchesNull(v___x_4287_, v___x_4280_);
if (v___x_4288_ == 0)
{
lean_object* v___x_4289_; lean_object* v___x_4290_; 
lean_dec(v_x_4273_);
v___x_4289_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4290_, 0, v___x_4289_);
lean_ctor_set(v___x_4290_, 1, v_a_4275_);
return v___x_4290_;
}
else
{
lean_object* v_whileTk_4291_; lean_object* v___x_4292_; 
v_whileTk_4291_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4280_);
v___x_4292_ = l_Lean_Fmt_fmt(v_whileTk_4291_, v_a_4274_, v_a_4275_);
if (lean_obj_tag(v___x_4292_) == 0)
{
lean_object* v_a_4293_; lean_object* v_a_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; 
v_a_4293_ = lean_ctor_get(v___x_4292_, 0);
lean_inc(v_a_4293_);
v_a_4294_ = lean_ctor_get(v___x_4292_, 1);
lean_inc(v_a_4294_);
lean_dec_ref_known(v___x_4292_, 2);
v___x_4295_ = lean_unsigned_to_nat(1u);
v___x_4296_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4295_);
v___x_4297_ = l_Lean_Fmt_fmt(v___x_4296_, v_a_4274_, v_a_4294_);
if (lean_obj_tag(v___x_4297_) == 0)
{
lean_object* v_a_4298_; lean_object* v_a_4299_; lean_object* v___x_4300_; lean_object* v_doTk_4301_; uint8_t v___x_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; 
v_a_4298_ = lean_ctor_get(v___x_4297_, 0);
lean_inc(v_a_4298_);
v_a_4299_ = lean_ctor_get(v___x_4297_, 1);
lean_inc(v_a_4299_);
lean_dec_ref_known(v___x_4297_, 2);
v___x_4300_ = lean_unsigned_to_nat(4u);
v_doTk_4301_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4300_);
v___x_4302_ = 0;
v___x_4303_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4303_, 0, v___x_4288_);
lean_ctor_set_uint8(v___x_4303_, 1, v___x_4302_);
lean_ctor_set_uint8(v___x_4303_, 2, v___x_4302_);
lean_ctor_set_uint8(v___x_4303_, 3, v___x_4302_);
v___x_4304_ = l_Lean_Fmt_fmt(v_doTk_4301_, v_a_4274_, v_a_4299_);
if (lean_obj_tag(v___x_4304_) == 0)
{
lean_object* v_a_4305_; lean_object* v_a_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; lean_object* v___x_4309_; 
v_a_4305_ = lean_ctor_get(v___x_4304_, 0);
lean_inc(v_a_4305_);
v_a_4306_ = lean_ctor_get(v___x_4304_, 1);
lean_inc(v_a_4306_);
lean_dec_ref_known(v___x_4304_, 2);
v___x_4307_ = lean_unsigned_to_nat(5u);
v___x_4308_ = l_Lean_Syntax_getArg(v_x_4273_, v___x_4307_);
lean_dec(v_x_4273_);
v___x_4309_ = l_Lean_Fmt_fmt(v___x_4308_, v_a_4274_, v_a_4306_);
if (lean_obj_tag(v___x_4309_) == 0)
{
lean_object* v_a_4310_; lean_object* v_a_4311_; lean_object* v___x_4313_; uint8_t v_isShared_4314_; uint8_t v_isSharedCheck_4324_; 
v_a_4310_ = lean_ctor_get(v___x_4309_, 0);
v_a_4311_ = lean_ctor_get(v___x_4309_, 1);
v_isSharedCheck_4324_ = !lean_is_exclusive(v___x_4309_);
if (v_isSharedCheck_4324_ == 0)
{
v___x_4313_ = v___x_4309_;
v_isShared_4314_ = v_isSharedCheck_4324_;
goto v_resetjp_4312_;
}
else
{
lean_inc(v_a_4311_);
lean_inc(v_a_4310_);
lean_dec(v___x_4309_);
v___x_4313_ = lean_box(0);
v_isShared_4314_ = v_isSharedCheck_4324_;
goto v_resetjp_4312_;
}
v_resetjp_4312_:
{
lean_object* v___x_4315_; lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4319_; lean_object* v___x_4320_; lean_object* v___x_4322_; 
v___x_4315_ = lean_mk_empty_array_with_capacity(v___x_4281_);
v___x_4316_ = lean_array_push(v___x_4315_, v_a_4293_);
v___x_4317_ = lean_array_push(v___x_4316_, v_a_4298_);
v___x_4318_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_4317_, v___x_4303_);
lean_dec_ref_known(v___x_4303_, 0);
v___x_4319_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_4319_, 0, v___x_4302_);
lean_ctor_set_uint8(v___x_4319_, 1, v___x_4288_);
v___x_4320_ = l_Lean_Fmt_Layouts_keywordSeparated(v___x_4318_, v_a_4305_, v_a_4310_, v___x_4319_);
if (v_isShared_4314_ == 0)
{
lean_ctor_set(v___x_4313_, 0, v___x_4320_);
v___x_4322_ = v___x_4313_;
goto v_reusejp_4321_;
}
else
{
lean_object* v_reuseFailAlloc_4323_; 
v_reuseFailAlloc_4323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4323_, 0, v___x_4320_);
lean_ctor_set(v_reuseFailAlloc_4323_, 1, v_a_4311_);
v___x_4322_ = v_reuseFailAlloc_4323_;
goto v_reusejp_4321_;
}
v_reusejp_4321_:
{
return v___x_4322_;
}
}
}
else
{
lean_dec(v_a_4305_);
lean_dec_ref_known(v___x_4303_, 0);
lean_dec(v_a_4298_);
lean_dec(v_a_4293_);
return v___x_4309_;
}
}
else
{
lean_dec_ref_known(v___x_4303_, 0);
lean_dec(v_a_4298_);
lean_dec(v_a_4293_);
lean_dec(v_x_4273_);
return v___x_4304_;
}
}
else
{
lean_dec(v_a_4293_);
lean_dec(v_x_4273_);
return v___x_4297_;
}
}
else
{
lean_dec(v_x_4273_);
return v___x_4292_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoWhile___boxed(lean_object* v_x_4325_, lean_object* v_a_4326_, lean_object* v_a_4327_){
_start:
{
lean_object* v_res_4328_; 
v_res_4328_ = l_Lean_Fmt_fmtDoWhile(v_x_4325_, v_a_4326_, v_a_4327_);
lean_dec_ref(v_a_4326_);
return v_res_4328_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1(){
_start:
{
lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; 
v___x_4335_ = l_Lean_Fmt_fmtAttribute;
v___x_4336_ = ((lean_object*)(l_Lean_Fmt_fmtDoWhile___closed__1));
v___x_4337_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___closed__1));
v___x_4338_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoWhile___boxed), 3, 0);
v___x_4339_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4335_, v___x_4336_, v___x_4337_, v___x_4338_);
return v___x_4339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1___boxed(lean_object* v_a_4340_){
_start:
{
lean_object* v_res_4341_; 
v_res_4341_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1();
return v_res_4341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeatUntil(lean_object* v_x_4348_, lean_object* v_a_4349_, lean_object* v_a_4350_){
_start:
{
lean_object* v___x_4351_; uint8_t v___x_4352_; 
v___x_4351_ = ((lean_object*)(l_Lean_Fmt_fmtDoRepeatUntil___closed__1));
lean_inc(v_x_4348_);
v___x_4352_ = l_Lean_Syntax_isOfKind(v_x_4348_, v___x_4351_);
if (v___x_4352_ == 0)
{
lean_object* v___x_4353_; lean_object* v___x_4354_; 
lean_dec(v_x_4348_);
v___x_4353_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4354_, 0, v___x_4353_);
lean_ctor_set(v___x_4354_, 1, v_a_4350_);
return v___x_4354_;
}
else
{
lean_object* v___x_4355_; lean_object* v___x_4356_; lean_object* v___x_4357_; uint8_t v___x_4358_; 
v___x_4355_ = lean_unsigned_to_nat(0u);
v___x_4356_ = lean_unsigned_to_nat(1u);
v___x_4357_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4356_);
v___x_4358_ = l_Lean_Syntax_matchesNull(v___x_4357_, v___x_4355_);
if (v___x_4358_ == 0)
{
lean_object* v___x_4359_; lean_object* v___x_4360_; 
lean_dec(v_x_4348_);
v___x_4359_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4360_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4360_, 0, v___x_4359_);
lean_ctor_set(v___x_4360_, 1, v_a_4350_);
return v___x_4360_;
}
else
{
lean_object* v___x_4361_; lean_object* v___x_4362_; uint8_t v___x_4363_; 
v___x_4361_ = lean_unsigned_to_nat(2u);
v___x_4362_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4361_);
v___x_4363_ = l_Lean_Syntax_matchesNull(v___x_4362_, v___x_4355_);
if (v___x_4363_ == 0)
{
lean_object* v___x_4364_; lean_object* v___x_4365_; 
lean_dec(v_x_4348_);
v___x_4364_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4365_, 0, v___x_4364_);
lean_ctor_set(v___x_4365_, 1, v_a_4350_);
return v___x_4365_;
}
else
{
lean_object* v_repeatTk_4366_; lean_object* v___x_4367_; 
v_repeatTk_4366_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4355_);
v___x_4367_ = l_Lean_Fmt_fmt(v_repeatTk_4366_, v_a_4349_, v_a_4350_);
if (lean_obj_tag(v___x_4367_) == 0)
{
lean_object* v_a_4368_; lean_object* v_a_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; 
v_a_4368_ = lean_ctor_get(v___x_4367_, 0);
lean_inc(v_a_4368_);
v_a_4369_ = lean_ctor_get(v___x_4367_, 1);
lean_inc(v_a_4369_);
lean_dec_ref_known(v___x_4367_, 2);
v___x_4370_ = lean_unsigned_to_nat(3u);
v___x_4371_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4370_);
v___x_4372_ = l_Lean_Fmt_fmt(v___x_4371_, v_a_4349_, v_a_4369_);
if (lean_obj_tag(v___x_4372_) == 0)
{
lean_object* v_a_4373_; lean_object* v_a_4374_; lean_object* v___x_4375_; lean_object* v_untilTk_4376_; lean_object* v___x_4377_; 
v_a_4373_ = lean_ctor_get(v___x_4372_, 0);
lean_inc(v_a_4373_);
v_a_4374_ = lean_ctor_get(v___x_4372_, 1);
lean_inc(v_a_4374_);
lean_dec_ref_known(v___x_4372_, 2);
v___x_4375_ = lean_unsigned_to_nat(4u);
v_untilTk_4376_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4375_);
v___x_4377_ = l_Lean_Fmt_fmt(v_untilTk_4376_, v_a_4349_, v_a_4374_);
if (lean_obj_tag(v___x_4377_) == 0)
{
lean_object* v_a_4378_; lean_object* v_a_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; lean_object* v___x_4382_; 
v_a_4378_ = lean_ctor_get(v___x_4377_, 0);
lean_inc(v_a_4378_);
v_a_4379_ = lean_ctor_get(v___x_4377_, 1);
lean_inc(v_a_4379_);
lean_dec_ref_known(v___x_4377_, 2);
v___x_4380_ = lean_unsigned_to_nat(5u);
v___x_4381_ = l_Lean_Syntax_getArg(v_x_4348_, v___x_4380_);
lean_dec(v_x_4348_);
v___x_4382_ = l_Lean_Fmt_fmt(v___x_4381_, v_a_4349_, v_a_4379_);
if (lean_obj_tag(v___x_4382_) == 0)
{
lean_object* v_a_4383_; lean_object* v_a_4384_; lean_object* v___x_4386_; uint8_t v_isShared_4387_; uint8_t v_isSharedCheck_4404_; 
v_a_4383_ = lean_ctor_get(v___x_4382_, 0);
v_a_4384_ = lean_ctor_get(v___x_4382_, 1);
v_isSharedCheck_4404_ = !lean_is_exclusive(v___x_4382_);
if (v_isSharedCheck_4404_ == 0)
{
v___x_4386_ = v___x_4382_;
v_isShared_4387_ = v_isSharedCheck_4404_;
goto v_resetjp_4385_;
}
else
{
lean_inc(v_a_4384_);
lean_inc(v_a_4383_);
lean_dec(v___x_4382_);
v___x_4386_ = lean_box(0);
v_isShared_4387_ = v_isSharedCheck_4404_;
goto v_resetjp_4385_;
}
v_resetjp_4385_:
{
lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; uint8_t v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; lean_object* v___x_4400_; lean_object* v___x_4402_; 
v___x_4388_ = lean_mk_empty_array_with_capacity(v___x_4361_);
lean_inc_ref_n(v___x_4388_, 2);
v___x_4389_ = lean_array_push(v___x_4388_, v_a_4378_);
v___x_4390_ = lean_array_push(v___x_4389_, v_a_4383_);
v___x_4391_ = 0;
v___x_4392_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_4392_, 0, v___x_4363_);
lean_ctor_set_uint8(v___x_4392_, 1, v___x_4391_);
lean_ctor_set_uint8(v___x_4392_, 2, v___x_4391_);
lean_ctor_set_uint8(v___x_4392_, 3, v___x_4391_);
v___x_4393_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_4390_, v___x_4392_);
lean_dec_ref_known(v___x_4392_, 0);
v___x_4394_ = lean_array_push(v___x_4388_, v_a_4368_);
v___x_4395_ = lean_array_push(v___x_4394_, v_a_4373_);
v___x_4396_ = l_Lean_Fmt_Layouts_lines(v___x_4395_);
lean_dec_ref(v___x_4395_);
v___x_4397_ = l_Lean_Fmt_TaggedDoc_nested(v___x_4396_);
v___x_4398_ = lean_array_push(v___x_4388_, v___x_4397_);
v___x_4399_ = lean_array_push(v___x_4398_, v___x_4393_);
v___x_4400_ = l_Lean_Fmt_Layouts_lines(v___x_4399_);
lean_dec_ref(v___x_4399_);
if (v_isShared_4387_ == 0)
{
lean_ctor_set(v___x_4386_, 0, v___x_4400_);
v___x_4402_ = v___x_4386_;
goto v_reusejp_4401_;
}
else
{
lean_object* v_reuseFailAlloc_4403_; 
v_reuseFailAlloc_4403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4403_, 0, v___x_4400_);
lean_ctor_set(v_reuseFailAlloc_4403_, 1, v_a_4384_);
v___x_4402_ = v_reuseFailAlloc_4403_;
goto v_reusejp_4401_;
}
v_reusejp_4401_:
{
return v___x_4402_;
}
}
}
else
{
lean_dec(v_a_4378_);
lean_dec(v_a_4373_);
lean_dec(v_a_4368_);
return v___x_4382_;
}
}
else
{
lean_dec(v_a_4373_);
lean_dec(v_a_4368_);
lean_dec(v_x_4348_);
return v___x_4377_;
}
}
else
{
lean_dec(v_a_4368_);
lean_dec(v_x_4348_);
return v___x_4372_;
}
}
else
{
lean_dec(v_x_4348_);
return v___x_4367_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoRepeatUntil___boxed(lean_object* v_x_4405_, lean_object* v_a_4406_, lean_object* v_a_4407_){
_start:
{
lean_object* v_res_4408_; 
v_res_4408_ = l_Lean_Fmt_fmtDoRepeatUntil(v_x_4405_, v_a_4406_, v_a_4407_);
lean_dec_ref(v_a_4406_);
return v_res_4408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1(){
_start:
{
lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; lean_object* v___x_4418_; lean_object* v___x_4419_; 
v___x_4415_ = l_Lean_Fmt_fmtAttribute;
v___x_4416_ = ((lean_object*)(l_Lean_Fmt_fmtDoRepeatUntil___closed__1));
v___x_4417_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___closed__1));
v___x_4418_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoRepeatUntil___boxed), 3, 0);
v___x_4419_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4415_, v___x_4416_, v___x_4417_, v___x_4418_);
return v___x_4419_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1___boxed(lean_object* v_a_4420_){
_start:
{
lean_object* v_res_4421_; 
v_res_4421_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1();
return v_res_4421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoNested(lean_object* v_x_4422_, lean_object* v_a_4423_, lean_object* v_a_4424_){
_start:
{
lean_object* v___x_4425_; uint8_t v___x_4426_; 
v___x_4425_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqItems___closed__2));
lean_inc(v_x_4422_);
v___x_4426_ = l_Lean_Syntax_isOfKind(v_x_4422_, v___x_4425_);
if (v___x_4426_ == 0)
{
lean_object* v___x_4427_; lean_object* v___x_4428_; 
lean_dec(v_x_4422_);
v___x_4427_ = l_Lean_Fmt_Error_partialFormatter;
v___x_4428_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4428_, 0, v___x_4427_);
lean_ctor_set(v___x_4428_, 1, v_a_4424_);
return v___x_4428_;
}
else
{
lean_object* v___x_4429_; lean_object* v_doTk_4430_; lean_object* v___x_4431_; 
v___x_4429_ = lean_unsigned_to_nat(0u);
v_doTk_4430_ = l_Lean_Syntax_getArg(v_x_4422_, v___x_4429_);
v___x_4431_ = l_Lean_Fmt_fmt(v_doTk_4430_, v_a_4423_, v_a_4424_);
if (lean_obj_tag(v___x_4431_) == 0)
{
lean_object* v_a_4432_; lean_object* v_a_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v___x_4436_; 
v_a_4432_ = lean_ctor_get(v___x_4431_, 0);
lean_inc(v_a_4432_);
v_a_4433_ = lean_ctor_get(v___x_4431_, 1);
lean_inc(v_a_4433_);
lean_dec_ref_known(v___x_4431_, 2);
v___x_4434_ = lean_unsigned_to_nat(1u);
v___x_4435_ = l_Lean_Syntax_getArg(v_x_4422_, v___x_4434_);
lean_dec(v_x_4422_);
v___x_4436_ = l_Lean_Fmt_fmt(v___x_4435_, v_a_4423_, v_a_4433_);
if (lean_obj_tag(v___x_4436_) == 0)
{
lean_object* v_a_4437_; lean_object* v_a_4438_; lean_object* v___x_4440_; uint8_t v_isShared_4441_; uint8_t v_isSharedCheck_4447_; 
v_a_4437_ = lean_ctor_get(v___x_4436_, 0);
v_a_4438_ = lean_ctor_get(v___x_4436_, 1);
v_isSharedCheck_4447_ = !lean_is_exclusive(v___x_4436_);
if (v_isSharedCheck_4447_ == 0)
{
v___x_4440_ = v___x_4436_;
v_isShared_4441_ = v_isSharedCheck_4447_;
goto v_resetjp_4439_;
}
else
{
lean_inc(v_a_4438_);
lean_inc(v_a_4437_);
lean_dec(v___x_4436_);
v___x_4440_ = lean_box(0);
v_isShared_4441_ = v_isSharedCheck_4447_;
goto v_resetjp_4439_;
}
v_resetjp_4439_:
{
uint8_t v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4445_; 
v___x_4442_ = 0;
v___x_4443_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_4432_, v_a_4437_, v___x_4442_);
if (v_isShared_4441_ == 0)
{
lean_ctor_set(v___x_4440_, 0, v___x_4443_);
v___x_4445_ = v___x_4440_;
goto v_reusejp_4444_;
}
else
{
lean_object* v_reuseFailAlloc_4446_; 
v_reuseFailAlloc_4446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4446_, 0, v___x_4443_);
lean_ctor_set(v_reuseFailAlloc_4446_, 1, v_a_4438_);
v___x_4445_ = v_reuseFailAlloc_4446_;
goto v_reusejp_4444_;
}
v_reusejp_4444_:
{
return v___x_4445_;
}
}
}
else
{
lean_dec(v_a_4432_);
return v___x_4436_;
}
}
else
{
lean_dec(v_x_4422_);
return v___x_4431_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtDoNested___boxed(lean_object* v_x_4448_, lean_object* v_a_4449_, lean_object* v_a_4450_){
_start:
{
lean_object* v_res_4451_; 
v_res_4451_ = l_Lean_Fmt_fmtDoNested(v_x_4448_, v_a_4449_, v_a_4450_);
lean_dec_ref(v_a_4449_);
return v_res_4451_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1(){
_start:
{
lean_object* v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; 
v___x_4458_ = l_Lean_Fmt_fmtAttribute;
v___x_4459_ = ((lean_object*)(l_Lean_Fmt_fmtDoSeqItems___closed__2));
v___x_4460_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___closed__1));
v___x_4461_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtDoNested___boxed), 3, 0);
v___x_4462_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4458_, v___x_4459_, v___x_4460_, v___x_4461_);
return v___x_4462_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1___boxed(lean_object* v_a_4463_){
_start:
{
lean_object* v_res_4464_; 
v_res_4464_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1();
return v_res_4464_;
}
}
lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Do(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtNestedAction___regBuiltin_Lean_Fmt_fmtNestedAction__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoExpr___regBuiltin_Lean_Fmt_fmtDoExpr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqIndent___regBuiltin_Lean_Fmt_fmtDoSeqIndent__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoSeqBracketed___regBuiltin_Lean_Fmt_fmtDoSeqBracketed__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDo___regBuiltin_Lean_Fmt_fmtDo__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermReturn___regBuiltin_Lean_Fmt_fmtTermReturn__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoBreak___regBuiltin_Lean_Fmt_fmtDoBreak__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoContinue___regBuiltin_Lean_Fmt_fmtDoContinue__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReturn___regBuiltin_Lean_Fmt_fmtDoReturn__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDbgTrace___regBuiltin_Lean_Fmt_fmtDoDbgTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoAssert___regBuiltin_Lean_Fmt_fmtDoAssert__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoDebugAssert___regBuiltin_Lean_Fmt_fmtDoDebugAssert__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeat___regBuiltin_Lean_Fmt_fmtDoRepeat__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLet___regBuiltin_Lean_Fmt_fmtDoLet__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoHave___regBuiltin_Lean_Fmt_fmtDoHave__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetArrow___regBuiltin_Lean_Fmt_fmtDoLetArrow__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetElse___regBuiltin_Lean_Fmt_fmtDoLetElse__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetExpr___regBuiltin_Lean_Fmt_fmtDoLetExpr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetMetaExpr___regBuiltin_Lean_Fmt_fmtDoLetMetaExpr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoLetRec___regBuiltin_Lean_Fmt_fmtDoLetRec__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtLetIdDeclNoBinders___regBuiltin_Lean_Fmt_fmtLetIdDeclNoBinders__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassign___regBuiltin_Lean_Fmt_fmtDoReassign__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoReassignArrow___regBuiltin_Lean_Fmt_fmtDoReassignArrow__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfProp___regBuiltin_Lean_Fmt_fmtDoIfProp__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIfLet___regBuiltin_Lean_Fmt_fmtDoIfLet__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoIf___regBuiltin_Lean_Fmt_fmtDoIf__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoUnless___regBuiltin_Lean_Fmt_fmtDoUnless__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermUnless___regBuiltin_Lean_Fmt_fmtTermUnless__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForDecl___regBuiltin_Lean_Fmt_fmtDoForDecl__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoFor___regBuiltin_Lean_Fmt_fmtDoFor__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermFor___regBuiltin_Lean_Fmt_fmtTermFor__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDependentParam___regBuiltin_Lean_Fmt_fmtDependentParam__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatch___regBuiltin_Lean_Fmt_fmtDoMatch__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoMatchExpr___regBuiltin_Lean_Fmt_fmtDoMatchExpr__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoTry___regBuiltin_Lean_Fmt_fmtDoTry__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtTermTry___regBuiltin_Lean_Fmt_fmtTermTry__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoForward___regBuiltin_Lean_Fmt_fmtDoForward__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoWhile___regBuiltin_Lean_Fmt_fmtDoWhile__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoRepeatUntil___regBuiltin_Lean_Fmt_fmtDoRepeatUntil__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Do_0__Lean_Fmt_fmtDoNested___regBuiltin_Lean_Fmt_fmtDoNested__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Do(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Formatters_Lean_Parser_Do(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(uint8_t builtin);
lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* initialize_Lean_Parser_Do(uint8_t builtin);
lean_object* initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Do(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Formatters_Lean_Parser_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Formatters_Lean_Parser_Do(builtin);
}
#ifdef __cplusplus
}
#endif
