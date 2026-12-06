// Lean compiler output
// Module: Lean.Fmt.Formatters.Lean.Parser.Term.Basic
// Imports: public import Lean.Fmt.FmtM.Basic public import Lean.Fmt.FmtM.CommonFormatters meta import Lean.Parser.Term.Basic import Init.Data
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
extern lean_object* l_Lean_Fmt_fmtAttribute;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_Error_partialFormatter;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtBinder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_identComponents_x3f(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAtomic(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtSeq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_atomic(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Fmt_getStxArg_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt_x3f(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_break;
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepBefore(lean_object*, lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtLocalSignature(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
extern lean_object* l_Lean_Fmt_instInhabitedTaggedDoc_default;
lean_object* l_Lean_Fmt_fmtAtomic___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_hardNl;
lean_object* l_Lean_Fmt_Layouts_bracketed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_propagateMetaData(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_failure;
lean_object* l_Lean_Fmt_TaggedDoc_addMetaData___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtHole(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtHole___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtAtomic___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__4 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__4_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "fmtHole"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__7 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__7_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(246, 191, 29, 183, 12, 58, 16, 24)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSyntheticHole___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "syntheticHole"};
static const lean_object* l_Lean_Fmt_fmtSyntheticHole___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtSyntheticHole___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__0_value),LEAN_SCALAR_PTR_LITERAL(218, 189, 67, 60, 211, 196, 112, 165)}};
static const lean_object* l_Lean_Fmt_fmtSyntheticHole___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSyntheticHole___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSyntheticHole(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSyntheticHole___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtSyntheticHole"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 103, 8, 58, 118, 45, 197, 36)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtOmission(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtOmission___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "omission"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(22, 154, 52, 140, 5, 177, 16, 6)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtOmission"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(211, 210, 31, 8, 229, 167, 237, 121)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtExplicitBinder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "explicitBinder"};
static const lean_object* l_Lean_Fmt_fmtExplicitBinder___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtExplicitBinder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 119, 193, 23, 170, 93, 183, 238)}};
static const lean_object* l_Lean_Fmt_fmtExplicitBinder___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__1_value;
static const lean_array_object l_Lean_Fmt_fmtExplicitBinder___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtExplicitBinder___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtExplicitBinder___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtExplicitBinder___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtExplicitBinder___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExplicitBinder(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExplicitBinder___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtExplicitBinder"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 205, 34, 192, 92, 189, 176, 204)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtImplicitBinder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "implicitBinder"};
static const lean_object* l_Lean_Fmt_fmtImplicitBinder___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtImplicitBinder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__0_value),LEAN_SCALAR_PTR_LITERAL(39, 181, 62, 102, 86, 14, 161, 96)}};
static const lean_object* l_Lean_Fmt_fmtImplicitBinder___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtImplicitBinder___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtImplicitBinder(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtImplicitBinder___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtImplicitBinder"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(144, 68, 146, 31, 48, 227, 80, 239)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "strictImplicitBinder"};
static const lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__0_value),LEAN_SCALAR_PTR_LITERAL(125, 223, 215, 186, 222, 17, 242, 189)}};
static const lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtStrictImplicitBinder___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__2_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtStrictImplicitBinder___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStrictImplicitBinder(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "fmtStrictImplicitBinder"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 19, 194, 41, 149, 212, 248, 167)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtInstBinder___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instBinder"};
static const lean_object* l_Lean_Fmt_fmtInstBinder___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtInstBinder___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__0_value),LEAN_SCALAR_PTR_LITERAL(198, 219, 89, 171, 221, 95, 22, 227)}};
static const lean_object* l_Lean_Fmt_fmtInstBinder___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtInstBinder___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Fmt_fmtInstBinder___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtInstBinder___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__2_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Fmt_fmtInstBinder___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInstBinder(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInstBinder___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtInstBinder"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 197, 149, 13, 120, 112, 212, 163)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtStructInstArrayRef___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstArrayRef"};
static const lean_object* l_Lean_Fmt_fmtStructInstArrayRef___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__0_value),LEAN_SCALAR_PTR_LITERAL(74, 97, 16, 232, 167, 67, 90, 227)}};
static const lean_object* l_Lean_Fmt_fmtStructInstArrayRef___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstArrayRef(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstArrayRef___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtStructInstArrayRef"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 40, 38, 118, 96, 9, 61, 253)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_structInstLValKinds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fieldIdx"};
static const lean_object* l_Lean_Fmt_structInstLValKinds___closed__0 = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_structInstLValKinds___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 141, 165, 29, 238, 211, 61, 163)}};
static const lean_object* l_Lean_Fmt_structInstLValKinds___closed__1 = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_structInstLValKinds___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstArrayRef___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_structInstLValKinds___closed__2 = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_structInstLValKinds___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__1_value),((lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__2_value)}};
static const lean_object* l_Lean_Fmt_structInstLValKinds___closed__3 = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__3_value;
static const lean_ctor_object l_Lean_Fmt_structInstLValKinds___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtInstBinder___closed__3_value),((lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__3_value)}};
static const lean_object* l_Lean_Fmt_structInstLValKinds___closed__4 = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_structInstLValKinds = (const lean_object*)&l_Lean_Fmt_structInstLValKinds___closed__4_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValIdent(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_splitStructInstLValRhs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_splitStructInstLValRhs___closed__0 = (const lean_object*)&l_Lean_Fmt_splitStructInstLValRhs___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValRhs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValRhs___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_fmtStructInstLVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtStructInstLVal___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStructInstLVal___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstLVal(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstLVal___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "structInstLVal"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(185, 133, 6, 147, 6, 183, 100, 198)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtStructInstLVal"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(254, 229, 233, 175, 84, 215, 254, 209)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_convertStructInstFieldBinders(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0 = (const lean_object*)&l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default = (const lean_object*)&l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl = (const lean_object*)&l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0_value;
static const lean_string_object l_Lean_Fmt_instImpl___closed__0_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "StructInstFieldDecl"};
static const lean_object* l_Lean_Fmt_instImpl___closed__0_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15_ = (const lean_object*)&l_Lean_Fmt_instImpl___closed__0_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value;
static const lean_ctor_object l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value_aux_1),((lean_object*)&l_Lean_Fmt_instImpl___closed__0_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value),LEAN_SCALAR_PTR_LITERAL(105, 59, 58, 188, 119, 130, 141, 175)}};
static const lean_object* l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15_ = (const lean_object*)&l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instImpl_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15_ = (const lean_object*)&l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instTypeNameStructInstFieldDecl = (const lean_object*)&l_Lean_Fmt_instImpl___closed__1_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15__value;
LEAN_EXPORT lean_object* l_Lean_Fmt_mkStructInstFieldDecl___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_mkStructInstFieldDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_mkStructInstFieldDecl___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_mkStructInstFieldDecl___closed__0 = (const lean_object*)&l_Lean_Fmt_mkStructInstFieldDecl___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_mkStructInstFieldDecl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_getStructInstFieldDecl_x3f(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtStructInstField___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l_Lean_Fmt_fmtStructInstField___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__0_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l_Lean_Fmt_fmtStructInstField___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtStructInstField___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeSpec"};
static const lean_object* l_Lean_Fmt_fmtStructInstField___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtStructInstField___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__2_value),LEAN_SCALAR_PTR_LITERAL(77, 126, 241, 117, 174, 189, 108, 62)}};
static const lean_object* l_Lean_Fmt_fmtStructInstField___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtStructInstField___closed__3_value;
static lean_once_cell_t l_Lean_Fmt_fmtStructInstField___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtStructInstField___closed__4;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstField(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstField___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "fmtStructInstField"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(5, 20, 234, 28, 147, 18, 51, 26)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__0_value;
static const lean_string_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__1_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtTacticSeq1Indented___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq1Indented(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtTacticSeq1Indented"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(83, 122, 210, 101, 43, 32, 77, 197)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTacticSeqBracketed___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeqBracketed"};
static const lean_object* l_Lean_Fmt_fmtTacticSeqBracketed___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__0_value),LEAN_SCALAR_PTR_LITERAL(142, 80, 121, 250, 245, 54, 71, 145)}};
static const lean_object* l_Lean_Fmt_fmtTacticSeqBracketed___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeqBracketed___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeqBracketed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeqBracketed___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "fmtTacticSeqBracketed"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 254, 246, 119, 214, 151, 212, 47)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTacticSeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Fmt_fmtTacticSeq___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtTacticSeq1Indented___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Fmt_fmtTacticSeq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Fmt_fmtTacticSeq___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTacticSeq___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "fmtTacticSeq"};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(86, 4, 37, 161, 220, 49, 233, 28)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtHole(lean_object* v_a_1_, lean_object* v_a_2_, lean_object* v_a_3_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = l_Lean_Fmt_fmtAtomic(v_a_1_, v_a_2_, v_a_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtHole___boxed(lean_object* v_a_5_, lean_object* v_a_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Lean_Fmt_fmtHole(v_a_5_, v_a_6_, v_a_7_);
lean_dec_ref(v_a_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1(){
_start:
{
lean_object* v___f_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___f_26_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__0));
v___x_27_ = l_Lean_Fmt_fmtAttribute;
v___x_28_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__5));
v___x_29_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__8));
v___x_30_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_27_, v___x_28_, v___x_29_, v___f_26_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___boxed(lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1();
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSyntheticHole(lean_object* v_x_39_, lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
lean_object* v___x_42_; uint8_t v___x_43_; 
v___x_42_ = ((lean_object*)(l_Lean_Fmt_fmtSyntheticHole___closed__1));
lean_inc(v_x_39_);
v___x_43_ = l_Lean_Syntax_isOfKind(v_x_39_, v___x_42_);
if (v___x_43_ == 0)
{
lean_object* v___x_44_; lean_object* v___x_45_; 
lean_dec(v_x_39_);
v___x_44_ = l_Lean_Fmt_Error_partialFormatter;
v___x_45_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v_a_41_);
return v___x_45_;
}
else
{
lean_object* v___x_46_; lean_object* v_questionTk_47_; lean_object* v___x_48_; 
v___x_46_ = lean_unsigned_to_nat(0u);
v_questionTk_47_ = l_Lean_Syntax_getArg(v_x_39_, v___x_46_);
v___x_48_ = l_Lean_Fmt_fmt(v_questionTk_47_, v_a_40_, v_a_41_);
if (lean_obj_tag(v___x_48_) == 0)
{
lean_object* v_a_49_; lean_object* v_a_50_; lean_object* v___x_51_; lean_object* v_holeTk_52_; lean_object* v___x_53_; 
v_a_49_ = lean_ctor_get(v___x_48_, 0);
lean_inc(v_a_49_);
v_a_50_ = lean_ctor_get(v___x_48_, 1);
lean_inc(v_a_50_);
lean_dec_ref_known(v___x_48_, 2);
v___x_51_ = lean_unsigned_to_nat(1u);
v_holeTk_52_ = l_Lean_Syntax_getArg(v_x_39_, v___x_51_);
lean_dec(v_x_39_);
v___x_53_ = l_Lean_Fmt_fmt(v_holeTk_52_, v_a_40_, v_a_50_);
if (lean_obj_tag(v___x_53_) == 0)
{
lean_object* v_a_54_; lean_object* v_a_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_67_; 
v_a_54_ = lean_ctor_get(v___x_53_, 0);
v_a_55_ = lean_ctor_get(v___x_53_, 1);
v_isSharedCheck_67_ = !lean_is_exclusive(v___x_53_);
if (v_isSharedCheck_67_ == 0)
{
v___x_57_ = v___x_53_;
v_isShared_58_ = v_isSharedCheck_67_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_a_55_);
lean_inc(v_a_54_);
lean_dec(v___x_53_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_67_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_59_ = lean_unsigned_to_nat(2u);
v___x_60_ = lean_mk_empty_array_with_capacity(v___x_59_);
v___x_61_ = lean_array_push(v___x_60_, v_a_49_);
v___x_62_ = lean_array_push(v___x_61_, v_a_54_);
v___x_63_ = l_Lean_Fmt_Layouts_atomic(v___x_62_);
lean_dec_ref(v___x_62_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v___x_63_);
v___x_65_ = v___x_57_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_66_; 
v_reuseFailAlloc_66_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_66_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_66_, 1, v_a_55_);
v___x_65_ = v_reuseFailAlloc_66_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
return v___x_65_;
}
}
}
else
{
lean_dec(v_a_49_);
return v___x_53_;
}
}
else
{
lean_dec(v_x_39_);
return v___x_48_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSyntheticHole___boxed(lean_object* v_x_68_, lean_object* v_a_69_, lean_object* v_a_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_Lean_Fmt_fmtSyntheticHole(v_x_68_, v_a_69_, v_a_70_);
lean_dec_ref(v_a_69_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1(){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_78_ = l_Lean_Fmt_fmtAttribute;
v___x_79_ = ((lean_object*)(l_Lean_Fmt_fmtSyntheticHole___closed__1));
v___x_80_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___closed__1));
v___x_81_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSyntheticHole___boxed), 3, 0);
v___x_82_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_78_, v___x_79_, v___x_80_, v___x_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1___boxed(lean_object* v_a_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1();
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtOmission(lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = l_Lean_Fmt_fmtAtomic(v_a_85_, v_a_86_, v_a_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtOmission___boxed(lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Lean_Fmt_fmtOmission(v_a_89_, v_a_90_, v_a_91_);
lean_dec_ref(v_a_90_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1(){
_start:
{
lean_object* v___f_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___f_105_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1___closed__0));
v___x_106_ = l_Lean_Fmt_fmtAttribute;
v___x_107_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__1));
v___x_108_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___closed__3));
v___x_109_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_106_, v___x_107_, v___x_108_, v___f_105_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1___boxed(lean_object* v_a_110_){
_start:
{
lean_object* v_res_111_; 
v_res_111_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1();
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExplicitBinder(lean_object* v_x_122_, lean_object* v_a_123_, lean_object* v_a_124_){
_start:
{
lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_125_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__1));
lean_inc(v_x_122_);
v___x_126_ = l_Lean_Syntax_isOfKind(v_x_122_, v___x_125_);
if (v___x_126_ == 0)
{
lean_object* v___x_127_; lean_object* v___x_128_; 
lean_dec(v_x_122_);
v___x_127_ = l_Lean_Fmt_Error_partialFormatter;
v___x_128_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v_a_124_);
return v___x_128_;
}
else
{
lean_object* v___x_129_; lean_object* v_lbTk_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___y_134_; lean_object* v___y_135_; lean_object* v_tacticOrDefault_x3f_136_; lean_object* v___y_137_; lean_object* v___y_138_; lean_object* v_typeAscriptionTk_x3f_149_; lean_object* v_type_x3f_150_; lean_object* v___y_151_; lean_object* v___y_152_; lean_object* v___x_162_; lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_129_ = lean_unsigned_to_nat(0u);
v_lbTk_130_ = l_Lean_Syntax_getArg(v_x_122_, v___x_129_);
v___x_131_ = lean_unsigned_to_nat(1u);
v___x_132_ = l_Lean_Syntax_getArg(v_x_122_, v___x_131_);
v___x_162_ = lean_unsigned_to_nat(2u);
v___x_163_ = l_Lean_Syntax_getArg(v_x_122_, v___x_162_);
v___x_164_ = l_Lean_Syntax_isNone(v___x_163_);
if (v___x_164_ == 0)
{
uint8_t v___x_165_; 
lean_inc(v___x_163_);
v___x_165_ = l_Lean_Syntax_matchesNull(v___x_163_, v___x_162_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
lean_dec(v___x_163_);
lean_dec(v___x_132_);
lean_dec(v_lbTk_130_);
lean_dec(v_x_122_);
v___x_166_ = l_Lean_Fmt_Error_partialFormatter;
v___x_167_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_167_, 0, v___x_166_);
lean_ctor_set(v___x_167_, 1, v_a_124_);
return v___x_167_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_168_; lean_object* v_type_x3f_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v_typeAscriptionTk_x3f_168_ = l_Lean_Syntax_getArg(v___x_163_, v___x_129_);
v_type_x3f_169_ = l_Lean_Syntax_getArg(v___x_163_, v___x_131_);
lean_dec(v___x_163_);
v___x_170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_170_, 0, v_typeAscriptionTk_x3f_168_);
v___x_171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_171_, 0, v_type_x3f_169_);
v_typeAscriptionTk_x3f_149_ = v___x_170_;
v_type_x3f_150_ = v___x_171_;
v___y_151_ = v_a_123_;
v___y_152_ = v_a_124_;
goto v___jp_148_;
}
}
else
{
lean_object* v___x_172_; 
lean_dec(v___x_163_);
v___x_172_ = lean_box(0);
v_typeAscriptionTk_x3f_149_ = v___x_172_;
v_type_x3f_150_ = v___x_172_;
v___y_151_ = v_a_123_;
v___y_152_ = v_a_124_;
goto v___jp_148_;
}
v___jp_133_:
{
lean_object* v___x_139_; lean_object* v_rbTk_140_; lean_object* v_ids_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_139_ = lean_unsigned_to_nat(4u);
v_rbTk_140_ = l_Lean_Syntax_getArg(v_x_122_, v___x_139_);
lean_dec(v_x_122_);
v_ids_141_ = l_Lean_Syntax_getArgs(v___x_132_);
lean_dec(v___x_132_);
v___x_142_ = lean_mk_empty_array_with_capacity(v___x_131_);
lean_inc_ref(v___x_142_);
v___x_143_ = lean_array_push(v___x_142_, v_lbTk_130_);
v___x_144_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_145_ = lean_array_push(v___x_142_, v_rbTk_140_);
v___x_146_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__3));
v___x_147_ = l_Lean_Fmt_fmtBinder(v___x_143_, v_ids_141_, v___x_144_, v___y_135_, v___y_134_, v_tacticOrDefault_x3f_136_, v___x_145_, v___x_146_, v___y_137_, v___y_138_);
return v___x_147_;
}
v___jp_148_:
{
lean_object* v___x_153_; lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_153_ = lean_unsigned_to_nat(3u);
v___x_154_ = l_Lean_Syntax_getArg(v_x_122_, v___x_153_);
v___x_155_ = l_Lean_Syntax_isNone(v___x_154_);
if (v___x_155_ == 0)
{
uint8_t v___x_156_; 
lean_inc(v___x_154_);
v___x_156_ = l_Lean_Syntax_matchesNull(v___x_154_, v___x_131_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec(v___x_154_);
lean_dec(v_type_x3f_150_);
lean_dec(v_typeAscriptionTk_x3f_149_);
lean_dec(v___x_132_);
lean_dec(v_lbTk_130_);
lean_dec(v_x_122_);
v___x_157_ = l_Lean_Fmt_Error_partialFormatter;
v___x_158_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set(v___x_158_, 1, v___y_152_);
return v___x_158_;
}
else
{
lean_object* v_tacticOrDefault_x3f_159_; lean_object* v___x_160_; 
v_tacticOrDefault_x3f_159_ = l_Lean_Syntax_getArg(v___x_154_, v___x_129_);
lean_dec(v___x_154_);
v___x_160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_160_, 0, v_tacticOrDefault_x3f_159_);
v___y_134_ = v_type_x3f_150_;
v___y_135_ = v_typeAscriptionTk_x3f_149_;
v_tacticOrDefault_x3f_136_ = v___x_160_;
v___y_137_ = v___y_151_;
v___y_138_ = v___y_152_;
goto v___jp_133_;
}
}
else
{
lean_object* v___x_161_; 
lean_dec(v___x_154_);
v___x_161_ = lean_box(0);
v___y_134_ = v_type_x3f_150_;
v___y_135_ = v_typeAscriptionTk_x3f_149_;
v_tacticOrDefault_x3f_136_ = v___x_161_;
v___y_137_ = v___y_151_;
v___y_138_ = v___y_152_;
goto v___jp_133_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExplicitBinder___boxed(lean_object* v_x_173_, lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Lean_Fmt_fmtExplicitBinder(v_x_173_, v_a_174_, v_a_175_);
lean_dec_ref(v_a_174_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1(){
_start:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_183_ = l_Lean_Fmt_fmtAttribute;
v___x_184_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__1));
v___x_185_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___closed__1));
v___x_186_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtExplicitBinder___boxed), 3, 0);
v___x_187_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_183_, v___x_184_, v___x_185_, v___x_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1___boxed(lean_object* v_a_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1();
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtImplicitBinder(lean_object* v_x_196_, lean_object* v_a_197_, lean_object* v_a_198_){
_start:
{
lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_199_ = ((lean_object*)(l_Lean_Fmt_fmtImplicitBinder___closed__1));
lean_inc(v_x_196_);
v___x_200_ = l_Lean_Syntax_isOfKind(v_x_196_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
lean_dec(v_x_196_);
v___x_201_ = l_Lean_Fmt_Error_partialFormatter;
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v_a_198_);
return v___x_202_;
}
else
{
lean_object* v___x_203_; lean_object* v_lbTk_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v_typeAscriptionTk_x3f_208_; lean_object* v_type_x3f_209_; lean_object* v___y_210_; lean_object* v___y_211_; lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_203_ = lean_unsigned_to_nat(0u);
v_lbTk_204_ = l_Lean_Syntax_getArg(v_x_196_, v___x_203_);
v___x_205_ = lean_unsigned_to_nat(1u);
v___x_206_ = l_Lean_Syntax_getArg(v_x_196_, v___x_205_);
v___x_222_ = lean_unsigned_to_nat(2u);
v___x_223_ = l_Lean_Syntax_getArg(v_x_196_, v___x_222_);
v___x_224_ = l_Lean_Syntax_isNone(v___x_223_);
if (v___x_224_ == 0)
{
uint8_t v___x_225_; 
lean_inc(v___x_223_);
v___x_225_ = l_Lean_Syntax_matchesNull(v___x_223_, v___x_222_);
if (v___x_225_ == 0)
{
lean_object* v___x_226_; lean_object* v___x_227_; 
lean_dec(v___x_223_);
lean_dec(v___x_206_);
lean_dec(v_lbTk_204_);
lean_dec(v_x_196_);
v___x_226_ = l_Lean_Fmt_Error_partialFormatter;
v___x_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v_a_198_);
return v___x_227_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_228_; lean_object* v_type_x3f_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v_typeAscriptionTk_x3f_228_ = l_Lean_Syntax_getArg(v___x_223_, v___x_203_);
v_type_x3f_229_ = l_Lean_Syntax_getArg(v___x_223_, v___x_205_);
lean_dec(v___x_223_);
v___x_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_230_, 0, v_typeAscriptionTk_x3f_228_);
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v_type_x3f_229_);
v_typeAscriptionTk_x3f_208_ = v___x_230_;
v_type_x3f_209_ = v___x_231_;
v___y_210_ = v_a_197_;
v___y_211_ = v_a_198_;
goto v___jp_207_;
}
}
else
{
lean_object* v___x_232_; 
lean_dec(v___x_223_);
v___x_232_ = lean_box(0);
v_typeAscriptionTk_x3f_208_ = v___x_232_;
v_type_x3f_209_ = v___x_232_;
v___y_210_ = v_a_197_;
v___y_211_ = v_a_198_;
goto v___jp_207_;
}
v___jp_207_:
{
lean_object* v___x_212_; lean_object* v_rbTk_213_; lean_object* v_ids_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_212_ = lean_unsigned_to_nat(3u);
v_rbTk_213_ = l_Lean_Syntax_getArg(v_x_196_, v___x_212_);
lean_dec(v_x_196_);
v_ids_214_ = l_Lean_Syntax_getArgs(v___x_206_);
lean_dec(v___x_206_);
v___x_215_ = lean_mk_empty_array_with_capacity(v___x_205_);
lean_inc_ref(v___x_215_);
v___x_216_ = lean_array_push(v___x_215_, v_lbTk_204_);
v___x_217_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_218_ = lean_box(0);
v___x_219_ = lean_array_push(v___x_215_, v_rbTk_213_);
v___x_220_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__3));
v___x_221_ = l_Lean_Fmt_fmtBinder(v___x_216_, v_ids_214_, v___x_217_, v_typeAscriptionTk_x3f_208_, v_type_x3f_209_, v___x_218_, v___x_219_, v___x_220_, v___y_210_, v___y_211_);
return v___x_221_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtImplicitBinder___boxed(lean_object* v_x_233_, lean_object* v_a_234_, lean_object* v_a_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Lean_Fmt_fmtImplicitBinder(v_x_233_, v_a_234_, v_a_235_);
lean_dec_ref(v_a_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1(){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_243_ = l_Lean_Fmt_fmtAttribute;
v___x_244_ = ((lean_object*)(l_Lean_Fmt_fmtImplicitBinder___closed__1));
v___x_245_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___closed__1));
v___x_246_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtImplicitBinder___boxed), 3, 0);
v___x_247_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_243_, v___x_244_, v___x_245_, v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1___boxed(lean_object* v_a_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1();
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStrictImplicitBinder(lean_object* v_x_259_, lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_262_ = ((lean_object*)(l_Lean_Fmt_fmtStrictImplicitBinder___closed__1));
lean_inc(v_x_259_);
v___x_263_ = l_Lean_Syntax_isOfKind(v_x_259_, v___x_262_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec(v_x_259_);
v___x_264_ = l_Lean_Fmt_Error_partialFormatter;
v___x_265_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
lean_ctor_set(v___x_265_, 1, v_a_261_);
return v___x_265_;
}
else
{
lean_object* v___x_266_; lean_object* v_lbTk_267_; lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_266_ = lean_unsigned_to_nat(0u);
v_lbTk_267_ = l_Lean_Syntax_getArg(v_x_259_, v___x_266_);
v___x_268_ = ((lean_object*)(l_Lean_Fmt_fmtStrictImplicitBinder___closed__3));
lean_inc(v_lbTk_267_);
v___x_269_ = l_Lean_Syntax_isOfKind(v_lbTk_267_, v___x_268_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v_typeAscriptionTk_x3f_273_; lean_object* v_type_x3f_274_; lean_object* v___y_275_; lean_object* v___y_276_; lean_object* v___x_301_; lean_object* v___x_302_; uint8_t v___x_303_; 
v___x_270_ = lean_unsigned_to_nat(1u);
v___x_271_ = l_Lean_Syntax_getArg(v_x_259_, v___x_270_);
v___x_301_ = lean_unsigned_to_nat(2u);
v___x_302_ = l_Lean_Syntax_getArg(v_x_259_, v___x_301_);
v___x_303_ = l_Lean_Syntax_isNone(v___x_302_);
if (v___x_303_ == 0)
{
uint8_t v___x_304_; 
lean_inc(v___x_302_);
v___x_304_ = l_Lean_Syntax_matchesNull(v___x_302_, v___x_301_);
if (v___x_304_ == 0)
{
lean_object* v___x_305_; lean_object* v___x_306_; 
lean_dec(v___x_302_);
lean_dec(v___x_271_);
lean_dec(v_lbTk_267_);
lean_dec(v_x_259_);
v___x_305_ = l_Lean_Fmt_Error_partialFormatter;
v___x_306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_305_);
lean_ctor_set(v___x_306_, 1, v_a_261_);
return v___x_306_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_307_; lean_object* v_type_x3f_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v_typeAscriptionTk_x3f_307_ = l_Lean_Syntax_getArg(v___x_302_, v___x_266_);
v_type_x3f_308_ = l_Lean_Syntax_getArg(v___x_302_, v___x_270_);
lean_dec(v___x_302_);
v___x_309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_309_, 0, v_typeAscriptionTk_x3f_307_);
v___x_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_310_, 0, v_type_x3f_308_);
v_typeAscriptionTk_x3f_273_ = v___x_309_;
v_type_x3f_274_ = v___x_310_;
v___y_275_ = v_a_260_;
v___y_276_ = v_a_261_;
goto v___jp_272_;
}
}
else
{
lean_object* v___x_311_; 
lean_dec(v___x_302_);
v___x_311_ = lean_box(0);
v_typeAscriptionTk_x3f_273_ = v___x_311_;
v_type_x3f_274_ = v___x_311_;
v___y_275_ = v_a_260_;
v___y_276_ = v_a_261_;
goto v___jp_272_;
}
v___jp_272_:
{
lean_object* v___x_277_; lean_object* v_rbTk_278_; uint8_t v___x_279_; 
v___x_277_ = lean_unsigned_to_nat(3u);
v_rbTk_278_ = l_Lean_Syntax_getArg(v_x_259_, v___x_277_);
lean_dec(v_x_259_);
lean_inc(v_rbTk_278_);
v___x_279_ = l_Lean_Syntax_isOfKind(v_rbTk_278_, v___x_268_);
if (v___x_279_ == 0)
{
lean_object* v_ids_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v_ids_280_ = l_Lean_Syntax_getArgs(v___x_271_);
lean_dec(v___x_271_);
v___x_281_ = lean_mk_empty_array_with_capacity(v___x_270_);
lean_inc_ref(v___x_281_);
v___x_282_ = lean_array_push(v___x_281_, v_lbTk_267_);
v___x_283_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_284_ = lean_box(0);
v___x_285_ = lean_array_push(v___x_281_, v_rbTk_278_);
v___x_286_ = lean_box(1);
v___x_287_ = l_Lean_Fmt_fmtBinder(v___x_282_, v_ids_280_, v___x_283_, v_typeAscriptionTk_x3f_273_, v_type_x3f_274_, v___x_284_, v___x_285_, v___x_286_, v___y_275_, v___y_276_);
return v___x_287_;
}
else
{
lean_object* v_rbTk1_288_; lean_object* v_rbTk2_289_; lean_object* v_ids_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v_rbTk1_288_ = l_Lean_Syntax_getArg(v_rbTk_278_, v___x_266_);
v_rbTk2_289_ = l_Lean_Syntax_getArg(v_rbTk_278_, v___x_270_);
lean_dec(v_rbTk_278_);
v_ids_290_ = l_Lean_Syntax_getArgs(v___x_271_);
lean_dec(v___x_271_);
v___x_291_ = lean_mk_empty_array_with_capacity(v___x_270_);
v___x_292_ = lean_array_push(v___x_291_, v_lbTk_267_);
v___x_293_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_294_ = lean_box(0);
v___x_295_ = lean_unsigned_to_nat(2u);
v___x_296_ = lean_mk_empty_array_with_capacity(v___x_295_);
v___x_297_ = lean_array_push(v___x_296_, v_rbTk1_288_);
v___x_298_ = lean_array_push(v___x_297_, v_rbTk2_289_);
v___x_299_ = lean_box(1);
v___x_300_ = l_Lean_Fmt_fmtBinder(v___x_292_, v_ids_290_, v___x_293_, v_typeAscriptionTk_x3f_273_, v_type_x3f_274_, v___x_294_, v___x_298_, v___x_299_, v___y_275_, v___y_276_);
return v___x_300_;
}
}
}
else
{
lean_object* v_lbTk1_312_; lean_object* v___x_313_; lean_object* v_lbTk2_314_; lean_object* v___x_315_; lean_object* v_typeAscriptionTk_x3f_317_; lean_object* v_type_x3f_318_; lean_object* v___y_319_; lean_object* v___y_320_; lean_object* v___x_348_; lean_object* v___x_349_; uint8_t v___x_350_; 
v_lbTk1_312_ = l_Lean_Syntax_getArg(v_lbTk_267_, v___x_266_);
v___x_313_ = lean_unsigned_to_nat(1u);
v_lbTk2_314_ = l_Lean_Syntax_getArg(v_lbTk_267_, v___x_313_);
lean_dec(v_lbTk_267_);
v___x_315_ = l_Lean_Syntax_getArg(v_x_259_, v___x_313_);
v___x_348_ = lean_unsigned_to_nat(2u);
v___x_349_ = l_Lean_Syntax_getArg(v_x_259_, v___x_348_);
v___x_350_ = l_Lean_Syntax_isNone(v___x_349_);
if (v___x_350_ == 0)
{
uint8_t v___x_351_; 
lean_inc(v___x_349_);
v___x_351_ = l_Lean_Syntax_matchesNull(v___x_349_, v___x_348_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; lean_object* v___x_353_; 
lean_dec(v___x_349_);
lean_dec(v___x_315_);
lean_dec(v_lbTk2_314_);
lean_dec(v_lbTk1_312_);
lean_dec(v_x_259_);
v___x_352_ = l_Lean_Fmt_Error_partialFormatter;
v___x_353_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_352_);
lean_ctor_set(v___x_353_, 1, v_a_261_);
return v___x_353_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_354_; lean_object* v_type_x3f_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v_typeAscriptionTk_x3f_354_ = l_Lean_Syntax_getArg(v___x_349_, v___x_266_);
v_type_x3f_355_ = l_Lean_Syntax_getArg(v___x_349_, v___x_313_);
lean_dec(v___x_349_);
v___x_356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_356_, 0, v_typeAscriptionTk_x3f_354_);
v___x_357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_357_, 0, v_type_x3f_355_);
v_typeAscriptionTk_x3f_317_ = v___x_356_;
v_type_x3f_318_ = v___x_357_;
v___y_319_ = v_a_260_;
v___y_320_ = v_a_261_;
goto v___jp_316_;
}
}
else
{
lean_object* v___x_358_; 
lean_dec(v___x_349_);
v___x_358_ = lean_box(0);
v_typeAscriptionTk_x3f_317_ = v___x_358_;
v_type_x3f_318_ = v___x_358_;
v___y_319_ = v_a_260_;
v___y_320_ = v_a_261_;
goto v___jp_316_;
}
v___jp_316_:
{
lean_object* v___x_321_; lean_object* v_rbTk_322_; uint8_t v___x_323_; 
v___x_321_ = lean_unsigned_to_nat(3u);
v_rbTk_322_ = l_Lean_Syntax_getArg(v_x_259_, v___x_321_);
lean_dec(v_x_259_);
lean_inc(v_rbTk_322_);
v___x_323_ = l_Lean_Syntax_isOfKind(v_rbTk_322_, v___x_268_);
if (v___x_323_ == 0)
{
lean_object* v_ids_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_ids_324_ = l_Lean_Syntax_getArgs(v___x_315_);
lean_dec(v___x_315_);
v___x_325_ = lean_unsigned_to_nat(2u);
v___x_326_ = lean_mk_empty_array_with_capacity(v___x_325_);
v___x_327_ = lean_array_push(v___x_326_, v_lbTk1_312_);
v___x_328_ = lean_array_push(v___x_327_, v_lbTk2_314_);
v___x_329_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_330_ = lean_box(0);
v___x_331_ = lean_mk_empty_array_with_capacity(v___x_313_);
v___x_332_ = lean_array_push(v___x_331_, v_rbTk_322_);
v___x_333_ = lean_box(1);
v___x_334_ = l_Lean_Fmt_fmtBinder(v___x_328_, v_ids_324_, v___x_329_, v_typeAscriptionTk_x3f_317_, v_type_x3f_318_, v___x_330_, v___x_332_, v___x_333_, v___y_319_, v___y_320_);
return v___x_334_;
}
else
{
lean_object* v_rbTk1_335_; lean_object* v_rbTk2_336_; lean_object* v_ids_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v_rbTk1_335_ = l_Lean_Syntax_getArg(v_rbTk_322_, v___x_266_);
v_rbTk2_336_ = l_Lean_Syntax_getArg(v_rbTk_322_, v___x_313_);
lean_dec(v_rbTk_322_);
v_ids_337_ = l_Lean_Syntax_getArgs(v___x_315_);
lean_dec(v___x_315_);
v___x_338_ = lean_unsigned_to_nat(2u);
v___x_339_ = lean_mk_empty_array_with_capacity(v___x_338_);
lean_inc_ref(v___x_339_);
v___x_340_ = lean_array_push(v___x_339_, v_lbTk1_312_);
v___x_341_ = lean_array_push(v___x_340_, v_lbTk2_314_);
v___x_342_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_343_ = lean_box(0);
v___x_344_ = lean_array_push(v___x_339_, v_rbTk1_335_);
v___x_345_ = lean_array_push(v___x_344_, v_rbTk2_336_);
v___x_346_ = lean_box(1);
v___x_347_ = l_Lean_Fmt_fmtBinder(v___x_341_, v_ids_337_, v___x_342_, v_typeAscriptionTk_x3f_317_, v_type_x3f_318_, v___x_343_, v___x_345_, v___x_346_, v___y_319_, v___y_320_);
return v___x_347_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStrictImplicitBinder___boxed(lean_object* v_x_359_, lean_object* v_a_360_, lean_object* v_a_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Fmt_fmtStrictImplicitBinder(v_x_359_, v_a_360_, v_a_361_);
lean_dec_ref(v_a_360_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1(){
_start:
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_369_ = l_Lean_Fmt_fmtAttribute;
v___x_370_ = ((lean_object*)(l_Lean_Fmt_fmtStrictImplicitBinder___closed__1));
v___x_371_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___closed__1));
v___x_372_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStrictImplicitBinder___boxed), 3, 0);
v___x_373_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_369_, v___x_370_, v___x_371_, v___x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1___boxed(lean_object* v_a_374_){
_start:
{
lean_object* v_res_375_; 
v_res_375_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1();
return v_res_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInstBinder(lean_object* v_x_385_, lean_object* v_a_386_, lean_object* v_a_387_){
_start:
{
lean_object* v___x_388_; uint8_t v___x_389_; 
v___x_388_ = ((lean_object*)(l_Lean_Fmt_fmtInstBinder___closed__1));
lean_inc(v_x_385_);
v___x_389_ = l_Lean_Syntax_isOfKind(v_x_385_, v___x_388_);
if (v___x_389_ == 0)
{
lean_object* v___x_390_; lean_object* v___x_391_; 
lean_dec(v_x_385_);
v___x_390_ = l_Lean_Fmt_Error_partialFormatter;
v___x_391_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_391_, 0, v___x_390_);
lean_ctor_set(v___x_391_, 1, v_a_387_);
return v___x_391_;
}
else
{
lean_object* v___x_392_; lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; lean_object* v___y_399_; lean_object* v___y_400_; lean_object* v___y_401_; lean_object* v_lbTk_408_; lean_object* v_id_x3f_410_; lean_object* v_typeAscriptionTk_x3f_411_; lean_object* v___y_412_; lean_object* v___y_413_; lean_object* v___x_424_; lean_object* v___x_425_; uint8_t v___x_426_; 
v___x_392_ = lean_unsigned_to_nat(0u);
v_lbTk_408_ = l_Lean_Syntax_getArg(v_x_385_, v___x_392_);
v___x_424_ = lean_unsigned_to_nat(1u);
v___x_425_ = l_Lean_Syntax_getArg(v_x_385_, v___x_424_);
v___x_426_ = l_Lean_Syntax_isNone(v___x_425_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; uint8_t v___x_428_; 
v___x_427_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_425_);
v___x_428_ = l_Lean_Syntax_matchesNull(v___x_425_, v___x_427_);
if (v___x_428_ == 0)
{
lean_object* v___x_429_; lean_object* v___x_430_; 
lean_dec(v___x_425_);
lean_dec(v_lbTk_408_);
lean_dec(v_x_385_);
v___x_429_ = l_Lean_Fmt_Error_partialFormatter;
v___x_430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v_a_387_);
return v___x_430_;
}
else
{
lean_object* v_id_x3f_431_; lean_object* v___x_432_; uint8_t v___x_433_; 
v_id_x3f_431_ = l_Lean_Syntax_getArg(v___x_425_, v___x_392_);
v___x_432_ = ((lean_object*)(l_Lean_Fmt_fmtInstBinder___closed__3));
lean_inc(v_id_x3f_431_);
v___x_433_ = l_Lean_Syntax_isOfKind(v_id_x3f_431_, v___x_432_);
if (v___x_433_ == 0)
{
lean_object* v___x_434_; lean_object* v___x_435_; 
lean_dec(v_id_x3f_431_);
lean_dec(v___x_425_);
lean_dec(v_lbTk_408_);
lean_dec(v_x_385_);
v___x_434_ = l_Lean_Fmt_Error_partialFormatter;
v___x_435_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_435_, 0, v___x_434_);
lean_ctor_set(v___x_435_, 1, v_a_387_);
return v___x_435_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v_typeAscriptionTk_x3f_436_ = l_Lean_Syntax_getArg(v___x_425_, v___x_424_);
lean_dec(v___x_425_);
v___x_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_437_, 0, v_id_x3f_431_);
v___x_438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_438_, 0, v_typeAscriptionTk_x3f_436_);
v_id_x3f_410_ = v___x_437_;
v_typeAscriptionTk_x3f_411_ = v___x_438_;
v___y_412_ = v_a_386_;
v___y_413_ = v_a_387_;
goto v___jp_409_;
}
}
}
else
{
lean_object* v___x_439_; 
lean_dec(v___x_425_);
v___x_439_ = lean_box(0);
v_id_x3f_410_ = v___x_439_;
v_typeAscriptionTk_x3f_411_ = v___x_439_;
v___y_412_ = v_a_386_;
v___y_413_ = v_a_387_;
goto v___jp_409_;
}
v___jp_393_:
{
lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_402_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___x_403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_403_, 0, v___y_398_);
v___x_404_ = lean_box(0);
v___x_405_ = lean_array_push(v___y_397_, v___y_396_);
v___x_406_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__3));
v___x_407_ = l_Lean_Fmt_fmtBinder(v___y_400_, v___y_401_, v___x_402_, v___y_395_, v___x_403_, v___x_404_, v___x_405_, v___x_406_, v___y_394_, v___y_399_);
return v___x_407_;
}
v___jp_409_:
{
lean_object* v___x_414_; lean_object* v_classType_415_; lean_object* v___x_416_; lean_object* v_rbTk_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_414_ = lean_unsigned_to_nat(2u);
v_classType_415_ = l_Lean_Syntax_getArg(v_x_385_, v___x_414_);
v___x_416_ = lean_unsigned_to_nat(3u);
v_rbTk_417_ = l_Lean_Syntax_getArg(v_x_385_, v___x_416_);
lean_dec(v_x_385_);
v___x_418_ = lean_unsigned_to_nat(1u);
v___x_419_ = lean_mk_empty_array_with_capacity(v___x_418_);
lean_inc_ref(v___x_419_);
v___x_420_ = lean_array_push(v___x_419_, v_lbTk_408_);
if (lean_obj_tag(v_id_x3f_410_) == 0)
{
lean_object* v___x_421_; 
v___x_421_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v___y_394_ = v___y_412_;
v___y_395_ = v_typeAscriptionTk_x3f_411_;
v___y_396_ = v_rbTk_417_;
v___y_397_ = v___x_419_;
v___y_398_ = v_classType_415_;
v___y_399_ = v___y_413_;
v___y_400_ = v___x_420_;
v___y_401_ = v___x_421_;
goto v___jp_393_;
}
else
{
lean_object* v_val_422_; lean_object* v___x_423_; 
v_val_422_ = lean_ctor_get(v_id_x3f_410_, 0);
lean_inc(v_val_422_);
lean_dec_ref_known(v_id_x3f_410_, 1);
lean_inc_ref(v___x_419_);
v___x_423_ = lean_array_push(v___x_419_, v_val_422_);
v___y_394_ = v___y_412_;
v___y_395_ = v_typeAscriptionTk_x3f_411_;
v___y_396_ = v_rbTk_417_;
v___y_397_ = v___x_419_;
v___y_398_ = v_classType_415_;
v___y_399_ = v___y_413_;
v___y_400_ = v___x_420_;
v___y_401_ = v___x_423_;
goto v___jp_393_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtInstBinder___boxed(lean_object* v_x_440_, lean_object* v_a_441_, lean_object* v_a_442_){
_start:
{
lean_object* v_res_443_; 
v_res_443_ = l_Lean_Fmt_fmtInstBinder(v_x_440_, v_a_441_, v_a_442_);
lean_dec_ref(v_a_441_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1(){
_start:
{
lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_450_ = l_Lean_Fmt_fmtAttribute;
v___x_451_ = ((lean_object*)(l_Lean_Fmt_fmtInstBinder___closed__1));
v___x_452_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___closed__1));
v___x_453_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtInstBinder___boxed), 3, 0);
v___x_454_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_450_, v___x_451_, v___x_452_, v___x_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1___boxed(lean_object* v_a_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1();
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstArrayRef(lean_object* v_x_463_, lean_object* v_a_464_, lean_object* v_a_465_){
_start:
{
lean_object* v___x_466_; uint8_t v___x_467_; 
v___x_466_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstArrayRef___closed__1));
lean_inc(v_x_463_);
v___x_467_ = l_Lean_Syntax_isOfKind(v_x_463_, v___x_466_);
if (v___x_467_ == 0)
{
lean_object* v___x_468_; lean_object* v___x_469_; 
lean_dec(v_x_463_);
v___x_468_ = l_Lean_Fmt_Error_partialFormatter;
v___x_469_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_469_, 0, v___x_468_);
lean_ctor_set(v___x_469_, 1, v_a_465_);
return v___x_469_;
}
else
{
lean_object* v___x_470_; lean_object* v_lbTk_471_; lean_object* v___x_472_; 
v___x_470_ = lean_unsigned_to_nat(0u);
v_lbTk_471_ = l_Lean_Syntax_getArg(v_x_463_, v___x_470_);
v___x_472_ = l_Lean_Fmt_fmt(v_lbTk_471_, v_a_464_, v_a_465_);
if (lean_obj_tag(v___x_472_) == 0)
{
lean_object* v_a_473_; lean_object* v_a_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v_a_473_ = lean_ctor_get(v___x_472_, 0);
lean_inc(v_a_473_);
v_a_474_ = lean_ctor_get(v___x_472_, 1);
lean_inc(v_a_474_);
lean_dec_ref_known(v___x_472_, 2);
v___x_475_ = lean_unsigned_to_nat(1u);
v___x_476_ = l_Lean_Syntax_getArg(v_x_463_, v___x_475_);
v___x_477_ = l_Lean_Fmt_fmt(v___x_476_, v_a_464_, v_a_474_);
if (lean_obj_tag(v___x_477_) == 0)
{
lean_object* v_a_478_; lean_object* v_a_479_; lean_object* v___x_480_; lean_object* v_rbTk_481_; lean_object* v___x_482_; 
v_a_478_ = lean_ctor_get(v___x_477_, 0);
lean_inc(v_a_478_);
v_a_479_ = lean_ctor_get(v___x_477_, 1);
lean_inc(v_a_479_);
lean_dec_ref_known(v___x_477_, 2);
v___x_480_ = lean_unsigned_to_nat(2u);
v_rbTk_481_ = l_Lean_Syntax_getArg(v_x_463_, v___x_480_);
lean_dec(v_x_463_);
v___x_482_ = l_Lean_Fmt_fmt(v_rbTk_481_, v_a_464_, v_a_479_);
if (lean_obj_tag(v___x_482_) == 0)
{
lean_object* v_a_483_; lean_object* v_a_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_494_; 
v_a_483_ = lean_ctor_get(v___x_482_, 0);
v_a_484_ = lean_ctor_get(v___x_482_, 1);
v_isSharedCheck_494_ = !lean_is_exclusive(v___x_482_);
if (v_isSharedCheck_494_ == 0)
{
v___x_486_ = v___x_482_;
v_isShared_487_ = v_isSharedCheck_494_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_a_484_);
lean_inc(v_a_483_);
lean_dec(v___x_482_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_494_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
uint8_t v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_492_; 
v___x_488_ = 0;
v___x_489_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_489_, 0, v___x_488_);
lean_ctor_set_uint8(v___x_489_, 1, v___x_467_);
v___x_490_ = l_Lean_Fmt_Layouts_bracketed(v_a_473_, v_a_478_, v_a_483_, v___x_489_);
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 0, v___x_490_);
v___x_492_ = v___x_486_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v_a_484_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
else
{
lean_dec(v_a_478_);
lean_dec(v_a_473_);
return v___x_482_;
}
}
else
{
lean_dec(v_a_473_);
lean_dec(v_x_463_);
return v___x_477_;
}
}
else
{
lean_dec(v_x_463_);
return v___x_472_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstArrayRef___boxed(lean_object* v_x_495_, lean_object* v_a_496_, lean_object* v_a_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Lean_Fmt_fmtStructInstArrayRef(v_x_495_, v_a_496_, v_a_497_);
lean_dec_ref(v_a_496_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1(){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; 
v___x_505_ = l_Lean_Fmt_fmtAttribute;
v___x_506_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstArrayRef___closed__1));
v___x_507_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___closed__1));
v___x_508_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStructInstArrayRef___boxed), 3, 0);
v___x_509_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_505_, v___x_506_, v___x_507_, v___x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1___boxed(lean_object* v_a_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1();
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize(size_t v_upperBound_525_, lean_object* v_seps_526_, lean_object* v_comps_527_, size_t v_a_528_, lean_object* v_b_529_){
_start:
{
lean_object* v_a_530_; uint8_t v___x_531_; 
v_a_530_ = lean_usize_to_nat(v_a_528_);
v___x_531_ = lean_usize_dec_lt(v_a_528_, v_upperBound_525_);
if (v___x_531_ == 0)
{
lean_dec(v_a_530_);
return v_b_529_;
}
else
{
lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; size_t v___x_540_; size_t v___x_541_; 
v___x_532_ = lean_unsigned_to_nat(1u);
v___x_533_ = lean_box(0);
v___x_534_ = lean_nat_sub(v_a_530_, v___x_532_);
v___x_535_ = lean_array_get_borrowed(v___x_533_, v_seps_526_, v___x_534_);
lean_dec(v___x_534_);
lean_inc(v___x_535_);
v___x_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
v___x_537_ = lean_array_get_borrowed(v___x_533_, v_comps_527_, v_a_530_);
lean_dec(v_a_530_);
lean_inc(v___x_537_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_536_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = lean_array_push(v_b_529_, v___x_538_);
v___x_540_ = ((size_t)1ULL);
v___x_541_ = lean_usize_add(v_a_528_, v___x_540_);
v_a_528_ = v___x_541_;
v_b_529_ = v___x_539_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg(lean_object* v_upperBound_543_, lean_object* v_seps_544_, lean_object* v_comps_545_, lean_object* v_a_546_, lean_object* v_b_547_){
_start:
{
uint8_t v___x_560_; 
v___x_560_ = lean_is_scalar(v_upperBound_543_);
if (v___x_560_ == 0)
{
goto v___jp_548_;
}
else
{
uint8_t v___x_561_; 
v___x_561_ = lean_is_scalar(v_a_546_);
if (v___x_561_ == 0)
{
goto v___jp_548_;
}
else
{
size_t v___x_562_; size_t v___x_563_; lean_object* v___x_564_; 
v___x_562_ = lean_usize_of_nat(v_upperBound_543_);
v___x_563_ = lean_usize_of_nat(v_a_546_);
lean_dec(v_a_546_);
v___x_564_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize(v___x_562_, v_seps_544_, v_comps_545_, v___x_563_, v_b_547_);
return v___x_564_;
}
}
v___jp_548_:
{
uint8_t v___x_549_; 
v___x_549_ = lean_nat_dec_lt(v_a_546_, v_upperBound_543_);
if (v___x_549_ == 0)
{
lean_dec(v_a_546_);
return v_b_547_;
}
else
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_550_ = lean_unsigned_to_nat(1u);
v___x_551_ = lean_box(0);
v___x_552_ = lean_nat_sub(v_a_546_, v___x_550_);
v___x_553_ = lean_array_get_borrowed(v___x_551_, v_seps_544_, v___x_552_);
lean_dec(v___x_552_);
lean_inc(v___x_553_);
v___x_554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_554_, 0, v___x_553_);
v___x_555_ = lean_array_get_borrowed(v___x_551_, v_comps_545_, v_a_546_);
lean_inc(v___x_555_);
v___x_556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_556_, 0, v___x_554_);
lean_ctor_set(v___x_556_, 1, v___x_555_);
v___x_557_ = lean_array_push(v_b_547_, v___x_556_);
v___x_558_ = lean_nat_add(v_a_546_, v___x_550_);
lean_dec(v_a_546_);
v_a_546_ = v___x_558_;
v_b_547_ = v___x_557_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize___boxed(lean_object* v_upperBound_565_, lean_object* v_seps_566_, lean_object* v_comps_567_, lean_object* v_a_568_, lean_object* v_b_569_){
_start:
{
size_t v_upperBound_710__boxed_570_; size_t v_a_boxed_571_; lean_object* v_res_572_; 
v_upperBound_710__boxed_570_ = lean_unbox_usize(v_upperBound_565_);
lean_dec(v_upperBound_565_);
v_a_boxed_571_ = lean_unbox_usize(v_a_568_);
lean_dec(v_a_568_);
v_res_572_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___usize(v_upperBound_710__boxed_570_, v_seps_566_, v_comps_567_, v_a_boxed_571_, v_b_569_);
lean_dec_ref(v_comps_567_);
lean_dec_ref(v_seps_566_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg___boxed(lean_object* v_upperBound_573_, lean_object* v_seps_574_, lean_object* v_comps_575_, lean_object* v_a_576_, lean_object* v_b_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg(v_upperBound_573_, v_seps_574_, v_comps_575_, v_a_576_, v_b_577_);
lean_dec_ref(v_comps_575_);
lean_dec_ref(v_seps_574_);
lean_dec(v_upperBound_573_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValIdent(lean_object* v_id_579_){
_start:
{
lean_object* v___x_580_; lean_object* v___x_581_; 
v___x_580_ = lean_box(0);
lean_inc(v_id_579_);
v___x_581_ = l_Lean_Syntax_identComponents_x3f(v_id_579_, v___x_580_);
if (lean_obj_tag(v___x_581_) == 1)
{
lean_object* v_val_582_; lean_object* v_fst_583_; lean_object* v_snd_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_601_; 
lean_dec(v_id_579_);
v_val_582_ = lean_ctor_get(v___x_581_, 0);
lean_inc(v_val_582_);
lean_dec_ref_known(v___x_581_, 1);
v_fst_583_ = lean_ctor_get(v_val_582_, 0);
v_snd_584_ = lean_ctor_get(v_val_582_, 1);
v_isSharedCheck_601_ = !lean_is_exclusive(v_val_582_);
if (v_isSharedCheck_601_ == 0)
{
v___x_586_ = v_val_582_;
v_isShared_587_ = v_isSharedCheck_601_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_snd_584_);
lean_inc(v_fst_583_);
lean_dec(v_val_582_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_601_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_588_; lean_object* v_comps_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_595_; 
v___x_588_ = lean_box(0);
v_comps_589_ = lean_array_mk(v_fst_583_);
v___x_590_ = lean_unsigned_to_nat(1u);
v___x_591_ = lean_array_get_size(v_comps_589_);
v___x_592_ = lean_unsigned_to_nat(0u);
v___x_593_ = lean_array_get_borrowed(v___x_588_, v_comps_589_, v___x_592_);
lean_inc(v___x_593_);
if (v_isShared_587_ == 0)
{
lean_ctor_set(v___x_586_, 1, v___x_593_);
lean_ctor_set(v___x_586_, 0, v___x_580_);
v___x_595_ = v___x_586_;
goto v_reusejp_594_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v___x_580_);
lean_ctor_set(v_reuseFailAlloc_600_, 1, v___x_593_);
v___x_595_ = v_reuseFailAlloc_600_;
goto v_reusejp_594_;
}
v_reusejp_594_:
{
lean_object* v___x_596_; lean_object* v_r_597_; lean_object* v_seps_598_; lean_object* v___x_599_; 
v___x_596_ = lean_mk_empty_array_with_capacity(v___x_590_);
v_r_597_ = lean_array_push(v___x_596_, v___x_595_);
v_seps_598_ = lean_array_mk(v_snd_584_);
v___x_599_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg(v___x_591_, v_seps_598_, v_comps_589_, v___x_590_, v_r_597_);
lean_dec_ref(v_comps_589_);
lean_dec_ref(v_seps_598_);
return v___x_599_;
}
}
}
else
{
lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; 
lean_dec(v___x_581_);
v___x_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_602_, 0, v___x_580_);
lean_ctor_set(v___x_602_, 1, v_id_579_);
v___x_603_ = lean_unsigned_to_nat(1u);
v___x_604_ = lean_mk_empty_array_with_capacity(v___x_603_);
v___x_605_ = lean_array_push(v___x_604_, v___x_602_);
return v___x_605_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0(lean_object* v_upperBound_606_, lean_object* v_seps_607_, lean_object* v_comps_608_, lean_object* v_inst_609_, lean_object* v_R_610_, lean_object* v_a_611_, lean_object* v_b_612_, lean_object* v_c_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___redArg(v_upperBound_606_, v_seps_607_, v_comps_608_, v_a_611_, v_b_612_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0___boxed(lean_object* v_upperBound_615_, lean_object* v_seps_616_, lean_object* v_comps_617_, lean_object* v_inst_618_, lean_object* v_R_619_, lean_object* v_a_620_, lean_object* v_b_621_, lean_object* v_c_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Fmt_splitStructInstLValIdent_spec__0(v_upperBound_615_, v_seps_616_, v_comps_617_, v_inst_618_, v_R_619_, v_a_620_, v_b_621_, v_c_622_);
lean_dec_ref(v_comps_617_);
lean_dec_ref(v_seps_616_);
lean_dec(v_upperBound_615_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg(lean_object* v_as_624_, size_t v_i_625_, size_t v_stop_626_, lean_object* v_b_627_, lean_object* v___y_628_){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = lean_usize_dec_eq(v_i_625_, v_stop_626_);
if (v___x_629_ == 0)
{
lean_object* v_a_631_; lean_object* v_a_632_; lean_object* v___x_637_; lean_object* v_kind_638_; lean_object* v___x_639_; uint8_t v___x_640_; 
v___x_637_ = lean_array_uget_borrowed(v_as_624_, v_i_625_);
lean_inc(v___x_637_);
v_kind_638_ = l_Lean_Syntax_getKind(v___x_637_);
v___x_639_ = ((lean_object*)(l_Lean_Fmt_fmtStrictImplicitBinder___closed__3));
v___x_640_ = lean_name_eq(v_kind_638_, v___x_639_);
if (v___x_640_ == 0)
{
lean_object* v___x_641_; uint8_t v___x_642_; 
v___x_641_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstArrayRef___closed__1));
v___x_642_ = lean_name_eq(v_kind_638_, v___x_641_);
lean_dec(v_kind_638_);
if (v___x_642_ == 0)
{
lean_object* v___x_643_; lean_object* v___x_644_; 
lean_dec_ref(v_b_627_);
v___x_643_ = l_Lean_Fmt_Error_partialFormatter;
v___x_644_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
lean_ctor_set(v___x_644_, 1, v___y_628_);
return v___x_644_;
}
else
{
lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; 
v___x_645_ = lean_box(0);
lean_inc(v___x_637_);
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v___x_637_);
v___x_647_ = lean_unsigned_to_nat(1u);
v___x_648_ = lean_mk_empty_array_with_capacity(v___x_647_);
v___x_649_ = lean_array_push(v___x_648_, v___x_646_);
v_a_631_ = v___x_649_;
v_a_632_ = v___y_628_;
goto v___jp_630_;
}
}
else
{
lean_object* v___x_650_; lean_object* v___x_651_; 
lean_dec(v_kind_638_);
v___x_650_ = lean_unsigned_to_nat(0u);
v___x_651_ = l_Lean_Fmt_getStxArg_x21___redArg(v___x_637_, v___x_650_, v___y_628_);
if (lean_obj_tag(v___x_651_) == 0)
{
lean_object* v_a_652_; lean_object* v_a_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v_a_652_ = lean_ctor_get(v___x_651_, 0);
lean_inc(v_a_652_);
v_a_653_ = lean_ctor_get(v___x_651_, 1);
lean_inc(v_a_653_);
lean_dec_ref_known(v___x_651_, 2);
v___x_654_ = lean_unsigned_to_nat(1u);
v___x_655_ = l_Lean_Fmt_getStxArg_x21___redArg(v___x_637_, v___x_654_, v_a_653_);
if (lean_obj_tag(v___x_655_) == 0)
{
lean_object* v_a_656_; lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_691_; 
v_a_656_ = lean_ctor_get(v___x_655_, 0);
v_a_657_ = lean_ctor_get(v___x_655_, 1);
v_isSharedCheck_691_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_691_ == 0)
{
v___x_659_ = v___x_655_;
v_isShared_660_ = v_isSharedCheck_691_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_inc(v_a_656_);
lean_dec(v___x_655_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_691_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v___x_663_; 
lean_inc(v_a_656_);
v___x_661_ = l_Lean_Syntax_getKind(v_a_656_);
v___x_662_ = ((lean_object*)(l_Lean_Fmt_fmtInstBinder___closed__3));
v___x_663_ = lean_name_eq(v___x_661_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_664_; uint8_t v___x_665_; 
v___x_664_ = ((lean_object*)(l_Lean_Fmt_structInstLValKinds___closed__1));
v___x_665_ = lean_name_eq(v___x_661_, v___x_664_);
lean_dec(v___x_661_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; lean_object* v___x_668_; 
lean_dec(v_a_656_);
lean_dec(v_a_652_);
lean_dec_ref(v_b_627_);
v___x_666_ = l_Lean_Fmt_Error_partialFormatter;
if (v_isShared_660_ == 0)
{
lean_ctor_set_tag(v___x_659_, 1);
lean_ctor_set(v___x_659_, 0, v___x_666_);
v___x_668_ = v___x_659_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v___x_666_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v_a_657_);
v___x_668_ = v_reuseFailAlloc_669_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
return v___x_668_;
}
}
else
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
lean_del_object(v___x_659_);
v___x_670_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_670_, 0, v_a_652_);
v___x_671_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_670_);
lean_ctor_set(v___x_671_, 1, v_a_656_);
v___x_672_ = lean_mk_empty_array_with_capacity(v___x_654_);
v___x_673_ = lean_array_push(v___x_672_, v___x_671_);
v_a_631_ = v___x_673_;
v_a_632_ = v_a_657_;
goto v___jp_630_;
}
}
else
{
lean_object* v___x_674_; lean_object* v___x_675_; uint8_t v___x_676_; 
lean_dec(v___x_661_);
lean_del_object(v___x_659_);
v___x_674_ = l_Lean_Fmt_splitStructInstLValIdent(v_a_656_);
v___x_675_ = lean_array_get_size(v___x_674_);
v___x_676_ = lean_nat_dec_lt(v___x_650_, v___x_675_);
if (v___x_676_ == 0)
{
lean_dec(v_a_652_);
v_a_631_ = v___x_674_;
v_a_632_ = v_a_657_;
goto v___jp_630_;
}
else
{
lean_object* v_v_677_; lean_object* v_elem_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_689_; 
v_v_677_ = lean_array_fget(v___x_674_, v___x_650_);
v_elem_678_ = lean_ctor_get(v_v_677_, 1);
v_isSharedCheck_689_ = !lean_is_exclusive(v_v_677_);
if (v_isSharedCheck_689_ == 0)
{
lean_object* v_unused_690_; 
v_unused_690_ = lean_ctor_get(v_v_677_, 0);
lean_dec(v_unused_690_);
v___x_680_ = v_v_677_;
v_isShared_681_ = v_isSharedCheck_689_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_elem_678_);
lean_dec(v_v_677_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_689_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
lean_object* v___x_682_; lean_object* v_xs_x27_683_; lean_object* v___x_684_; lean_object* v___x_686_; 
v___x_682_ = lean_box(0);
v_xs_x27_683_ = lean_array_fset(v___x_674_, v___x_650_, v___x_682_);
v___x_684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_684_, 0, v_a_652_);
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 0, v___x_684_);
v___x_686_ = v___x_680_;
goto v_reusejp_685_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v___x_684_);
lean_ctor_set(v_reuseFailAlloc_688_, 1, v_elem_678_);
v___x_686_ = v_reuseFailAlloc_688_;
goto v_reusejp_685_;
}
v_reusejp_685_:
{
lean_object* v___x_687_; 
v___x_687_ = lean_array_fset(v_xs_x27_683_, v___x_650_, v___x_686_);
v_a_631_ = v___x_687_;
v_a_632_ = v_a_657_;
goto v___jp_630_;
}
}
}
}
}
}
else
{
lean_object* v_a_692_; lean_object* v_a_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_700_; 
lean_dec(v_a_652_);
lean_dec_ref(v_b_627_);
v_a_692_ = lean_ctor_get(v___x_655_, 0);
v_a_693_ = lean_ctor_get(v___x_655_, 1);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_700_ == 0)
{
v___x_695_ = v___x_655_;
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_a_693_);
lean_inc(v_a_692_);
lean_dec(v___x_655_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_696_ == 0)
{
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_a_692_);
lean_ctor_set(v_reuseFailAlloc_699_, 1, v_a_693_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
}
else
{
lean_object* v_a_701_; lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
lean_dec_ref(v_b_627_);
v_a_701_ = lean_ctor_get(v___x_651_, 0);
v_a_702_ = lean_ctor_get(v___x_651_, 1);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_651_);
if (v_isSharedCheck_709_ == 0)
{
v___x_704_ = v___x_651_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_inc(v_a_701_);
lean_dec(v___x_651_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_701_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_a_702_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
v___jp_630_:
{
lean_object* v___x_633_; size_t v___x_634_; size_t v___x_635_; 
v___x_633_ = l_Array_append___redArg(v_b_627_, v_a_631_);
lean_dec_ref(v_a_631_);
v___x_634_ = ((size_t)1ULL);
v___x_635_ = lean_usize_add(v_i_625_, v___x_634_);
v_i_625_ = v___x_635_;
v_b_627_ = v___x_633_;
v___y_628_ = v_a_632_;
goto _start;
}
}
else
{
lean_object* v___x_710_; 
v___x_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_710_, 0, v_b_627_);
lean_ctor_set(v___x_710_, 1, v___y_628_);
return v___x_710_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg___boxed(lean_object* v_as_711_, lean_object* v_i_712_, lean_object* v_stop_713_, lean_object* v_b_714_, lean_object* v___y_715_){
_start:
{
size_t v_i_boxed_716_; size_t v_stop_boxed_717_; lean_object* v_res_718_; 
v_i_boxed_716_ = lean_unbox_usize(v_i_712_);
lean_dec(v_i_712_);
v_stop_boxed_717_ = lean_unbox_usize(v_stop_713_);
lean_dec(v_stop_713_);
v_res_718_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg(v_as_711_, v_i_boxed_716_, v_stop_boxed_717_, v_b_714_, v___y_715_);
lean_dec_ref(v_as_711_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValRhs(lean_object* v_rhs_721_, lean_object* v_a_722_, lean_object* v_a_723_){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
v___x_724_ = l_Lean_Syntax_getArgs(v_rhs_721_);
v___x_725_ = lean_unsigned_to_nat(0u);
v___x_726_ = ((lean_object*)(l_Lean_Fmt_splitStructInstLValRhs___closed__0));
v___x_727_ = lean_array_get_size(v___x_724_);
v___x_728_ = lean_nat_dec_lt(v___x_725_, v___x_727_);
if (v___x_728_ == 0)
{
lean_object* v___x_729_; 
lean_dec_ref(v___x_724_);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v___x_726_);
lean_ctor_set(v___x_729_, 1, v_a_723_);
return v___x_729_;
}
else
{
size_t v___x_730_; size_t v___x_731_; lean_object* v___x_732_; 
v___x_730_ = ((size_t)0ULL);
v___x_731_ = lean_usize_of_nat(v___x_727_);
v___x_732_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg(v___x_724_, v___x_730_, v___x_731_, v___x_726_, v_a_723_);
lean_dec_ref(v___x_724_);
return v___x_732_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_splitStructInstLValRhs___boxed(lean_object* v_rhs_733_, lean_object* v_a_734_, lean_object* v_a_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lean_Fmt_splitStructInstLValRhs(v_rhs_733_, v_a_734_, v_a_735_);
lean_dec_ref(v_a_734_);
lean_dec(v_rhs_733_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0(lean_object* v_as_737_, size_t v_i_738_, size_t v_stop_739_, lean_object* v_b_740_, lean_object* v___y_741_, lean_object* v___y_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___redArg(v_as_737_, v_i_738_, v_stop_739_, v_b_740_, v___y_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0___boxed(lean_object* v_as_744_, lean_object* v_i_745_, lean_object* v_stop_746_, lean_object* v_b_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
size_t v_i_boxed_750_; size_t v_stop_boxed_751_; lean_object* v_res_752_; 
v_i_boxed_750_ = lean_unbox_usize(v_i_745_);
lean_dec(v_i_745_);
v_stop_boxed_751_ = lean_unbox_usize(v_stop_746_);
lean_dec(v_stop_746_);
v_res_752_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_splitStructInstLValRhs_spec__0(v_as_744_, v_i_boxed_750_, v_stop_boxed_751_, v_b_747_, v___y_748_, v___y_749_);
lean_dec_ref(v___y_748_);
lean_dec_ref(v_as_744_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0(lean_object* v___y_753_){
_start:
{
lean_inc_ref(v___y_753_);
return v___y_753_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0___boxed(lean_object* v___y_754_){
_start:
{
lean_object* v_res_755_; 
v_res_755_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___lam__0(v___y_754_);
lean_dec_ref(v___y_754_);
return v_res_755_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1(void){
_start:
{
lean_object* v___f_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___f_757_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__0));
v___x_758_ = l_Lean_Fmt_TaggedDoc_break;
v___x_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_759_, 0, v___x_758_);
lean_ctor_set(v___x_759_, 1, v___f_757_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0(lean_object* v_as_760_, size_t v_i_761_, size_t v_stop_762_, lean_object* v_b_763_, lean_object* v___y_764_, lean_object* v___y_765_){
_start:
{
uint8_t v___x_766_; 
v___x_766_ = lean_usize_dec_eq(v_i_761_, v_stop_762_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; lean_object* v_dotTk_x3f_768_; lean_object* v_elem_769_; lean_object* v___x_770_; 
v___x_767_ = lean_array_uget_borrowed(v_as_760_, v_i_761_);
v_dotTk_x3f_768_ = lean_ctor_get(v___x_767_, 0);
v_elem_769_ = lean_ctor_get(v___x_767_, 1);
lean_inc(v_dotTk_x3f_768_);
v___x_770_ = l_Lean_Fmt_fmt_x3f(v_dotTk_x3f_768_, v___y_764_, v___y_765_);
if (lean_obj_tag(v___x_770_) == 0)
{
lean_object* v_a_771_; lean_object* v_a_772_; lean_object* v___x_773_; 
v_a_771_ = lean_ctor_get(v___x_770_, 0);
lean_inc(v_a_771_);
v_a_772_ = lean_ctor_get(v___x_770_, 1);
lean_inc(v_a_772_);
lean_dec_ref_known(v___x_770_, 2);
lean_inc(v_elem_769_);
v___x_773_ = l_Lean_Fmt_fmt(v_elem_769_, v___y_764_, v_a_772_);
if (lean_obj_tag(v___x_773_) == 0)
{
lean_object* v_a_774_; lean_object* v_a_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; size_t v___x_787_; size_t v___x_788_; 
v_a_774_ = lean_ctor_get(v___x_773_, 0);
lean_inc(v_a_774_);
v_a_775_ = lean_ctor_get(v___x_773_, 1);
lean_inc(v_a_775_);
lean_dec_ref_known(v___x_773_, 2);
v___x_776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_776_, 0, v_a_771_);
v___x_777_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___closed__1);
v___x_778_ = l_Lean_Fmt_TaggedDoc_Component_withSepBefore(v___x_776_, v___x_777_);
v___x_779_ = lean_box(0);
v___x_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_780_, 0, v_a_774_);
v___x_781_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_781_, 0, v___x_779_);
lean_ctor_set(v___x_781_, 1, v___x_780_);
lean_ctor_set(v___x_781_, 2, v___x_779_);
v___x_782_ = lean_unsigned_to_nat(2u);
v___x_783_ = lean_mk_empty_array_with_capacity(v___x_782_);
v___x_784_ = lean_array_push(v___x_783_, v___x_778_);
v___x_785_ = lean_array_push(v___x_784_, v___x_781_);
v___x_786_ = l_Array_append___redArg(v_b_763_, v___x_785_);
lean_dec_ref(v___x_785_);
v___x_787_ = ((size_t)1ULL);
v___x_788_ = lean_usize_add(v_i_761_, v___x_787_);
v_i_761_ = v___x_788_;
v_b_763_ = v___x_786_;
v___y_765_ = v_a_775_;
goto _start;
}
else
{
lean_object* v_a_790_; lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_798_; 
lean_dec(v_a_771_);
lean_dec_ref(v_b_763_);
v_a_790_ = lean_ctor_get(v___x_773_, 0);
v_a_791_ = lean_ctor_get(v___x_773_, 1);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_798_ == 0)
{
v___x_793_ = v___x_773_;
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_inc(v_a_790_);
lean_dec(v___x_773_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v___x_796_; 
if (v_isShared_794_ == 0)
{
v___x_796_ = v___x_793_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v_a_790_);
lean_ctor_set(v_reuseFailAlloc_797_, 1, v_a_791_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
}
}
else
{
lean_object* v_a_799_; lean_object* v_a_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_807_; 
lean_dec_ref(v_b_763_);
v_a_799_ = lean_ctor_get(v___x_770_, 0);
v_a_800_ = lean_ctor_get(v___x_770_, 1);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_770_);
if (v_isSharedCheck_807_ == 0)
{
v___x_802_ = v___x_770_;
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_a_800_);
lean_inc(v_a_799_);
lean_dec(v___x_770_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_807_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
if (v_isShared_803_ == 0)
{
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_a_799_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v_a_800_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
}
else
{
lean_object* v___x_808_; 
v___x_808_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_808_, 0, v_b_763_);
lean_ctor_set(v___x_808_, 1, v___y_765_);
return v___x_808_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0___boxed(lean_object* v_as_809_, lean_object* v_i_810_, lean_object* v_stop_811_, lean_object* v_b_812_, lean_object* v___y_813_, lean_object* v___y_814_){
_start:
{
size_t v_i_boxed_815_; size_t v_stop_boxed_816_; lean_object* v_res_817_; 
v_i_boxed_815_ = lean_unbox_usize(v_i_810_);
lean_dec(v_i_810_);
v_stop_boxed_816_ = lean_unbox_usize(v_stop_811_);
lean_dec(v_stop_811_);
v_res_817_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0(v_as_809_, v_i_boxed_815_, v_stop_boxed_816_, v_b_812_, v___y_813_, v___y_814_);
lean_dec_ref(v___y_813_);
lean_dec_ref(v_as_809_);
return v_res_817_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1(lean_object* v_a_818_, lean_object* v_x_819_){
_start:
{
if (lean_obj_tag(v_x_819_) == 0)
{
uint8_t v___x_820_; 
v___x_820_ = 0;
return v___x_820_;
}
else
{
lean_object* v_head_821_; lean_object* v_tail_822_; uint8_t v___x_823_; 
v_head_821_ = lean_ctor_get(v_x_819_, 0);
v_tail_822_ = lean_ctor_get(v_x_819_, 1);
v___x_823_ = lean_name_eq(v_a_818_, v_head_821_);
if (v___x_823_ == 0)
{
v_x_819_ = v_tail_822_;
goto _start;
}
else
{
return v___x_823_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1___boxed(lean_object* v_a_825_, lean_object* v_x_826_){
_start:
{
uint8_t v_res_827_; lean_object* v_r_828_; 
v_res_827_ = l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1(v_a_825_, v_x_826_);
lean_dec(v_x_826_);
lean_dec(v_a_825_);
v_r_828_ = lean_box(v_res_827_);
return v_r_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstLVal(lean_object* v_stx_831_, lean_object* v_a_832_, lean_object* v_a_833_){
_start:
{
lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_834_ = lean_unsigned_to_nat(0u);
v___x_835_ = l_Lean_Fmt_getStxArg_x21___redArg(v_stx_831_, v___x_834_, v_a_833_);
if (lean_obj_tag(v___x_835_) == 0)
{
lean_object* v_a_836_; lean_object* v_a_837_; lean_object* v___x_839_; uint8_t v_isShared_840_; uint8_t v_isSharedCheck_910_; 
v_a_836_ = lean_ctor_get(v___x_835_, 0);
v_a_837_ = lean_ctor_get(v___x_835_, 1);
v_isSharedCheck_910_ = !lean_is_exclusive(v___x_835_);
if (v_isSharedCheck_910_ == 0)
{
v___x_839_ = v___x_835_;
v_isShared_840_ = v_isSharedCheck_910_;
goto v_resetjp_838_;
}
else
{
lean_inc(v_a_837_);
lean_inc(v_a_836_);
lean_dec(v___x_835_);
v___x_839_ = lean_box(0);
v_isShared_840_ = v_isSharedCheck_910_;
goto v_resetjp_838_;
}
v_resetjp_838_:
{
lean_object* v___x_841_; lean_object* v___x_842_; uint8_t v___x_843_; 
v___x_841_ = ((lean_object*)(l_Lean_Fmt_structInstLValKinds));
lean_inc(v_a_836_);
v___x_842_ = l_Lean_Syntax_getKind(v_a_836_);
v___x_843_ = l_List_elem___at___00Lean_Fmt_fmtStructInstLVal_spec__1(v___x_842_, v___x_841_);
lean_dec(v___x_842_);
if (v___x_843_ == 0)
{
lean_object* v___x_844_; lean_object* v___x_846_; 
lean_dec(v_a_836_);
v___x_844_ = l_Lean_Fmt_Error_partialFormatter;
if (v_isShared_840_ == 0)
{
lean_ctor_set_tag(v___x_839_, 1);
lean_ctor_set(v___x_839_, 0, v___x_844_);
v___x_846_ = v___x_839_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v___x_844_);
lean_ctor_set(v_reuseFailAlloc_847_, 1, v_a_837_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
return v___x_846_;
}
}
else
{
lean_object* v_a_849_; lean_object* v_a_850_; lean_object* v___y_858_; lean_object* v___x_902_; uint8_t v___x_903_; 
v___x_902_ = ((lean_object*)(l_Lean_Fmt_fmtInstBinder___closed__3));
lean_inc(v_a_836_);
v___x_903_ = l_Lean_Syntax_isOfKind(v_a_836_, v___x_902_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_904_ = lean_box(0);
v___x_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_905_, 0, v___x_904_);
lean_ctor_set(v___x_905_, 1, v_a_836_);
v___x_906_ = lean_unsigned_to_nat(1u);
v___x_907_ = lean_mk_empty_array_with_capacity(v___x_906_);
v___x_908_ = lean_array_push(v___x_907_, v___x_905_);
v___y_858_ = v___x_908_;
goto v___jp_857_;
}
else
{
lean_object* v___x_909_; 
v___x_909_ = l_Lean_Fmt_splitStructInstLValIdent(v_a_836_);
v___y_858_ = v___x_909_;
goto v___jp_857_;
}
v___jp_848_:
{
lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_855_; 
v___x_851_ = l_Lean_Fmt_TaggedDoc_combine(v_a_849_);
lean_dec_ref(v_a_849_);
v___x_852_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_851_);
v___x_853_ = l_Lean_Fmt_TaggedDoc_nested(v___x_852_);
if (v_isShared_840_ == 0)
{
lean_ctor_set(v___x_839_, 1, v_a_850_);
lean_ctor_set(v___x_839_, 0, v___x_853_);
v___x_855_ = v___x_839_;
goto v_reusejp_854_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v___x_853_);
lean_ctor_set(v_reuseFailAlloc_856_, 1, v_a_850_);
v___x_855_ = v_reuseFailAlloc_856_;
goto v_reusejp_854_;
}
v_reusejp_854_:
{
return v___x_855_;
}
}
v___jp_857_:
{
lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_859_ = lean_unsigned_to_nat(1u);
v___x_860_ = l_Lean_Fmt_getStxArg_x21___redArg(v_stx_831_, v___x_859_, v_a_837_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v_a_861_; lean_object* v_a_862_; lean_object* v___x_863_; 
v_a_861_ = lean_ctor_get(v___x_860_, 0);
lean_inc(v_a_861_);
v_a_862_ = lean_ctor_get(v___x_860_, 1);
lean_inc(v_a_862_);
lean_dec_ref_known(v___x_860_, 2);
v___x_863_ = l_Lean_Fmt_splitStructInstLValRhs(v_a_861_, v_a_832_, v_a_862_);
lean_dec(v_a_861_);
if (lean_obj_tag(v___x_863_) == 0)
{
lean_object* v_a_864_; lean_object* v_a_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; uint8_t v___x_869_; 
v_a_864_ = lean_ctor_get(v___x_863_, 0);
lean_inc(v_a_864_);
v_a_865_ = lean_ctor_get(v___x_863_, 1);
lean_inc(v_a_865_);
lean_dec_ref_known(v___x_863_, 2);
v___x_866_ = l_Array_append___redArg(v___y_858_, v_a_864_);
lean_dec(v_a_864_);
v___x_867_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstLVal___closed__0));
v___x_868_ = lean_array_get_size(v___x_866_);
v___x_869_ = lean_nat_dec_lt(v___x_834_, v___x_868_);
if (v___x_869_ == 0)
{
lean_dec_ref(v___x_866_);
v_a_849_ = v___x_867_;
v_a_850_ = v_a_865_;
goto v___jp_848_;
}
else
{
size_t v___x_870_; size_t v___x_871_; lean_object* v___x_872_; 
v___x_870_ = ((size_t)0ULL);
v___x_871_ = lean_usize_of_nat(v___x_868_);
v___x_872_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Fmt_fmtStructInstLVal_spec__0(v___x_866_, v___x_870_, v___x_871_, v___x_867_, v_a_832_, v_a_865_);
lean_dec_ref(v___x_866_);
if (lean_obj_tag(v___x_872_) == 0)
{
lean_object* v_a_873_; lean_object* v_a_874_; 
v_a_873_ = lean_ctor_get(v___x_872_, 0);
lean_inc(v_a_873_);
v_a_874_ = lean_ctor_get(v___x_872_, 1);
lean_inc(v_a_874_);
lean_dec_ref_known(v___x_872_, 2);
v_a_849_ = v_a_873_;
v_a_850_ = v_a_874_;
goto v___jp_848_;
}
else
{
lean_object* v_a_875_; lean_object* v_a_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_883_; 
lean_del_object(v___x_839_);
v_a_875_ = lean_ctor_get(v___x_872_, 0);
v_a_876_ = lean_ctor_get(v___x_872_, 1);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_872_);
if (v_isSharedCheck_883_ == 0)
{
v___x_878_ = v___x_872_;
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_a_876_);
lean_inc(v_a_875_);
lean_dec(v___x_872_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_881_; 
if (v_isShared_879_ == 0)
{
v___x_881_ = v___x_878_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_a_875_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v_a_876_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
return v___x_881_;
}
}
}
}
}
else
{
lean_object* v_a_884_; lean_object* v_a_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_892_; 
lean_dec_ref(v___y_858_);
lean_del_object(v___x_839_);
v_a_884_ = lean_ctor_get(v___x_863_, 0);
v_a_885_ = lean_ctor_get(v___x_863_, 1);
v_isSharedCheck_892_ = !lean_is_exclusive(v___x_863_);
if (v_isSharedCheck_892_ == 0)
{
v___x_887_ = v___x_863_;
v_isShared_888_ = v_isSharedCheck_892_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_a_885_);
lean_inc(v_a_884_);
lean_dec(v___x_863_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_892_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___x_890_; 
if (v_isShared_888_ == 0)
{
v___x_890_ = v___x_887_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v_a_884_);
lean_ctor_set(v_reuseFailAlloc_891_, 1, v_a_885_);
v___x_890_ = v_reuseFailAlloc_891_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
return v___x_890_;
}
}
}
}
else
{
lean_object* v_a_893_; lean_object* v_a_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_901_; 
lean_dec_ref(v___y_858_);
lean_del_object(v___x_839_);
v_a_893_ = lean_ctor_get(v___x_860_, 0);
v_a_894_ = lean_ctor_get(v___x_860_, 1);
v_isSharedCheck_901_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_901_ == 0)
{
v___x_896_ = v___x_860_;
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_a_894_);
lean_inc(v_a_893_);
lean_dec(v___x_860_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_901_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v___x_899_; 
if (v_isShared_897_ == 0)
{
v___x_899_ = v___x_896_;
goto v_reusejp_898_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_a_893_);
lean_ctor_set(v_reuseFailAlloc_900_, 1, v_a_894_);
v___x_899_ = v_reuseFailAlloc_900_;
goto v_reusejp_898_;
}
v_reusejp_898_:
{
return v___x_899_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_911_; lean_object* v_a_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_919_; 
v_a_911_ = lean_ctor_get(v___x_835_, 0);
v_a_912_ = lean_ctor_get(v___x_835_, 1);
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_835_);
if (v_isSharedCheck_919_ == 0)
{
v___x_914_ = v___x_835_;
v_isShared_915_ = v_isSharedCheck_919_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_a_912_);
lean_inc(v_a_911_);
lean_dec(v___x_835_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_919_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
lean_object* v___x_917_; 
if (v_isShared_915_ == 0)
{
v___x_917_ = v___x_914_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v_a_911_);
lean_ctor_set(v_reuseFailAlloc_918_, 1, v_a_912_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
return v___x_917_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstLVal___boxed(lean_object* v_stx_920_, lean_object* v_a_921_, lean_object* v_a_922_){
_start:
{
lean_object* v_res_923_; 
v_res_923_ = l_Lean_Fmt_fmtStructInstLVal(v_stx_920_, v_a_921_, v_a_922_);
lean_dec_ref(v_a_921_);
lean_dec(v_stx_920_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1(){
_start:
{
lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_936_ = l_Lean_Fmt_fmtAttribute;
v___x_937_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1));
v___x_938_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__3));
v___x_939_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStructInstLVal___boxed), 3, 0);
v___x_940_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_936_, v___x_937_, v___x_938_, v___x_939_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___boxed(lean_object* v_a_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1();
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0(size_t v_sz_943_, size_t v_i_944_, lean_object* v_bs_945_){
_start:
{
uint8_t v___x_946_; 
v___x_946_ = lean_usize_dec_lt(v_i_944_, v_sz_943_);
if (v___x_946_ == 0)
{
return v_bs_945_;
}
else
{
lean_object* v_v_947_; lean_object* v___x_948_; lean_object* v_bs_x27_949_; size_t v___x_950_; size_t v___x_951_; lean_object* v___x_952_; 
v_v_947_ = lean_array_uget(v_bs_945_, v_i_944_);
v___x_948_ = lean_unsigned_to_nat(0u);
v_bs_x27_949_ = lean_array_uset(v_bs_945_, v_i_944_, v___x_948_);
v___x_950_ = ((size_t)1ULL);
v___x_951_ = lean_usize_add(v_i_944_, v___x_950_);
v___x_952_ = lean_array_uset(v_bs_x27_949_, v_i_944_, v_v_947_);
v_i_944_ = v___x_951_;
v_bs_945_ = v___x_952_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0___boxed(lean_object* v_sz_954_, lean_object* v_i_955_, lean_object* v_bs_956_){
_start:
{
size_t v_sz_boxed_957_; size_t v_i_boxed_958_; lean_object* v_res_959_; 
v_sz_boxed_957_ = lean_unbox_usize(v_sz_954_);
lean_dec(v_sz_954_);
v_i_boxed_958_ = lean_unbox_usize(v_i_955_);
lean_dec(v_i_955_);
v_res_959_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0(v_sz_boxed_957_, v_i_boxed_958_, v_bs_956_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_convertStructInstFieldBinders(lean_object* v_binders_960_){
_start:
{
size_t v_sz_961_; size_t v___x_962_; lean_object* v___x_963_; 
v_sz_961_ = lean_array_size(v_binders_960_);
v___x_962_ = ((size_t)0ULL);
v___x_963_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_convertStructInstFieldBinders_spec__0(v_sz_961_, v___x_962_, v_binders_960_);
return v___x_963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0(lean_object* v_x_964_){
_start:
{
lean_object* v___x_965_; 
v___x_965_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0___boxed(lean_object* v_x_966_){
_start:
{
lean_object* v_res_967_; 
v_res_967_ = l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___lam__0(v_x_966_);
lean_dec_ref(v_x_966_);
return v_res_967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_mkStructInstFieldDecl___lam__0(lean_object* v_v_978_, lean_object* v_f_979_, lean_object* v___y_980_){
_start:
{
lean_object* v___x_981_; lean_object* v___x_982_; 
v___x_981_ = lean_apply_1(v_v_978_, v___y_980_);
v___x_982_ = l_Lean_Fmt_TaggedDoc_propagateMetaData(v___x_981_, v_f_979_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_mkStructInstFieldDecl(lean_object* v_format_984_){
_start:
{
lean_object* v___f_985_; lean_object* v___f_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; 
v___f_985_ = ((lean_object*)(l_Lean_Fmt_mkStructInstFieldDecl___closed__0));
v___f_986_ = ((lean_object*)(l_Lean_Fmt_instInhabitedStructInstFieldDecl_default___closed__0));
v___x_987_ = ((lean_object*)(l_Lean_Fmt_instImpl_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15_));
v___x_988_ = l_Lean_Fmt_TaggedDoc_failure;
v___x_989_ = l_Lean_Fmt_TaggedDoc_addMetaData___redArg(v___f_986_, v___x_987_, v___x_988_, v_format_984_, v___f_985_);
return v___x_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_getStructInstFieldDecl_x3f(lean_object* v_doc_990_){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_991_ = ((lean_object*)(l_Lean_Fmt_instImpl_00___x40_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_3182002522____hygCtx___hyg_15_));
v___x_992_ = l_Lean_Fmt_TaggedDoc_getMetaData_x3f___redArg(v___x_991_, v_doc_990_);
return v___x_992_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtStructInstField___closed__4(void){
_start:
{
lean_object* v___x_1005_; lean_object* v_binders_1006_; 
v___x_1005_ = ((lean_object*)(l_Lean_Fmt_fmtExplicitBinder___closed__2));
v_binders_1006_ = l_Lean_Fmt_convertStructInstFieldBinders(v___x_1005_);
return v_binders_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstField(lean_object* v_x_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_){
_start:
{
lean_object* v___x_1010_; uint8_t v___x_1011_; 
v___x_1010_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstField___closed__1));
lean_inc(v_x_1007_);
v___x_1011_ = l_Lean_Syntax_isOfKind(v_x_1007_, v___x_1010_);
if (v___x_1011_ == 0)
{
lean_object* v___x_1012_; lean_object* v___x_1013_; 
lean_dec(v_x_1007_);
v___x_1012_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1013_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v_a_1009_);
return v___x_1013_;
}
else
{
lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; uint8_t v___x_1017_; 
v___x_1014_ = lean_unsigned_to_nat(0u);
v___x_1015_ = l_Lean_Syntax_getArg(v_x_1007_, v___x_1014_);
v___x_1016_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1___closed__1));
lean_inc(v___x_1015_);
v___x_1017_ = l_Lean_Syntax_isOfKind(v___x_1015_, v___x_1016_);
if (v___x_1017_ == 0)
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
lean_dec(v___x_1015_);
lean_dec(v_x_1007_);
v___x_1018_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1019_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1018_);
lean_ctor_set(v___x_1019_, 1, v_a_1009_);
return v___x_1019_;
}
else
{
lean_object* v___y_1021_; lean_object* v___y_1022_; lean_object* v___y_1023_; lean_object* v___y_1024_; lean_object* v___y_1047_; lean_object* v___y_1048_; lean_object* v___y_1049_; lean_object* v___y_1050_; lean_object* v___y_1051_; lean_object* v___y_1052_; lean_object* v___y_1068_; lean_object* v___y_1069_; lean_object* v___y_1070_; lean_object* v___y_1071_; lean_object* v___y_1072_; lean_object* v___x_1074_; lean_object* v___x_1075_; uint8_t v___x_1076_; 
v___x_1074_ = lean_unsigned_to_nat(1u);
v___x_1075_ = l_Lean_Syntax_getArg(v_x_1007_, v___x_1074_);
lean_dec(v_x_1007_);
v___x_1076_ = l_Lean_Syntax_isNone(v___x_1075_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; uint8_t v___x_1078_; 
v___x_1077_ = lean_unsigned_to_nat(3u);
lean_inc(v___x_1075_);
v___x_1078_ = l_Lean_Syntax_matchesNull(v___x_1075_, v___x_1077_);
if (v___x_1078_ == 0)
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
lean_dec(v___x_1075_);
lean_dec(v___x_1015_);
v___x_1079_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
lean_ctor_set(v___x_1080_, 1, v_a_1009_);
return v___x_1080_;
}
else
{
lean_object* v___x_1081_; lean_object* v_typeAscriptionTk_x3f_1083_; lean_object* v_type_x3f_1084_; lean_object* v___y_1085_; lean_object* v___y_1086_; lean_object* v___x_1100_; uint8_t v___x_1101_; 
v___x_1081_ = l_Lean_Syntax_getArg(v___x_1075_, v___x_1014_);
v___x_1100_ = l_Lean_Syntax_getArg(v___x_1075_, v___x_1074_);
v___x_1101_ = l_Lean_Syntax_isNone(v___x_1100_);
if (v___x_1101_ == 0)
{
uint8_t v___x_1102_; 
lean_inc(v___x_1100_);
v___x_1102_ = l_Lean_Syntax_matchesNull(v___x_1100_, v___x_1074_);
if (v___x_1102_ == 0)
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
lean_dec(v___x_1100_);
lean_dec(v___x_1081_);
lean_dec(v___x_1075_);
lean_dec(v___x_1015_);
v___x_1103_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1104_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1104_, 0, v___x_1103_);
lean_ctor_set(v___x_1104_, 1, v_a_1009_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v___x_1105_ = l_Lean_Syntax_getArg(v___x_1100_, v___x_1014_);
lean_dec(v___x_1100_);
v___x_1106_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstField___closed__3));
lean_inc(v___x_1105_);
v___x_1107_ = l_Lean_Syntax_isOfKind(v___x_1105_, v___x_1106_);
if (v___x_1107_ == 0)
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
lean_dec(v___x_1105_);
lean_dec(v___x_1081_);
lean_dec(v___x_1075_);
lean_dec(v___x_1015_);
v___x_1108_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1109_, 0, v___x_1108_);
lean_ctor_set(v___x_1109_, 1, v_a_1009_);
return v___x_1109_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_1110_; lean_object* v_type_x3f_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; 
v_typeAscriptionTk_x3f_1110_ = l_Lean_Syntax_getArg(v___x_1105_, v___x_1014_);
v_type_x3f_1111_ = l_Lean_Syntax_getArg(v___x_1105_, v___x_1074_);
lean_dec(v___x_1105_);
v___x_1112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1112_, 0, v_typeAscriptionTk_x3f_1110_);
v___x_1113_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1113_, 0, v_type_x3f_1111_);
v_typeAscriptionTk_x3f_1083_ = v___x_1112_;
v_type_x3f_1084_ = v___x_1113_;
v___y_1085_ = v_a_1008_;
v___y_1086_ = v_a_1009_;
goto v___jp_1082_;
}
}
}
else
{
lean_object* v___x_1114_; 
lean_dec(v___x_1100_);
v___x_1114_ = lean_box(0);
v_typeAscriptionTk_x3f_1083_ = v___x_1114_;
v_type_x3f_1084_ = v___x_1114_;
v___y_1085_ = v_a_1008_;
v___y_1086_ = v_a_1009_;
goto v___jp_1082_;
}
v___jp_1082_:
{
lean_object* v___x_1087_; lean_object* v_structInstFieldDecl_x3f_1088_; lean_object* v_binders_x3f_1089_; lean_object* v___x_1090_; lean_object* v_binders_1091_; 
v___x_1087_ = lean_unsigned_to_nat(2u);
v_structInstFieldDecl_x3f_1088_ = l_Lean_Syntax_getArg(v___x_1075_, v___x_1087_);
lean_dec(v___x_1075_);
v_binders_x3f_1089_ = l_Lean_Syntax_getArgs(v___x_1081_);
lean_dec(v___x_1081_);
v___x_1090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1090_, 0, v_structInstFieldDecl_x3f_1088_);
v_binders_1091_ = l_Lean_Fmt_convertStructInstFieldBinders(v_binders_x3f_1089_);
if (lean_obj_tag(v_type_x3f_1084_) == 0)
{
v___y_1068_ = v___y_1085_;
v___y_1069_ = v_typeAscriptionTk_x3f_1083_;
v___y_1070_ = v___y_1086_;
v___y_1071_ = v___x_1090_;
v___y_1072_ = v_binders_1091_;
goto v___jp_1067_;
}
else
{
lean_object* v_val_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1099_; 
v_val_1092_ = lean_ctor_get(v_type_x3f_1084_, 0);
v_isSharedCheck_1099_ = !lean_is_exclusive(v_type_x3f_1084_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1094_ = v_type_x3f_1084_;
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_val_1092_);
lean_dec(v_type_x3f_1084_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1099_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1097_; 
if (v_isShared_1095_ == 0)
{
v___x_1097_ = v___x_1094_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_val_1092_);
v___x_1097_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
v___y_1047_ = v___y_1085_;
v___y_1048_ = v_typeAscriptionTk_x3f_1083_;
v___y_1049_ = v___y_1086_;
v___y_1050_ = v___x_1090_;
v___y_1051_ = v_binders_1091_;
v___y_1052_ = v___x_1097_;
goto v___jp_1046_;
}
}
}
}
}
}
else
{
lean_object* v___x_1115_; lean_object* v_binders_1116_; 
lean_dec(v___x_1075_);
v___x_1115_ = lean_box(0);
v_binders_1116_ = lean_obj_once(&l_Lean_Fmt_fmtStructInstField___closed__4, &l_Lean_Fmt_fmtStructInstField___closed__4_once, _init_l_Lean_Fmt_fmtStructInstField___closed__4);
v___y_1068_ = v_a_1008_;
v___y_1069_ = v___x_1115_;
v___y_1070_ = v_a_1009_;
v___y_1071_ = v___x_1115_;
v___y_1072_ = v_binders_1116_;
goto v___jp_1067_;
}
v___jp_1020_:
{
lean_object* v___x_1025_; 
v___x_1025_ = l_Lean_Fmt_fmt_x3f(v___y_1024_, v___y_1022_, v___y_1023_);
if (lean_obj_tag(v___x_1025_) == 0)
{
lean_object* v_a_1026_; lean_object* v_a_1027_; lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1045_; 
v_a_1026_ = lean_ctor_get(v___x_1025_, 0);
v_a_1027_ = lean_ctor_get(v___x_1025_, 1);
v_isSharedCheck_1045_ = !lean_is_exclusive(v___x_1025_);
if (v_isSharedCheck_1045_ == 0)
{
v___x_1029_ = v___x_1025_;
v_isShared_1030_ = v_isSharedCheck_1045_;
goto v_resetjp_1028_;
}
else
{
lean_inc(v_a_1027_);
lean_inc(v_a_1026_);
lean_dec(v___x_1025_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1045_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
uint8_t v___x_1031_; 
v___x_1031_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_a_1026_);
if (v___x_1031_ == 0)
{
lean_object* v___x_1032_; 
v___x_1032_ = l_Lean_Fmt_getStructInstFieldDecl_x3f(v_a_1026_);
if (lean_obj_tag(v___x_1032_) == 1)
{
lean_object* v_val_1033_; lean_object* v___x_1034_; lean_object* v___x_1036_; 
v_val_1033_ = lean_ctor_get(v___x_1032_, 0);
lean_inc(v_val_1033_);
lean_dec_ref_known(v___x_1032_, 1);
v___x_1034_ = lean_apply_1(v_val_1033_, v___y_1021_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___x_1034_);
v___x_1036_ = v___x_1029_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v_a_1027_);
v___x_1036_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
return v___x_1036_;
}
}
else
{
lean_object* v___x_1038_; lean_object* v___x_1040_; 
lean_dec(v___x_1032_);
lean_dec_ref(v___y_1021_);
v___x_1038_ = l_Lean_Fmt_Error_partialFormatter;
if (v_isShared_1030_ == 0)
{
lean_ctor_set_tag(v___x_1029_, 1);
lean_ctor_set(v___x_1029_, 0, v___x_1038_);
v___x_1040_ = v___x_1029_;
goto v_reusejp_1039_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v___x_1038_);
lean_ctor_set(v_reuseFailAlloc_1041_, 1, v_a_1027_);
v___x_1040_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1039_;
}
v_reusejp_1039_:
{
return v___x_1040_;
}
}
}
else
{
lean_object* v___x_1043_; 
lean_dec(v_a_1026_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___y_1021_);
v___x_1043_ = v___x_1029_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___y_1021_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_a_1027_);
v___x_1043_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
return v___x_1043_;
}
}
}
}
else
{
lean_dec_ref(v___y_1021_);
return v___x_1025_;
}
}
v___jp_1046_:
{
lean_object* v___x_1053_; 
v___x_1053_ = l_Lean_Fmt_fmtLocalSignature(v___x_1015_, v___y_1051_, v___y_1048_, v___y_1052_, v___y_1047_, v___y_1049_);
if (lean_obj_tag(v___x_1053_) == 0)
{
if (lean_obj_tag(v___y_1050_) == 0)
{
lean_object* v_a_1054_; lean_object* v_a_1055_; lean_object* v___x_1056_; 
v_a_1054_ = lean_ctor_get(v___x_1053_, 0);
lean_inc(v_a_1054_);
v_a_1055_ = lean_ctor_get(v___x_1053_, 1);
lean_inc(v_a_1055_);
lean_dec_ref_known(v___x_1053_, 2);
v___x_1056_ = lean_box(0);
v___y_1021_ = v_a_1054_;
v___y_1022_ = v___y_1047_;
v___y_1023_ = v_a_1055_;
v___y_1024_ = v___x_1056_;
goto v___jp_1020_;
}
else
{
lean_object* v_a_1057_; lean_object* v_a_1058_; lean_object* v_val_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1066_; 
v_a_1057_ = lean_ctor_get(v___x_1053_, 0);
lean_inc(v_a_1057_);
v_a_1058_ = lean_ctor_get(v___x_1053_, 1);
lean_inc(v_a_1058_);
lean_dec_ref_known(v___x_1053_, 2);
v_val_1059_ = lean_ctor_get(v___y_1050_, 0);
v_isSharedCheck_1066_ = !lean_is_exclusive(v___y_1050_);
if (v_isSharedCheck_1066_ == 0)
{
v___x_1061_ = v___y_1050_;
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_val_1059_);
lean_dec(v___y_1050_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1064_; 
if (v_isShared_1062_ == 0)
{
v___x_1064_ = v___x_1061_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_val_1059_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
v___y_1021_ = v_a_1057_;
v___y_1022_ = v___y_1047_;
v___y_1023_ = v_a_1058_;
v___y_1024_ = v___x_1064_;
goto v___jp_1020_;
}
}
}
}
else
{
lean_dec(v___y_1050_);
return v___x_1053_;
}
}
v___jp_1067_:
{
lean_object* v___x_1073_; 
v___x_1073_ = lean_box(0);
v___y_1047_ = v___y_1068_;
v___y_1048_ = v___y_1069_;
v___y_1049_ = v___y_1070_;
v___y_1050_ = v___y_1071_;
v___y_1051_ = v___y_1072_;
v___y_1052_ = v___x_1073_;
goto v___jp_1046_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtStructInstField___boxed(lean_object* v_x_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_){
_start:
{
lean_object* v_res_1120_; 
v_res_1120_ = l_Lean_Fmt_fmtStructInstField(v_x_1117_, v_a_1118_, v_a_1119_);
lean_dec_ref(v_a_1118_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1(){
_start:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; lean_object* v___x_1131_; 
v___x_1127_ = l_Lean_Fmt_fmtAttribute;
v___x_1128_ = ((lean_object*)(l_Lean_Fmt_fmtStructInstField___closed__1));
v___x_1129_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___closed__1));
v___x_1130_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtStructInstField___boxed), 3, 0);
v___x_1131_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1127_, v___x_1128_, v___x_1129_, v___x_1130_);
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1___boxed(lean_object* v_a_1132_){
_start:
{
lean_object* v_res_1133_; 
v_res_1133_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1();
return v_res_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq1Indented(lean_object* v_x_1142_, lean_object* v_a_1143_, lean_object* v_a_1144_){
_start:
{
lean_object* v___x_1145_; uint8_t v___x_1146_; 
v___x_1145_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq1Indented___closed__2));
lean_inc(v_x_1142_);
v___x_1146_ = l_Lean_Syntax_isOfKind(v_x_1142_, v___x_1145_);
if (v___x_1146_ == 0)
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
lean_dec(v_x_1142_);
v___x_1147_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1147_);
lean_ctor_set(v___x_1148_, 1, v_a_1144_);
return v___x_1148_;
}
else
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v_tactics_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1149_ = lean_unsigned_to_nat(0u);
v___x_1150_ = l_Lean_Syntax_getArg(v_x_1142_, v___x_1149_);
lean_dec(v_x_1142_);
v___x_1151_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq1Indented___closed__3));
v_tactics_1152_ = l_Lean_Syntax_getArgs(v___x_1150_);
lean_dec(v___x_1150_);
v___x_1153_ = lean_box(0);
v___x_1154_ = l_Lean_Fmt_fmtSeq___redArg(v___x_1151_, v_tactics_1152_, v___x_1153_, v_a_1143_, v_a_1144_);
lean_dec_ref(v_tactics_1152_);
return v___x_1154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq1Indented___boxed(lean_object* v_x_1155_, lean_object* v_a_1156_, lean_object* v_a_1157_){
_start:
{
lean_object* v_res_1158_; 
v_res_1158_ = l_Lean_Fmt_fmtTacticSeq1Indented(v_x_1155_, v_a_1156_, v_a_1157_);
lean_dec_ref(v_a_1156_);
return v_res_1158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1(){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; 
v___x_1165_ = l_Lean_Fmt_fmtAttribute;
v___x_1166_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq1Indented___closed__2));
v___x_1167_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___closed__1));
v___x_1168_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTacticSeq1Indented___boxed), 3, 0);
v___x_1169_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1165_, v___x_1166_, v___x_1167_, v___x_1168_);
return v___x_1169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1___boxed(lean_object* v_a_1170_){
_start:
{
lean_object* v_res_1171_; 
v_res_1171_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1();
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeqBracketed(lean_object* v_x_1178_, lean_object* v_a_1179_, lean_object* v_a_1180_){
_start:
{
lean_object* v___x_1181_; uint8_t v___x_1182_; 
v___x_1181_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeqBracketed___closed__1));
lean_inc(v_x_1178_);
v___x_1182_ = l_Lean_Syntax_isOfKind(v_x_1178_, v___x_1181_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
lean_dec(v_x_1178_);
v___x_1183_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1184_, 0, v___x_1183_);
lean_ctor_set(v___x_1184_, 1, v_a_1180_);
return v___x_1184_;
}
else
{
lean_object* v___x_1185_; lean_object* v_lbTk_1186_; lean_object* v___x_1187_; 
v___x_1185_ = lean_unsigned_to_nat(0u);
v_lbTk_1186_ = l_Lean_Syntax_getArg(v_x_1178_, v___x_1185_);
v___x_1187_ = l_Lean_Fmt_fmt(v_lbTk_1186_, v_a_1179_, v_a_1180_);
if (lean_obj_tag(v___x_1187_) == 0)
{
lean_object* v_a_1188_; lean_object* v_a_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v_tactics_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; 
v_a_1188_ = lean_ctor_get(v___x_1187_, 0);
lean_inc(v_a_1188_);
v_a_1189_ = lean_ctor_get(v___x_1187_, 1);
lean_inc(v_a_1189_);
lean_dec_ref_known(v___x_1187_, 2);
v___x_1190_ = lean_unsigned_to_nat(1u);
v___x_1191_ = l_Lean_Syntax_getArg(v_x_1178_, v___x_1190_);
v___x_1192_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq1Indented___closed__3));
v_tactics_1193_ = l_Lean_Syntax_getArgs(v___x_1191_);
lean_dec(v___x_1191_);
v___x_1194_ = lean_box(0);
v___x_1195_ = l_Lean_Fmt_fmtSeq___redArg(v___x_1192_, v_tactics_1193_, v___x_1194_, v_a_1179_, v_a_1189_);
lean_dec_ref(v_tactics_1193_);
if (lean_obj_tag(v___x_1195_) == 0)
{
lean_object* v_a_1196_; lean_object* v_a_1197_; lean_object* v___x_1198_; lean_object* v_rbTk_1199_; lean_object* v___x_1200_; 
v_a_1196_ = lean_ctor_get(v___x_1195_, 0);
lean_inc(v_a_1196_);
v_a_1197_ = lean_ctor_get(v___x_1195_, 1);
lean_inc(v_a_1197_);
lean_dec_ref_known(v___x_1195_, 2);
v___x_1198_ = lean_unsigned_to_nat(2u);
v_rbTk_1199_ = l_Lean_Syntax_getArg(v_x_1178_, v___x_1198_);
lean_dec(v_x_1178_);
v___x_1200_ = l_Lean_Fmt_fmt(v_rbTk_1199_, v_a_1179_, v_a_1197_);
if (lean_obj_tag(v___x_1200_) == 0)
{
lean_object* v_a_1201_; lean_object* v_a_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1213_; 
v_a_1201_ = lean_ctor_get(v___x_1200_, 0);
v_a_1202_ = lean_ctor_get(v___x_1200_, 1);
v_isSharedCheck_1213_ = !lean_is_exclusive(v___x_1200_);
if (v_isSharedCheck_1213_ == 0)
{
v___x_1204_ = v___x_1200_;
v_isShared_1205_ = v_isSharedCheck_1213_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_a_1202_);
lean_inc(v_a_1201_);
lean_dec(v___x_1200_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1213_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v___x_1206_; uint8_t v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1211_; 
v___x_1206_ = l_Lean_Fmt_TaggedDoc_hardNl;
v___x_1207_ = 1;
v___x_1208_ = lean_alloc_ctor(1, 1, 2);
lean_ctor_set(v___x_1208_, 0, v___x_1206_);
lean_ctor_set_uint8(v___x_1208_, sizeof(void*)*1, v___x_1182_);
lean_ctor_set_uint8(v___x_1208_, sizeof(void*)*1 + 1, v___x_1207_);
v___x_1209_ = l_Lean_Fmt_Layouts_bracketed(v_a_1188_, v_a_1196_, v_a_1201_, v___x_1208_);
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v___x_1209_);
v___x_1211_ = v___x_1204_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1212_, 1, v_a_1202_);
v___x_1211_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
return v___x_1211_;
}
}
}
else
{
lean_dec(v_a_1196_);
lean_dec(v_a_1188_);
return v___x_1200_;
}
}
else
{
lean_dec(v_a_1188_);
lean_dec(v_x_1178_);
return v___x_1195_;
}
}
else
{
lean_dec(v_x_1178_);
return v___x_1187_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeqBracketed___boxed(lean_object* v_x_1214_, lean_object* v_a_1215_, lean_object* v_a_1216_){
_start:
{
lean_object* v_res_1217_; 
v_res_1217_ = l_Lean_Fmt_fmtTacticSeqBracketed(v_x_1214_, v_a_1215_, v_a_1216_);
lean_dec_ref(v_a_1215_);
return v_res_1217_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1(){
_start:
{
lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; 
v___x_1224_ = l_Lean_Fmt_fmtAttribute;
v___x_1225_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeqBracketed___closed__1));
v___x_1226_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___closed__1));
v___x_1227_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTacticSeqBracketed___boxed), 3, 0);
v___x_1228_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1224_, v___x_1225_, v___x_1226_, v___x_1227_);
return v___x_1228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1___boxed(lean_object* v_a_1229_){
_start:
{
lean_object* v_res_1230_; 
v_res_1230_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1();
return v_res_1230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq(lean_object* v_x_1237_, lean_object* v_a_1238_, lean_object* v_a_1239_){
_start:
{
lean_object* v___x_1240_; uint8_t v___x_1241_; 
v___x_1240_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq___closed__1));
lean_inc(v_x_1237_);
v___x_1241_ = l_Lean_Syntax_isOfKind(v_x_1237_, v___x_1240_);
if (v___x_1241_ == 0)
{
lean_object* v___x_1242_; lean_object* v___x_1243_; 
lean_dec(v_x_1237_);
v___x_1242_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1243_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1242_);
lean_ctor_set(v___x_1243_, 1, v_a_1239_);
return v___x_1243_;
}
else
{
lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; 
v___x_1244_ = lean_unsigned_to_nat(0u);
v___x_1245_ = l_Lean_Syntax_getArg(v_x_1237_, v___x_1244_);
lean_dec(v_x_1237_);
v___x_1246_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq1Indented___closed__2));
lean_inc(v___x_1245_);
v___x_1247_ = l_Lean_Syntax_isOfKind(v___x_1245_, v___x_1246_);
if (v___x_1247_ == 0)
{
lean_object* v___x_1248_; uint8_t v___x_1249_; 
v___x_1248_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeqBracketed___closed__1));
lean_inc(v___x_1245_);
v___x_1249_ = l_Lean_Syntax_isOfKind(v___x_1245_, v___x_1248_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; lean_object* v___x_1251_; 
lean_dec(v___x_1245_);
v___x_1250_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1251_, 0, v___x_1250_);
lean_ctor_set(v___x_1251_, 1, v_a_1239_);
return v___x_1251_;
}
else
{
lean_object* v___x_1252_; 
v___x_1252_ = l_Lean_Fmt_fmt(v___x_1245_, v_a_1238_, v_a_1239_);
return v___x_1252_;
}
}
else
{
lean_object* v___x_1253_; 
v___x_1253_ = l_Lean_Fmt_fmt(v___x_1245_, v_a_1238_, v_a_1239_);
return v___x_1253_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTacticSeq___boxed(lean_object* v_x_1254_, lean_object* v_a_1255_, lean_object* v_a_1256_){
_start:
{
lean_object* v_res_1257_; 
v_res_1257_ = l_Lean_Fmt_fmtTacticSeq(v_x_1254_, v_a_1255_, v_a_1256_);
lean_dec_ref(v_a_1255_);
return v_res_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1(){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
v___x_1264_ = l_Lean_Fmt_fmtAttribute;
v___x_1265_ = ((lean_object*)(l_Lean_Fmt_fmtTacticSeq___closed__1));
v___x_1266_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___closed__1));
v___x_1267_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTacticSeq___boxed), 3, 0);
v___x_1268_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1264_, v___x_1265_, v___x_1266_, v___x_1267_);
return v___x_1268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1___boxed(lean_object* v_a_1269_){
_start:
{
lean_object* v_res_1270_; 
v_res_1270_ = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1();
return v_res_1270_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtHole___regBuiltin_Lean_Fmt_fmtHole__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtSyntheticHole___regBuiltin_Lean_Fmt_fmtSyntheticHole__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtOmission___regBuiltin_Lean_Fmt_fmtOmission__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtExplicitBinder___regBuiltin_Lean_Fmt_fmtExplicitBinder__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtImplicitBinder___regBuiltin_Lean_Fmt_fmtImplicitBinder__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStrictImplicitBinder___regBuiltin_Lean_Fmt_fmtStrictImplicitBinder__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtInstBinder___regBuiltin_Lean_Fmt_fmtInstBinder__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstArrayRef___regBuiltin_Lean_Fmt_fmtStructInstArrayRef__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstLVal___regBuiltin_Lean_Fmt_fmtStructInstLVal__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtStructInstField___regBuiltin_Lean_Fmt_fmtStructInstField__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq1Indented___regBuiltin_Lean_Fmt_fmtTacticSeq1Indented__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeqBracketed___regBuiltin_Lean_Fmt_fmtTacticSeqBracketed__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Lean_Parser_Term_Basic_0__Lean_Fmt_fmtTacticSeq___regBuiltin_Lean_Fmt_fmtTacticSeq__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lean_Parser_Term_Basic(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* initialize_Lean_Parser_Term_Basic(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_FmtM_CommonFormatters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Formatters_Lean_Parser_Term_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
