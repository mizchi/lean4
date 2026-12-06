// Lean compiler output
// Module: Lean.Fmt.Formatters.Init.NotationExtra
// Imports: public import Lean.Fmt.FmtM.Basic public import Lean.Fmt.Formatters.Lean.Parser.Term meta import Init.NotationExtra meta import Init.Notation import Lean.Fmt.FmtM.CommonFormatters import Init.Data import Init.While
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_Error_partialFormatter;
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_getStxArg_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_lines(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_withPosition(lean_object*);
lean_object* l_Lean_Fmt_Layouts_keywordPrefixedSeq(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_infixFmtAttribute;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
extern lean_object* l_Lean_Fmt_TaggedDoc_nl;
lean_object* l_Lean_Fmt_TaggedDoc_Component_withSepAfter(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_quantifierFmtAttribute;
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAltsTactic___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmt_x3f(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_assignmentDeclaration(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_TaggedDoc_flattened(lean_object*);
lean_object* l_Lean_Fmt_Layouts_infixOperator(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_TaggedDoc_space;
lean_object* l_Lean_Fmt_TaggedDoc_combine(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_fallbackOnOverflow(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtDeclarationSignature(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Fmt_fmtTSepArray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_sepFill(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtDeclWithDeclModifiers(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtArray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_pseudoApplication(lean_object*, lean_object*);
extern lean_object* l_Lean_Fmt_instInhabitedTaggedDoc_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_softSpacedAtomic(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_nested(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtBinder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_oneOf(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_maybeFlattened(lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_hardNested(lean_object*);
lean_object* l_Lean_Fmt_Layouts_spacedAtomic(lean_object*);
lean_object* l_Lean_Fmt_Layouts_keywordSeparated(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_TaggedDoc_pseudoAligned(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_fmtArrayLit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_fmtAtomic(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Fmt_Layouts_sepLines(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Fmt_Layouts_horizontalOrVertical(lean_object*, uint8_t);
lean_object* l_Lean_Fmt_Layouts_whereDeclaration(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__2_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0___boxed(lean_object*);
static const lean_closure_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTermMatches___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Fmt_fmtTermMatches___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value;
static const lean_string_object l_Lean_Fmt_fmtTermMatches___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "term_Matches_|"};
static const lean_object* l_Lean_Fmt_fmtTermMatches___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_fmtTermMatches___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtTermMatches___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__2_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__1_value),LEAN_SCALAR_PTR_LITERAL(30, 90, 108, 139, 70, 136, 238, 145)}};
static const lean_object* l_Lean_Fmt_fmtTermMatches___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__2_value;
static const lean_closure_object l_Lean_Fmt_fmtTermMatches___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_fmtTermMatches___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtTermMatches___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__3_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermMatches___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermMatches___closed__4;
static const lean_closure_object l_Lean_Fmt_fmtTermMatches___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_TaggedDoc_nested, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_fmtTermMatches___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__5_value;
static lean_once_cell_t l_Lean_Fmt_fmtTermMatches___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermMatches___closed__6;
static lean_once_cell_t l_Lean_Fmt_fmtTermMatches___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTermMatches___closed__7;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fmt"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtTermMatches"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(50, 253, 249, 123, 147, 209, 144, 242)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unbracketedExplicitBinders"};
static const lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__0_value),LEAN_SCALAR_PTR_LITERAL(187, 220, 119, 82, 242, 112, 119, 200)}};
static const lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1_value;
static const lean_array_object l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "fmtUnbracketedExplicitBinders"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 212, 153, 225, 208, 198, 136, 97)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtBracketedExplicitBinders___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "bracketedExplicitBinders"};
static const lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtBracketedExplicitBinders___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtBracketedExplicitBinders___closed__0_value),LEAN_SCALAR_PTR_LITERAL(22, 65, 7, 186, 44, 89, 152, 79)}};
static const lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "fmtBracketedExplicitBinders"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 138, 53, 123, 45, 130, 67, 91)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_explicitBindersToGroup___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "explicitBinders"};
static const lean_object* l_Lean_Fmt_explicitBindersToGroup___closed__0 = (const lean_object*)&l_Lean_Fmt_explicitBindersToGroup___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_explicitBindersToGroup___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_explicitBindersToGroup___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_explicitBindersToGroup___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_explicitBindersToGroup___closed__0_value),LEAN_SCALAR_PTR_LITERAL(167, 149, 127, 13, 202, 239, 226, 94)}};
static const lean_object* l_Lean_Fmt_explicitBindersToGroup___closed__1 = (const lean_object*)&l_Lean_Fmt_explicitBindersToGroup___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_explicitBindersToGroup(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtExists___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 8, .m_data = "term∃_,_"};
static const lean_object* l_Lean_Fmt_fmtExists___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtExists___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtExists___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtExists___closed__0_value),LEAN_SCALAR_PTR_LITERAL(224, 105, 219, 112, 166, 139, 167, 161)}};
static const lean_object* l_Lean_Fmt_fmtExists___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtExists___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExists(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtExists"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(172, 135, 2, 117, 224, 164, 198, 125)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtExistsKeyword___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "termExists_,_"};
static const lean_object* l_Lean_Fmt_fmtExistsKeyword___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtExistsKeyword___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtExistsKeyword___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtExistsKeyword___closed__0_value),LEAN_SCALAR_PTR_LITERAL(89, 28, 246, 22, 86, 216, 86, 26)}};
static const lean_object* l_Lean_Fmt_fmtExistsKeyword___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtExistsKeyword___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExistsKeyword(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtExistsKeyword"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(179, 40, 7, 182, 83, 236, 253, 158)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSigma___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 8, .m_data = "termΣ_,_"};
static const lean_object* l_Lean_Fmt_fmtSigma___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSigma___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSigma___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtSigma___closed__0_value),LEAN_SCALAR_PTR_LITERAL(12, 61, 86, 48, 13, 47, 85, 120)}};
static const lean_object* l_Lean_Fmt_fmtSigma___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSigma___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSigma(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtSigma"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(8, 96, 36, 12, 158, 60, 77, 110)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtPSigma___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 9, .m_data = "termΣ'_,_"};
static const lean_object* l_Lean_Fmt_fmtPSigma___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtPSigma___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtPSigma___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtPSigma___closed__0_value),LEAN_SCALAR_PTR_LITERAL(149, 244, 129, 9, 43, 224, 237, 22)}};
static const lean_object* l_Lean_Fmt_fmtPSigma___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtPSigma___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPSigma(lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtPSigma"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(122, 91, 118, 44, 0, 181, 49, 77)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtTimes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)(((size_t)(36) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtTimes___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTimes___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTimes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtTimes___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtTimes___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTimes___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtTimes___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 9, .m_data = "term_×__1"};
static const lean_object* l_Lean_Fmt_fmtTimes___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtTimes___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtTimes___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTimes___closed__2_value),LEAN_SCALAR_PTR_LITERAL(114, 66, 226, 190, 84, 185, 148, 180)}};
static const lean_object* l_Lean_Fmt_fmtTimes___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtTimes___closed__3_value;
static lean_once_cell_t l_Lean_Fmt_fmtTimes___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes___closed__4;
static lean_once_cell_t l_Lean_Fmt_fmtTimes___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes___closed__5;
static lean_once_cell_t l_Lean_Fmt_fmtTimes___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes___closed__6;
static lean_once_cell_t l_Lean_Fmt_fmtTimes___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes___closed__7;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimes;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 7, .m_data = "term_×_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(45, 89, 233, 57, 172, 127, 134, 63)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtTimes"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(20, 122, 254, 196, 36, 189, 208, 115)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtSigmaTimes___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtSigmaTimes___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSigmaTimes___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSigmaTimes___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSigmaTimes___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtSigmaTimes___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSigmaTimes___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtSigmaTimes___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtSigmaTimes___closed__2;
static lean_once_cell_t l_Lean_Fmt_fmtSigmaTimes___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtSigmaTimes___closed__3;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSigmaTimes;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtSigmaTimes"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(8, 94, 81, 110, 130, 140, 105, 55)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtTimes_x27___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 10, .m_data = "term_×'__1"};
static const lean_object* l_Lean_Fmt_fmtTimes_x27___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtTimes_x27___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtTimes_x27___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTimes_x27___closed__0_value),LEAN_SCALAR_PTR_LITERAL(107, 58, 119, 129, 26, 229, 143, 92)}};
static const lean_object* l_Lean_Fmt_fmtTimes_x27___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtTimes_x27___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtTimes_x27___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes_x27___closed__2;
static lean_once_cell_t l_Lean_Fmt_fmtTimes_x27___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtTimes_x27___closed__3;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTimes_x27;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 8, .m_data = "term_×'_"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 48, 59, 85, 121, 154, 128, 216)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtTimes'"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(200, 116, 254, 47, 45, 23, 6, 224)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_fmtPSigmaTimes___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtPSigmaTimes___closed__0;
static lean_once_cell_t l_Lean_Fmt_fmtPSigmaTimes___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtPSigmaTimes___closed__1;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPSigmaTimes;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtPSigmaTimes"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 156, 230, 70, 19, 67, 219, 236)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSetNotation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "term{_}"};
static const lean_object* l_Lean_Fmt_fmtSetNotation___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSetNotation___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSetNotation___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtSetNotation___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 26, 220, 95, 138, 254, 219, 101)}};
static const lean_object* l_Lean_Fmt_fmtSetNotation___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSetNotation___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetNotation(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetNotation___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtSetNotation"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(169, 161, 159, 170, 45, 15, 108, 58)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___boxed(lean_object*);
static const lean_ctor_object l_Lean_Fmt_fmtUnifConstraint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_fmtUnifConstraint___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnifConstraint___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnifConstraint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifConstraint___closed__0_value)}};
static const lean_object* l_Lean_Fmt_fmtUnifConstraint___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnifConstraint___closed__1_value;
static lean_once_cell_t l_Lean_Fmt_fmtUnifConstraint___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_fmtUnifConstraint___closed__2;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnifConstraint;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "unifConstraint"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 40, 39, 182, 219, 40, 214, 56)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1_value;
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "fmtUnifConstraint"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__2 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__2_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(12, 238, 168, 235, 193, 135, 71, 253)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unifConstraintElem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(154, 160, 61, 144, 137, 134, 194, 47)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 34, .m_data = "command__Unif_hint____Where_|_-⊢__"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__0_value),LEAN_SCALAR_PTR_LITERAL(241, 81, 240, 79, 209, 199, 153, 255)}};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__2_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "attrKind"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__4_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__6_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__5_value),LEAN_SCALAR_PTR_LITERAL(32, 164, 20, 104, 12, 221, 204, 110)}};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__6_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__7 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__7_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__7_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__8 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__8_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__9 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__9_value;
static const lean_string_object l_Lean_Fmt_fmtUnifHint___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__10 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__10_value;
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__9_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Fmt_fmtUnifHint___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__11_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__10_value),LEAN_SCALAR_PTR_LITERAL(44, 76, 179, 33, 27, 4, 201, 125)}};
static const lean_object* l_Lean_Fmt_fmtUnifHint___closed__11 = (const lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnifHint(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnifHint___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtUnifHint"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 170, 27, 183, 217, 207, 95, 254)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___boxed(lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtClassAbbrev___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "classAbbrev"};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__9_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__1_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__0_value),LEAN_SCALAR_PTR_LITERAL(130, 112, 139, 141, 120, 66, 29, 3)}};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtClassAbbrev___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "declModifiers"};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__9_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__3_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 165, 146, 53, 36, 89, 7, 202)}};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtClassAbbrev___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "declId"};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__9_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Fmt_fmtClassAbbrev___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__5_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__4_value),LEAN_SCALAR_PTR_LITERAL(243, 92, 136, 33, 216, 98, 92, 25)}};
static const lean_object* l_Lean_Fmt_fmtClassAbbrev___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtClassAbbrev___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtClassAbbrev(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtClassAbbrev___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "fmtClassAbbrev"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(159, 250, 97, 155, 144, 109, 67, 139)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtFunext___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "tacticFunext___"};
static const lean_object* l_Lean_Fmt_fmtFunext___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtFunext___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtFunext___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtFunext___closed__0_value),LEAN_SCALAR_PTR_LITERAL(33, 155, 131, 24, 73, 26, 166, 240)}};
static const lean_object* l_Lean_Fmt_fmtFunext___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtFunext___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtFunext(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtFunext___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "fmtFunext"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(164, 123, 39, 44, 141, 185, 110, 93)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCdotTactic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cdot"};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(238, 151, 138, 49, 249, 18, 254, 242)}};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtCdotTactic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "cdotTk"};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__2_value),LEAN_SCALAR_PTR_LITERAL(117, 126, 44, 217, 38, 3, 69, 145)}};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__3_value;
static const lean_string_object l_Lean_Fmt_fmtCdotTactic___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__4 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__4_value;
static const lean_string_object l_Lean_Fmt_fmtCdotTactic___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__5 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtUnifHint___closed__3_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_1),((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__4_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Fmt_fmtCdotTactic___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__6_value_aux_2),((lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Fmt_fmtCdotTactic___closed__6 = (const lean_object*)&l_Lean_Fmt_fmtCdotTactic___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCdotTactic(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCdotTactic___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtCdotTactic"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(217, 119, 198, 12, 175, 9, 227, 96)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtSolve___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "solveTactic"};
static const lean_object* l_Lean_Fmt_fmtSolve___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtSolve___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtSolve___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtSolve___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtSolve___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtSolve___closed__0_value),LEAN_SCALAR_PTR_LITERAL(203, 93, 240, 221, 8, 79, 216, 244)}};
static const lean_object* l_Lean_Fmt_fmtSolve___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtSolve___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSolve(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSolve___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "fmtSolve"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(189, 107, 45, 234, 188, 59, 6, 115)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStepLike(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStepLike___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCalcFirstStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "calcFirstStep"};
static const lean_object* l_Lean_Fmt_fmtCalcFirstStep___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCalcFirstStep___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCalcFirstStep___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCalcFirstStep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCalcFirstStep___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCalcFirstStep___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 79, 246, 49, 58, 153, 94, 105)}};
static const lean_object* l_Lean_Fmt_fmtCalcFirstStep___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCalcFirstStep___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcFirstStep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcFirstStep___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "fmtCalcFirstStep"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 195, 231, 117, 163, 183, 214, 96)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCalcStep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "calcStep"};
static const lean_object* l_Lean_Fmt_fmtCalcStep___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCalcStep___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCalcStep___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCalcStep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCalcStep___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCalcStep___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 3, 210, 123, 188, 211, 75, 180)}};
static const lean_object* l_Lean_Fmt_fmtCalcStep___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCalcStep___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStep___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtCalcStep"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 184, 133, 234, 211, 108, 119, 232)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcSteps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcSteps___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalc(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalc___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCalcTerm___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "calc"};
static const lean_object* l_Lean_Fmt_fmtCalcTerm___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCalcTerm___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCalcTerm___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__0_value),LEAN_SCALAR_PTR_LITERAL(43, 46, 171, 201, 40, 237, 174, 33)}};
static const lean_object* l_Lean_Fmt_fmtCalcTerm___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__1_value;
static const lean_string_object l_Lean_Fmt_fmtCalcTerm___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "calcSteps"};
static const lean_object* l_Lean_Fmt_fmtCalcTerm___closed__2 = (const lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_fmtCalcTerm___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCalcTerm___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__3_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__2_value),LEAN_SCALAR_PTR_LITERAL(115, 10, 254, 10, 206, 238, 242, 161)}};
static const lean_object* l_Lean_Fmt_fmtCalcTerm___closed__3 = (const lean_object*)&l_Lean_Fmt_fmtCalcTerm___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTerm(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTerm___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtCalcTerm"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 252, 122, 212, 11, 76, 43, 246)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtCalcTactic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "calcTactic"};
static const lean_object* l_Lean_Fmt_fmtCalcTactic___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtCalcTactic___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtCalcTactic___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtCalcTactic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtCalcTactic___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtCalcTactic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 188, 49, 237, 47, 139, 25, 127)}};
static const lean_object* l_Lean_Fmt_fmtCalcTactic___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtCalcTactic___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTactic(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTactic___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "fmtCalcTactic"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(134, 39, 87, 9, 193, 245, 2, 36)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___boxed(lean_object*);
static const lean_string_object l_Lean_Fmt_fmtConvCalc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "convCalc_"};
static const lean_object* l_Lean_Fmt_fmtConvCalc___closed__0 = (const lean_object*)&l_Lean_Fmt_fmtConvCalc___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_fmtConvCalc___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Fmt_fmtConvCalc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Fmt_fmtConvCalc___closed__1_value_aux_0),((lean_object*)&l_Lean_Fmt_fmtConvCalc___closed__0_value),LEAN_SCALAR_PTR_LITERAL(175, 82, 111, 111, 95, 3, 213, 249)}};
static const lean_object* l_Lean_Fmt_fmtConvCalc___closed__1 = (const lean_object*)&l_Lean_Fmt_fmtConvCalc___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtConvCalc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtConvCalc___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "fmtConvCalc"};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_fmtTermMatches___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(76, 82, 26, 235, 141, 57, 128, 249)}};
static const lean_ctor_object l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(190, 207, 144, 201, 48, 189, 71, 16)}};
static const lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1();
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0(lean_object* v_as_10_, size_t v_i_11_, size_t v_stop_12_, lean_object* v_b_13_){
_start:
{
uint8_t v___x_14_; 
v___x_14_ = lean_usize_dec_eq(v_i_11_, v_stop_12_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; lean_object* v_fst_16_; lean_object* v_snd_17_; lean_object* v___y_19_; 
v___x_15_ = lean_array_uget_borrowed(v_as_10_, v_i_11_);
v_fst_16_ = lean_ctor_get(v___x_15_, 0);
v_snd_17_ = lean_ctor_get(v___x_15_, 1);
if (lean_obj_tag(v_snd_17_) == 0)
{
lean_object* v___x_28_; 
v___x_28_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__3));
v___y_19_ = v___x_28_;
goto v___jp_18_;
}
else
{
lean_object* v_val_29_; 
v_val_29_ = lean_ctor_get(v_snd_17_, 0);
lean_inc(v_val_29_);
v___y_19_ = v_val_29_;
goto v___jp_18_;
}
v___jp_18_:
{
lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; size_t v___x_25_; size_t v___x_26_; 
v___x_20_ = lean_unsigned_to_nat(2u);
v___x_21_ = lean_mk_empty_array_with_capacity(v___x_20_);
lean_inc(v_fst_16_);
v___x_22_ = lean_array_push(v___x_21_, v_fst_16_);
v___x_23_ = lean_array_push(v___x_22_, v___y_19_);
v___x_24_ = l_Array_append___redArg(v_b_13_, v___x_23_);
lean_dec_ref(v___x_23_);
v___x_25_ = ((size_t)1ULL);
v___x_26_ = lean_usize_add(v_i_11_, v___x_25_);
v_i_11_ = v___x_26_;
v_b_13_ = v___x_24_;
goto _start;
}
}
else
{
return v_b_13_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___boxed(lean_object* v_as_30_, lean_object* v_i_31_, lean_object* v_stop_32_, lean_object* v_b_33_){
_start:
{
size_t v_i_boxed_34_; size_t v_stop_boxed_35_; lean_object* v_res_36_; 
v_i_boxed_34_ = lean_unbox_usize(v_i_31_);
lean_dec(v_i_31_);
v_stop_boxed_35_ = lean_unbox_usize(v_stop_32_);
lean_dec(v_stop_32_);
v_res_36_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0(v_as_30_, v_i_boxed_34_, v_stop_boxed_35_, v_b_33_);
lean_dec_ref(v_as_30_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(lean_object* v_elems_37_, lean_object* v_seps_38_){
_start:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; uint8_t v___x_43_; 
v___x_39_ = l_Array_zip___redArg(v_elems_37_, v_seps_38_);
v___x_40_ = lean_unsigned_to_nat(0u);
v___x_41_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0___closed__0));
v___x_42_ = lean_array_get_size(v___x_39_);
v___x_43_ = lean_nat_dec_lt(v___x_40_, v___x_42_);
if (v___x_43_ == 0)
{
lean_dec_ref(v___x_39_);
return v___x_41_;
}
else
{
size_t v___x_44_; size_t v___x_45_; lean_object* v___x_46_; 
v___x_44_ = ((size_t)0ULL);
v___x_45_ = lean_usize_of_nat(v___x_42_);
v___x_46_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps_spec__0(v___x_39_, v___x_44_, v___x_45_, v___x_41_);
lean_dec_ref(v___x_39_);
return v___x_46_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg___boxed(lean_object* v_elems_47_, lean_object* v_seps_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(v_elems_47_, v_seps_48_);
lean_dec_ref(v_seps_48_);
lean_dec_ref(v_elems_47_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps(lean_object* v_kinds_50_, lean_object* v_elems_51_, lean_object* v_seps_52_, lean_object* v_sep_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(v_elems_51_, v_seps_52_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___boxed(lean_object* v_kinds_55_, lean_object* v_elems_56_, lean_object* v_seps_57_, lean_object* v_sep_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps(v_kinds_55_, v_elems_56_, v_seps_57_, v_sep_58_);
lean_dec_ref(v_sep_58_);
lean_dec_ref(v_seps_57_);
lean_dec_ref(v_elems_56_);
lean_dec(v_kinds_55_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0(lean_object* v___y_60_){
_start:
{
lean_inc_ref(v___y_60_);
return v___y_60_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0___boxed(lean_object* v___y_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___lam__0(v___y_61_);
lean_dec_ref(v___y_61_);
return v_res_62_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1(void){
_start:
{
lean_object* v___f_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___f_64_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__0));
v___x_65_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_66_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_66_, 0, v___x_65_);
lean_ctor_set(v___x_66_, 1, v___f_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1(size_t v_sz_67_, size_t v_i_68_, lean_object* v_bs_69_){
_start:
{
uint8_t v___x_70_; 
v___x_70_ = lean_usize_dec_lt(v_i_68_, v_sz_67_);
if (v___x_70_ == 0)
{
return v_bs_69_;
}
else
{
lean_object* v_v_71_; lean_object* v___x_72_; lean_object* v_bs_x27_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; size_t v___x_77_; size_t v___x_78_; lean_object* v___x_79_; 
v_v_71_ = lean_array_uget(v_bs_69_, v_i_68_);
v___x_72_ = lean_unsigned_to_nat(0u);
v_bs_x27_73_ = lean_array_uset(v_bs_69_, v_i_68_, v___x_72_);
v___x_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_74_, 0, v_v_71_);
v___x_75_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___closed__1);
v___x_76_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_74_, v___x_75_);
v___x_77_ = ((size_t)1ULL);
v___x_78_ = lean_usize_add(v_i_68_, v___x_77_);
v___x_79_ = lean_array_uset(v_bs_x27_73_, v_i_68_, v___x_76_);
v_i_68_ = v___x_78_;
v_bs_69_ = v___x_79_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1___boxed(lean_object* v_sz_81_, lean_object* v_i_82_, lean_object* v_bs_83_){
_start:
{
size_t v_sz_boxed_84_; size_t v_i_boxed_85_; lean_object* v_res_86_; 
v_sz_boxed_84_ = lean_unbox_usize(v_sz_81_);
lean_dec(v_sz_81_);
v_i_boxed_85_ = lean_unbox_usize(v_i_82_);
lean_dec(v_i_82_);
v_res_86_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1(v_sz_boxed_84_, v_i_boxed_85_, v_bs_83_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(lean_object* v_secondaryPats_87_, lean_object* v_fst_88_, lean_object* v_snd_89_){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_90_ = lean_unsigned_to_nat(1u);
v___x_91_ = lean_nat_add(v_fst_88_, v___x_90_);
v___x_92_ = lean_array_get_size(v_secondaryPats_87_);
v___x_93_ = lean_nat_dec_lt(v___x_91_, v___x_92_);
if (v___x_93_ == 0)
{
uint8_t v___x_94_; 
v___x_94_ = lean_nat_dec_lt(v_fst_88_, v___x_92_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
lean_dec(v___x_91_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v_fst_88_);
lean_ctor_set(v___x_95_, 1, v_snd_89_);
return v___x_95_;
}
else
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_96_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_97_ = lean_array_get_borrowed(v___x_96_, v_secondaryPats_87_, v_fst_88_);
v___x_98_ = lean_array_get_borrowed(v___x_96_, v_secondaryPats_87_, v___x_91_);
lean_dec(v___x_91_);
v___x_99_ = lean_unsigned_to_nat(2u);
v___x_100_ = lean_mk_empty_array_with_capacity(v___x_99_);
lean_inc(v___x_97_);
v___x_101_ = lean_array_push(v___x_100_, v___x_97_);
lean_inc(v___x_98_);
v___x_102_ = lean_array_push(v___x_101_, v___x_98_);
v___x_103_ = l_Lean_Fmt_Layouts_softSpacedAtomic(v___x_102_);
lean_dec_ref(v___x_102_);
v___x_104_ = l_Lean_Fmt_TaggedDoc_nested(v___x_103_);
v___x_105_ = lean_array_push(v_snd_89_, v___x_104_);
v___x_106_ = lean_nat_add(v_fst_88_, v___x_99_);
lean_dec(v_fst_88_);
v_fst_88_ = v___x_106_;
v_snd_89_ = v___x_105_;
goto _start;
}
}
else
{
lean_object* v___x_108_; size_t v___x_109_; size_t v___x_110_; size_t v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
lean_dec(v___x_91_);
v___x_108_ = lean_array_fget_borrowed(v_secondaryPats_87_, v_fst_88_);
v___x_109_ = lean_usize_of_nat(v_fst_88_);
v___x_110_ = ((size_t)1ULL);
v___x_111_ = lean_usize_add(v___x_109_, v___x_110_);
v___x_112_ = lean_array_uget_borrowed(v_secondaryPats_87_, v___x_111_);
v___x_113_ = lean_unsigned_to_nat(2u);
v___x_114_ = lean_mk_empty_array_with_capacity(v___x_113_);
lean_inc(v___x_108_);
v___x_115_ = lean_array_push(v___x_114_, v___x_108_);
lean_inc(v___x_112_);
v___x_116_ = lean_array_push(v___x_115_, v___x_112_);
v___x_117_ = l_Lean_Fmt_Layouts_softSpacedAtomic(v___x_116_);
lean_dec_ref(v___x_116_);
v___x_118_ = l_Lean_Fmt_TaggedDoc_nested(v___x_117_);
v___x_119_ = lean_array_push(v_snd_89_, v___x_118_);
v___x_120_ = lean_nat_add(v_fst_88_, v___x_113_);
lean_dec(v_fst_88_);
v_fst_88_ = v___x_120_;
v_snd_89_ = v___x_119_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg___boxed(lean_object* v_secondaryPats_122_, lean_object* v_fst_123_, lean_object* v_snd_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(v_secondaryPats_122_, v_fst_123_, v_snd_124_);
lean_dec_ref(v_secondaryPats_122_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats(lean_object* v_secondaryPats_128_){
_start:
{
lean_object* v_i_129_; lean_object* v_lines_130_; lean_object* v___x_131_; lean_object* v_snd_132_; size_t v_sz_133_; size_t v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v_i_129_ = lean_unsigned_to_nat(0u);
v_lines_130_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___closed__0));
v___x_131_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(v_secondaryPats_128_, v_i_129_, v_lines_130_);
v_snd_132_ = lean_ctor_get(v___x_131_, 1);
lean_inc(v_snd_132_);
lean_dec_ref(v___x_131_);
v_sz_133_ = lean_array_size(v_snd_132_);
v___x_134_ = ((size_t)0ULL);
v___x_135_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__1(v_sz_133_, v___x_134_, v_snd_132_);
v___x_136_ = l_Lean_Fmt_TaggedDoc_combine(v___x_135_);
lean_dec_ref(v___x_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___boxed(lean_object* v_secondaryPats_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats(v_secondaryPats_137_);
lean_dec_ref(v_secondaryPats_137_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat(lean_object* v_secondaryPats_139_, lean_object* v_inst_140_, lean_object* v_fst_141_, lean_object* v_snd_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(v_secondaryPats_139_, v_fst_141_, v_snd_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___boxed(lean_object* v_secondaryPats_144_, lean_object* v_inst_145_, lean_object* v_fst_146_, lean_object* v_snd_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat(v_secondaryPats_144_, v_inst_145_, v_fst_146_, v_snd_147_);
lean_dec_ref(v_secondaryPats_144_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0(lean_object* v_secondaryPats_149_, lean_object* v_inst_150_, lean_object* v_a_151_){
_start:
{
lean_object* v___f_152_; lean_object* v___f_153_; lean_object* v___x_154_; 
v___f_152_ = lean_ctor_get(v_a_151_, 0);
lean_inc(v___f_152_);
v___f_153_ = lean_ctor_get(v_a_151_, 1);
lean_inc(v___f_153_);
lean_dec_ref(v_a_151_);
v___x_154_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___flat___redArg(v_secondaryPats_149_, v___f_152_, v___f_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0___boxed(lean_object* v_secondaryPats_155_, lean_object* v_inst_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats_spec__0(v_secondaryPats_155_, v_inst_156_, v_a_157_);
lean_dec_ref(v_secondaryPats_155_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___lam__0(lean_object* v___y_159_){
_start:
{
lean_inc_ref(v___y_159_);
return v___y_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___lam__0___boxed(lean_object* v___y_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Lean_Fmt_fmtTermMatches___lam__0(v___y_160_);
lean_dec_ref(v___y_160_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize(lean_object* v_array_162_, size_t v_start_163_, size_t v_stop_164_, lean_object* v_b_165_){
_start:
{
uint8_t v___x_166_; 
v___x_166_ = lean_usize_dec_lt(v_start_163_, v_stop_164_);
if (v___x_166_ == 0)
{
return v_b_165_;
}
else
{
lean_object* v___x_167_; lean_object* v___x_168_; size_t v___x_169_; size_t v___x_170_; 
v___x_167_ = lean_array_uget_borrowed(v_array_162_, v_start_163_);
lean_inc(v___x_167_);
v___x_168_ = lean_array_push(v_b_165_, v___x_167_);
v___x_169_ = ((size_t)1ULL);
v___x_170_ = lean_usize_add(v_start_163_, v___x_169_);
v_start_163_ = v___x_170_;
v_b_165_ = v___x_168_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(lean_object* v_array_172_, lean_object* v_start_173_, lean_object* v_stop_174_, lean_object* v_b_175_){
_start:
{
uint8_t v___x_183_; 
v___x_183_ = lean_is_scalar(v_start_173_);
if (v___x_183_ == 0)
{
goto v___jp_176_;
}
else
{
uint8_t v___x_184_; 
v___x_184_ = lean_is_scalar(v_stop_174_);
if (v___x_184_ == 0)
{
goto v___jp_176_;
}
else
{
size_t v___x_185_; size_t v___x_186_; lean_object* v___x_187_; 
v___x_185_ = lean_usize_of_nat(v_start_173_);
lean_dec(v_start_173_);
v___x_186_ = lean_usize_of_nat(v_stop_174_);
v___x_187_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize(v_array_172_, v___x_185_, v___x_186_, v_b_175_);
return v___x_187_;
}
}
v___jp_176_:
{
uint8_t v___x_177_; 
v___x_177_ = lean_nat_dec_lt(v_start_173_, v_stop_174_);
if (v___x_177_ == 0)
{
lean_dec(v_start_173_);
return v_b_175_;
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_178_ = lean_unsigned_to_nat(1u);
v___x_179_ = lean_nat_add(v_start_173_, v___x_178_);
v___x_180_ = lean_array_fget_borrowed(v_array_172_, v_start_173_);
lean_dec(v_start_173_);
lean_inc(v___x_180_);
v___x_181_ = lean_array_push(v_b_175_, v___x_180_);
v_start_173_ = v___x_179_;
v_b_175_ = v___x_181_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize___boxed(lean_object* v_array_188_, lean_object* v_start_189_, lean_object* v_stop_190_, lean_object* v_b_191_){
_start:
{
size_t v_start_boxed_192_; size_t v_stop_boxed_193_; lean_object* v_res_194_; 
v_start_boxed_192_ = lean_unbox_usize(v_start_189_);
lean_dec(v_start_189_);
v_stop_boxed_193_ = lean_unbox_usize(v_stop_190_);
lean_dec(v_stop_190_);
v_res_194_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___usize(v_array_188_, v_start_boxed_192_, v_stop_boxed_193_, v_b_191_);
lean_dec_ref(v_array_188_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg___boxed(lean_object* v_array_195_, lean_object* v_start_196_, lean_object* v_stop_197_, lean_object* v_b_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(v_array_195_, v_start_196_, v_stop_197_, v_b_198_);
lean_dec(v_stop_197_);
lean_dec_ref(v_array_195_);
return v_res_199_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermMatches___closed__4(void){
_start:
{
lean_object* v___f_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v___f_206_ = ((lean_object*)(l_Lean_Fmt_fmtTermMatches___closed__3));
v___x_207_ = l_Lean_Fmt_TaggedDoc_space;
v___x_208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
lean_ctor_set(v___x_208_, 1, v___f_206_);
return v___x_208_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermMatches___closed__6(void){
_start:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_210_ = ((lean_object*)(l_Lean_Fmt_fmtTermMatches___closed__5));
v___x_211_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
lean_ctor_set(v___x_212_, 1, v___x_210_);
return v___x_212_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTermMatches___closed__7(void){
_start:
{
lean_object* v___f_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v___f_213_ = ((lean_object*)(l_Lean_Fmt_fmtTermMatches___closed__3));
v___x_214_ = l_Lean_Fmt_TaggedDoc_nl;
v___x_215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
lean_ctor_set(v___x_215_, 1, v___f_213_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches(lean_object* v_x_216_, lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___x_219_; uint8_t v___x_220_; 
v___x_219_ = ((lean_object*)(l_Lean_Fmt_fmtTermMatches___closed__2));
lean_inc(v_x_216_);
v___x_220_ = l_Lean_Syntax_isOfKind(v_x_216_, v___x_219_);
if (v___x_220_ == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec(v_x_216_);
v___x_221_ = l_Lean_Fmt_Error_partialFormatter;
v___x_222_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v_a_218_);
return v___x_222_;
}
else
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = l_Lean_Syntax_getArg(v_x_216_, v___x_223_);
v___x_225_ = l_Lean_Fmt_fmt(v___x_224_, v_a_217_, v_a_218_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v_a_226_; lean_object* v_a_227_; lean_object* v___x_228_; lean_object* v_matchesTk_229_; lean_object* v___x_230_; 
v_a_226_ = lean_ctor_get(v___x_225_, 0);
lean_inc(v_a_226_);
v_a_227_ = lean_ctor_get(v___x_225_, 1);
lean_inc(v_a_227_);
lean_dec_ref_known(v___x_225_, 2);
v___x_228_ = lean_unsigned_to_nat(1u);
v_matchesTk_229_ = l_Lean_Syntax_getArg(v_x_216_, v___x_228_);
v___x_230_ = l_Lean_Fmt_fmt(v_matchesTk_229_, v_a_217_, v_a_227_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_object* v_a_231_; lean_object* v_a_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v_pats_235_; lean_object* v___x_236_; 
v_a_231_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_a_231_);
v_a_232_ = lean_ctor_get(v___x_230_, 1);
lean_inc(v_a_232_);
lean_dec_ref_known(v___x_230_, 2);
v___x_233_ = lean_unsigned_to_nat(2u);
v___x_234_ = l_Lean_Syntax_getArg(v_x_216_, v___x_233_);
lean_dec(v_x_216_);
v_pats_235_ = l_Lean_Syntax_getArgs(v___x_234_);
lean_dec(v___x_234_);
v___x_236_ = l_Lean_Fmt_fmtTSepArray___redArg(v_pats_235_, v_a_217_, v_a_232_);
if (lean_obj_tag(v___x_236_) == 0)
{
lean_object* v_a_237_; lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_302_; 
v_a_237_ = lean_ctor_get(v___x_236_, 0);
v_a_238_ = lean_ctor_get(v___x_236_, 1);
v_isSharedCheck_302_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_302_ == 0)
{
v___x_240_ = v___x_236_;
v_isShared_241_ = v_isSharedCheck_302_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_inc(v_a_237_);
lean_dec(v___x_236_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_302_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_242_; uint8_t v___x_243_; 
v___x_242_ = lean_array_get_size(v_a_237_);
v___x_243_ = lean_nat_dec_eq(v___x_242_, v___x_228_);
if (v___x_243_ == 0)
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___f_247_; lean_object* v___f_248_; lean_object* v___f_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_295_; 
v___x_244_ = l_Lean_Fmt_instInhabitedTaggedDoc_default;
v___x_245_ = lean_array_get(v___x_244_, v_a_237_, v___x_223_);
v___x_246_ = l_Array_toSubarray___redArg(v_a_237_, v___x_228_, v___x_242_);
v___f_247_ = lean_ctor_get(v___x_246_, 0);
v___f_248_ = lean_ctor_get(v___x_246_, 1);
v___f_249_ = lean_ctor_get(v___x_246_, 2);
v_isSharedCheck_295_ = !lean_is_exclusive(v___x_246_);
if (v_isSharedCheck_295_ == 0)
{
v___x_251_ = v___x_246_;
v_isShared_252_ = v_isSharedCheck_295_;
goto v_resetjp_250_;
}
else
{
lean_inc(v___f_249_);
lean_inc(v___f_248_);
lean_inc(v___f_247_);
lean_dec(v___x_246_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_295_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_267_; 
v___x_253_ = l_Lean_Fmt_TaggedDoc_nested(v___x_245_);
v___x_254_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats___closed__0));
v___x_255_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(v___f_247_, v___f_248_, v___f_249_, v___x_254_);
lean_dec(v___f_249_);
lean_dec_ref(v___f_247_);
v___x_256_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches_fmtSecondaryPats(v___x_255_);
lean_dec_ref(v___x_255_);
v___x_257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_257_, 0, v_a_231_);
v___x_258_ = lean_obj_once(&l_Lean_Fmt_fmtTermMatches___closed__4, &l_Lean_Fmt_fmtTermMatches___closed__4_once, _init_l_Lean_Fmt_fmtTermMatches___closed__4);
lean_inc_ref(v___x_257_);
v___x_259_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_257_, v___x_258_);
lean_inc_ref(v___x_253_);
v___x_260_ = l_Lean_Fmt_TaggedDoc_flattened(v___x_253_);
v___x_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_261_, 0, v___x_260_);
v___x_262_ = lean_obj_once(&l_Lean_Fmt_fmtTermMatches___closed__6, &l_Lean_Fmt_fmtTermMatches___closed__6_once, _init_l_Lean_Fmt_fmtTermMatches___closed__6);
v___x_263_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_261_, v___x_262_);
v___x_264_ = lean_box(0);
v___x_265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_265_, 0, v___x_256_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 2, v___x_264_);
lean_ctor_set(v___x_251_, 1, v___x_265_);
lean_ctor_set(v___x_251_, 0, v___x_264_);
v___x_267_ = v___x_251_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_294_; 
v_reuseFailAlloc_294_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_294_, 0, v___x_264_);
lean_ctor_set(v_reuseFailAlloc_294_, 1, v___x_265_);
lean_ctor_set(v_reuseFailAlloc_294_, 2, v___x_264_);
v___x_267_ = v_reuseFailAlloc_294_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_292_; 
v___x_268_ = lean_unsigned_to_nat(3u);
v___x_269_ = lean_mk_empty_array_with_capacity(v___x_268_);
lean_inc_ref(v___x_269_);
v___x_270_ = lean_array_push(v___x_269_, v___x_259_);
v___x_271_ = lean_array_push(v___x_270_, v___x_263_);
lean_inc_ref(v___x_267_);
v___x_272_ = lean_array_push(v___x_271_, v___x_267_);
v___x_273_ = l_Lean_Fmt_TaggedDoc_combine(v___x_272_);
lean_dec_ref(v___x_272_);
v___x_274_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_257_, v___x_262_);
v___x_275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_275_, 0, v___x_253_);
v___x_276_ = lean_obj_once(&l_Lean_Fmt_fmtTermMatches___closed__7, &l_Lean_Fmt_fmtTermMatches___closed__7_once, _init_l_Lean_Fmt_fmtTermMatches___closed__7);
v___x_277_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_275_, v___x_276_);
v___x_278_ = lean_array_push(v___x_269_, v___x_274_);
v___x_279_ = lean_array_push(v___x_278_, v___x_277_);
v___x_280_ = lean_array_push(v___x_279_, v___x_267_);
v___x_281_ = l_Lean_Fmt_TaggedDoc_combine(v___x_280_);
lean_dec_ref(v___x_280_);
v___x_282_ = lean_mk_empty_array_with_capacity(v___x_233_);
lean_inc_ref(v___x_282_);
v___x_283_ = lean_array_push(v___x_282_, v___x_273_);
v___x_284_ = lean_array_push(v___x_283_, v___x_281_);
v___x_285_ = l_Lean_Fmt_TaggedDoc_oneOf(v___x_284_);
v___x_286_ = l_Lean_Fmt_TaggedDoc_maybeFlattened(v___x_285_);
v___x_287_ = l_Lean_Fmt_TaggedDoc_hardNested(v_a_226_);
v___x_288_ = lean_array_push(v___x_282_, v___x_287_);
v___x_289_ = lean_array_push(v___x_288_, v___x_286_);
v___x_290_ = l_Lean_Fmt_Layouts_spacedAtomic(v___x_289_);
lean_dec_ref(v___x_289_);
if (v_isShared_241_ == 0)
{
lean_ctor_set(v___x_240_, 0, v___x_290_);
v___x_292_ = v___x_240_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v___x_290_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_a_238_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
}
else
{
lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_300_; 
v___x_296_ = lean_array_fget(v_a_237_, v___x_223_);
lean_dec(v_a_237_);
v___x_297_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_297_, 0, v___x_243_);
lean_ctor_set_uint8(v___x_297_, 1, v___x_243_);
v___x_298_ = l_Lean_Fmt_Layouts_keywordSeparated(v_a_226_, v_a_231_, v___x_296_, v___x_297_);
if (v_isShared_241_ == 0)
{
lean_ctor_set(v___x_240_, 0, v___x_298_);
v___x_300_ = v___x_240_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_298_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v_a_238_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
}
}
else
{
lean_object* v_a_303_; lean_object* v_a_304_; lean_object* v___x_306_; uint8_t v_isShared_307_; uint8_t v_isSharedCheck_311_; 
lean_dec(v_a_231_);
lean_dec(v_a_226_);
v_a_303_ = lean_ctor_get(v___x_236_, 0);
v_a_304_ = lean_ctor_get(v___x_236_, 1);
v_isSharedCheck_311_ = !lean_is_exclusive(v___x_236_);
if (v_isSharedCheck_311_ == 0)
{
v___x_306_ = v___x_236_;
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
else
{
lean_inc(v_a_304_);
lean_inc(v_a_303_);
lean_dec(v___x_236_);
v___x_306_ = lean_box(0);
v_isShared_307_ = v_isSharedCheck_311_;
goto v_resetjp_305_;
}
v_resetjp_305_:
{
lean_object* v___x_309_; 
if (v_isShared_307_ == 0)
{
v___x_309_ = v___x_306_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v_a_303_);
lean_ctor_set(v_reuseFailAlloc_310_, 1, v_a_304_);
v___x_309_ = v_reuseFailAlloc_310_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
return v___x_309_;
}
}
}
}
else
{
lean_dec(v_a_226_);
lean_dec(v_x_216_);
return v___x_230_;
}
}
else
{
lean_dec(v_x_216_);
return v___x_225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtTermMatches___boxed(lean_object* v_x_312_, lean_object* v_a_313_, lean_object* v_a_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l_Lean_Fmt_fmtTermMatches(v_x_312_, v_a_313_, v_a_314_);
lean_dec_ref(v_a_313_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat(lean_object* v_inst_316_, lean_object* v_R_317_, lean_object* v_array_318_, lean_object* v_start_319_, lean_object* v_stop_320_, lean_object* v_b_321_){
_start:
{
lean_object* v___x_322_; 
v___x_322_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(v_array_318_, v_start_319_, v_stop_320_, v_b_321_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___boxed(lean_object* v_inst_323_, lean_object* v_R_324_, lean_object* v_array_325_, lean_object* v_start_326_, lean_object* v_stop_327_, lean_object* v_b_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat(v_inst_323_, v_R_324_, v_array_325_, v_start_326_, v_stop_327_, v_b_328_);
lean_dec(v_stop_327_);
lean_dec_ref(v_array_325_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0(lean_object* v_inst_330_, lean_object* v_R_331_, lean_object* v_a_332_, lean_object* v_b_333_){
_start:
{
lean_object* v___f_334_; lean_object* v___f_335_; lean_object* v___f_336_; lean_object* v___x_337_; 
v___f_334_ = lean_ctor_get(v_a_332_, 0);
lean_inc_ref(v___f_334_);
v___f_335_ = lean_ctor_get(v_a_332_, 1);
lean_inc(v___f_335_);
v___f_336_ = lean_ctor_get(v_a_332_, 2);
lean_inc(v___f_336_);
lean_dec_ref(v_a_332_);
v___x_337_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Fmt_fmtTermMatches_spec__0___flat___redArg(v___f_334_, v___f_335_, v___f_336_, v_b_333_);
lean_dec(v___f_336_);
lean_dec_ref(v___f_334_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1(){
_start:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_345_ = l_Lean_Fmt_fmtAttribute;
v___x_346_ = ((lean_object*)(l_Lean_Fmt_fmtTermMatches___closed__2));
v___x_347_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___closed__2));
v___x_348_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtTermMatches___boxed), 3, 0);
v___x_349_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_345_, v___x_346_, v___x_347_, v___x_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1___boxed(lean_object* v_a_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1();
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders(lean_object* v_x_360_, lean_object* v_a_361_, lean_object* v_a_362_){
_start:
{
lean_object* v___x_363_; uint8_t v___x_364_; 
v___x_363_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1));
lean_inc(v_x_360_);
v___x_364_ = l_Lean_Syntax_isOfKind(v_x_360_, v___x_363_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; lean_object* v___x_366_; 
lean_dec(v_x_360_);
v___x_365_ = l_Lean_Fmt_Error_partialFormatter;
v___x_366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_366_, 0, v___x_365_);
lean_ctor_set(v___x_366_, 1, v_a_362_);
return v___x_366_;
}
else
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v_typeAscriptionTk_x3f_370_; lean_object* v_type_x3f_371_; lean_object* v___y_372_; lean_object* v___y_373_; lean_object* v___x_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_367_ = lean_unsigned_to_nat(0u);
v___x_368_ = l_Lean_Syntax_getArg(v_x_360_, v___x_367_);
v___x_379_ = lean_unsigned_to_nat(1u);
v___x_380_ = l_Lean_Syntax_getArg(v_x_360_, v___x_379_);
lean_dec(v_x_360_);
v___x_381_ = l_Lean_Syntax_isNone(v___x_380_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_382_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_380_);
v___x_383_ = l_Lean_Syntax_matchesNull(v___x_380_, v___x_382_);
if (v___x_383_ == 0)
{
lean_object* v___x_384_; lean_object* v___x_385_; 
lean_dec(v___x_380_);
lean_dec(v___x_368_);
v___x_384_ = l_Lean_Fmt_Error_partialFormatter;
v___x_385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_385_, 0, v___x_384_);
lean_ctor_set(v___x_385_, 1, v_a_362_);
return v___x_385_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_386_; lean_object* v_type_x3f_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v_typeAscriptionTk_x3f_386_ = l_Lean_Syntax_getArg(v___x_380_, v___x_367_);
v_type_x3f_387_ = l_Lean_Syntax_getArg(v___x_380_, v___x_379_);
lean_dec(v___x_380_);
v___x_388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_388_, 0, v_typeAscriptionTk_x3f_386_);
v___x_389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_389_, 0, v_type_x3f_387_);
v_typeAscriptionTk_x3f_370_ = v___x_388_;
v_type_x3f_371_ = v___x_389_;
v___y_372_ = v_a_361_;
v___y_373_ = v_a_362_;
goto v___jp_369_;
}
}
else
{
lean_object* v___x_390_; 
lean_dec(v___x_380_);
v___x_390_ = lean_box(0);
v_typeAscriptionTk_x3f_370_ = v___x_390_;
v_type_x3f_371_ = v___x_390_;
v___y_372_ = v_a_361_;
v___y_373_ = v_a_362_;
goto v___jp_369_;
}
v___jp_369_:
{
lean_object* v_ids_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; 
v_ids_374_ = l_Lean_Syntax_getArgs(v___x_368_);
lean_dec(v___x_368_);
v___x_375_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2));
v___x_376_ = lean_box(0);
v___x_377_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__3));
v___x_378_ = l_Lean_Fmt_fmtBinder(v___x_375_, v_ids_374_, v___x_375_, v_typeAscriptionTk_x3f_370_, v_type_x3f_371_, v___x_376_, v___x_375_, v___x_377_, v___y_372_, v___y_373_);
return v___x_378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnbracketedExplicitBinders___boxed(lean_object* v_x_391_, lean_object* v_a_392_, lean_object* v_a_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l_Lean_Fmt_fmtUnbracketedExplicitBinders(v_x_391_, v_a_392_, v_a_393_);
lean_dec_ref(v_a_392_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1(){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_401_ = l_Lean_Fmt_fmtAttribute;
v___x_402_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1));
v___x_403_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___closed__1));
v___x_404_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___boxed), 3, 0);
v___x_405_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_401_, v___x_402_, v___x_403_, v___x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1___boxed(lean_object* v_a_406_){
_start:
{
lean_object* v_res_407_; 
v_res_407_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1();
return v_res_407_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders(lean_object* v_x_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v___x_415_; uint8_t v___x_416_; 
v___x_415_ = ((lean_object*)(l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1));
lean_inc(v_x_412_);
v___x_416_ = l_Lean_Syntax_isOfKind(v_x_412_, v___x_415_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; lean_object* v___x_418_; 
lean_dec(v_x_412_);
v___x_417_ = l_Lean_Fmt_Error_partialFormatter;
v___x_418_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
lean_ctor_set(v___x_418_, 1, v_a_414_);
return v___x_418_;
}
else
{
lean_object* v___x_419_; lean_object* v_lbTk_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v_typeAscriptionTk_424_; lean_object* v___x_425_; lean_object* v_type_426_; lean_object* v___x_427_; lean_object* v_rbTk_428_; lean_object* v_ids_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; 
v___x_419_ = lean_unsigned_to_nat(0u);
v_lbTk_420_ = l_Lean_Syntax_getArg(v_x_412_, v___x_419_);
v___x_421_ = lean_unsigned_to_nat(1u);
v___x_422_ = l_Lean_Syntax_getArg(v_x_412_, v___x_421_);
v___x_423_ = lean_unsigned_to_nat(2u);
v_typeAscriptionTk_424_ = l_Lean_Syntax_getArg(v_x_412_, v___x_423_);
v___x_425_ = lean_unsigned_to_nat(3u);
v_type_426_ = l_Lean_Syntax_getArg(v_x_412_, v___x_425_);
v___x_427_ = lean_unsigned_to_nat(4u);
v_rbTk_428_ = l_Lean_Syntax_getArg(v_x_412_, v___x_427_);
lean_dec(v_x_412_);
v_ids_429_ = l_Lean_Syntax_getArgs(v___x_422_);
lean_dec(v___x_422_);
v___x_430_ = lean_mk_empty_array_with_capacity(v___x_421_);
lean_inc_ref(v___x_430_);
v___x_431_ = lean_array_push(v___x_430_, v_lbTk_420_);
v___x_432_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2));
v___x_433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_433_, 0, v_typeAscriptionTk_424_);
v___x_434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_434_, 0, v_type_426_);
v___x_435_ = lean_box(0);
v___x_436_ = lean_array_push(v___x_430_, v_rbTk_428_);
v___x_437_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__3));
v___x_438_ = l_Lean_Fmt_fmtBinder(v___x_431_, v_ids_429_, v___x_432_, v___x_433_, v___x_434_, v___x_435_, v___x_436_, v___x_437_, v_a_413_, v_a_414_);
return v___x_438_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtBracketedExplicitBinders___boxed(lean_object* v_x_439_, lean_object* v_a_440_, lean_object* v_a_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Fmt_fmtBracketedExplicitBinders(v_x_439_, v_a_440_, v_a_441_);
lean_dec_ref(v_a_440_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1(){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v___x_449_ = l_Lean_Fmt_fmtAttribute;
v___x_450_ = ((lean_object*)(l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1));
v___x_451_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___closed__1));
v___x_452_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtBracketedExplicitBinders___boxed), 3, 0);
v___x_453_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_449_, v___x_450_, v___x_451_, v___x_452_);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1___boxed(lean_object* v_a_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1();
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0(size_t v_sz_456_, size_t v_i_457_, lean_object* v_bs_458_){
_start:
{
uint8_t v___x_459_; 
v___x_459_ = lean_usize_dec_lt(v_i_457_, v_sz_456_);
if (v___x_459_ == 0)
{
lean_object* v___x_460_; 
v___x_460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_460_, 0, v_bs_458_);
return v___x_460_;
}
else
{
lean_object* v_v_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v_v_461_ = lean_array_uget(v_bs_458_, v_i_457_);
v___x_462_ = ((lean_object*)(l_Lean_Fmt_fmtBracketedExplicitBinders___closed__1));
lean_inc(v_v_461_);
v___x_463_ = l_Lean_Syntax_isOfKind(v_v_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; 
lean_dec(v_v_461_);
lean_dec_ref(v_bs_458_);
v___x_464_ = lean_box(0);
return v___x_464_;
}
else
{
lean_object* v___x_465_; lean_object* v_bs_x27_466_; size_t v___x_467_; size_t v___x_468_; lean_object* v___x_469_; 
v___x_465_ = lean_unsigned_to_nat(0u);
v_bs_x27_466_ = lean_array_uset(v_bs_458_, v_i_457_, v___x_465_);
v___x_467_ = ((size_t)1ULL);
v___x_468_ = lean_usize_add(v_i_457_, v___x_467_);
v___x_469_ = lean_array_uset(v_bs_x27_466_, v_i_457_, v_v_461_);
v_i_457_ = v___x_468_;
v_bs_458_ = v___x_469_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0___boxed(lean_object* v_sz_471_, lean_object* v_i_472_, lean_object* v_bs_473_){
_start:
{
size_t v_sz_boxed_474_; size_t v_i_boxed_475_; lean_object* v_res_476_; 
v_sz_boxed_474_ = lean_unbox_usize(v_sz_471_);
lean_dec(v_sz_471_);
v_i_boxed_475_ = lean_unbox_usize(v_i_472_);
lean_dec(v_i_472_);
v_res_476_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0(v_sz_boxed_474_, v_i_boxed_475_, v_bs_473_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_explicitBindersToGroup(lean_object* v_bs_481_){
_start:
{
lean_object* v___x_482_; uint8_t v___x_483_; 
v___x_482_ = ((lean_object*)(l_Lean_Fmt_explicitBindersToGroup___closed__1));
lean_inc(v_bs_481_);
v___x_483_ = l_Lean_Syntax_isOfKind(v_bs_481_, v___x_482_);
if (v___x_483_ == 0)
{
lean_object* v___x_484_; 
lean_dec(v_bs_481_);
v___x_484_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2));
return v___x_484_;
}
else
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; uint8_t v___x_488_; 
v___x_485_ = lean_unsigned_to_nat(0u);
v___x_486_ = l_Lean_Syntax_getArg(v_bs_481_, v___x_485_);
lean_dec(v_bs_481_);
v___x_487_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__1));
lean_inc(v___x_486_);
v___x_488_ = l_Lean_Syntax_isOfKind(v___x_486_, v___x_487_);
if (v___x_488_ == 0)
{
lean_object* v___x_489_; size_t v_sz_490_; size_t v___x_491_; lean_object* v___x_492_; 
v___x_489_ = l_Lean_Syntax_getArgs(v___x_486_);
lean_dec(v___x_486_);
v_sz_490_ = lean_array_size(v___x_489_);
v___x_491_ = ((size_t)0ULL);
v___x_492_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_explicitBindersToGroup_spec__0(v_sz_490_, v___x_491_, v___x_489_);
if (lean_obj_tag(v___x_492_) == 0)
{
lean_object* v___x_493_; 
v___x_493_ = ((lean_object*)(l_Lean_Fmt_fmtUnbracketedExplicitBinders___closed__2));
return v___x_493_;
}
else
{
lean_object* v_val_494_; 
v_val_494_ = lean_ctor_get(v___x_492_, 0);
lean_inc(v_val_494_);
lean_dec_ref_known(v___x_492_, 1);
return v_val_494_;
}
}
else
{
lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_495_ = lean_unsigned_to_nat(1u);
v___x_496_ = lean_mk_empty_array_with_capacity(v___x_495_);
v___x_497_ = lean_array_push(v___x_496_, v___x_486_);
return v___x_497_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExists(lean_object* v_x_501_){
_start:
{
lean_object* v___x_502_; uint8_t v___x_503_; 
v___x_502_ = ((lean_object*)(l_Lean_Fmt_fmtExists___closed__1));
lean_inc(v_x_501_);
v___x_503_ = l_Lean_Syntax_isOfKind(v_x_501_, v___x_502_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; 
lean_dec(v_x_501_);
v___x_504_ = lean_box(0);
return v___x_504_;
}
else
{
lean_object* v___x_505_; lean_object* v_bs_506_; lean_object* v___x_507_; uint8_t v___x_508_; 
v___x_505_ = lean_unsigned_to_nat(1u);
v_bs_506_ = l_Lean_Syntax_getArg(v_x_501_, v___x_505_);
v___x_507_ = ((lean_object*)(l_Lean_Fmt_explicitBindersToGroup___closed__1));
lean_inc(v_bs_506_);
v___x_508_ = l_Lean_Syntax_isOfKind(v_bs_506_, v___x_507_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; 
lean_dec(v_bs_506_);
lean_dec(v_x_501_);
v___x_509_ = lean_box(0);
return v___x_509_;
}
else
{
lean_object* v___x_510_; lean_object* v_exTk_511_; lean_object* v___x_512_; lean_object* v_commaTk_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_510_ = lean_unsigned_to_nat(0u);
v_exTk_511_ = l_Lean_Syntax_getArg(v_x_501_, v___x_510_);
v___x_512_ = lean_unsigned_to_nat(2u);
v_commaTk_513_ = l_Lean_Syntax_getArg(v_x_501_, v___x_512_);
v___x_514_ = lean_unsigned_to_nat(3u);
v___x_515_ = l_Lean_Syntax_getArg(v_x_501_, v___x_514_);
lean_dec(v_x_501_);
v___x_516_ = l_Lean_Fmt_explicitBindersToGroup(v_bs_506_);
v___x_517_ = lean_mk_empty_array_with_capacity(v___x_505_);
lean_inc_ref(v___x_517_);
v___x_518_ = lean_array_push(v___x_517_, v___x_516_);
v___x_519_ = lean_array_push(v___x_517_, v___x_518_);
v___x_520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_520_, 0, v___x_519_);
v___x_521_ = lean_box(0);
v___x_522_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_522_, 0, v_exTk_511_);
lean_ctor_set(v___x_522_, 1, v___x_520_);
lean_ctor_set(v___x_522_, 2, v___x_521_);
lean_ctor_set(v___x_522_, 3, v___x_521_);
lean_ctor_set(v___x_522_, 4, v_commaTk_513_);
v___x_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_523_, 0, v___x_522_);
lean_ctor_set(v___x_523_, 1, v___x_515_);
v___x_524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
return v___x_524_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1(){
_start:
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_531_ = l_Lean_Fmt_quantifierFmtAttribute;
v___x_532_ = ((lean_object*)(l_Lean_Fmt_fmtExists___closed__1));
v___x_533_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___closed__1));
v___x_534_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtExists), 1, 0);
v___x_535_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_531_, v___x_532_, v___x_533_, v___x_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1___boxed(lean_object* v_a_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1();
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtExistsKeyword(lean_object* v_x_541_){
_start:
{
lean_object* v___x_542_; uint8_t v___x_543_; 
v___x_542_ = ((lean_object*)(l_Lean_Fmt_fmtExistsKeyword___closed__1));
lean_inc(v_x_541_);
v___x_543_ = l_Lean_Syntax_isOfKind(v_x_541_, v___x_542_);
if (v___x_543_ == 0)
{
lean_object* v___x_544_; 
lean_dec(v_x_541_);
v___x_544_ = lean_box(0);
return v___x_544_;
}
else
{
lean_object* v___x_545_; lean_object* v_bs_546_; lean_object* v___x_547_; uint8_t v___x_548_; 
v___x_545_ = lean_unsigned_to_nat(1u);
v_bs_546_ = l_Lean_Syntax_getArg(v_x_541_, v___x_545_);
v___x_547_ = ((lean_object*)(l_Lean_Fmt_explicitBindersToGroup___closed__1));
lean_inc(v_bs_546_);
v___x_548_ = l_Lean_Syntax_isOfKind(v_bs_546_, v___x_547_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; 
lean_dec(v_bs_546_);
lean_dec(v_x_541_);
v___x_549_ = lean_box(0);
return v___x_549_;
}
else
{
lean_object* v___x_550_; lean_object* v_existsTk_551_; lean_object* v___x_552_; lean_object* v_commaTk_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; 
v___x_550_ = lean_unsigned_to_nat(0u);
v_existsTk_551_ = l_Lean_Syntax_getArg(v_x_541_, v___x_550_);
v___x_552_ = lean_unsigned_to_nat(2u);
v_commaTk_553_ = l_Lean_Syntax_getArg(v_x_541_, v___x_552_);
v___x_554_ = lean_unsigned_to_nat(3u);
v___x_555_ = l_Lean_Syntax_getArg(v_x_541_, v___x_554_);
lean_dec(v_x_541_);
v___x_556_ = l_Lean_Fmt_explicitBindersToGroup(v_bs_546_);
v___x_557_ = lean_mk_empty_array_with_capacity(v___x_545_);
lean_inc_ref(v___x_557_);
v___x_558_ = lean_array_push(v___x_557_, v___x_556_);
v___x_559_ = lean_array_push(v___x_557_, v___x_558_);
v___x_560_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_560_, 0, v___x_559_);
v___x_561_ = lean_box(0);
v___x_562_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_562_, 0, v_existsTk_551_);
lean_ctor_set(v___x_562_, 1, v___x_560_);
lean_ctor_set(v___x_562_, 2, v___x_561_);
lean_ctor_set(v___x_562_, 3, v___x_561_);
lean_ctor_set(v___x_562_, 4, v_commaTk_553_);
v___x_563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
lean_ctor_set(v___x_563_, 1, v___x_555_);
v___x_564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_564_, 0, v___x_563_);
return v___x_564_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1(){
_start:
{
lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
v___x_571_ = l_Lean_Fmt_quantifierFmtAttribute;
v___x_572_ = ((lean_object*)(l_Lean_Fmt_fmtExistsKeyword___closed__1));
v___x_573_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___closed__1));
v___x_574_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtExistsKeyword), 1, 0);
v___x_575_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_571_, v___x_572_, v___x_573_, v___x_574_);
return v___x_575_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1___boxed(lean_object* v_a_576_){
_start:
{
lean_object* v_res_577_; 
v_res_577_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1();
return v_res_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSigma(lean_object* v_x_581_){
_start:
{
lean_object* v___x_582_; uint8_t v___x_583_; 
v___x_582_ = ((lean_object*)(l_Lean_Fmt_fmtSigma___closed__1));
lean_inc(v_x_581_);
v___x_583_ = l_Lean_Syntax_isOfKind(v_x_581_, v___x_582_);
if (v___x_583_ == 0)
{
lean_object* v___x_584_; 
lean_dec(v_x_581_);
v___x_584_ = lean_box(0);
return v___x_584_;
}
else
{
lean_object* v___x_585_; lean_object* v_bs_586_; lean_object* v___x_587_; uint8_t v___x_588_; 
v___x_585_ = lean_unsigned_to_nat(1u);
v_bs_586_ = l_Lean_Syntax_getArg(v_x_581_, v___x_585_);
v___x_587_ = ((lean_object*)(l_Lean_Fmt_explicitBindersToGroup___closed__1));
lean_inc(v_bs_586_);
v___x_588_ = l_Lean_Syntax_isOfKind(v_bs_586_, v___x_587_);
if (v___x_588_ == 0)
{
lean_object* v___x_589_; 
lean_dec(v_bs_586_);
lean_dec(v_x_581_);
v___x_589_ = lean_box(0);
return v___x_589_;
}
else
{
lean_object* v___x_590_; lean_object* v_sigmaTk_591_; lean_object* v___x_592_; lean_object* v_commaTk_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; 
v___x_590_ = lean_unsigned_to_nat(0u);
v_sigmaTk_591_ = l_Lean_Syntax_getArg(v_x_581_, v___x_590_);
v___x_592_ = lean_unsigned_to_nat(2u);
v_commaTk_593_ = l_Lean_Syntax_getArg(v_x_581_, v___x_592_);
v___x_594_ = lean_unsigned_to_nat(3u);
v___x_595_ = l_Lean_Syntax_getArg(v_x_581_, v___x_594_);
lean_dec(v_x_581_);
v___x_596_ = l_Lean_Fmt_explicitBindersToGroup(v_bs_586_);
v___x_597_ = lean_mk_empty_array_with_capacity(v___x_585_);
lean_inc_ref(v___x_597_);
v___x_598_ = lean_array_push(v___x_597_, v___x_596_);
v___x_599_ = lean_array_push(v___x_597_, v___x_598_);
v___x_600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_600_, 0, v___x_599_);
v___x_601_ = lean_box(0);
v___x_602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_602_, 0, v_sigmaTk_591_);
lean_ctor_set(v___x_602_, 1, v___x_600_);
lean_ctor_set(v___x_602_, 2, v___x_601_);
lean_ctor_set(v___x_602_, 3, v___x_601_);
lean_ctor_set(v___x_602_, 4, v_commaTk_593_);
v___x_603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
lean_ctor_set(v___x_603_, 1, v___x_595_);
v___x_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_604_, 0, v___x_603_);
return v___x_604_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1(){
_start:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_611_ = l_Lean_Fmt_quantifierFmtAttribute;
v___x_612_ = ((lean_object*)(l_Lean_Fmt_fmtSigma___closed__1));
v___x_613_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___closed__1));
v___x_614_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSigma), 1, 0);
v___x_615_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_611_, v___x_612_, v___x_613_, v___x_614_);
return v___x_615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1___boxed(lean_object* v_a_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1();
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtPSigma(lean_object* v_x_621_){
_start:
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = ((lean_object*)(l_Lean_Fmt_fmtPSigma___closed__1));
lean_inc(v_x_621_);
v___x_623_ = l_Lean_Syntax_isOfKind(v_x_621_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
lean_dec(v_x_621_);
v___x_624_ = lean_box(0);
return v___x_624_;
}
else
{
lean_object* v___x_625_; lean_object* v_bs_626_; lean_object* v___x_627_; uint8_t v___x_628_; 
v___x_625_ = lean_unsigned_to_nat(1u);
v_bs_626_ = l_Lean_Syntax_getArg(v_x_621_, v___x_625_);
v___x_627_ = ((lean_object*)(l_Lean_Fmt_explicitBindersToGroup___closed__1));
lean_inc(v_bs_626_);
v___x_628_ = l_Lean_Syntax_isOfKind(v_bs_626_, v___x_627_);
if (v___x_628_ == 0)
{
lean_object* v___x_629_; 
lean_dec(v_bs_626_);
lean_dec(v_x_621_);
v___x_629_ = lean_box(0);
return v___x_629_;
}
else
{
lean_object* v___x_630_; lean_object* v_psigmaTk_631_; lean_object* v___x_632_; lean_object* v_commaTk_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_630_ = lean_unsigned_to_nat(0u);
v_psigmaTk_631_ = l_Lean_Syntax_getArg(v_x_621_, v___x_630_);
v___x_632_ = lean_unsigned_to_nat(2u);
v_commaTk_633_ = l_Lean_Syntax_getArg(v_x_621_, v___x_632_);
v___x_634_ = lean_unsigned_to_nat(3u);
v___x_635_ = l_Lean_Syntax_getArg(v_x_621_, v___x_634_);
lean_dec(v_x_621_);
v___x_636_ = l_Lean_Fmt_explicitBindersToGroup(v_bs_626_);
v___x_637_ = lean_mk_empty_array_with_capacity(v___x_625_);
lean_inc_ref(v___x_637_);
v___x_638_ = lean_array_push(v___x_637_, v___x_636_);
v___x_639_ = lean_array_push(v___x_637_, v___x_638_);
v___x_640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
v___x_641_ = lean_box(0);
v___x_642_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_642_, 0, v_psigmaTk_631_);
lean_ctor_set(v___x_642_, 1, v___x_640_);
lean_ctor_set(v___x_642_, 2, v___x_641_);
lean_ctor_set(v___x_642_, 3, v___x_641_);
lean_ctor_set(v___x_642_, 4, v_commaTk_633_);
v___x_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v___x_635_);
v___x_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_644_, 0, v___x_643_);
return v___x_644_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1(){
_start:
{
lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_651_ = l_Lean_Fmt_quantifierFmtAttribute;
v___x_652_ = ((lean_object*)(l_Lean_Fmt_fmtPSigma___closed__1));
v___x_653_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___closed__1));
v___x_654_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtPSigma), 1, 0);
v___x_655_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_651_, v___x_652_, v___x_653_, v___x_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1___boxed(lean_object* v_a_656_){
_start:
{
lean_object* v_res_657_; 
v_res_657_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1();
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_658_, lean_object* v_x_659_){
_start:
{
if (lean_obj_tag(v_x_659_) == 0)
{
return v_x_658_;
}
else
{
lean_object* v_key_660_; lean_object* v_value_661_; lean_object* v_tail_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_688_; 
v_key_660_ = lean_ctor_get(v_x_659_, 0);
v_value_661_ = lean_ctor_get(v_x_659_, 1);
v_tail_662_ = lean_ctor_get(v_x_659_, 2);
v_isSharedCheck_688_ = !lean_is_exclusive(v_x_659_);
if (v_isSharedCheck_688_ == 0)
{
v___x_664_ = v_x_659_;
v_isShared_665_ = v_isSharedCheck_688_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_tail_662_);
lean_inc(v_value_661_);
lean_inc(v_key_660_);
lean_dec(v_x_659_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_688_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v___x_666_; uint64_t v___y_668_; 
v___x_666_ = lean_array_get_size(v_x_658_);
if (lean_obj_tag(v_key_660_) == 0)
{
uint64_t v___x_686_; 
v___x_686_ = 1723ULL;
v___y_668_ = v___x_686_;
goto v___jp_667_;
}
else
{
uint64_t v_hash_687_; 
v_hash_687_ = lean_ctor_get_uint64(v_key_660_, sizeof(void*)*2);
v___y_668_ = v_hash_687_;
goto v___jp_667_;
}
v___jp_667_:
{
uint64_t v___x_669_; uint64_t v___x_670_; uint64_t v_fold_671_; uint64_t v___x_672_; uint64_t v___x_673_; uint64_t v___x_674_; size_t v___x_675_; size_t v___x_676_; size_t v___x_677_; size_t v___x_678_; size_t v___x_679_; lean_object* v___x_680_; lean_object* v___x_682_; 
v___x_669_ = 32ULL;
v___x_670_ = lean_uint64_shift_right(v___y_668_, v___x_669_);
v_fold_671_ = lean_uint64_xor(v___y_668_, v___x_670_);
v___x_672_ = 16ULL;
v___x_673_ = lean_uint64_shift_right(v_fold_671_, v___x_672_);
v___x_674_ = lean_uint64_xor(v_fold_671_, v___x_673_);
v___x_675_ = lean_uint64_to_usize(v___x_674_);
v___x_676_ = lean_usize_of_nat(v___x_666_);
v___x_677_ = ((size_t)1ULL);
v___x_678_ = lean_usize_sub(v___x_676_, v___x_677_);
v___x_679_ = lean_usize_land(v___x_675_, v___x_678_);
v___x_680_ = lean_array_uget_borrowed(v_x_658_, v___x_679_);
lean_inc(v___x_680_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 2, v___x_680_);
v___x_682_ = v___x_664_;
goto v_reusejp_681_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v_key_660_);
lean_ctor_set(v_reuseFailAlloc_685_, 1, v_value_661_);
lean_ctor_set(v_reuseFailAlloc_685_, 2, v___x_680_);
v___x_682_ = v_reuseFailAlloc_685_;
goto v_reusejp_681_;
}
v_reusejp_681_:
{
lean_object* v___x_683_; 
v___x_683_ = lean_array_uset(v_x_658_, v___x_679_, v___x_682_);
v_x_658_ = v___x_683_;
v_x_659_ = v_tail_662_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_689_, lean_object* v_source_690_, lean_object* v_target_691_){
_start:
{
size_t v___x_692_; uint8_t v___x_693_; 
v___x_692_ = lean_array_size(v_source_690_);
v___x_693_ = lean_usize_dec_lt(v_i_689_, v___x_692_);
if (v___x_693_ == 0)
{
lean_dec_ref(v_source_690_);
return v_target_691_;
}
else
{
lean_object* v_es_694_; lean_object* v___x_695_; lean_object* v_source_696_; lean_object* v_target_697_; size_t v___x_698_; size_t v___x_699_; 
v_es_694_ = lean_array_uget(v_source_690_, v_i_689_);
v___x_695_ = lean_box(0);
v_source_696_ = lean_array_uset(v_source_690_, v_i_689_, v___x_695_);
v_target_697_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3___redArg(v_target_691_, v_es_694_);
v___x_698_ = ((size_t)1ULL);
v___x_699_ = lean_usize_add(v_i_689_, v___x_698_);
v_i_689_ = v___x_699_;
v_source_690_ = v_source_696_;
v_target_691_ = v_target_697_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg(lean_object* v_i_701_, lean_object* v_source_702_, lean_object* v_target_703_){
_start:
{
uint8_t v___x_704_; 
v___x_704_ = lean_is_scalar(v_i_701_);
if (v___x_704_ == 0)
{
lean_object* v___x_705_; uint8_t v___x_706_; 
v___x_705_ = lean_array_get_size(v_source_702_);
v___x_706_ = lean_nat_dec_lt(v_i_701_, v___x_705_);
if (v___x_706_ == 0)
{
lean_dec_ref(v_source_702_);
lean_dec(v_i_701_);
return v_target_703_;
}
else
{
lean_object* v_es_707_; lean_object* v___x_708_; lean_object* v_source_709_; lean_object* v_target_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_es_707_ = lean_array_fget(v_source_702_, v_i_701_);
v___x_708_ = lean_box(0);
v_source_709_ = lean_array_fset(v_source_702_, v_i_701_, v___x_708_);
v_target_710_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3___redArg(v_target_703_, v_es_707_);
v___x_711_ = lean_unsigned_to_nat(1u);
v___x_712_ = lean_nat_add(v_i_701_, v___x_711_);
lean_dec(v_i_701_);
v_i_701_ = v___x_712_;
v_source_702_ = v_source_709_;
v_target_703_ = v_target_710_;
goto _start;
}
}
else
{
size_t v___x_714_; lean_object* v___x_715_; 
v___x_714_ = lean_usize_of_nat(v_i_701_);
lean_dec(v_i_701_);
v___x_715_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize(v___x_714_, v_source_702_, v_target_703_);
return v___x_715_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_716_, lean_object* v_source_717_, lean_object* v_target_718_){
_start:
{
size_t v_i_boxed_719_; lean_object* v_res_720_; 
v_i_boxed_719_ = lean_unbox_usize(v_i_716_);
lean_dec(v_i_716_);
v_res_720_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_719_, v_source_717_, v_target_718_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1___redArg(lean_object* v_data_721_){
_start:
{
lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v_nbuckets_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_722_ = lean_array_get_size(v_data_721_);
v___x_723_ = lean_unsigned_to_nat(2u);
v_nbuckets_724_ = lean_nat_mul(v___x_722_, v___x_723_);
v___x_725_ = lean_unsigned_to_nat(0u);
v___x_726_ = lean_box(0);
v___x_727_ = lean_mk_array(v_nbuckets_724_, v___x_726_);
v___x_728_ = lean_array_propagate_mark(v_data_721_, v___x_727_);
v___x_729_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg(v___x_725_, v_data_721_, v___x_728_);
return v___x_729_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg(lean_object* v_a_730_, lean_object* v_x_731_){
_start:
{
if (lean_obj_tag(v_x_731_) == 0)
{
uint8_t v___x_732_; 
v___x_732_ = 0;
return v___x_732_;
}
else
{
lean_object* v_key_733_; lean_object* v_tail_734_; uint8_t v___x_735_; 
v_key_733_ = lean_ctor_get(v_x_731_, 0);
v_tail_734_ = lean_ctor_get(v_x_731_, 2);
v___x_735_ = lean_name_eq(v_key_733_, v_a_730_);
if (v___x_735_ == 0)
{
v_x_731_ = v_tail_734_;
goto _start;
}
else
{
return v___x_735_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg___boxed(lean_object* v_a_737_, lean_object* v_x_738_){
_start:
{
uint8_t v_res_739_; lean_object* v_r_740_; 
v_res_739_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg(v_a_737_, v_x_738_);
lean_dec(v_x_738_);
lean_dec(v_a_737_);
v_r_740_ = lean_box(v_res_739_);
return v_r_740_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(lean_object* v_m_741_, lean_object* v_a_742_, lean_object* v_b_743_){
_start:
{
lean_object* v_size_744_; lean_object* v_buckets_745_; lean_object* v___x_746_; uint64_t v___y_748_; 
v_size_744_ = lean_ctor_get(v_m_741_, 0);
v_buckets_745_ = lean_ctor_get(v_m_741_, 1);
v___x_746_ = lean_array_get_size(v_buckets_745_);
if (lean_obj_tag(v_a_742_) == 0)
{
uint64_t v___x_785_; 
v___x_785_ = 1723ULL;
v___y_748_ = v___x_785_;
goto v___jp_747_;
}
else
{
uint64_t v_hash_786_; 
v_hash_786_ = lean_ctor_get_uint64(v_a_742_, sizeof(void*)*2);
v___y_748_ = v_hash_786_;
goto v___jp_747_;
}
v___jp_747_:
{
uint64_t v___x_749_; uint64_t v___x_750_; uint64_t v_fold_751_; uint64_t v___x_752_; uint64_t v___x_753_; uint64_t v___x_754_; size_t v___x_755_; size_t v___x_756_; size_t v___x_757_; size_t v___x_758_; size_t v___x_759_; lean_object* v_bkt_760_; uint8_t v___x_761_; 
v___x_749_ = 32ULL;
v___x_750_ = lean_uint64_shift_right(v___y_748_, v___x_749_);
v_fold_751_ = lean_uint64_xor(v___y_748_, v___x_750_);
v___x_752_ = 16ULL;
v___x_753_ = lean_uint64_shift_right(v_fold_751_, v___x_752_);
v___x_754_ = lean_uint64_xor(v_fold_751_, v___x_753_);
v___x_755_ = lean_uint64_to_usize(v___x_754_);
v___x_756_ = lean_usize_of_nat(v___x_746_);
v___x_757_ = ((size_t)1ULL);
v___x_758_ = lean_usize_sub(v___x_756_, v___x_757_);
v___x_759_ = lean_usize_land(v___x_755_, v___x_758_);
v_bkt_760_ = lean_array_uget_borrowed(v_buckets_745_, v___x_759_);
v___x_761_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg(v_a_742_, v_bkt_760_);
if (v___x_761_ == 0)
{
lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_782_; 
lean_inc_ref(v_buckets_745_);
lean_inc(v_size_744_);
v_isSharedCheck_782_ = !lean_is_exclusive(v_m_741_);
if (v_isSharedCheck_782_ == 0)
{
lean_object* v_unused_783_; lean_object* v_unused_784_; 
v_unused_783_ = lean_ctor_get(v_m_741_, 1);
lean_dec(v_unused_783_);
v_unused_784_ = lean_ctor_get(v_m_741_, 0);
lean_dec(v_unused_784_);
v___x_763_ = v_m_741_;
v_isShared_764_ = v_isSharedCheck_782_;
goto v_resetjp_762_;
}
else
{
lean_dec(v_m_741_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_782_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_765_; lean_object* v_size_x27_766_; lean_object* v___x_767_; lean_object* v_buckets_x27_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; uint8_t v___x_774_; 
v___x_765_ = lean_unsigned_to_nat(1u);
v_size_x27_766_ = lean_nat_add(v_size_744_, v___x_765_);
lean_dec(v_size_744_);
lean_inc(v_bkt_760_);
v___x_767_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_767_, 0, v_a_742_);
lean_ctor_set(v___x_767_, 1, v_b_743_);
lean_ctor_set(v___x_767_, 2, v_bkt_760_);
v_buckets_x27_768_ = lean_array_uset(v_buckets_745_, v___x_759_, v___x_767_);
v___x_769_ = lean_unsigned_to_nat(4u);
v___x_770_ = lean_nat_mul(v_size_x27_766_, v___x_769_);
v___x_771_ = lean_unsigned_to_nat(3u);
v___x_772_ = lean_nat_div(v___x_770_, v___x_771_);
lean_dec(v___x_770_);
v___x_773_ = lean_array_get_size(v_buckets_x27_768_);
v___x_774_ = lean_nat_dec_le(v___x_772_, v___x_773_);
lean_dec(v___x_772_);
if (v___x_774_ == 0)
{
lean_object* v_val_775_; lean_object* v___x_777_; 
v_val_775_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1___redArg(v_buckets_x27_768_);
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 1, v_val_775_);
lean_ctor_set(v___x_763_, 0, v_size_x27_766_);
v___x_777_ = v___x_763_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v_size_x27_766_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v_val_775_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
return v___x_777_;
}
}
else
{
lean_object* v___x_780_; 
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 1, v_buckets_x27_768_);
lean_ctor_set(v___x_763_, 0, v_size_x27_766_);
v___x_780_ = v___x_763_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v_size_x27_766_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v_buckets_x27_768_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
}
else
{
lean_dec(v_b_743_);
lean_dec(v_a_742_);
return v_m_741_;
}
}
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes___closed__4(void){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_795_ = lean_box(0);
v___x_796_ = lean_unsigned_to_nat(16u);
v___x_797_ = lean_mk_array(v___x_796_, v___x_795_);
return v___x_797_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes___closed__5(void){
_start:
{
lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_800_; 
v___x_798_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__4, &l_Lean_Fmt_fmtTimes___closed__4_once, _init_l_Lean_Fmt_fmtTimes___closed__4);
v___x_799_ = lean_unsigned_to_nat(0u);
v___x_800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_800_, 0, v___x_799_);
lean_ctor_set(v___x_800_, 1, v___x_798_);
return v___x_800_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes___closed__6(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_804_; 
v___x_801_ = lean_box(0);
v___x_802_ = ((lean_object*)(l_Lean_Fmt_fmtTimes___closed__3));
v___x_803_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__5, &l_Lean_Fmt_fmtTimes___closed__5_once, _init_l_Lean_Fmt_fmtTimes___closed__5);
v___x_804_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(v___x_803_, v___x_802_, v___x_801_);
return v___x_804_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes___closed__7(void){
_start:
{
lean_object* v___x_805_; lean_object* v___x_806_; uint8_t v___x_807_; lean_object* v___x_808_; 
v___x_805_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__6, &l_Lean_Fmt_fmtTimes___closed__6_once, _init_l_Lean_Fmt_fmtTimes___closed__6);
v___x_806_ = ((lean_object*)(l_Lean_Fmt_fmtTimes___closed__1));
v___x_807_ = 0;
v___x_808_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_808_, 0, v___x_806_);
lean_ctor_set(v___x_808_, 1, v___x_805_);
lean_ctor_set_uint8(v___x_808_, sizeof(void*)*2, v___x_807_);
lean_ctor_set_uint8(v___x_808_, sizeof(void*)*2 + 1, v___x_807_);
return v___x_808_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes(void){
_start:
{
lean_object* v___x_809_; 
v___x_809_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__7, &l_Lean_Fmt_fmtTimes___closed__7_once, _init_l_Lean_Fmt_fmtTimes___closed__7);
return v___x_809_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0(lean_object* v_00_u03b2_810_, lean_object* v_m_811_, lean_object* v_a_812_, lean_object* v_b_813_){
_start:
{
lean_object* v___x_814_; 
v___x_814_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(v_m_811_, v_a_812_, v_b_813_);
return v___x_814_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0(lean_object* v_00_u03b2_815_, lean_object* v_a_816_, lean_object* v_x_817_){
_start:
{
uint8_t v___x_818_; 
v___x_818_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___redArg(v_a_816_, v_x_817_);
return v___x_818_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0___boxed(lean_object* v_00_u03b2_819_, lean_object* v_a_820_, lean_object* v_x_821_){
_start:
{
uint8_t v_res_822_; lean_object* v_r_823_; 
v_res_822_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__0(v_00_u03b2_819_, v_a_820_, v_x_821_);
lean_dec(v_x_821_);
lean_dec(v_a_820_);
v_r_823_ = lean_box(v_res_822_);
return v_r_823_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1(lean_object* v_00_u03b2_824_, lean_object* v_data_825_){
_start:
{
lean_object* v___x_826_; 
v___x_826_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1___redArg(v_data_825_);
return v___x_826_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_827_, lean_object* v_i_828_, lean_object* v_source_829_, lean_object* v_target_830_){
_start:
{
lean_object* v___x_831_; 
v___x_831_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2___redArg(v_i_828_, v_source_829_, v_target_830_);
return v___x_831_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_832_, lean_object* v_x_833_, lean_object* v_x_834_){
_start:
{
lean_object* v___x_835_; 
v___x_835_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0_spec__1_spec__2_spec__3___redArg(v_x_833_, v_x_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1(){
_start:
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_845_ = l_Lean_Fmt_infixFmtAttribute;
v___x_846_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__1));
v___x_847_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__3));
v___x_848_ = l_Lean_Fmt_fmtTimes;
v___x_849_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_845_, v___x_846_, v___x_847_, v___x_848_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___boxed(lean_object* v_a_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1();
return v_res_851_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtSigmaTimes___closed__2(void){
_start:
{
lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; 
v___x_857_ = lean_box(0);
v___x_858_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1___closed__1));
v___x_859_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__5, &l_Lean_Fmt_fmtTimes___closed__5_once, _init_l_Lean_Fmt_fmtTimes___closed__5);
v___x_860_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(v___x_859_, v___x_858_, v___x_857_);
return v___x_860_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtSigmaTimes___closed__3(void){
_start:
{
lean_object* v___x_861_; lean_object* v___x_862_; uint8_t v___x_863_; lean_object* v___x_864_; 
v___x_861_ = lean_obj_once(&l_Lean_Fmt_fmtSigmaTimes___closed__2, &l_Lean_Fmt_fmtSigmaTimes___closed__2_once, _init_l_Lean_Fmt_fmtSigmaTimes___closed__2);
v___x_862_ = ((lean_object*)(l_Lean_Fmt_fmtSigmaTimes___closed__1));
v___x_863_ = 0;
v___x_864_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_864_, 0, v___x_862_);
lean_ctor_set(v___x_864_, 1, v___x_861_);
lean_ctor_set_uint8(v___x_864_, sizeof(void*)*2, v___x_863_);
lean_ctor_set_uint8(v___x_864_, sizeof(void*)*2 + 1, v___x_863_);
return v___x_864_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtSigmaTimes(void){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = lean_obj_once(&l_Lean_Fmt_fmtSigmaTimes___closed__3, &l_Lean_Fmt_fmtSigmaTimes___closed__3_once, _init_l_Lean_Fmt_fmtSigmaTimes___closed__3);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1(){
_start:
{
lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_872_ = l_Lean_Fmt_infixFmtAttribute;
v___x_873_ = ((lean_object*)(l_Lean_Fmt_fmtTimes___closed__3));
v___x_874_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___closed__1));
v___x_875_ = l_Lean_Fmt_fmtSigmaTimes;
v___x_876_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_872_, v___x_873_, v___x_874_, v___x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1___boxed(lean_object* v_a_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1();
return v_res_878_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes_x27___closed__2(void){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; 
v___x_882_ = lean_box(0);
v___x_883_ = ((lean_object*)(l_Lean_Fmt_fmtTimes_x27___closed__1));
v___x_884_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__5, &l_Lean_Fmt_fmtTimes___closed__5_once, _init_l_Lean_Fmt_fmtTimes___closed__5);
v___x_885_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(v___x_884_, v___x_883_, v___x_882_);
return v___x_885_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes_x27___closed__3(void){
_start:
{
lean_object* v___x_886_; lean_object* v___x_887_; uint8_t v___x_888_; lean_object* v___x_889_; 
v___x_886_ = lean_obj_once(&l_Lean_Fmt_fmtTimes_x27___closed__2, &l_Lean_Fmt_fmtTimes_x27___closed__2_once, _init_l_Lean_Fmt_fmtTimes_x27___closed__2);
v___x_887_ = ((lean_object*)(l_Lean_Fmt_fmtTimes___closed__1));
v___x_888_ = 0;
v___x_889_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_889_, 0, v___x_887_);
lean_ctor_set(v___x_889_, 1, v___x_886_);
lean_ctor_set_uint8(v___x_889_, sizeof(void*)*2, v___x_888_);
lean_ctor_set_uint8(v___x_889_, sizeof(void*)*2 + 1, v___x_888_);
return v___x_889_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtTimes_x27(void){
_start:
{
lean_object* v___x_890_; 
v___x_890_ = lean_obj_once(&l_Lean_Fmt_fmtTimes_x27___closed__3, &l_Lean_Fmt_fmtTimes_x27___closed__3_once, _init_l_Lean_Fmt_fmtTimes_x27___closed__3);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1(){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v___x_900_ = l_Lean_Fmt_infixFmtAttribute;
v___x_901_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__1));
v___x_902_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__3));
v___x_903_ = l_Lean_Fmt_fmtTimes_x27;
v___x_904_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_900_, v___x_901_, v___x_902_, v___x_903_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___boxed(lean_object* v_a_905_){
_start:
{
lean_object* v_res_906_; 
v_res_906_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1();
return v_res_906_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtPSigmaTimes___closed__0(void){
_start:
{
lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_907_ = lean_box(0);
v___x_908_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1___closed__1));
v___x_909_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__5, &l_Lean_Fmt_fmtTimes___closed__5_once, _init_l_Lean_Fmt_fmtTimes___closed__5);
v___x_910_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Fmt_fmtTimes_spec__0___redArg(v___x_909_, v___x_908_, v___x_907_);
return v___x_910_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtPSigmaTimes___closed__1(void){
_start:
{
lean_object* v___x_911_; lean_object* v___x_912_; uint8_t v___x_913_; lean_object* v___x_914_; 
v___x_911_ = lean_obj_once(&l_Lean_Fmt_fmtPSigmaTimes___closed__0, &l_Lean_Fmt_fmtPSigmaTimes___closed__0_once, _init_l_Lean_Fmt_fmtPSigmaTimes___closed__0);
v___x_912_ = ((lean_object*)(l_Lean_Fmt_fmtSigmaTimes___closed__1));
v___x_913_ = 0;
v___x_914_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_914_, 0, v___x_912_);
lean_ctor_set(v___x_914_, 1, v___x_911_);
lean_ctor_set_uint8(v___x_914_, sizeof(void*)*2, v___x_913_);
lean_ctor_set_uint8(v___x_914_, sizeof(void*)*2 + 1, v___x_913_);
return v___x_914_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtPSigmaTimes(void){
_start:
{
lean_object* v___x_915_; 
v___x_915_ = lean_obj_once(&l_Lean_Fmt_fmtPSigmaTimes___closed__1, &l_Lean_Fmt_fmtPSigmaTimes___closed__1_once, _init_l_Lean_Fmt_fmtPSigmaTimes___closed__1);
return v___x_915_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1(){
_start:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_922_ = l_Lean_Fmt_infixFmtAttribute;
v___x_923_ = ((lean_object*)(l_Lean_Fmt_fmtTimes_x27___closed__1));
v___x_924_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___closed__1));
v___x_925_ = l_Lean_Fmt_fmtPSigmaTimes;
v___x_926_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_922_, v___x_923_, v___x_924_, v___x_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1___boxed(lean_object* v_a_927_){
_start:
{
lean_object* v_res_928_; 
v_res_928_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1();
return v_res_928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetNotation(lean_object* v_x_932_, lean_object* v_a_933_, lean_object* v_a_934_){
_start:
{
lean_object* v___x_935_; uint8_t v___x_936_; 
v___x_935_ = ((lean_object*)(l_Lean_Fmt_fmtSetNotation___closed__1));
lean_inc(v_x_932_);
v___x_936_ = l_Lean_Syntax_isOfKind(v_x_932_, v___x_935_);
if (v___x_936_ == 0)
{
lean_object* v___x_937_; lean_object* v___x_938_; 
lean_dec(v_x_932_);
v___x_937_ = l_Lean_Fmt_Error_partialFormatter;
v___x_938_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_938_, 0, v___x_937_);
lean_ctor_set(v___x_938_, 1, v_a_934_);
return v___x_938_;
}
else
{
lean_object* v___x_939_; lean_object* v_lbTk_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v_rbTk_944_; lean_object* v_elems_945_; lean_object* v___x_946_; 
v___x_939_ = lean_unsigned_to_nat(0u);
v_lbTk_940_ = l_Lean_Syntax_getArg(v_x_932_, v___x_939_);
v___x_941_ = lean_unsigned_to_nat(1u);
v___x_942_ = l_Lean_Syntax_getArg(v_x_932_, v___x_941_);
v___x_943_ = lean_unsigned_to_nat(2u);
v_rbTk_944_ = l_Lean_Syntax_getArg(v_x_932_, v___x_943_);
lean_dec(v_x_932_);
v_elems_945_ = l_Lean_Syntax_getArgs(v___x_942_);
lean_dec(v___x_942_);
v___x_946_ = l_Lean_Fmt_fmtArrayLit___redArg(v_lbTk_940_, v_elems_945_, v_rbTk_944_, v_a_933_, v_a_934_);
lean_dec_ref(v_elems_945_);
return v___x_946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSetNotation___boxed(lean_object* v_x_947_, lean_object* v_a_948_, lean_object* v_a_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = l_Lean_Fmt_fmtSetNotation(v_x_947_, v_a_948_, v_a_949_);
lean_dec_ref(v_a_948_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1(){
_start:
{
lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_957_ = l_Lean_Fmt_fmtAttribute;
v___x_958_ = ((lean_object*)(l_Lean_Fmt_fmtSetNotation___closed__1));
v___x_959_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___closed__1));
v___x_960_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSetNotation___boxed), 3, 0);
v___x_961_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_957_, v___x_958_, v___x_959_, v___x_960_);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1___boxed(lean_object* v_a_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1();
return v_res_963_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtUnifConstraint___closed__2(void){
_start:
{
lean_object* v___x_968_; lean_object* v___x_969_; uint8_t v___x_970_; uint8_t v___x_971_; lean_object* v___x_972_; 
v___x_968_ = lean_obj_once(&l_Lean_Fmt_fmtTimes___closed__5, &l_Lean_Fmt_fmtTimes___closed__5_once, _init_l_Lean_Fmt_fmtTimes___closed__5);
v___x_969_ = ((lean_object*)(l_Lean_Fmt_fmtUnifConstraint___closed__1));
v___x_970_ = 0;
v___x_971_ = 1;
v___x_972_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_972_, 0, v___x_969_);
lean_ctor_set(v___x_972_, 1, v___x_968_);
lean_ctor_set_uint8(v___x_972_, sizeof(void*)*2, v___x_971_);
lean_ctor_set_uint8(v___x_972_, sizeof(void*)*2 + 1, v___x_970_);
return v___x_972_;
}
}
static lean_object* _init_l_Lean_Fmt_fmtUnifConstraint(void){
_start:
{
lean_object* v___x_973_; 
v___x_973_ = lean_obj_once(&l_Lean_Fmt_fmtUnifConstraint___closed__2, &l_Lean_Fmt_fmtUnifConstraint___closed__2_once, _init_l_Lean_Fmt_fmtUnifConstraint___closed__2);
return v___x_973_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1(){
_start:
{
lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_984_ = l_Lean_Fmt_infixFmtAttribute;
v___x_985_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1));
v___x_986_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__3));
v___x_987_ = l_Lean_Fmt_fmtUnifConstraint;
v___x_988_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_984_, v___x_985_, v___x_986_, v___x_987_);
return v___x_988_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___boxed(lean_object* v_a_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1();
return v_res_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4(size_t v_sz_991_, size_t v_i_992_, lean_object* v_bs_993_){
_start:
{
uint8_t v___x_994_; 
v___x_994_ = lean_usize_dec_lt(v_i_992_, v_sz_991_);
if (v___x_994_ == 0)
{
return v_bs_993_;
}
else
{
lean_object* v_v_995_; lean_object* v___x_996_; lean_object* v_bs_x27_997_; size_t v___x_998_; size_t v___x_999_; lean_object* v___x_1000_; 
v_v_995_ = lean_array_uget(v_bs_993_, v_i_992_);
v___x_996_ = lean_unsigned_to_nat(0u);
v_bs_x27_997_ = lean_array_uset(v_bs_993_, v_i_992_, v___x_996_);
v___x_998_ = ((size_t)1ULL);
v___x_999_ = lean_usize_add(v_i_992_, v___x_998_);
v___x_1000_ = lean_array_uset(v_bs_x27_997_, v_i_992_, v_v_995_);
v_i_992_ = v___x_999_;
v_bs_993_ = v___x_1000_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4___boxed(lean_object* v_sz_1002_, lean_object* v_i_1003_, lean_object* v_bs_1004_){
_start:
{
size_t v_sz_boxed_1005_; size_t v_i_boxed_1006_; lean_object* v_res_1007_; 
v_sz_boxed_1005_ = lean_unbox_usize(v_sz_1002_);
lean_dec(v_sz_1002_);
v_i_boxed_1006_ = lean_unbox_usize(v_i_1003_);
lean_dec(v_i_1003_);
v_res_1007_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4(v_sz_boxed_1005_, v_i_boxed_1006_, v_bs_1004_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2(size_t v_sz_1008_, size_t v_i_1009_, lean_object* v_bs_1010_){
_start:
{
uint8_t v___x_1011_; 
v___x_1011_ = lean_usize_dec_lt(v_i_1009_, v_sz_1008_);
if (v___x_1011_ == 0)
{
return v_bs_1010_;
}
else
{
lean_object* v_v_1012_; lean_object* v_fst_1013_; lean_object* v___x_1014_; lean_object* v_bs_x27_1015_; size_t v___x_1016_; size_t v___x_1017_; lean_object* v___x_1018_; 
v_v_1012_ = lean_array_uget_borrowed(v_bs_1010_, v_i_1009_);
v_fst_1013_ = lean_ctor_get(v_v_1012_, 0);
lean_inc(v_fst_1013_);
v___x_1014_ = lean_unsigned_to_nat(0u);
v_bs_x27_1015_ = lean_array_uset(v_bs_1010_, v_i_1009_, v___x_1014_);
v___x_1016_ = ((size_t)1ULL);
v___x_1017_ = lean_usize_add(v_i_1009_, v___x_1016_);
v___x_1018_ = lean_array_uset(v_bs_x27_1015_, v_i_1009_, v_fst_1013_);
v_i_1009_ = v___x_1017_;
v_bs_1010_ = v___x_1018_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2___boxed(lean_object* v_sz_1020_, lean_object* v_i_1021_, lean_object* v_bs_1022_){
_start:
{
size_t v_sz_boxed_1023_; size_t v_i_boxed_1024_; lean_object* v_res_1025_; 
v_sz_boxed_1023_ = lean_unbox_usize(v_sz_1020_);
lean_dec(v_sz_1020_);
v_i_boxed_1024_ = lean_unbox_usize(v_i_1021_);
lean_dec(v_i_1021_);
v_res_1025_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2(v_sz_boxed_1023_, v_i_boxed_1024_, v_bs_1022_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1(size_t v_sz_1026_, size_t v_i_1027_, lean_object* v_bs_1028_){
_start:
{
uint8_t v___x_1029_; 
v___x_1029_ = lean_usize_dec_lt(v_i_1027_, v_sz_1026_);
if (v___x_1029_ == 0)
{
return v_bs_1028_;
}
else
{
lean_object* v_v_1030_; lean_object* v_snd_1031_; lean_object* v___x_1032_; lean_object* v_bs_x27_1033_; size_t v___x_1034_; size_t v___x_1035_; lean_object* v___x_1036_; 
v_v_1030_ = lean_array_uget_borrowed(v_bs_1028_, v_i_1027_);
v_snd_1031_ = lean_ctor_get(v_v_1030_, 1);
lean_inc(v_snd_1031_);
v___x_1032_ = lean_unsigned_to_nat(0u);
v_bs_x27_1033_ = lean_array_uset(v_bs_1028_, v_i_1027_, v___x_1032_);
v___x_1034_ = ((size_t)1ULL);
v___x_1035_ = lean_usize_add(v_i_1027_, v___x_1034_);
v___x_1036_ = lean_array_uset(v_bs_x27_1033_, v_i_1027_, v_snd_1031_);
v_i_1027_ = v___x_1035_;
v_bs_1028_ = v___x_1036_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1___boxed(lean_object* v_sz_1038_, lean_object* v_i_1039_, lean_object* v_bs_1040_){
_start:
{
size_t v_sz_boxed_1041_; size_t v_i_boxed_1042_; lean_object* v_res_1043_; 
v_sz_boxed_1041_ = lean_unbox_usize(v_sz_1038_);
lean_dec(v_sz_1038_);
v_i_boxed_1042_ = lean_unbox_usize(v_i_1039_);
lean_dec(v_i_1039_);
v_res_1043_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1(v_sz_boxed_1041_, v_i_boxed_1042_, v_bs_1040_);
return v_res_1043_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0(size_t v_sz_1048_, size_t v_i_1049_, lean_object* v_bs_1050_){
_start:
{
uint8_t v___x_1051_; 
v___x_1051_ = lean_usize_dec_lt(v_i_1049_, v_sz_1048_);
if (v___x_1051_ == 0)
{
lean_object* v___x_1052_; 
v___x_1052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1052_, 0, v_bs_1050_);
return v___x_1052_;
}
else
{
lean_object* v_v_1053_; lean_object* v___x_1054_; uint8_t v___x_1055_; 
v_v_1053_ = lean_array_uget(v_bs_1050_, v_i_1049_);
v___x_1054_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___closed__1));
lean_inc(v_v_1053_);
v___x_1055_ = l_Lean_Syntax_isOfKind(v_v_1053_, v___x_1054_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; 
lean_dec(v_v_1053_);
lean_dec_ref(v_bs_1050_);
v___x_1056_ = lean_box(0);
return v___x_1056_;
}
else
{
lean_object* v___x_1057_; lean_object* v_constraints_1058_; lean_object* v___x_1059_; uint8_t v___x_1060_; 
v___x_1057_ = lean_unsigned_to_nat(0u);
v_constraints_1058_ = l_Lean_Syntax_getArg(v_v_1053_, v___x_1057_);
v___x_1059_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1));
lean_inc(v_constraints_1058_);
v___x_1060_ = l_Lean_Syntax_isOfKind(v_constraints_1058_, v___x_1059_);
if (v___x_1060_ == 0)
{
lean_object* v___x_1061_; 
lean_dec(v_constraints_1058_);
lean_dec(v_v_1053_);
lean_dec_ref(v_bs_1050_);
v___x_1061_ = lean_box(0);
return v___x_1061_;
}
else
{
lean_object* v___x_1062_; lean_object* v_bs_x27_1063_; lean_object* v_commaTks_1065_; lean_object* v___x_1071_; uint8_t v___x_1072_; 
v___x_1062_ = lean_unsigned_to_nat(1u);
v_bs_x27_1063_ = lean_array_uset(v_bs_1050_, v_i_1049_, v___x_1057_);
v___x_1071_ = l_Lean_Syntax_getArg(v_v_1053_, v___x_1062_);
lean_dec(v_v_1053_);
v___x_1072_ = l_Lean_Syntax_isNone(v___x_1071_);
if (v___x_1072_ == 0)
{
uint8_t v___x_1073_; 
lean_inc(v___x_1071_);
v___x_1073_ = l_Lean_Syntax_matchesNull(v___x_1071_, v___x_1062_);
if (v___x_1073_ == 0)
{
lean_object* v___x_1074_; 
lean_dec(v___x_1071_);
lean_dec_ref(v_bs_x27_1063_);
lean_dec(v_constraints_1058_);
v___x_1074_ = lean_box(0);
return v___x_1074_;
}
else
{
lean_object* v_commaTks_1075_; lean_object* v___x_1076_; 
v_commaTks_1075_ = l_Lean_Syntax_getArg(v___x_1071_, v___x_1057_);
lean_dec(v___x_1071_);
v___x_1076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1076_, 0, v_commaTks_1075_);
v_commaTks_1065_ = v___x_1076_;
goto v___jp_1064_;
}
}
else
{
lean_object* v___x_1077_; 
lean_dec(v___x_1071_);
v___x_1077_ = lean_box(0);
v_commaTks_1065_ = v___x_1077_;
goto v___jp_1064_;
}
v___jp_1064_:
{
lean_object* v___x_1066_; size_t v___x_1067_; size_t v___x_1068_; lean_object* v___x_1069_; 
v___x_1066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1066_, 0, v_constraints_1058_);
lean_ctor_set(v___x_1066_, 1, v_commaTks_1065_);
v___x_1067_ = ((size_t)1ULL);
v___x_1068_ = lean_usize_add(v_i_1049_, v___x_1067_);
v___x_1069_ = lean_array_uset(v_bs_x27_1063_, v_i_1049_, v___x_1066_);
v_i_1049_ = v___x_1068_;
v_bs_1050_ = v___x_1069_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0___boxed(lean_object* v_sz_1078_, lean_object* v_i_1079_, lean_object* v_bs_1080_){
_start:
{
size_t v_sz_boxed_1081_; size_t v_i_boxed_1082_; lean_object* v_res_1083_; 
v_sz_boxed_1081_ = lean_unbox_usize(v_sz_1078_);
lean_dec(v_sz_1078_);
v_i_boxed_1082_ = lean_unbox_usize(v_i_1079_);
lean_dec(v_i_1079_);
v_res_1083_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0(v_sz_boxed_1081_, v_i_boxed_1082_, v_bs_1080_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3(size_t v_sz_1084_, size_t v_i_1085_, lean_object* v_bs_1086_){
_start:
{
uint8_t v___x_1087_; 
v___x_1087_ = lean_usize_dec_lt(v_i_1085_, v_sz_1084_);
if (v___x_1087_ == 0)
{
return v_bs_1086_;
}
else
{
lean_object* v_v_1088_; lean_object* v___x_1089_; lean_object* v_bs_x27_1090_; size_t v___x_1091_; size_t v___x_1092_; lean_object* v___x_1093_; 
v_v_1088_ = lean_array_uget(v_bs_1086_, v_i_1085_);
v___x_1089_ = lean_unsigned_to_nat(0u);
v_bs_x27_1090_ = lean_array_uset(v_bs_1086_, v_i_1085_, v___x_1089_);
v___x_1091_ = ((size_t)1ULL);
v___x_1092_ = lean_usize_add(v_i_1085_, v___x_1091_);
v___x_1093_ = lean_array_uset(v_bs_x27_1090_, v_i_1085_, v_v_1088_);
v_i_1085_ = v___x_1092_;
v_bs_1086_ = v___x_1093_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3___boxed(lean_object* v_sz_1095_, lean_object* v_i_1096_, lean_object* v_bs_1097_){
_start:
{
size_t v_sz_boxed_1098_; size_t v_i_boxed_1099_; lean_object* v_res_1100_; 
v_sz_boxed_1098_ = lean_unbox_usize(v_sz_1095_);
lean_dec(v_sz_1095_);
v_i_boxed_1099_ = lean_unbox_usize(v_i_1096_);
lean_dec(v_i_1096_);
v_res_1100_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3(v_sz_boxed_1098_, v_i_boxed_1099_, v_bs_1097_);
return v_res_1100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnifHint(lean_object* v_x_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_){
_start:
{
lean_object* v___x_1127_; uint8_t v___x_1128_; 
v___x_1127_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__1));
lean_inc(v_x_1124_);
v___x_1128_ = l_Lean_Syntax_isOfKind(v_x_1124_, v___x_1127_);
if (v___x_1128_ == 0)
{
lean_object* v___x_1129_; lean_object* v___x_1130_; 
lean_dec(v_x_1124_);
v___x_1129_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1130_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1130_, 0, v___x_1129_);
lean_ctor_set(v___x_1130_, 1, v_a_1126_);
return v___x_1130_;
}
else
{
lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1134_; lean_object* v___y_1135_; lean_object* v___y_1136_; lean_object* v___y_1137_; lean_object* v___y_1138_; lean_object* v___y_1139_; size_t v___y_1140_; lean_object* v___y_1141_; lean_object* v___y_1142_; lean_object* v___y_1143_; lean_object* v___y_1144_; lean_object* v___y_1145_; lean_object* v___y_1198_; lean_object* v___y_1199_; lean_object* v___y_1200_; lean_object* v___y_1201_; lean_object* v___y_1202_; lean_object* v___y_1203_; size_t v___y_1204_; lean_object* v___y_1205_; lean_object* v___y_1206_; lean_object* v___y_1207_; lean_object* v___y_1208_; lean_object* v___y_1209_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1228_; lean_object* v___y_1229_; lean_object* v___y_1230_; lean_object* v___y_1231_; lean_object* v_declId_x3f_1232_; lean_object* v___y_1233_; lean_object* v___y_1234_; lean_object* v___x_1268_; lean_object* v_docComment_x3f_1270_; lean_object* v___y_1271_; lean_object* v___y_1272_; lean_object* v___x_1294_; uint8_t v___x_1295_; 
v___x_1268_ = lean_unsigned_to_nat(0u);
v___x_1294_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1268_);
v___x_1295_ = l_Lean_Syntax_isNone(v___x_1294_);
if (v___x_1295_ == 0)
{
lean_object* v___x_1296_; uint8_t v___x_1297_; 
v___x_1296_ = lean_unsigned_to_nat(1u);
lean_inc(v___x_1294_);
v___x_1297_ = l_Lean_Syntax_matchesNull(v___x_1294_, v___x_1296_);
if (v___x_1297_ == 0)
{
lean_object* v___x_1298_; lean_object* v___x_1299_; 
lean_dec(v___x_1294_);
lean_dec(v_x_1124_);
v___x_1298_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1299_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
lean_ctor_set(v___x_1299_, 1, v_a_1126_);
return v___x_1299_;
}
else
{
lean_object* v_docComment_x3f_1300_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v_docComment_x3f_1300_ = l_Lean_Syntax_getArg(v___x_1294_, v___x_1268_);
lean_dec(v___x_1294_);
v___x_1301_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__11));
lean_inc(v_docComment_x3f_1300_);
v___x_1302_ = l_Lean_Syntax_isOfKind(v_docComment_x3f_1300_, v___x_1301_);
if (v___x_1302_ == 0)
{
lean_object* v___x_1303_; lean_object* v___x_1304_; 
lean_dec(v_docComment_x3f_1300_);
lean_dec(v_x_1124_);
v___x_1303_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1304_, 0, v___x_1303_);
lean_ctor_set(v___x_1304_, 1, v_a_1126_);
return v___x_1304_;
}
else
{
lean_object* v___x_1305_; 
v___x_1305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1305_, 0, v_docComment_x3f_1300_);
v_docComment_x3f_1270_ = v___x_1305_;
v___y_1271_ = v_a_1125_;
v___y_1272_ = v_a_1126_;
goto v___jp_1269_;
}
}
}
else
{
lean_object* v___x_1306_; 
lean_dec(v___x_1294_);
v___x_1306_ = lean_box(0);
v_docComment_x3f_1270_ = v___x_1306_;
v___y_1271_ = v_a_1125_;
v___y_1272_ = v_a_1126_;
goto v___jp_1269_;
}
v___jp_1131_:
{
size_t v_sz_1146_; lean_object* v___x_1147_; size_t v_sz_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
v_sz_1146_ = lean_array_size(v___y_1143_);
v___x_1147_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3(v_sz_1146_, v___y_1140_, v___y_1143_);
v_sz_1148_ = lean_array_size(v___x_1147_);
v___x_1149_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4(v_sz_1148_, v___y_1140_, v___x_1147_);
lean_inc_n(v___y_1132_, 2);
v___x_1150_ = l_Lean_Fmt_fmtDeclarationSignature(v___y_1138_, v___y_1132_, v___y_1145_, v___x_1149_, v___y_1132_, v___y_1132_, v___y_1141_, v___y_1136_);
if (lean_obj_tag(v___x_1150_) == 0)
{
lean_object* v_a_1151_; lean_object* v_a_1152_; lean_object* v___x_1153_; 
v_a_1151_ = lean_ctor_get(v___x_1150_, 0);
lean_inc(v_a_1151_);
v_a_1152_ = lean_ctor_get(v___x_1150_, 1);
lean_inc(v_a_1152_);
lean_dec_ref_known(v___x_1150_, 2);
v___x_1153_ = l_Lean_Fmt_fmt(v___y_1135_, v___y_1141_, v_a_1152_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v_a_1154_; lean_object* v_a_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v_a_1154_ = lean_ctor_get(v___x_1153_, 0);
lean_inc(v_a_1154_);
v_a_1155_ = lean_ctor_get(v___x_1153_, 1);
lean_inc(v_a_1155_);
lean_dec_ref_known(v___x_1153_, 2);
v___x_1156_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(v___y_1142_, v___y_1133_);
lean_dec_ref(v___y_1133_);
lean_dec_ref(v___y_1142_);
v___x_1157_ = l_Lean_Fmt_fmtTSepArray___redArg(v___x_1156_, v___y_1141_, v_a_1155_);
if (lean_obj_tag(v___x_1157_) == 0)
{
lean_object* v_a_1158_; lean_object* v_a_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; 
v_a_1158_ = lean_ctor_get(v___x_1157_, 0);
lean_inc(v_a_1158_);
v_a_1159_ = lean_ctor_get(v___x_1157_, 1);
lean_inc(v_a_1159_);
lean_dec_ref_known(v___x_1157_, 2);
v___x_1160_ = l_Lean_Syntax_getArg(v_x_1124_, v___y_1139_);
lean_dec(v_x_1124_);
v___x_1161_ = l_Lean_Fmt_fmtAtomic(v___x_1160_, v___y_1141_, v_a_1159_);
if (lean_obj_tag(v___x_1161_) == 0)
{
lean_object* v_a_1162_; lean_object* v_a_1163_; lean_object* v___x_1164_; 
v_a_1162_ = lean_ctor_get(v___x_1161_, 0);
lean_inc(v_a_1162_);
v_a_1163_ = lean_ctor_get(v___x_1161_, 1);
lean_inc(v_a_1163_);
lean_dec_ref_known(v___x_1161_, 2);
v___x_1164_ = l_Lean_Fmt_fmt(v___y_1137_, v___y_1141_, v_a_1163_);
if (lean_obj_tag(v___x_1164_) == 0)
{
lean_object* v_a_1165_; lean_object* v_a_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1187_; 
v_a_1165_ = lean_ctor_get(v___x_1164_, 0);
v_a_1166_ = lean_ctor_get(v___x_1164_, 1);
v_isSharedCheck_1187_ = !lean_is_exclusive(v___x_1164_);
if (v_isSharedCheck_1187_ == 0)
{
v___x_1168_ = v___x_1164_;
v_isShared_1169_ = v_isSharedCheck_1187_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_a_1166_);
lean_inc(v_a_1165_);
lean_dec(v___x_1164_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1187_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
lean_object* v___x_1170_; uint8_t v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1185_; 
v___x_1170_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__2));
v___x_1171_ = 0;
v___x_1172_ = l_Lean_Fmt_Layouts_sepLines(v___x_1170_, v_a_1158_, v___x_1171_);
lean_dec(v_a_1158_);
v___x_1173_ = lean_unsigned_to_nat(3u);
v___x_1174_ = lean_mk_empty_array_with_capacity(v___x_1173_);
v___x_1175_ = lean_array_push(v___x_1174_, v___x_1172_);
v___x_1176_ = lean_array_push(v___x_1175_, v_a_1162_);
v___x_1177_ = lean_array_push(v___x_1176_, v_a_1165_);
v___x_1178_ = l_Lean_Fmt_Layouts_horizontalOrVertical(v___x_1177_, v___x_1128_);
lean_dec_ref(v___x_1177_);
v___x_1179_ = l_Lean_Fmt_Layouts_whereDeclaration(v_a_1151_, v_a_1154_, v___x_1178_);
v___x_1180_ = lean_mk_empty_array_with_capacity(v___y_1134_);
v___x_1181_ = lean_array_push(v___x_1180_, v___y_1144_);
v___x_1182_ = lean_array_push(v___x_1181_, v___x_1179_);
v___x_1183_ = l_Lean_Fmt_Layouts_lines(v___x_1182_);
lean_dec_ref(v___x_1182_);
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 0, v___x_1183_);
v___x_1185_ = v___x_1168_;
goto v_reusejp_1184_;
}
else
{
lean_object* v_reuseFailAlloc_1186_; 
v_reuseFailAlloc_1186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1186_, 0, v___x_1183_);
lean_ctor_set(v_reuseFailAlloc_1186_, 1, v_a_1166_);
v___x_1185_ = v_reuseFailAlloc_1186_;
goto v_reusejp_1184_;
}
v_reusejp_1184_:
{
return v___x_1185_;
}
}
}
else
{
lean_dec(v_a_1162_);
lean_dec(v_a_1158_);
lean_dec(v_a_1154_);
lean_dec(v_a_1151_);
lean_dec_ref(v___y_1144_);
return v___x_1164_;
}
}
else
{
lean_dec(v_a_1158_);
lean_dec(v_a_1154_);
lean_dec(v_a_1151_);
lean_dec_ref(v___y_1144_);
lean_dec(v___y_1137_);
return v___x_1161_;
}
}
else
{
lean_object* v_a_1188_; lean_object* v_a_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1196_; 
lean_dec(v_a_1154_);
lean_dec(v_a_1151_);
lean_dec_ref(v___y_1144_);
lean_dec(v___y_1137_);
lean_dec(v_x_1124_);
v_a_1188_ = lean_ctor_get(v___x_1157_, 0);
v_a_1189_ = lean_ctor_get(v___x_1157_, 1);
v_isSharedCheck_1196_ = !lean_is_exclusive(v___x_1157_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1191_ = v___x_1157_;
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_a_1189_);
lean_inc(v_a_1188_);
lean_dec(v___x_1157_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1196_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1194_; 
if (v_isShared_1192_ == 0)
{
v___x_1194_ = v___x_1191_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1188_);
lean_ctor_set(v_reuseFailAlloc_1195_, 1, v_a_1189_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
}
else
{
lean_dec(v_a_1151_);
lean_dec_ref(v___y_1144_);
lean_dec_ref(v___y_1142_);
lean_dec(v___y_1137_);
lean_dec_ref(v___y_1133_);
lean_dec(v_x_1124_);
return v___x_1153_;
}
}
else
{
lean_dec_ref(v___y_1144_);
lean_dec_ref(v___y_1142_);
lean_dec(v___y_1137_);
lean_dec(v___y_1135_);
lean_dec_ref(v___y_1133_);
lean_dec(v_x_1124_);
return v___x_1150_;
}
}
v___jp_1197_:
{
lean_object* v___x_1212_; 
v___x_1212_ = l_Lean_Fmt_fmt_x3f(v___y_1211_, v___y_1205_, v___y_1209_);
if (lean_obj_tag(v___x_1212_) == 0)
{
lean_object* v_a_1213_; lean_object* v_a_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v_a_1213_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_a_1213_);
v_a_1214_ = lean_ctor_get(v___x_1212_, 1);
lean_inc(v_a_1214_);
lean_dec_ref_known(v___x_1212_, 2);
v___x_1215_ = lean_mk_empty_array_with_capacity(v___y_1200_);
v___x_1216_ = lean_array_push(v___x_1215_, v___y_1207_);
v___x_1217_ = lean_array_push(v___x_1216_, v___y_1198_);
v___x_1218_ = lean_box(0);
if (lean_obj_tag(v___y_1210_) == 0)
{
v___y_1132_ = v___x_1218_;
v___y_1133_ = v___y_1199_;
v___y_1134_ = v___y_1200_;
v___y_1135_ = v___y_1201_;
v___y_1136_ = v_a_1214_;
v___y_1137_ = v___y_1202_;
v___y_1138_ = v___x_1217_;
v___y_1139_ = v___y_1203_;
v___y_1140_ = v___y_1204_;
v___y_1141_ = v___y_1205_;
v___y_1142_ = v___y_1206_;
v___y_1143_ = v___y_1208_;
v___y_1144_ = v_a_1213_;
v___y_1145_ = v___x_1218_;
goto v___jp_1131_;
}
else
{
lean_object* v_val_1219_; lean_object* v___x_1221_; uint8_t v_isShared_1222_; uint8_t v_isSharedCheck_1226_; 
v_val_1219_ = lean_ctor_get(v___y_1210_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v___y_1210_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1221_ = v___y_1210_;
v_isShared_1222_ = v_isSharedCheck_1226_;
goto v_resetjp_1220_;
}
else
{
lean_inc(v_val_1219_);
lean_dec(v___y_1210_);
v___x_1221_ = lean_box(0);
v_isShared_1222_ = v_isSharedCheck_1226_;
goto v_resetjp_1220_;
}
v_resetjp_1220_:
{
lean_object* v___x_1224_; 
if (v_isShared_1222_ == 0)
{
v___x_1224_ = v___x_1221_;
goto v_reusejp_1223_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v_val_1219_);
v___x_1224_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1223_;
}
v_reusejp_1223_:
{
v___y_1132_ = v___x_1218_;
v___y_1133_ = v___y_1199_;
v___y_1134_ = v___y_1200_;
v___y_1135_ = v___y_1201_;
v___y_1136_ = v_a_1214_;
v___y_1137_ = v___y_1202_;
v___y_1138_ = v___x_1217_;
v___y_1139_ = v___y_1203_;
v___y_1140_ = v___y_1204_;
v___y_1141_ = v___y_1205_;
v___y_1142_ = v___y_1206_;
v___y_1143_ = v___y_1208_;
v___y_1144_ = v_a_1213_;
v___y_1145_ = v___x_1224_;
goto v___jp_1131_;
}
}
}
}
else
{
lean_dec(v___y_1210_);
lean_dec_ref(v___y_1208_);
lean_dec(v___y_1207_);
lean_dec_ref(v___y_1206_);
lean_dec(v___y_1202_);
lean_dec(v___y_1201_);
lean_dec_ref(v___y_1199_);
lean_dec(v___y_1198_);
lean_dec(v_x_1124_);
return v___x_1212_;
}
}
v___jp_1227_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; size_t v_sz_1238_; size_t v___x_1239_; lean_object* v___x_1240_; 
v___x_1235_ = lean_unsigned_to_nat(6u);
v___x_1236_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1235_);
v___x_1237_ = l_Lean_Syntax_getArgs(v___x_1236_);
lean_dec(v___x_1236_);
v_sz_1238_ = lean_array_size(v___x_1237_);
v___x_1239_ = ((size_t)0ULL);
v___x_1240_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__0(v_sz_1238_, v___x_1239_, v___x_1237_);
if (lean_obj_tag(v___x_1240_) == 0)
{
lean_object* v___x_1241_; lean_object* v___x_1242_; 
lean_dec(v_declId_x3f_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1229_);
lean_dec(v___y_1228_);
lean_dec(v_x_1124_);
v___x_1241_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1242_, 0, v___x_1241_);
lean_ctor_set(v___x_1242_, 1, v___y_1234_);
return v___x_1242_;
}
else
{
lean_object* v_val_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; lean_object* v___x_1246_; uint8_t v___x_1247_; 
v_val_1243_ = lean_ctor_get(v___x_1240_, 0);
lean_inc(v_val_1243_);
lean_dec_ref_known(v___x_1240_, 1);
v___x_1244_ = lean_unsigned_to_nat(8u);
v___x_1245_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1244_);
v___x_1246_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1___closed__1));
lean_inc(v___x_1245_);
v___x_1247_ = l_Lean_Syntax_isOfKind(v___x_1245_, v___x_1246_);
if (v___x_1247_ == 0)
{
lean_object* v___x_1248_; lean_object* v___x_1249_; 
lean_dec(v___x_1245_);
lean_dec(v_val_1243_);
lean_dec(v_declId_x3f_1232_);
lean_dec(v___y_1231_);
lean_dec(v___y_1229_);
lean_dec(v___y_1228_);
lean_dec(v_x_1124_);
v___x_1248_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1249_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1249_, 0, v___x_1248_);
lean_ctor_set(v___x_1249_, 1, v___y_1234_);
return v___x_1249_;
}
else
{
size_t v_sz_1250_; lean_object* v_commaTks_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v_whereTk_1255_; lean_object* v_constraints_1256_; lean_object* v___x_1257_; lean_object* v_binders_1258_; 
v_sz_1250_ = lean_array_size(v_val_1243_);
lean_inc(v_val_1243_);
v_commaTks_1251_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1(v_sz_1250_, v___x_1239_, v_val_1243_);
v___x_1252_ = lean_unsigned_to_nat(4u);
v___x_1253_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1252_);
v___x_1254_ = lean_unsigned_to_nat(5u);
v_whereTk_1255_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1254_);
v_constraints_1256_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2(v_sz_1250_, v___x_1239_, v_val_1243_);
v___x_1257_ = lean_unsigned_to_nat(7u);
v_binders_1258_ = l_Lean_Syntax_getArgs(v___x_1253_);
lean_dec(v___x_1253_);
if (lean_obj_tag(v___y_1231_) == 0)
{
lean_object* v___x_1259_; 
v___x_1259_ = lean_box(0);
v___y_1198_ = v___y_1228_;
v___y_1199_ = v_commaTks_1251_;
v___y_1200_ = v___y_1230_;
v___y_1201_ = v_whereTk_1255_;
v___y_1202_ = v___x_1245_;
v___y_1203_ = v___x_1257_;
v___y_1204_ = v___x_1239_;
v___y_1205_ = v___y_1233_;
v___y_1206_ = v_constraints_1256_;
v___y_1207_ = v___y_1229_;
v___y_1208_ = v_binders_1258_;
v___y_1209_ = v___y_1234_;
v___y_1210_ = v_declId_x3f_1232_;
v___y_1211_ = v___x_1259_;
goto v___jp_1197_;
}
else
{
lean_object* v_val_1260_; lean_object* v___x_1262_; uint8_t v_isShared_1263_; uint8_t v_isSharedCheck_1267_; 
v_val_1260_ = lean_ctor_get(v___y_1231_, 0);
v_isSharedCheck_1267_ = !lean_is_exclusive(v___y_1231_);
if (v_isSharedCheck_1267_ == 0)
{
v___x_1262_ = v___y_1231_;
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
else
{
lean_inc(v_val_1260_);
lean_dec(v___y_1231_);
v___x_1262_ = lean_box(0);
v_isShared_1263_ = v_isSharedCheck_1267_;
goto v_resetjp_1261_;
}
v_resetjp_1261_:
{
lean_object* v___x_1265_; 
if (v_isShared_1263_ == 0)
{
v___x_1265_ = v___x_1262_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v_val_1260_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
v___y_1198_ = v___y_1228_;
v___y_1199_ = v_commaTks_1251_;
v___y_1200_ = v___y_1230_;
v___y_1201_ = v_whereTk_1255_;
v___y_1202_ = v___x_1245_;
v___y_1203_ = v___x_1257_;
v___y_1204_ = v___x_1239_;
v___y_1205_ = v___y_1233_;
v___y_1206_ = v_constraints_1256_;
v___y_1207_ = v___y_1229_;
v___y_1208_ = v_binders_1258_;
v___y_1209_ = v___y_1234_;
v___y_1210_ = v_declId_x3f_1232_;
v___y_1211_ = v___x_1265_;
goto v___jp_1197_;
}
}
}
}
}
}
v___jp_1269_:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; uint8_t v___x_1276_; 
v___x_1273_ = lean_unsigned_to_nat(1u);
v___x_1274_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1273_);
v___x_1275_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__6));
lean_inc(v___x_1274_);
v___x_1276_ = l_Lean_Syntax_isOfKind(v___x_1274_, v___x_1275_);
if (v___x_1276_ == 0)
{
lean_object* v___x_1277_; lean_object* v___x_1278_; 
lean_dec(v___x_1274_);
lean_dec(v_docComment_x3f_1270_);
lean_dec(v_x_1124_);
v___x_1277_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1278_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1278_, 0, v___x_1277_);
lean_ctor_set(v___x_1278_, 1, v___y_1272_);
return v___x_1278_;
}
else
{
lean_object* v___x_1279_; lean_object* v_unifHintTk_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; uint8_t v___x_1283_; 
v___x_1279_ = lean_unsigned_to_nat(2u);
v_unifHintTk_1280_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1279_);
v___x_1281_ = lean_unsigned_to_nat(3u);
v___x_1282_ = l_Lean_Syntax_getArg(v_x_1124_, v___x_1281_);
v___x_1283_ = l_Lean_Syntax_isNone(v___x_1282_);
if (v___x_1283_ == 0)
{
uint8_t v___x_1284_; 
lean_inc(v___x_1282_);
v___x_1284_ = l_Lean_Syntax_matchesNull(v___x_1282_, v___x_1273_);
if (v___x_1284_ == 0)
{
lean_object* v___x_1285_; lean_object* v___x_1286_; 
lean_dec(v___x_1282_);
lean_dec(v_unifHintTk_1280_);
lean_dec(v___x_1274_);
lean_dec(v_docComment_x3f_1270_);
lean_dec(v_x_1124_);
v___x_1285_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1286_, 0, v___x_1285_);
lean_ctor_set(v___x_1286_, 1, v___y_1272_);
return v___x_1286_;
}
else
{
lean_object* v_declId_x3f_1287_; lean_object* v___x_1288_; uint8_t v___x_1289_; 
v_declId_x3f_1287_ = l_Lean_Syntax_getArg(v___x_1282_, v___x_1268_);
lean_dec(v___x_1282_);
v___x_1288_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__8));
lean_inc(v_declId_x3f_1287_);
v___x_1289_ = l_Lean_Syntax_isOfKind(v_declId_x3f_1287_, v___x_1288_);
if (v___x_1289_ == 0)
{
lean_object* v___x_1290_; lean_object* v___x_1291_; 
lean_dec(v_declId_x3f_1287_);
lean_dec(v_unifHintTk_1280_);
lean_dec(v___x_1274_);
lean_dec(v_docComment_x3f_1270_);
lean_dec(v_x_1124_);
v___x_1290_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1291_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
lean_ctor_set(v___x_1291_, 1, v___y_1272_);
return v___x_1291_;
}
else
{
lean_object* v___x_1292_; 
v___x_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1292_, 0, v_declId_x3f_1287_);
v___y_1228_ = v_unifHintTk_1280_;
v___y_1229_ = v___x_1274_;
v___y_1230_ = v___x_1279_;
v___y_1231_ = v_docComment_x3f_1270_;
v_declId_x3f_1232_ = v___x_1292_;
v___y_1233_ = v___y_1271_;
v___y_1234_ = v___y_1272_;
goto v___jp_1227_;
}
}
}
else
{
lean_object* v___x_1293_; 
lean_dec(v___x_1282_);
v___x_1293_ = lean_box(0);
v___y_1228_ = v_unifHintTk_1280_;
v___y_1229_ = v___x_1274_;
v___y_1230_ = v___x_1279_;
v___y_1231_ = v_docComment_x3f_1270_;
v_declId_x3f_1232_ = v___x_1293_;
v___y_1233_ = v___y_1271_;
v___y_1234_ = v___y_1272_;
goto v___jp_1227_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtUnifHint___boxed(lean_object* v_x_1307_, lean_object* v_a_1308_, lean_object* v_a_1309_){
_start:
{
lean_object* v_res_1310_; 
v_res_1310_ = l_Lean_Fmt_fmtUnifHint(v_x_1307_, v_a_1308_, v_a_1309_);
lean_dec_ref(v_a_1308_);
return v_res_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1(){
_start:
{
lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1317_ = l_Lean_Fmt_fmtAttribute;
v___x_1318_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__1));
v___x_1319_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___closed__1));
v___x_1320_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtUnifHint___boxed), 3, 0);
v___x_1321_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1317_, v___x_1318_, v___x_1319_, v___x_1320_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1___boxed(lean_object* v_a_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1();
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0(size_t v_sz_1327_, size_t v_i_1328_, lean_object* v_bs_1329_){
_start:
{
uint8_t v___x_1330_; 
v___x_1330_ = lean_usize_dec_lt(v_i_1328_, v_sz_1327_);
if (v___x_1330_ == 0)
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1331_, 0, v_bs_1329_);
return v___x_1331_;
}
else
{
lean_object* v_v_1332_; lean_object* v___x_1333_; uint8_t v___x_1334_; 
v_v_1332_ = lean_array_uget(v_bs_1329_, v_i_1328_);
v___x_1333_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__1));
lean_inc(v_v_1332_);
v___x_1334_ = l_Lean_Syntax_isOfKind(v_v_1332_, v___x_1333_);
if (v___x_1334_ == 0)
{
lean_object* v___x_1335_; 
lean_dec(v_v_1332_);
lean_dec_ref(v_bs_1329_);
v___x_1335_ = lean_box(0);
return v___x_1335_;
}
else
{
lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v_bs_x27_1338_; lean_object* v_parents_1339_; lean_object* v_commaTks_1341_; lean_object* v___x_1347_; uint8_t v___x_1348_; 
v___x_1336_ = lean_unsigned_to_nat(0u);
v___x_1337_ = lean_unsigned_to_nat(1u);
v_bs_x27_1338_ = lean_array_uset(v_bs_1329_, v_i_1328_, v___x_1336_);
v_parents_1339_ = l_Lean_Syntax_getArg(v_v_1332_, v___x_1336_);
v___x_1347_ = l_Lean_Syntax_getArg(v_v_1332_, v___x_1337_);
lean_dec(v_v_1332_);
v___x_1348_ = l_Lean_Syntax_isNone(v___x_1347_);
if (v___x_1348_ == 0)
{
uint8_t v___x_1349_; 
lean_inc(v___x_1347_);
v___x_1349_ = l_Lean_Syntax_matchesNull(v___x_1347_, v___x_1337_);
if (v___x_1349_ == 0)
{
lean_object* v___x_1350_; 
lean_dec(v___x_1347_);
lean_dec(v_parents_1339_);
lean_dec_ref(v_bs_x27_1338_);
v___x_1350_ = lean_box(0);
return v___x_1350_;
}
else
{
lean_object* v_commaTks_1351_; lean_object* v___x_1352_; 
v_commaTks_1351_ = l_Lean_Syntax_getArg(v___x_1347_, v___x_1336_);
lean_dec(v___x_1347_);
v___x_1352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1352_, 0, v_commaTks_1351_);
v_commaTks_1341_ = v___x_1352_;
goto v___jp_1340_;
}
}
else
{
lean_object* v___x_1353_; 
lean_dec(v___x_1347_);
v___x_1353_ = lean_box(0);
v_commaTks_1341_ = v___x_1353_;
goto v___jp_1340_;
}
v___jp_1340_:
{
lean_object* v___x_1342_; size_t v___x_1343_; size_t v___x_1344_; lean_object* v___x_1345_; 
v___x_1342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1342_, 0, v_parents_1339_);
lean_ctor_set(v___x_1342_, 1, v_commaTks_1341_);
v___x_1343_ = ((size_t)1ULL);
v___x_1344_ = lean_usize_add(v_i_1328_, v___x_1343_);
v___x_1345_ = lean_array_uset(v_bs_x27_1338_, v_i_1328_, v___x_1342_);
v_i_1328_ = v___x_1344_;
v_bs_1329_ = v___x_1345_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___boxed(lean_object* v_sz_1354_, lean_object* v_i_1355_, lean_object* v_bs_1356_){
_start:
{
size_t v_sz_boxed_1357_; size_t v_i_boxed_1358_; lean_object* v_res_1359_; 
v_sz_boxed_1357_ = lean_unbox_usize(v_sz_1354_);
lean_dec(v_sz_1354_);
v_i_boxed_1358_ = lean_unbox_usize(v_i_1355_);
lean_dec(v_i_1355_);
v_res_1359_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0(v_sz_boxed_1357_, v_i_boxed_1358_, v_bs_1356_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtClassAbbrev(lean_object* v_x_1378_, lean_object* v_a_1379_, lean_object* v_a_1380_){
_start:
{
lean_object* v___x_1381_; uint8_t v___x_1382_; 
v___x_1381_ = ((lean_object*)(l_Lean_Fmt_fmtClassAbbrev___closed__1));
lean_inc(v_x_1378_);
v___x_1382_ = l_Lean_Syntax_isOfKind(v_x_1378_, v___x_1381_);
if (v___x_1382_ == 0)
{
lean_object* v___x_1383_; lean_object* v___x_1384_; 
lean_dec(v_x_1378_);
v___x_1383_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1384_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1384_, 0, v___x_1383_);
lean_ctor_set(v___x_1384_, 1, v_a_1380_);
return v___x_1384_;
}
else
{
lean_object* v___x_1385_; lean_object* v_mods_1386_; lean_object* v___x_1387_; uint8_t v___x_1388_; 
v___x_1385_ = lean_unsigned_to_nat(0u);
v_mods_1386_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1385_);
v___x_1387_ = ((lean_object*)(l_Lean_Fmt_fmtClassAbbrev___closed__3));
lean_inc(v_mods_1386_);
v___x_1388_ = l_Lean_Syntax_isOfKind(v_mods_1386_, v___x_1387_);
if (v___x_1388_ == 0)
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
lean_dec(v_mods_1386_);
lean_dec(v_x_1378_);
v___x_1389_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1389_);
lean_ctor_set(v___x_1390_, 1, v_a_1380_);
return v___x_1390_;
}
else
{
lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; uint8_t v___x_1394_; 
v___x_1391_ = lean_unsigned_to_nat(3u);
v___x_1392_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1391_);
v___x_1393_ = ((lean_object*)(l_Lean_Fmt_fmtClassAbbrev___closed__5));
lean_inc(v___x_1392_);
v___x_1394_ = l_Lean_Syntax_isOfKind(v___x_1392_, v___x_1393_);
if (v___x_1394_ == 0)
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
lean_dec(v___x_1392_);
lean_dec(v_mods_1386_);
lean_dec(v_x_1378_);
v___x_1395_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1396_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
lean_ctor_set(v___x_1396_, 1, v_a_1380_);
return v___x_1396_;
}
else
{
lean_object* v___y_1398_; lean_object* v___y_1399_; lean_object* v___y_1400_; lean_object* v___y_1401_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___x_1433_; lean_object* v_classTk_1434_; lean_object* v___x_1435_; lean_object* v_abbrevTk_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v_typeAscriptionTk_x3f_1440_; lean_object* v_type_x3f_1441_; lean_object* v___y_1442_; lean_object* v___y_1443_; lean_object* v___x_1482_; lean_object* v___x_1483_; uint8_t v___x_1484_; 
v___x_1433_ = lean_unsigned_to_nat(1u);
v_classTk_1434_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1433_);
v___x_1435_ = lean_unsigned_to_nat(2u);
v_abbrevTk_1436_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1435_);
v___x_1437_ = lean_unsigned_to_nat(4u);
v___x_1438_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1437_);
v___x_1482_ = lean_unsigned_to_nat(5u);
v___x_1483_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1482_);
v___x_1484_ = l_Lean_Syntax_isNone(v___x_1483_);
if (v___x_1484_ == 0)
{
uint8_t v___x_1485_; 
lean_inc(v___x_1483_);
v___x_1485_ = l_Lean_Syntax_matchesNull(v___x_1483_, v___x_1435_);
if (v___x_1485_ == 0)
{
lean_object* v___x_1486_; lean_object* v___x_1487_; 
lean_dec(v___x_1483_);
lean_dec(v___x_1438_);
lean_dec(v_abbrevTk_1436_);
lean_dec(v_classTk_1434_);
lean_dec(v___x_1392_);
lean_dec(v_mods_1386_);
lean_dec(v_x_1378_);
v___x_1486_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1487_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1487_, 0, v___x_1486_);
lean_ctor_set(v___x_1487_, 1, v_a_1380_);
return v___x_1487_;
}
else
{
lean_object* v_typeAscriptionTk_x3f_1488_; lean_object* v_type_x3f_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
v_typeAscriptionTk_x3f_1488_ = l_Lean_Syntax_getArg(v___x_1483_, v___x_1385_);
v_type_x3f_1489_ = l_Lean_Syntax_getArg(v___x_1483_, v___x_1433_);
lean_dec(v___x_1483_);
v___x_1490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1490_, 0, v_typeAscriptionTk_x3f_1488_);
v___x_1491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1491_, 0, v_type_x3f_1489_);
v_typeAscriptionTk_x3f_1440_ = v___x_1490_;
v_type_x3f_1441_ = v___x_1491_;
v___y_1442_ = v_a_1379_;
v___y_1443_ = v_a_1380_;
goto v___jp_1439_;
}
}
else
{
lean_object* v___x_1492_; 
lean_dec(v___x_1483_);
v___x_1492_ = lean_box(0);
v_typeAscriptionTk_x3f_1440_ = v___x_1492_;
v_type_x3f_1441_ = v___x_1492_;
v___y_1442_ = v_a_1379_;
v___y_1443_ = v_a_1380_;
goto v___jp_1439_;
}
v___jp_1397_:
{
lean_object* v___x_1409_; 
v___x_1409_ = l_Lean_Fmt_fmtDeclarationSignature(v___y_1404_, v___y_1405_, v___y_1407_, v___y_1398_, v___y_1403_, v___y_1408_, v___y_1399_, v___y_1401_);
if (lean_obj_tag(v___x_1409_) == 0)
{
lean_object* v_a_1410_; lean_object* v_a_1411_; lean_object* v___x_1412_; 
v_a_1410_ = lean_ctor_get(v___x_1409_, 0);
lean_inc(v_a_1410_);
v_a_1411_ = lean_ctor_get(v___x_1409_, 1);
lean_inc(v_a_1411_);
lean_dec_ref_known(v___x_1409_, 2);
v___x_1412_ = l_Lean_Fmt_fmt(v___y_1402_, v___y_1399_, v_a_1411_);
if (lean_obj_tag(v___x_1412_) == 0)
{
lean_object* v_a_1413_; lean_object* v_a_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; 
v_a_1413_ = lean_ctor_get(v___x_1412_, 0);
lean_inc(v_a_1413_);
v_a_1414_ = lean_ctor_get(v___x_1412_, 1);
lean_inc(v_a_1414_);
lean_dec_ref_known(v___x_1412_, 2);
v___x_1415_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Syntax_TSepArray_ofElemsAndSeps___redArg(v___y_1400_, v___y_1406_);
lean_dec_ref(v___y_1406_);
lean_dec_ref(v___y_1400_);
v___x_1416_ = l_Lean_Fmt_fmtTSepArray___redArg(v___x_1415_, v___y_1399_, v_a_1414_);
if (lean_obj_tag(v___x_1416_) == 0)
{
lean_object* v_a_1417_; lean_object* v_a_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; 
v_a_1417_ = lean_ctor_get(v___x_1416_, 0);
lean_inc(v_a_1417_);
v_a_1418_ = lean_ctor_get(v___x_1416_, 1);
lean_inc(v_a_1418_);
lean_dec_ref_known(v___x_1416_, 2);
v___x_1419_ = ((lean_object*)(l_Lean_Fmt_fmtUnifHint___closed__2));
v___x_1420_ = l_Lean_Fmt_Layouts_sepFill(v___x_1419_, v_a_1417_);
lean_dec(v_a_1417_);
v___x_1421_ = 0;
v___x_1422_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1410_, v_a_1413_, v___x_1420_, v___x_1421_);
v___x_1423_ = l_Lean_Fmt_fmtDeclWithDeclModifiers(v_mods_1386_, v___x_1422_, v___y_1399_, v_a_1418_);
return v___x_1423_;
}
else
{
lean_object* v_a_1424_; lean_object* v_a_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1432_; 
lean_dec(v_a_1413_);
lean_dec(v_a_1410_);
lean_dec(v_mods_1386_);
v_a_1424_ = lean_ctor_get(v___x_1416_, 0);
v_a_1425_ = lean_ctor_get(v___x_1416_, 1);
v_isSharedCheck_1432_ = !lean_is_exclusive(v___x_1416_);
if (v_isSharedCheck_1432_ == 0)
{
v___x_1427_ = v___x_1416_;
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_a_1425_);
lean_inc(v_a_1424_);
lean_dec(v___x_1416_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1432_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v___x_1430_; 
if (v_isShared_1428_ == 0)
{
v___x_1430_ = v___x_1427_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_a_1424_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v_a_1425_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
else
{
lean_dec(v_a_1410_);
lean_dec_ref(v___y_1406_);
lean_dec_ref(v___y_1400_);
lean_dec(v_mods_1386_);
return v___x_1412_;
}
}
else
{
lean_dec_ref(v___y_1406_);
lean_dec(v___y_1402_);
lean_dec_ref(v___y_1400_);
lean_dec(v_mods_1386_);
return v___x_1409_;
}
}
v___jp_1439_:
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; size_t v_sz_1447_; size_t v___x_1448_; lean_object* v___x_1449_; 
v___x_1444_ = lean_unsigned_to_nat(7u);
v___x_1445_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1444_);
v___x_1446_ = l_Lean_Syntax_getArgs(v___x_1445_);
lean_dec(v___x_1445_);
v_sz_1447_ = lean_array_size(v___x_1446_);
v___x_1448_ = ((size_t)0ULL);
v___x_1449_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0(v_sz_1447_, v___x_1448_, v___x_1446_);
if (lean_obj_tag(v___x_1449_) == 0)
{
lean_object* v___x_1450_; lean_object* v___x_1451_; 
lean_dec(v_type_x3f_1441_);
lean_dec(v_typeAscriptionTk_x3f_1440_);
lean_dec(v___x_1438_);
lean_dec(v_abbrevTk_1436_);
lean_dec(v_classTk_1434_);
lean_dec(v___x_1392_);
lean_dec(v_mods_1386_);
lean_dec(v_x_1378_);
v___x_1450_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1450_);
lean_ctor_set(v___x_1451_, 1, v___y_1443_);
return v___x_1451_;
}
else
{
lean_object* v_val_1452_; lean_object* v___x_1454_; uint8_t v_isShared_1455_; uint8_t v_isSharedCheck_1481_; 
v_val_1452_ = lean_ctor_get(v___x_1449_, 0);
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1449_);
if (v_isSharedCheck_1481_ == 0)
{
v___x_1454_ = v___x_1449_;
v_isShared_1455_ = v_isSharedCheck_1481_;
goto v_resetjp_1453_;
}
else
{
lean_inc(v_val_1452_);
lean_dec(v___x_1449_);
v___x_1454_ = lean_box(0);
v_isShared_1455_ = v_isSharedCheck_1481_;
goto v_resetjp_1453_;
}
v_resetjp_1453_:
{
lean_object* v___x_1456_; lean_object* v_colonEqTk_1457_; size_t v_sz_1458_; lean_object* v_commaTks_1459_; lean_object* v_parents_1460_; lean_object* v_binders_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1467_; 
v___x_1456_ = lean_unsigned_to_nat(6u);
v_colonEqTk_1457_ = l_Lean_Syntax_getArg(v_x_1378_, v___x_1456_);
lean_dec(v_x_1378_);
v_sz_1458_ = lean_array_size(v_val_1452_);
lean_inc(v_val_1452_);
v_commaTks_1459_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__1(v_sz_1458_, v___x_1448_, v_val_1452_);
v_parents_1460_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__2(v_sz_1458_, v___x_1448_, v_val_1452_);
v_binders_1461_ = l_Lean_Syntax_getArgs(v___x_1438_);
lean_dec(v___x_1438_);
v___x_1462_ = lean_mk_empty_array_with_capacity(v___x_1435_);
v___x_1463_ = lean_array_push(v___x_1462_, v_classTk_1434_);
v___x_1464_ = lean_array_push(v___x_1463_, v_abbrevTk_1436_);
v___x_1465_ = lean_box(0);
if (v_isShared_1455_ == 0)
{
lean_ctor_set(v___x_1454_, 0, v___x_1392_);
v___x_1467_ = v___x_1454_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v___x_1392_);
v___x_1467_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
size_t v_sz_1468_; lean_object* v___x_1469_; size_t v_sz_1470_; lean_object* v___x_1471_; 
v_sz_1468_ = lean_array_size(v_binders_1461_);
v___x_1469_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__3(v_sz_1468_, v___x_1448_, v_binders_1461_);
v_sz_1470_ = lean_array_size(v___x_1469_);
v___x_1471_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtUnifHint_spec__4(v_sz_1470_, v___x_1448_, v___x_1469_);
if (lean_obj_tag(v_type_x3f_1441_) == 0)
{
v___y_1398_ = v___x_1471_;
v___y_1399_ = v___y_1442_;
v___y_1400_ = v_parents_1460_;
v___y_1401_ = v___y_1443_;
v___y_1402_ = v_colonEqTk_1457_;
v___y_1403_ = v_typeAscriptionTk_x3f_1440_;
v___y_1404_ = v___x_1464_;
v___y_1405_ = v___x_1465_;
v___y_1406_ = v_commaTks_1459_;
v___y_1407_ = v___x_1467_;
v___y_1408_ = v___x_1465_;
goto v___jp_1397_;
}
else
{
lean_object* v_val_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
v_val_1472_ = lean_ctor_get(v_type_x3f_1441_, 0);
v_isSharedCheck_1479_ = !lean_is_exclusive(v_type_x3f_1441_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v_type_x3f_1441_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_val_1472_);
lean_dec(v_type_x3f_1441_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_val_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
v___y_1398_ = v___x_1471_;
v___y_1399_ = v___y_1442_;
v___y_1400_ = v_parents_1460_;
v___y_1401_ = v___y_1443_;
v___y_1402_ = v_colonEqTk_1457_;
v___y_1403_ = v_typeAscriptionTk_x3f_1440_;
v___y_1404_ = v___x_1464_;
v___y_1405_ = v___x_1465_;
v___y_1406_ = v_commaTks_1459_;
v___y_1407_ = v___x_1467_;
v___y_1408_ = v___x_1477_;
goto v___jp_1397_;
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
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtClassAbbrev___boxed(lean_object* v_x_1493_, lean_object* v_a_1494_, lean_object* v_a_1495_){
_start:
{
lean_object* v_res_1496_; 
v_res_1496_ = l_Lean_Fmt_fmtClassAbbrev(v_x_1493_, v_a_1494_, v_a_1495_);
lean_dec_ref(v_a_1494_);
return v_res_1496_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1(){
_start:
{
lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
v___x_1503_ = l_Lean_Fmt_fmtAttribute;
v___x_1504_ = ((lean_object*)(l_Lean_Fmt_fmtClassAbbrev___closed__1));
v___x_1505_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___closed__1));
v___x_1506_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtClassAbbrev___boxed), 3, 0);
v___x_1507_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1503_, v___x_1504_, v___x_1505_, v___x_1506_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1___boxed(lean_object* v_a_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1();
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtFunext(lean_object* v_x_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1516_; uint8_t v___x_1517_; 
v___x_1516_ = ((lean_object*)(l_Lean_Fmt_fmtFunext___closed__1));
lean_inc(v_x_1513_);
v___x_1517_ = l_Lean_Syntax_isOfKind(v_x_1513_, v___x_1516_);
if (v___x_1517_ == 0)
{
lean_object* v___x_1518_; lean_object* v___x_1519_; 
lean_dec(v_x_1513_);
v___x_1518_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1519_, 0, v___x_1518_);
lean_ctor_set(v___x_1519_, 1, v_a_1515_);
return v___x_1519_;
}
else
{
lean_object* v___x_1520_; lean_object* v_funextTk_1521_; lean_object* v___x_1522_; 
v___x_1520_ = lean_unsigned_to_nat(0u);
v_funextTk_1521_ = l_Lean_Syntax_getArg(v_x_1513_, v___x_1520_);
v___x_1522_ = l_Lean_Fmt_fmt(v_funextTk_1521_, v_a_1514_, v_a_1515_);
if (lean_obj_tag(v___x_1522_) == 0)
{
lean_object* v_a_1523_; lean_object* v_a_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v_args_1527_; lean_object* v___x_1528_; 
v_a_1523_ = lean_ctor_get(v___x_1522_, 0);
lean_inc(v_a_1523_);
v_a_1524_ = lean_ctor_get(v___x_1522_, 1);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1522_, 2);
v___x_1525_ = lean_unsigned_to_nat(1u);
v___x_1526_ = l_Lean_Syntax_getArg(v_x_1513_, v___x_1525_);
lean_dec(v_x_1513_);
v_args_1527_ = l_Lean_Syntax_getArgs(v___x_1526_);
lean_dec(v___x_1526_);
v___x_1528_ = l_Lean_Fmt_fmtArray___redArg(v_args_1527_, v_a_1514_, v_a_1524_);
if (lean_obj_tag(v___x_1528_) == 0)
{
lean_object* v_a_1529_; lean_object* v_a_1530_; lean_object* v___x_1532_; uint8_t v_isShared_1533_; uint8_t v_isSharedCheck_1543_; 
v_a_1529_ = lean_ctor_get(v___x_1528_, 0);
v_a_1530_ = lean_ctor_get(v___x_1528_, 1);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1528_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1532_ = v___x_1528_;
v_isShared_1533_ = v_isSharedCheck_1543_;
goto v_resetjp_1531_;
}
else
{
lean_inc(v_a_1530_);
lean_inc(v_a_1529_);
lean_dec(v___x_1528_);
v___x_1532_ = lean_box(0);
v_isShared_1533_ = v_isSharedCheck_1543_;
goto v_resetjp_1531_;
}
v_resetjp_1531_:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; uint8_t v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1541_; 
v___x_1534_ = lean_mk_empty_array_with_capacity(v___x_1525_);
v___x_1535_ = lean_array_push(v___x_1534_, v_a_1523_);
v___x_1536_ = l_Array_append___redArg(v___x_1535_, v_a_1529_);
lean_dec(v_a_1529_);
v___x_1537_ = 0;
v___x_1538_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_1538_, 0, v___x_1517_);
lean_ctor_set_uint8(v___x_1538_, 1, v___x_1537_);
lean_ctor_set_uint8(v___x_1538_, 2, v___x_1517_);
lean_ctor_set_uint8(v___x_1538_, 3, v___x_1537_);
v___x_1539_ = l_Lean_Fmt_Layouts_pseudoApplication(v___x_1536_, v___x_1538_);
lean_dec_ref_known(v___x_1538_, 0);
if (v_isShared_1533_ == 0)
{
lean_ctor_set(v___x_1532_, 0, v___x_1539_);
v___x_1541_ = v___x_1532_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1539_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_a_1530_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
else
{
lean_object* v_a_1544_; lean_object* v_a_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1552_; 
lean_dec(v_a_1523_);
v_a_1544_ = lean_ctor_get(v___x_1528_, 0);
v_a_1545_ = lean_ctor_get(v___x_1528_, 1);
v_isSharedCheck_1552_ = !lean_is_exclusive(v___x_1528_);
if (v_isSharedCheck_1552_ == 0)
{
v___x_1547_ = v___x_1528_;
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_a_1545_);
lean_inc(v_a_1544_);
lean_dec(v___x_1528_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1552_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1550_; 
if (v_isShared_1548_ == 0)
{
v___x_1550_ = v___x_1547_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v_a_1544_);
lean_ctor_set(v_reuseFailAlloc_1551_, 1, v_a_1545_);
v___x_1550_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
return v___x_1550_;
}
}
}
}
else
{
lean_dec(v_x_1513_);
return v___x_1522_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtFunext___boxed(lean_object* v_x_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l_Lean_Fmt_fmtFunext(v_x_1553_, v_a_1554_, v_a_1555_);
lean_dec_ref(v_a_1554_);
return v_res_1556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1(){
_start:
{
lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v___x_1563_ = l_Lean_Fmt_fmtAttribute;
v___x_1564_ = ((lean_object*)(l_Lean_Fmt_fmtFunext___closed__1));
v___x_1565_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___closed__1));
v___x_1566_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtFunext___boxed), 3, 0);
v___x_1567_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1563_, v___x_1564_, v___x_1565_, v___x_1566_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1___boxed(lean_object* v_a_1568_){
_start:
{
lean_object* v_res_1569_; 
v_res_1569_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1();
return v_res_1569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCdotTactic(lean_object* v_x_1585_, lean_object* v_a_1586_, lean_object* v_a_1587_){
_start:
{
lean_object* v___x_1588_; uint8_t v___x_1589_; 
v___x_1588_ = ((lean_object*)(l_Lean_Fmt_fmtCdotTactic___closed__1));
lean_inc(v_x_1585_);
v___x_1589_ = l_Lean_Syntax_isOfKind(v_x_1585_, v___x_1588_);
if (v___x_1589_ == 0)
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
lean_dec(v_x_1585_);
v___x_1590_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1590_);
lean_ctor_set(v___x_1591_, 1, v_a_1587_);
return v___x_1591_;
}
else
{
lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; uint8_t v___x_1595_; 
v___x_1592_ = lean_unsigned_to_nat(0u);
v___x_1593_ = l_Lean_Syntax_getArg(v_x_1585_, v___x_1592_);
v___x_1594_ = ((lean_object*)(l_Lean_Fmt_fmtCdotTactic___closed__3));
lean_inc(v___x_1593_);
v___x_1595_ = l_Lean_Syntax_isOfKind(v___x_1593_, v___x_1594_);
if (v___x_1595_ == 0)
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
lean_dec(v___x_1593_);
lean_dec(v_x_1585_);
v___x_1596_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1597_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1597_, 0, v___x_1596_);
lean_ctor_set(v___x_1597_, 1, v_a_1587_);
return v___x_1597_;
}
else
{
lean_object* v___x_1598_; lean_object* v___x_1599_; lean_object* v___x_1600_; uint8_t v___x_1601_; 
v___x_1598_ = lean_unsigned_to_nat(1u);
v___x_1599_ = l_Lean_Syntax_getArg(v_x_1585_, v___x_1598_);
lean_dec(v_x_1585_);
v___x_1600_ = ((lean_object*)(l_Lean_Fmt_fmtCdotTactic___closed__6));
lean_inc(v___x_1599_);
v___x_1601_ = l_Lean_Syntax_isOfKind(v___x_1599_, v___x_1600_);
if (v___x_1601_ == 0)
{
lean_object* v___x_1602_; lean_object* v___x_1603_; 
lean_dec(v___x_1599_);
lean_dec(v___x_1593_);
v___x_1602_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1603_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1603_, 0, v___x_1602_);
lean_ctor_set(v___x_1603_, 1, v_a_1587_);
return v___x_1603_;
}
else
{
lean_object* v_cdotTk_1604_; lean_object* v___x_1605_; 
v_cdotTk_1604_ = l_Lean_Syntax_getArg(v___x_1593_, v___x_1592_);
lean_dec(v___x_1593_);
v___x_1605_ = l_Lean_Fmt_fmt(v_cdotTk_1604_, v_a_1586_, v_a_1587_);
if (lean_obj_tag(v___x_1605_) == 0)
{
lean_object* v_a_1606_; lean_object* v_a_1607_; lean_object* v___x_1608_; 
v_a_1606_ = lean_ctor_get(v___x_1605_, 0);
lean_inc(v_a_1606_);
v_a_1607_ = lean_ctor_get(v___x_1605_, 1);
lean_inc(v_a_1607_);
lean_dec_ref_known(v___x_1605_, 2);
v___x_1608_ = l_Lean_Fmt_fmt(v___x_1599_, v_a_1586_, v_a_1607_);
if (lean_obj_tag(v___x_1608_) == 0)
{
lean_object* v_a_1609_; lean_object* v_a_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1625_; 
v_a_1609_ = lean_ctor_get(v___x_1608_, 0);
v_a_1610_ = lean_ctor_get(v___x_1608_, 1);
v_isSharedCheck_1625_ = !lean_is_exclusive(v___x_1608_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1612_ = v___x_1608_;
v_isShared_1613_ = v_isSharedCheck_1625_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_a_1610_);
lean_inc(v_a_1609_);
lean_dec(v___x_1608_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1625_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; uint8_t v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1623_; 
v___x_1614_ = lean_unsigned_to_nat(2u);
v___x_1615_ = lean_mk_empty_array_with_capacity(v___x_1614_);
v___x_1616_ = lean_array_push(v___x_1615_, v_a_1606_);
v___x_1617_ = lean_array_push(v___x_1616_, v_a_1609_);
v___x_1618_ = l_Lean_Fmt_Layouts_softSpacedAtomic(v___x_1617_);
lean_dec_ref(v___x_1617_);
v___x_1619_ = l_Lean_Fmt_TaggedDoc_nested(v___x_1618_);
v___x_1620_ = 0;
v___x_1621_ = l_Lean_Fmt_TaggedDoc_pseudoAligned(v___x_1619_, v___x_1620_);
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v___x_1621_);
v___x_1623_ = v___x_1612_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v___x_1621_);
lean_ctor_set(v_reuseFailAlloc_1624_, 1, v_a_1610_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
return v___x_1623_;
}
}
}
else
{
lean_dec(v_a_1606_);
return v___x_1608_;
}
}
else
{
lean_dec(v___x_1599_);
return v___x_1605_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCdotTactic___boxed(lean_object* v_x_1626_, lean_object* v_a_1627_, lean_object* v_a_1628_){
_start:
{
lean_object* v_res_1629_; 
v_res_1629_ = l_Lean_Fmt_fmtCdotTactic(v_x_1626_, v_a_1627_, v_a_1628_);
lean_dec_ref(v_a_1627_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1(){
_start:
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1636_ = l_Lean_Fmt_fmtAttribute;
v___x_1637_ = ((lean_object*)(l_Lean_Fmt_fmtCdotTactic___closed__1));
v___x_1638_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___closed__1));
v___x_1639_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCdotTactic___boxed), 3, 0);
v___x_1640_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1636_, v___x_1637_, v___x_1638_, v___x_1639_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1___boxed(lean_object* v_a_1641_){
_start:
{
lean_object* v_res_1642_; 
v_res_1642_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1();
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1(size_t v_sz_1643_, size_t v_i_1644_, lean_object* v_bs_1645_){
_start:
{
uint8_t v___x_1646_; 
v___x_1646_ = lean_usize_dec_lt(v_i_1644_, v_sz_1643_);
if (v___x_1646_ == 0)
{
return v_bs_1645_;
}
else
{
lean_object* v_v_1647_; lean_object* v_snd_1648_; lean_object* v___x_1649_; lean_object* v_bs_x27_1650_; size_t v___x_1651_; size_t v___x_1652_; lean_object* v___x_1653_; 
v_v_1647_ = lean_array_uget_borrowed(v_bs_1645_, v_i_1644_);
v_snd_1648_ = lean_ctor_get(v_v_1647_, 1);
lean_inc(v_snd_1648_);
v___x_1649_ = lean_unsigned_to_nat(0u);
v_bs_x27_1650_ = lean_array_uset(v_bs_1645_, v_i_1644_, v___x_1649_);
v___x_1651_ = ((size_t)1ULL);
v___x_1652_ = lean_usize_add(v_i_1644_, v___x_1651_);
v___x_1653_ = lean_array_uset(v_bs_x27_1650_, v_i_1644_, v_snd_1648_);
v_i_1644_ = v___x_1652_;
v_bs_1645_ = v___x_1653_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1___boxed(lean_object* v_sz_1655_, lean_object* v_i_1656_, lean_object* v_bs_1657_){
_start:
{
size_t v_sz_boxed_1658_; size_t v_i_boxed_1659_; lean_object* v_res_1660_; 
v_sz_boxed_1658_ = lean_unbox_usize(v_sz_1655_);
lean_dec(v_sz_1655_);
v_i_boxed_1659_ = lean_unbox_usize(v_i_1656_);
lean_dec(v_i_1656_);
v_res_1660_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1(v_sz_boxed_1658_, v_i_boxed_1659_, v_bs_1657_);
return v_res_1660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0(size_t v_sz_1661_, size_t v_i_1662_, lean_object* v_bs_1663_){
_start:
{
uint8_t v___x_1664_; 
v___x_1664_ = lean_usize_dec_lt(v_i_1662_, v_sz_1661_);
if (v___x_1664_ == 0)
{
lean_object* v___x_1665_; 
v___x_1665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1665_, 0, v_bs_1663_);
return v___x_1665_;
}
else
{
lean_object* v_v_1666_; lean_object* v___x_1667_; uint8_t v___x_1668_; 
v_v_1666_ = lean_array_uget(v_bs_1663_, v_i_1662_);
v___x_1667_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtClassAbbrev_spec__0___closed__1));
lean_inc(v_v_1666_);
v___x_1668_ = l_Lean_Syntax_isOfKind(v_v_1666_, v___x_1667_);
if (v___x_1668_ == 0)
{
lean_object* v___x_1669_; 
lean_dec(v_v_1666_);
lean_dec_ref(v_bs_1663_);
v___x_1669_ = lean_box(0);
return v___x_1669_;
}
else
{
lean_object* v___x_1670_; lean_object* v_tacticSeqs_1671_; lean_object* v___x_1672_; uint8_t v___x_1673_; 
v___x_1670_ = lean_unsigned_to_nat(1u);
v_tacticSeqs_1671_ = l_Lean_Syntax_getArg(v_v_1666_, v___x_1670_);
v___x_1672_ = ((lean_object*)(l_Lean_Fmt_fmtCdotTactic___closed__6));
lean_inc(v_tacticSeqs_1671_);
v___x_1673_ = l_Lean_Syntax_isOfKind(v_tacticSeqs_1671_, v___x_1672_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; 
lean_dec(v_tacticSeqs_1671_);
lean_dec(v_v_1666_);
lean_dec_ref(v_bs_1663_);
v___x_1674_ = lean_box(0);
return v___x_1674_;
}
else
{
lean_object* v___x_1675_; lean_object* v_bs_x27_1676_; lean_object* v_barTks_1677_; lean_object* v___x_1678_; size_t v___x_1679_; size_t v___x_1680_; lean_object* v___x_1681_; 
v___x_1675_ = lean_unsigned_to_nat(0u);
v_bs_x27_1676_ = lean_array_uset(v_bs_1663_, v_i_1662_, v___x_1675_);
v_barTks_1677_ = l_Lean_Syntax_getArg(v_v_1666_, v___x_1675_);
lean_dec(v_v_1666_);
v___x_1678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1678_, 0, v_barTks_1677_);
lean_ctor_set(v___x_1678_, 1, v_tacticSeqs_1671_);
v___x_1679_ = ((size_t)1ULL);
v___x_1680_ = lean_usize_add(v_i_1662_, v___x_1679_);
v___x_1681_ = lean_array_uset(v_bs_x27_1676_, v_i_1662_, v___x_1678_);
v_i_1662_ = v___x_1680_;
v_bs_1663_ = v___x_1681_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0___boxed(lean_object* v_sz_1683_, lean_object* v_i_1684_, lean_object* v_bs_1685_){
_start:
{
size_t v_sz_boxed_1686_; size_t v_i_boxed_1687_; lean_object* v_res_1688_; 
v_sz_boxed_1686_ = lean_unbox_usize(v_sz_1683_);
lean_dec(v_sz_1683_);
v_i_boxed_1687_ = lean_unbox_usize(v_i_1684_);
lean_dec(v_i_1684_);
v_res_1688_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0(v_sz_boxed_1686_, v_i_boxed_1687_, v_bs_1685_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2(size_t v_sz_1689_, size_t v_i_1690_, lean_object* v_bs_1691_){
_start:
{
uint8_t v___x_1692_; 
v___x_1692_ = lean_usize_dec_lt(v_i_1690_, v_sz_1689_);
if (v___x_1692_ == 0)
{
return v_bs_1691_;
}
else
{
lean_object* v_v_1693_; lean_object* v_fst_1694_; lean_object* v___x_1695_; lean_object* v_bs_x27_1696_; size_t v___x_1697_; size_t v___x_1698_; lean_object* v___x_1699_; 
v_v_1693_ = lean_array_uget_borrowed(v_bs_1691_, v_i_1690_);
v_fst_1694_ = lean_ctor_get(v_v_1693_, 0);
lean_inc(v_fst_1694_);
v___x_1695_ = lean_unsigned_to_nat(0u);
v_bs_x27_1696_ = lean_array_uset(v_bs_1691_, v_i_1690_, v___x_1695_);
v___x_1697_ = ((size_t)1ULL);
v___x_1698_ = lean_usize_add(v_i_1690_, v___x_1697_);
v___x_1699_ = lean_array_uset(v_bs_x27_1696_, v_i_1690_, v_fst_1694_);
v_i_1690_ = v___x_1698_;
v_bs_1691_ = v___x_1699_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2___boxed(lean_object* v_sz_1701_, lean_object* v_i_1702_, lean_object* v_bs_1703_){
_start:
{
size_t v_sz_boxed_1704_; size_t v_i_boxed_1705_; lean_object* v_res_1706_; 
v_sz_boxed_1704_ = lean_unbox_usize(v_sz_1701_);
lean_dec(v_sz_1701_);
v_i_boxed_1705_ = lean_unbox_usize(v_i_1702_);
lean_dec(v_i_1702_);
v_res_1706_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2(v_sz_boxed_1704_, v_i_boxed_1705_, v_bs_1703_);
return v_res_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSolve(lean_object* v_x_1711_, lean_object* v_a_1712_, lean_object* v_a_1713_){
_start:
{
lean_object* v___x_1714_; uint8_t v___x_1715_; 
v___x_1714_ = ((lean_object*)(l_Lean_Fmt_fmtSolve___closed__1));
lean_inc(v_x_1711_);
v___x_1715_ = l_Lean_Syntax_isOfKind(v_x_1711_, v___x_1714_);
if (v___x_1715_ == 0)
{
lean_object* v___x_1716_; lean_object* v___x_1717_; 
lean_dec(v_x_1711_);
v___x_1716_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1717_, 0, v___x_1716_);
lean_ctor_set(v___x_1717_, 1, v_a_1713_);
return v___x_1717_;
}
else
{
lean_object* v___x_1718_; lean_object* v___x_1719_; lean_object* v___x_1720_; size_t v_sz_1721_; size_t v___x_1722_; lean_object* v___x_1723_; 
v___x_1718_ = lean_unsigned_to_nat(1u);
v___x_1719_ = l_Lean_Syntax_getArg(v_x_1711_, v___x_1718_);
v___x_1720_ = l_Lean_Syntax_getArgs(v___x_1719_);
lean_dec(v___x_1719_);
v_sz_1721_ = lean_array_size(v___x_1720_);
v___x_1722_ = ((size_t)0ULL);
v___x_1723_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__0(v_sz_1721_, v___x_1722_, v___x_1720_);
if (lean_obj_tag(v___x_1723_) == 0)
{
lean_object* v___x_1724_; lean_object* v___x_1725_; 
lean_dec(v_x_1711_);
v___x_1724_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___x_1724_);
lean_ctor_set(v___x_1725_, 1, v_a_1713_);
return v___x_1725_;
}
else
{
lean_object* v_val_1726_; lean_object* v___x_1727_; lean_object* v_solveTk_1728_; size_t v_sz_1729_; lean_object* v_tacticSeqs_1730_; lean_object* v_barTks_1731_; lean_object* v___x_1732_; 
v_val_1726_ = lean_ctor_get(v___x_1723_, 0);
lean_inc_n(v_val_1726_, 2);
lean_dec_ref_known(v___x_1723_, 1);
v___x_1727_ = lean_unsigned_to_nat(0u);
v_solveTk_1728_ = l_Lean_Syntax_getArg(v_x_1711_, v___x_1727_);
lean_dec(v_x_1711_);
v_sz_1729_ = lean_array_size(v_val_1726_);
v_tacticSeqs_1730_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__1(v_sz_1729_, v___x_1722_, v_val_1726_);
v_barTks_1731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtSolve_spec__2(v_sz_1729_, v___x_1722_, v_val_1726_);
v___x_1732_ = l_Lean_Fmt_fmtAltsTactic___redArg(v_solveTk_1728_, v_barTks_1731_, v_tacticSeqs_1730_, v_a_1712_, v_a_1713_);
lean_dec_ref(v_tacticSeqs_1730_);
lean_dec_ref(v_barTks_1731_);
return v___x_1732_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtSolve___boxed(lean_object* v_x_1733_, lean_object* v_a_1734_, lean_object* v_a_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l_Lean_Fmt_fmtSolve(v_x_1733_, v_a_1734_, v_a_1735_);
lean_dec_ref(v_a_1734_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1(){
_start:
{
lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; 
v___x_1743_ = l_Lean_Fmt_fmtAttribute;
v___x_1744_ = ((lean_object*)(l_Lean_Fmt_fmtSolve___closed__1));
v___x_1745_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___closed__1));
v___x_1746_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtSolve___boxed), 3, 0);
v___x_1747_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1743_, v___x_1744_, v___x_1745_, v___x_1746_);
return v___x_1747_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1___boxed(lean_object* v_a_1748_){
_start:
{
lean_object* v_res_1749_; 
v_res_1749_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1();
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStepLike(lean_object* v_pred_1750_, lean_object* v_colonEqTk_x3f_1751_, lean_object* v_proof_x3f_1752_, lean_object* v_a_1753_, lean_object* v_a_1754_){
_start:
{
lean_object* v___x_1755_; 
v___x_1755_ = l_Lean_Fmt_fmt_x3f(v_colonEqTk_x3f_1751_, v_a_1753_, v_a_1754_);
if (lean_obj_tag(v___x_1755_) == 0)
{
lean_object* v_a_1756_; lean_object* v_a_1757_; lean_object* v___x_1758_; 
v_a_1756_ = lean_ctor_get(v___x_1755_, 0);
lean_inc(v_a_1756_);
v_a_1757_ = lean_ctor_get(v___x_1755_, 1);
lean_inc(v_a_1757_);
lean_dec_ref_known(v___x_1755_, 2);
v___x_1758_ = l_Lean_Fmt_fmt_x3f(v_proof_x3f_1752_, v_a_1753_, v_a_1757_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v_a_1760_; uint8_t v___x_1761_; 
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
lean_inc(v_a_1759_);
v_a_1760_ = lean_ctor_get(v___x_1758_, 1);
lean_inc(v_a_1760_);
lean_dec_ref_known(v___x_1758_, 2);
v___x_1761_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_a_1756_);
if (v___x_1761_ == 0)
{
uint8_t v___x_1762_; 
v___x_1762_ = l_Lean_Fmt_TaggedDoc_isAlwaysEmpty(v_a_1759_);
if (v___x_1762_ == 0)
{
lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; uint8_t v___x_1766_; 
v___x_1763_ = l_Lean_Syntax_getArgs(v_pred_1750_);
v___x_1764_ = lean_array_get_size(v___x_1763_);
lean_dec_ref(v___x_1763_);
v___x_1765_ = lean_unsigned_to_nat(3u);
v___x_1766_ = lean_nat_dec_eq(v___x_1764_, v___x_1765_);
if (v___x_1766_ == 0)
{
lean_object* v___x_1767_; 
v___x_1767_ = l_Lean_Fmt_fmt(v_pred_1750_, v_a_1753_, v_a_1760_);
if (lean_obj_tag(v___x_1767_) == 0)
{
lean_object* v_a_1768_; lean_object* v_a_1769_; lean_object* v___x_1771_; uint8_t v_isShared_1772_; uint8_t v_isSharedCheck_1777_; 
v_a_1768_ = lean_ctor_get(v___x_1767_, 0);
v_a_1769_ = lean_ctor_get(v___x_1767_, 1);
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1767_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1771_ = v___x_1767_;
v_isShared_1772_ = v_isSharedCheck_1777_;
goto v_resetjp_1770_;
}
else
{
lean_inc(v_a_1769_);
lean_inc(v_a_1768_);
lean_dec(v___x_1767_);
v___x_1771_ = lean_box(0);
v_isShared_1772_ = v_isSharedCheck_1777_;
goto v_resetjp_1770_;
}
v_resetjp_1770_:
{
lean_object* v___x_1773_; lean_object* v___x_1775_; 
v___x_1773_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v_a_1768_, v_a_1756_, v_a_1759_, v___x_1762_);
if (v_isShared_1772_ == 0)
{
lean_ctor_set(v___x_1771_, 0, v___x_1773_);
v___x_1775_ = v___x_1771_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v___x_1773_);
lean_ctor_set(v_reuseFailAlloc_1776_, 1, v_a_1769_);
v___x_1775_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
return v___x_1775_;
}
}
}
else
{
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
return v___x_1767_;
}
}
else
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; 
v___x_1778_ = lean_unsigned_to_nat(0u);
v___x_1779_ = l_Lean_Syntax_getArg(v_pred_1750_, v___x_1778_);
v___x_1780_ = l_Lean_Fmt_fmt(v___x_1779_, v_a_1753_, v_a_1760_);
if (lean_obj_tag(v___x_1780_) == 0)
{
lean_object* v_a_1781_; lean_object* v_a_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v_a_1781_ = lean_ctor_get(v___x_1780_, 0);
lean_inc(v_a_1781_);
v_a_1782_ = lean_ctor_get(v___x_1780_, 1);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1780_, 2);
v___x_1783_ = lean_unsigned_to_nat(1u);
v___x_1784_ = l_Lean_Syntax_getArg(v_pred_1750_, v___x_1783_);
v___x_1785_ = l_Lean_Fmt_fmt(v___x_1784_, v_a_1753_, v_a_1782_);
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v_a_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; 
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
lean_inc(v_a_1786_);
v_a_1787_ = lean_ctor_get(v___x_1785_, 1);
lean_inc(v_a_1787_);
lean_dec_ref_known(v___x_1785_, 2);
v___x_1788_ = lean_unsigned_to_nat(2u);
v___x_1789_ = l_Lean_Syntax_getArg(v_pred_1750_, v___x_1788_);
lean_dec(v_pred_1750_);
v___x_1790_ = l_Lean_Fmt_fmt(v___x_1789_, v_a_1753_, v_a_1787_);
if (lean_obj_tag(v___x_1790_) == 0)
{
lean_object* v_a_1791_; lean_object* v_a_1792_; lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1824_; 
v_a_1791_ = lean_ctor_get(v___x_1790_, 0);
v_a_1792_ = lean_ctor_get(v___x_1790_, 1);
v_isSharedCheck_1824_ = !lean_is_exclusive(v___x_1790_);
if (v_isSharedCheck_1824_ == 0)
{
v___x_1794_ = v___x_1790_;
v_isShared_1795_ = v_isSharedCheck_1824_;
goto v_resetjp_1793_;
}
else
{
lean_inc(v_a_1792_);
lean_inc(v_a_1791_);
lean_dec(v___x_1790_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1824_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1822_; 
lean_inc(v_a_1791_);
v___x_1796_ = l_Lean_Fmt_TaggedDoc_flattened(v_a_1791_);
v___x_1797_ = lean_mk_empty_array_with_capacity(v___x_1765_);
lean_inc_ref(v___x_1797_);
v___x_1798_ = lean_array_push(v___x_1797_, v_a_1781_);
v___x_1799_ = lean_array_push(v___x_1798_, v_a_1786_);
lean_inc_ref(v___x_1799_);
v___x_1800_ = lean_array_push(v___x_1799_, v___x_1796_);
v___x_1801_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_1801_, 0, v___x_1766_);
lean_ctor_set_uint8(v___x_1801_, 1, v___x_1762_);
lean_ctor_set_uint8(v___x_1801_, 2, v___x_1766_);
lean_ctor_set_uint8(v___x_1801_, 3, v___x_1766_);
lean_ctor_set_uint8(v___x_1801_, 4, v___x_1762_);
v___x_1802_ = l_Lean_Fmt_Layouts_infixOperator(v___x_1800_, v___x_1801_);
lean_dec_ref_known(v___x_1801_, 0);
v___x_1803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1802_);
v___x_1804_ = lean_obj_once(&l_Lean_Fmt_fmtTermMatches___closed__4, &l_Lean_Fmt_fmtTermMatches___closed__4_once, _init_l_Lean_Fmt_fmtTermMatches___closed__4);
v___x_1805_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1803_, v___x_1804_);
lean_inc(v_a_1756_);
v___x_1806_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1806_, 0, v_a_1756_);
v___x_1807_ = l_Lean_Fmt_TaggedDoc_Component_withSepAfter(v___x_1806_, v___x_1804_);
v___x_1808_ = lean_box(0);
lean_inc(v_a_1759_);
v___x_1809_ = l_Lean_Fmt_TaggedDoc_flattened(v_a_1759_);
v___x_1810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1810_, 0, v___x_1809_);
v___x_1811_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1811_, 0, v___x_1808_);
lean_ctor_set(v___x_1811_, 1, v___x_1810_);
lean_ctor_set(v___x_1811_, 2, v___x_1808_);
v___x_1812_ = lean_array_push(v___x_1797_, v___x_1805_);
v___x_1813_ = lean_array_push(v___x_1812_, v___x_1807_);
v___x_1814_ = lean_array_push(v___x_1813_, v___x_1811_);
v___x_1815_ = l_Lean_Fmt_TaggedDoc_combine(v___x_1814_);
lean_dec_ref(v___x_1814_);
v___x_1816_ = lean_array_push(v___x_1799_, v_a_1791_);
v___x_1817_ = lean_alloc_ctor(1, 0, 5);
lean_ctor_set_uint8(v___x_1817_, 0, v___x_1766_);
lean_ctor_set_uint8(v___x_1817_, 1, v___x_1762_);
lean_ctor_set_uint8(v___x_1817_, 2, v___x_1766_);
lean_ctor_set_uint8(v___x_1817_, 3, v___x_1762_);
lean_ctor_set_uint8(v___x_1817_, 4, v___x_1762_);
v___x_1818_ = l_Lean_Fmt_Layouts_infixOperator(v___x_1816_, v___x_1817_);
lean_dec_ref_known(v___x_1817_, 0);
v___x_1819_ = l_Lean_Fmt_Layouts_assignmentDeclaration(v___x_1818_, v_a_1756_, v_a_1759_, v___x_1762_);
v___x_1820_ = l_Lean_Fmt_TaggedDoc_fallbackOnOverflow(v___x_1815_, v___x_1819_);
if (v_isShared_1795_ == 0)
{
lean_ctor_set(v___x_1794_, 0, v___x_1820_);
v___x_1822_ = v___x_1794_;
goto v_reusejp_1821_;
}
else
{
lean_object* v_reuseFailAlloc_1823_; 
v_reuseFailAlloc_1823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1823_, 0, v___x_1820_);
lean_ctor_set(v_reuseFailAlloc_1823_, 1, v_a_1792_);
v___x_1822_ = v_reuseFailAlloc_1823_;
goto v_reusejp_1821_;
}
v_reusejp_1821_:
{
return v___x_1822_;
}
}
}
else
{
lean_dec(v_a_1786_);
lean_dec(v_a_1781_);
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
return v___x_1790_;
}
}
else
{
lean_dec(v_a_1781_);
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
lean_dec(v_pred_1750_);
return v___x_1785_;
}
}
else
{
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
lean_dec(v_pred_1750_);
return v___x_1780_;
}
}
}
else
{
lean_object* v___x_1825_; 
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
v___x_1825_ = l_Lean_Fmt_fmt(v_pred_1750_, v_a_1753_, v_a_1760_);
return v___x_1825_;
}
}
else
{
lean_object* v___x_1826_; 
lean_dec(v_a_1759_);
lean_dec(v_a_1756_);
v___x_1826_ = l_Lean_Fmt_fmt(v_pred_1750_, v_a_1753_, v_a_1760_);
return v___x_1826_;
}
}
else
{
lean_dec(v_a_1756_);
lean_dec(v_pred_1750_);
return v___x_1758_;
}
}
else
{
lean_dec(v_proof_x3f_1752_);
lean_dec(v_pred_1750_);
return v___x_1755_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStepLike___boxed(lean_object* v_pred_1827_, lean_object* v_colonEqTk_x3f_1828_, lean_object* v_proof_x3f_1829_, lean_object* v_a_1830_, lean_object* v_a_1831_){
_start:
{
lean_object* v_res_1832_; 
v_res_1832_ = l_Lean_Fmt_fmtCalcStepLike(v_pred_1827_, v_colonEqTk_x3f_1828_, v_proof_x3f_1829_, v_a_1830_, v_a_1831_);
lean_dec_ref(v_a_1830_);
return v_res_1832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcFirstStep(lean_object* v_x_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_){
_start:
{
lean_object* v___x_1840_; uint8_t v___x_1841_; 
v___x_1840_ = ((lean_object*)(l_Lean_Fmt_fmtCalcFirstStep___closed__1));
lean_inc(v_x_1837_);
v___x_1841_ = l_Lean_Syntax_isOfKind(v_x_1837_, v___x_1840_);
if (v___x_1841_ == 0)
{
lean_object* v___x_1842_; lean_object* v___x_1843_; 
lean_dec(v_x_1837_);
v___x_1842_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1843_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1842_);
lean_ctor_set(v___x_1843_, 1, v_a_1839_);
return v___x_1843_;
}
else
{
lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; uint8_t v___x_1848_; 
v___x_1844_ = lean_unsigned_to_nat(0u);
v___x_1845_ = l_Lean_Syntax_getArg(v_x_1837_, v___x_1844_);
v___x_1846_ = lean_unsigned_to_nat(1u);
v___x_1847_ = l_Lean_Syntax_getArg(v_x_1837_, v___x_1846_);
lean_dec(v_x_1837_);
v___x_1848_ = l_Lean_Syntax_isNone(v___x_1847_);
if (v___x_1848_ == 0)
{
lean_object* v___x_1849_; uint8_t v___x_1850_; 
v___x_1849_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1847_);
v___x_1850_ = l_Lean_Syntax_matchesNull(v___x_1847_, v___x_1849_);
if (v___x_1850_ == 0)
{
lean_object* v___x_1851_; lean_object* v___x_1852_; 
lean_dec(v___x_1847_);
lean_dec(v___x_1845_);
v___x_1851_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1852_, 0, v___x_1851_);
lean_ctor_set(v___x_1852_, 1, v_a_1839_);
return v___x_1852_;
}
else
{
lean_object* v_colonEqTk_x3f_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; 
v_colonEqTk_x3f_1853_ = l_Lean_Syntax_getArg(v___x_1847_, v___x_1844_);
v___x_1854_ = l_Lean_Syntax_getArg(v___x_1847_, v___x_1846_);
lean_dec(v___x_1847_);
v___x_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1855_, 0, v_colonEqTk_x3f_1853_);
v___x_1856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1856_, 0, v___x_1854_);
v___x_1857_ = l_Lean_Fmt_fmtCalcStepLike(v___x_1845_, v___x_1855_, v___x_1856_, v_a_1838_, v_a_1839_);
return v___x_1857_;
}
}
else
{
lean_object* v___x_1858_; lean_object* v___x_1859_; 
lean_dec(v___x_1847_);
v___x_1858_ = lean_box(0);
v___x_1859_ = l_Lean_Fmt_fmtCalcStepLike(v___x_1845_, v___x_1858_, v___x_1858_, v_a_1838_, v_a_1839_);
return v___x_1859_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcFirstStep___boxed(lean_object* v_x_1860_, lean_object* v_a_1861_, lean_object* v_a_1862_){
_start:
{
lean_object* v_res_1863_; 
v_res_1863_ = l_Lean_Fmt_fmtCalcFirstStep(v_x_1860_, v_a_1861_, v_a_1862_);
lean_dec_ref(v_a_1861_);
return v_res_1863_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1(){
_start:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; 
v___x_1870_ = l_Lean_Fmt_fmtAttribute;
v___x_1871_ = ((lean_object*)(l_Lean_Fmt_fmtCalcFirstStep___closed__1));
v___x_1872_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___closed__1));
v___x_1873_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCalcFirstStep___boxed), 3, 0);
v___x_1874_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1870_, v___x_1871_, v___x_1872_, v___x_1873_);
return v___x_1874_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1___boxed(lean_object* v_a_1875_){
_start:
{
lean_object* v_res_1876_; 
v_res_1876_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1();
return v_res_1876_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStep(lean_object* v_x_1881_, lean_object* v_a_1882_, lean_object* v_a_1883_){
_start:
{
lean_object* v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = ((lean_object*)(l_Lean_Fmt_fmtCalcStep___closed__1));
lean_inc(v_x_1881_);
v___x_1885_ = l_Lean_Syntax_isOfKind(v_x_1881_, v___x_1884_);
if (v___x_1885_ == 0)
{
lean_object* v___x_1886_; lean_object* v___x_1887_; 
lean_dec(v_x_1881_);
v___x_1886_ = l_Lean_Fmt_Error_partialFormatter;
v___x_1887_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1887_, 0, v___x_1886_);
lean_ctor_set(v___x_1887_, 1, v_a_1883_);
return v___x_1887_;
}
else
{
lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; lean_object* v_colonEqTk_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; 
v___x_1888_ = lean_unsigned_to_nat(0u);
v___x_1889_ = l_Lean_Syntax_getArg(v_x_1881_, v___x_1888_);
v___x_1890_ = lean_unsigned_to_nat(1u);
v_colonEqTk_1891_ = l_Lean_Syntax_getArg(v_x_1881_, v___x_1890_);
v___x_1892_ = lean_unsigned_to_nat(2u);
v___x_1893_ = l_Lean_Syntax_getArg(v_x_1881_, v___x_1892_);
lean_dec(v_x_1881_);
v___x_1894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1894_, 0, v_colonEqTk_1891_);
v___x_1895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1893_);
v___x_1896_ = l_Lean_Fmt_fmtCalcStepLike(v___x_1889_, v___x_1894_, v___x_1895_, v_a_1882_, v_a_1883_);
return v___x_1896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcStep___boxed(lean_object* v_x_1897_, lean_object* v_a_1898_, lean_object* v_a_1899_){
_start:
{
lean_object* v_res_1900_; 
v_res_1900_ = l_Lean_Fmt_fmtCalcStep(v_x_1897_, v_a_1898_, v_a_1899_);
lean_dec_ref(v_a_1898_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1(){
_start:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; 
v___x_1907_ = l_Lean_Fmt_fmtAttribute;
v___x_1908_ = ((lean_object*)(l_Lean_Fmt_fmtCalcStep___closed__1));
v___x_1909_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___closed__1));
v___x_1910_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCalcStep___boxed), 3, 0);
v___x_1911_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_1907_, v___x_1908_, v___x_1909_, v___x_1910_);
return v___x_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1___boxed(lean_object* v_a_1912_){
_start:
{
lean_object* v_res_1913_; 
v_res_1913_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1();
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0(size_t v_sz_1914_, size_t v_i_1915_, lean_object* v_bs_1916_, lean_object* v___y_1917_, lean_object* v___y_1918_){
_start:
{
uint8_t v___x_1919_; 
v___x_1919_ = lean_usize_dec_lt(v_i_1915_, v_sz_1914_);
if (v___x_1919_ == 0)
{
lean_object* v___x_1920_; 
v___x_1920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1920_, 0, v_bs_1916_);
lean_ctor_set(v___x_1920_, 1, v___y_1918_);
return v___x_1920_;
}
else
{
lean_object* v_v_1921_; lean_object* v___x_1922_; 
v_v_1921_ = lean_array_uget_borrowed(v_bs_1916_, v_i_1915_);
lean_inc(v_v_1921_);
v___x_1922_ = l_Lean_Fmt_fmt(v_v_1921_, v___y_1917_, v___y_1918_);
if (lean_obj_tag(v___x_1922_) == 0)
{
lean_object* v_a_1923_; lean_object* v_a_1924_; lean_object* v___x_1925_; lean_object* v_bs_x27_1926_; size_t v___x_1927_; size_t v___x_1928_; lean_object* v___x_1929_; 
v_a_1923_ = lean_ctor_get(v___x_1922_, 0);
lean_inc(v_a_1923_);
v_a_1924_ = lean_ctor_get(v___x_1922_, 1);
lean_inc(v_a_1924_);
lean_dec_ref_known(v___x_1922_, 2);
v___x_1925_ = lean_unsigned_to_nat(0u);
v_bs_x27_1926_ = lean_array_uset(v_bs_1916_, v_i_1915_, v___x_1925_);
v___x_1927_ = ((size_t)1ULL);
v___x_1928_ = lean_usize_add(v_i_1915_, v___x_1927_);
v___x_1929_ = lean_array_uset(v_bs_x27_1926_, v_i_1915_, v_a_1923_);
v_i_1915_ = v___x_1928_;
v_bs_1916_ = v___x_1929_;
v___y_1918_ = v_a_1924_;
goto _start;
}
else
{
lean_object* v_a_1931_; lean_object* v_a_1932_; lean_object* v___x_1934_; uint8_t v_isShared_1935_; uint8_t v_isSharedCheck_1939_; 
lean_dec_ref(v_bs_1916_);
v_a_1931_ = lean_ctor_get(v___x_1922_, 0);
v_a_1932_ = lean_ctor_get(v___x_1922_, 1);
v_isSharedCheck_1939_ = !lean_is_exclusive(v___x_1922_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1934_ = v___x_1922_;
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
else
{
lean_inc(v_a_1932_);
lean_inc(v_a_1931_);
lean_dec(v___x_1922_);
v___x_1934_ = lean_box(0);
v_isShared_1935_ = v_isSharedCheck_1939_;
goto v_resetjp_1933_;
}
v_resetjp_1933_:
{
lean_object* v___x_1937_; 
if (v_isShared_1935_ == 0)
{
v___x_1937_ = v___x_1934_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v_a_1931_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v_a_1932_);
v___x_1937_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
return v___x_1937_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0___boxed(lean_object* v_sz_1940_, lean_object* v_i_1941_, lean_object* v_bs_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_){
_start:
{
size_t v_sz_boxed_1945_; size_t v_i_boxed_1946_; lean_object* v_res_1947_; 
v_sz_boxed_1945_ = lean_unbox_usize(v_sz_1940_);
lean_dec(v_sz_1940_);
v_i_boxed_1946_ = lean_unbox_usize(v_i_1941_);
lean_dec(v_i_1941_);
v_res_1947_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0(v_sz_boxed_1945_, v_i_boxed_1946_, v_bs_1942_, v___y_1943_, v___y_1944_);
lean_dec_ref(v___y_1943_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcSteps(lean_object* v_calcSteps_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_){
_start:
{
lean_object* v___x_1951_; lean_object* v___x_1952_; 
v___x_1951_ = lean_unsigned_to_nat(0u);
v___x_1952_ = l_Lean_Fmt_getStxArg_x21___redArg(v_calcSteps_1948_, v___x_1951_, v_a_1950_);
if (lean_obj_tag(v___x_1952_) == 0)
{
lean_object* v_a_1953_; lean_object* v_a_1954_; lean_object* v___x_1955_; 
v_a_1953_ = lean_ctor_get(v___x_1952_, 0);
lean_inc(v_a_1953_);
v_a_1954_ = lean_ctor_get(v___x_1952_, 1);
lean_inc(v_a_1954_);
lean_dec_ref_known(v___x_1952_, 2);
v___x_1955_ = l_Lean_Fmt_fmt(v_a_1953_, v_a_1949_, v_a_1954_);
if (lean_obj_tag(v___x_1955_) == 0)
{
lean_object* v_a_1956_; lean_object* v_a_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; 
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
lean_inc(v_a_1956_);
v_a_1957_ = lean_ctor_get(v___x_1955_, 1);
lean_inc(v_a_1957_);
lean_dec_ref_known(v___x_1955_, 2);
v___x_1958_ = lean_unsigned_to_nat(1u);
v___x_1959_ = l_Lean_Fmt_getStxArg_x21___redArg(v_calcSteps_1948_, v___x_1958_, v_a_1957_);
if (lean_obj_tag(v___x_1959_) == 0)
{
lean_object* v_a_1960_; lean_object* v_a_1961_; lean_object* v___x_1962_; size_t v_sz_1963_; size_t v___x_1964_; lean_object* v___x_1965_; 
v_a_1960_ = lean_ctor_get(v___x_1959_, 0);
lean_inc(v_a_1960_);
v_a_1961_ = lean_ctor_get(v___x_1959_, 1);
lean_inc(v_a_1961_);
lean_dec_ref_known(v___x_1959_, 2);
v___x_1962_ = l_Lean_Syntax_getArgs(v_a_1960_);
lean_dec(v_a_1960_);
v_sz_1963_ = lean_array_size(v___x_1962_);
v___x_1964_ = ((size_t)0ULL);
v___x_1965_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Fmt_fmtCalcSteps_spec__0(v_sz_1963_, v___x_1964_, v___x_1962_, v_a_1949_, v_a_1961_);
if (lean_obj_tag(v___x_1965_) == 0)
{
lean_object* v_a_1966_; lean_object* v_a_1967_; lean_object* v___x_1969_; uint8_t v_isShared_1970_; uint8_t v_isSharedCheck_1977_; 
v_a_1966_ = lean_ctor_get(v___x_1965_, 0);
v_a_1967_ = lean_ctor_get(v___x_1965_, 1);
v_isSharedCheck_1977_ = !lean_is_exclusive(v___x_1965_);
if (v_isSharedCheck_1977_ == 0)
{
v___x_1969_ = v___x_1965_;
v_isShared_1970_ = v_isSharedCheck_1977_;
goto v_resetjp_1968_;
}
else
{
lean_inc(v_a_1967_);
lean_inc(v_a_1966_);
lean_dec(v___x_1965_);
v___x_1969_ = lean_box(0);
v_isShared_1970_ = v_isSharedCheck_1977_;
goto v_resetjp_1968_;
}
v_resetjp_1968_:
{
lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1975_; 
v___x_1971_ = lean_mk_empty_array_with_capacity(v___x_1958_);
v___x_1972_ = lean_array_push(v___x_1971_, v_a_1956_);
v___x_1973_ = l_Array_append___redArg(v___x_1972_, v_a_1966_);
lean_dec(v_a_1966_);
if (v_isShared_1970_ == 0)
{
lean_ctor_set(v___x_1969_, 0, v___x_1973_);
v___x_1975_ = v___x_1969_;
goto v_reusejp_1974_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v___x_1973_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v_a_1967_);
v___x_1975_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1974_;
}
v_reusejp_1974_:
{
return v___x_1975_;
}
}
}
else
{
lean_dec(v_a_1956_);
return v___x_1965_;
}
}
else
{
lean_object* v_a_1978_; lean_object* v_a_1979_; lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_1986_; 
lean_dec(v_a_1956_);
v_a_1978_ = lean_ctor_get(v___x_1959_, 0);
v_a_1979_ = lean_ctor_get(v___x_1959_, 1);
v_isSharedCheck_1986_ = !lean_is_exclusive(v___x_1959_);
if (v_isSharedCheck_1986_ == 0)
{
v___x_1981_ = v___x_1959_;
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
else
{
lean_inc(v_a_1979_);
lean_inc(v_a_1978_);
lean_dec(v___x_1959_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_1986_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
lean_object* v___x_1984_; 
if (v_isShared_1982_ == 0)
{
v___x_1984_ = v___x_1981_;
goto v_reusejp_1983_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v_a_1978_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_a_1979_);
v___x_1984_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1983_;
}
v_reusejp_1983_:
{
return v___x_1984_;
}
}
}
}
else
{
lean_object* v_a_1987_; lean_object* v_a_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1995_; 
v_a_1987_ = lean_ctor_get(v___x_1955_, 0);
v_a_1988_ = lean_ctor_get(v___x_1955_, 1);
v_isSharedCheck_1995_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1995_ == 0)
{
v___x_1990_ = v___x_1955_;
v_isShared_1991_ = v_isSharedCheck_1995_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_a_1988_);
lean_inc(v_a_1987_);
lean_dec(v___x_1955_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1995_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1993_; 
if (v_isShared_1991_ == 0)
{
v___x_1993_ = v___x_1990_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1994_; 
v_reuseFailAlloc_1994_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1994_, 0, v_a_1987_);
lean_ctor_set(v_reuseFailAlloc_1994_, 1, v_a_1988_);
v___x_1993_ = v_reuseFailAlloc_1994_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
return v___x_1993_;
}
}
}
}
else
{
lean_object* v_a_1996_; lean_object* v_a_1997_; lean_object* v___x_1999_; uint8_t v_isShared_2000_; uint8_t v_isSharedCheck_2004_; 
v_a_1996_ = lean_ctor_get(v___x_1952_, 0);
v_a_1997_ = lean_ctor_get(v___x_1952_, 1);
v_isSharedCheck_2004_ = !lean_is_exclusive(v___x_1952_);
if (v_isSharedCheck_2004_ == 0)
{
v___x_1999_ = v___x_1952_;
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
else
{
lean_inc(v_a_1997_);
lean_inc(v_a_1996_);
lean_dec(v___x_1952_);
v___x_1999_ = lean_box(0);
v_isShared_2000_ = v_isSharedCheck_2004_;
goto v_resetjp_1998_;
}
v_resetjp_1998_:
{
lean_object* v___x_2002_; 
if (v_isShared_2000_ == 0)
{
v___x_2002_ = v___x_1999_;
goto v_reusejp_2001_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v_a_1996_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v_a_1997_);
v___x_2002_ = v_reuseFailAlloc_2003_;
goto v_reusejp_2001_;
}
v_reusejp_2001_:
{
return v___x_2002_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcSteps___boxed(lean_object* v_calcSteps_2005_, lean_object* v_a_2006_, lean_object* v_a_2007_){
_start:
{
lean_object* v_res_2008_; 
v_res_2008_ = l_Lean_Fmt_fmtCalcSteps(v_calcSteps_2005_, v_a_2006_, v_a_2007_);
lean_dec_ref(v_a_2006_);
lean_dec(v_calcSteps_2005_);
return v_res_2008_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalc(lean_object* v_calcTk_2009_, lean_object* v_calcSteps_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_){
_start:
{
lean_object* v___x_2013_; 
v___x_2013_ = l_Lean_Fmt_fmt(v_calcTk_2009_, v_a_2011_, v_a_2012_);
if (lean_obj_tag(v___x_2013_) == 0)
{
lean_object* v_a_2014_; lean_object* v_a_2015_; lean_object* v___x_2016_; 
v_a_2014_ = lean_ctor_get(v___x_2013_, 0);
lean_inc(v_a_2014_);
v_a_2015_ = lean_ctor_get(v___x_2013_, 1);
lean_inc(v_a_2015_);
lean_dec_ref_known(v___x_2013_, 2);
v___x_2016_ = l_Lean_Fmt_fmtCalcSteps(v_calcSteps_2010_, v_a_2011_, v_a_2015_);
if (lean_obj_tag(v___x_2016_) == 0)
{
lean_object* v_a_2017_; lean_object* v_a_2018_; lean_object* v___x_2020_; uint8_t v_isShared_2021_; uint8_t v_isSharedCheck_2029_; 
v_a_2017_ = lean_ctor_get(v___x_2016_, 0);
v_a_2018_ = lean_ctor_get(v___x_2016_, 1);
v_isSharedCheck_2029_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2029_ == 0)
{
v___x_2020_ = v___x_2016_;
v_isShared_2021_ = v_isSharedCheck_2029_;
goto v_resetjp_2019_;
}
else
{
lean_inc(v_a_2018_);
lean_inc(v_a_2017_);
lean_dec(v___x_2016_);
v___x_2020_ = lean_box(0);
v_isShared_2021_ = v_isSharedCheck_2029_;
goto v_resetjp_2019_;
}
v_resetjp_2019_:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; uint8_t v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2027_; 
v___x_2022_ = l_Lean_Fmt_Layouts_lines(v_a_2017_);
lean_dec(v_a_2017_);
v___x_2023_ = l_Lean_Fmt_TaggedDoc_withPosition(v___x_2022_);
v___x_2024_ = 1;
v___x_2025_ = l_Lean_Fmt_Layouts_keywordPrefixedSeq(v_a_2014_, v___x_2023_, v___x_2024_);
if (v_isShared_2021_ == 0)
{
lean_ctor_set(v___x_2020_, 0, v___x_2025_);
v___x_2027_ = v___x_2020_;
goto v_reusejp_2026_;
}
else
{
lean_object* v_reuseFailAlloc_2028_; 
v_reuseFailAlloc_2028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2028_, 0, v___x_2025_);
lean_ctor_set(v_reuseFailAlloc_2028_, 1, v_a_2018_);
v___x_2027_ = v_reuseFailAlloc_2028_;
goto v_reusejp_2026_;
}
v_reusejp_2026_:
{
return v___x_2027_;
}
}
}
else
{
lean_object* v_a_2030_; lean_object* v_a_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2038_; 
lean_dec(v_a_2014_);
v_a_2030_ = lean_ctor_get(v___x_2016_, 0);
v_a_2031_ = lean_ctor_get(v___x_2016_, 1);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_2016_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2033_ = v___x_2016_;
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_a_2031_);
lean_inc(v_a_2030_);
lean_dec(v___x_2016_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2036_; 
if (v_isShared_2034_ == 0)
{
v___x_2036_ = v___x_2033_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_a_2030_);
lean_ctor_set(v_reuseFailAlloc_2037_, 1, v_a_2031_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
}
}
else
{
return v___x_2013_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalc___boxed(lean_object* v_calcTk_2039_, lean_object* v_calcSteps_2040_, lean_object* v_a_2041_, lean_object* v_a_2042_){
_start:
{
lean_object* v_res_2043_; 
v_res_2043_ = l_Lean_Fmt_fmtCalc(v_calcTk_2039_, v_calcSteps_2040_, v_a_2041_, v_a_2042_);
lean_dec_ref(v_a_2041_);
lean_dec(v_calcSteps_2040_);
return v_res_2043_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTerm(lean_object* v_x_2052_, lean_object* v_a_2053_, lean_object* v_a_2054_){
_start:
{
lean_object* v___x_2055_; uint8_t v___x_2056_; 
v___x_2055_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTerm___closed__1));
lean_inc(v_x_2052_);
v___x_2056_ = l_Lean_Syntax_isOfKind(v_x_2052_, v___x_2055_);
if (v___x_2056_ == 0)
{
lean_object* v___x_2057_; lean_object* v___x_2058_; 
lean_dec(v_x_2052_);
v___x_2057_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2058_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2058_, 0, v___x_2057_);
lean_ctor_set(v___x_2058_, 1, v_a_2054_);
return v___x_2058_;
}
else
{
lean_object* v___x_2059_; lean_object* v_steps_2060_; lean_object* v___x_2061_; uint8_t v___x_2062_; 
v___x_2059_ = lean_unsigned_to_nat(1u);
v_steps_2060_ = l_Lean_Syntax_getArg(v_x_2052_, v___x_2059_);
v___x_2061_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTerm___closed__3));
lean_inc(v_steps_2060_);
v___x_2062_ = l_Lean_Syntax_isOfKind(v_steps_2060_, v___x_2061_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2063_; lean_object* v___x_2064_; 
lean_dec(v_steps_2060_);
lean_dec(v_x_2052_);
v___x_2063_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2064_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2064_, 0, v___x_2063_);
lean_ctor_set(v___x_2064_, 1, v_a_2054_);
return v___x_2064_;
}
else
{
lean_object* v___x_2065_; lean_object* v_calcTk_2066_; lean_object* v___x_2067_; 
v___x_2065_ = lean_unsigned_to_nat(0u);
v_calcTk_2066_ = l_Lean_Syntax_getArg(v_x_2052_, v___x_2065_);
lean_dec(v_x_2052_);
v___x_2067_ = l_Lean_Fmt_fmtCalc(v_calcTk_2066_, v_steps_2060_, v_a_2053_, v_a_2054_);
lean_dec(v_steps_2060_);
return v___x_2067_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTerm___boxed(lean_object* v_x_2068_, lean_object* v_a_2069_, lean_object* v_a_2070_){
_start:
{
lean_object* v_res_2071_; 
v_res_2071_ = l_Lean_Fmt_fmtCalcTerm(v_x_2068_, v_a_2069_, v_a_2070_);
lean_dec_ref(v_a_2069_);
return v_res_2071_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1(){
_start:
{
lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___x_2078_ = l_Lean_Fmt_fmtAttribute;
v___x_2079_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTerm___closed__1));
v___x_2080_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___closed__1));
v___x_2081_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCalcTerm___boxed), 3, 0);
v___x_2082_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2078_, v___x_2079_, v___x_2080_, v___x_2081_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1___boxed(lean_object* v_a_2083_){
_start:
{
lean_object* v_res_2084_; 
v_res_2084_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1();
return v_res_2084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTactic(lean_object* v_x_2089_, lean_object* v_a_2090_, lean_object* v_a_2091_){
_start:
{
lean_object* v___x_2092_; uint8_t v___x_2093_; 
v___x_2092_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTactic___closed__1));
lean_inc(v_x_2089_);
v___x_2093_ = l_Lean_Syntax_isOfKind(v_x_2089_, v___x_2092_);
if (v___x_2093_ == 0)
{
lean_object* v___x_2094_; lean_object* v___x_2095_; 
lean_dec(v_x_2089_);
v___x_2094_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2095_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2095_, 0, v___x_2094_);
lean_ctor_set(v___x_2095_, 1, v_a_2091_);
return v___x_2095_;
}
else
{
lean_object* v___x_2096_; lean_object* v_steps_2097_; lean_object* v___x_2098_; uint8_t v___x_2099_; 
v___x_2096_ = lean_unsigned_to_nat(1u);
v_steps_2097_ = l_Lean_Syntax_getArg(v_x_2089_, v___x_2096_);
v___x_2098_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTerm___closed__3));
lean_inc(v_steps_2097_);
v___x_2099_ = l_Lean_Syntax_isOfKind(v_steps_2097_, v___x_2098_);
if (v___x_2099_ == 0)
{
lean_object* v___x_2100_; lean_object* v___x_2101_; 
lean_dec(v_steps_2097_);
lean_dec(v_x_2089_);
v___x_2100_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2101_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
lean_ctor_set(v___x_2101_, 1, v_a_2091_);
return v___x_2101_;
}
else
{
lean_object* v___x_2102_; lean_object* v_calcTk_2103_; lean_object* v___x_2104_; 
v___x_2102_ = lean_unsigned_to_nat(0u);
v_calcTk_2103_ = l_Lean_Syntax_getArg(v_x_2089_, v___x_2102_);
lean_dec(v_x_2089_);
v___x_2104_ = l_Lean_Fmt_fmtCalc(v_calcTk_2103_, v_steps_2097_, v_a_2090_, v_a_2091_);
lean_dec(v_steps_2097_);
return v___x_2104_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtCalcTactic___boxed(lean_object* v_x_2105_, lean_object* v_a_2106_, lean_object* v_a_2107_){
_start:
{
lean_object* v_res_2108_; 
v_res_2108_ = l_Lean_Fmt_fmtCalcTactic(v_x_2105_, v_a_2106_, v_a_2107_);
lean_dec_ref(v_a_2106_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1(){
_start:
{
lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
v___x_2115_ = l_Lean_Fmt_fmtAttribute;
v___x_2116_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTactic___closed__1));
v___x_2117_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___closed__1));
v___x_2118_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtCalcTactic___boxed), 3, 0);
v___x_2119_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2115_, v___x_2116_, v___x_2117_, v___x_2118_);
return v___x_2119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1___boxed(lean_object* v_a_2120_){
_start:
{
lean_object* v_res_2121_; 
v_res_2121_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1();
return v_res_2121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtConvCalc(lean_object* v_x_2126_, lean_object* v_a_2127_, lean_object* v_a_2128_){
_start:
{
lean_object* v___x_2129_; uint8_t v___x_2130_; 
v___x_2129_ = ((lean_object*)(l_Lean_Fmt_fmtConvCalc___closed__1));
lean_inc(v_x_2126_);
v___x_2130_ = l_Lean_Syntax_isOfKind(v_x_2126_, v___x_2129_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; lean_object* v___x_2132_; 
lean_dec(v_x_2126_);
v___x_2131_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2132_, 0, v___x_2131_);
lean_ctor_set(v___x_2132_, 1, v_a_2128_);
return v___x_2132_;
}
else
{
lean_object* v___x_2133_; lean_object* v_steps_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; 
v___x_2133_ = lean_unsigned_to_nat(1u);
v_steps_2134_ = l_Lean_Syntax_getArg(v_x_2126_, v___x_2133_);
v___x_2135_ = ((lean_object*)(l_Lean_Fmt_fmtCalcTerm___closed__3));
lean_inc(v_steps_2134_);
v___x_2136_ = l_Lean_Syntax_isOfKind(v_steps_2134_, v___x_2135_);
if (v___x_2136_ == 0)
{
lean_object* v___x_2137_; lean_object* v___x_2138_; 
lean_dec(v_steps_2134_);
lean_dec(v_x_2126_);
v___x_2137_ = l_Lean_Fmt_Error_partialFormatter;
v___x_2138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2138_, 0, v___x_2137_);
lean_ctor_set(v___x_2138_, 1, v_a_2128_);
return v___x_2138_;
}
else
{
lean_object* v___x_2139_; lean_object* v_calcTk_2140_; lean_object* v___x_2141_; 
v___x_2139_ = lean_unsigned_to_nat(0u);
v_calcTk_2140_ = l_Lean_Syntax_getArg(v_x_2126_, v___x_2139_);
lean_dec(v_x_2126_);
v___x_2141_ = l_Lean_Fmt_fmtCalc(v_calcTk_2140_, v_steps_2134_, v_a_2127_, v_a_2128_);
lean_dec(v_steps_2134_);
return v___x_2141_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_fmtConvCalc___boxed(lean_object* v_x_2142_, lean_object* v_a_2143_, lean_object* v_a_2144_){
_start:
{
lean_object* v_res_2145_; 
v_res_2145_ = l_Lean_Fmt_fmtConvCalc(v_x_2142_, v_a_2143_, v_a_2144_);
lean_dec_ref(v_a_2143_);
return v_res_2145_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1(){
_start:
{
lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2152_ = l_Lean_Fmt_fmtAttribute;
v___x_2153_ = ((lean_object*)(l_Lean_Fmt_fmtConvCalc___closed__1));
v___x_2154_ = ((lean_object*)(l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___closed__1));
v___x_2155_ = lean_alloc_closure((void*)(l_Lean_Fmt_fmtConvCalc___boxed), 3, 0);
v___x_2156_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2152_, v___x_2153_, v___x_2154_, v___x_2155_);
return v___x_2156_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1___boxed(lean_object* v_a_2157_){
_start:
{
lean_object* v_res_2158_; 
v_res_2158_ = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1();
return v_res_2158_;
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* runtime_initialize_Init_Data(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Formatters_Init_NotationExtra(uint8_t builtin) {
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
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTermMatches___regBuiltin_Lean_Fmt_fmtTermMatches__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnbracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtUnbracketedExplicitBinders__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtBracketedExplicitBinders___regBuiltin_Lean_Fmt_fmtBracketedExplicitBinders__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExists___regBuiltin_Lean_Fmt_fmtExists__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtExistsKeyword___regBuiltin_Lean_Fmt_fmtExistsKeyword__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigma___regBuiltin_Lean_Fmt_fmtSigma__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigma___regBuiltin_Lean_Fmt_fmtPSigma__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTimes = _init_l_Lean_Fmt_fmtTimes();
lean_mark_persistent(l_Lean_Fmt_fmtTimes);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes___regBuiltin_Lean_Fmt_fmtTimes__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtSigmaTimes = _init_l_Lean_Fmt_fmtSigmaTimes();
lean_mark_persistent(l_Lean_Fmt_fmtSigmaTimes);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSigmaTimes___regBuiltin_Lean_Fmt_fmtSigmaTimes__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtTimes_x27 = _init_l_Lean_Fmt_fmtTimes_x27();
lean_mark_persistent(l_Lean_Fmt_fmtTimes_x27);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtTimes_x27___regBuiltin_Lean_Fmt_fmtTimes_x27__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtPSigmaTimes = _init_l_Lean_Fmt_fmtPSigmaTimes();
lean_mark_persistent(l_Lean_Fmt_fmtPSigmaTimes);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtPSigmaTimes___regBuiltin_Lean_Fmt_fmtPSigmaTimes__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSetNotation___regBuiltin_Lean_Fmt_fmtSetNotation__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Fmt_fmtUnifConstraint = _init_l_Lean_Fmt_fmtUnifConstraint();
lean_mark_persistent(l_Lean_Fmt_fmtUnifConstraint);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifConstraint___regBuiltin_Lean_Fmt_fmtUnifConstraint__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtUnifHint___regBuiltin_Lean_Fmt_fmtUnifHint__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtClassAbbrev___regBuiltin_Lean_Fmt_fmtClassAbbrev__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtFunext___regBuiltin_Lean_Fmt_fmtFunext__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCdotTactic___regBuiltin_Lean_Fmt_fmtCdotTactic__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtSolve___regBuiltin_Lean_Fmt_fmtSolve__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcFirstStep___regBuiltin_Lean_Fmt_fmtCalcFirstStep__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcStep___regBuiltin_Lean_Fmt_fmtCalcStep__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTerm___regBuiltin_Lean_Fmt_fmtCalcTerm__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtCalcTactic___regBuiltin_Lean_Fmt_fmtCalcTactic__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Fmt_Formatters_Init_NotationExtra_0__Lean_Fmt_fmtConvCalc___regBuiltin_Lean_Fmt_fmtConvCalc__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_NotationExtra(uint8_t builtin);
lean_object* runtime_initialize_Init_Notation(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Formatters_Init_NotationExtra(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Basic(uint8_t builtin);
lean_object* initialize_Lean_Fmt_Formatters_Lean_Parser_Term(uint8_t builtin);
lean_object* initialize_Init_NotationExtra(uint8_t builtin);
lean_object* initialize_Init_Notation(uint8_t builtin);
lean_object* initialize_Lean_Fmt_FmtM_CommonFormatters(uint8_t builtin);
lean_object* initialize_Init_Data(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Formatters_Init_NotationExtra(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Fmt_Formatters_Lean_Parser_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_NotationExtra(builtin);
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
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Formatters_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Formatters_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Formatters_Init_NotationExtra(builtin);
}
#ifdef __cplusplus
}
#endif
