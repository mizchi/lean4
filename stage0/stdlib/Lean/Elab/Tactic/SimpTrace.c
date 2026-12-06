// Lean compiler output
// Module: Lean.Elab.Tactic.SimpTrace
// Imports: public import Lean.Elab.ElabRules public import Lean.Elab.Tactic.Simp public import Lean.Meta.Tactic.TryThis public import Lean.LibrarySuggestions.Basic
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
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_mkCIdentFrom(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_setArgs(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_setArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Syntax_getKind(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Tactic_tacticElabAttribute;
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_unsupportedSyntaxExceptionId;
lean_object* l_Lean_Elab_Tactic_simpLocation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_expandLocation(lean_object*);
lean_object* l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_unsetTrailing(lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpOnly(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Meta_Tactic_TryThis_addSuggestion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getSimpTheorems___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpContext(lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Simp_Context_setAutoUnfold(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_SepArray_ofElems(lean_object*, lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Elab_Tactic_getMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LibrarySuggestions_select(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_mkIdent(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_ResolveName_resolveGlobalName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic_warn;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Elab_Tactic_elabSimpConfig___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_TSepArray_getElems___redArg(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withSimpDiagnostics___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_withMainContext___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_dsimpGoal(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_replaceMainGoal___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getNondepPropHyps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_getFVarIds(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_mkSimpContext___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray3___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addBuiltinDeclarationRanges(lean_object*, lean_object*);
lean_object* l_Lean_Meta_simpAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "configItem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "posConfigItem"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "suggestions"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(64, 179, 144, 54, 113, 159, 205, 78)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "locals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(87, 30, 159, 74, 102, 214, 91, 131)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpLemma"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value_aux_2),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(38, 215, 101, 250, 181, 108, 118, 102)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1_value;
static const lean_string_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__2_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3 = (const lean_object*)&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Private declaration `"};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__0 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__0_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1;
static const lean_string_object l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 167, .m_capacity = 167, .m_length = 166, .m_data = "` accessed publicly; this is allowed only because the `backward.privateInPublic` option is enabled. \n\nDisable `backward.privateInPublic.warn` to silence this warning."};
static const lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__2 = (const lean_object*)&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__2_value;
static lean_once_cell_t l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3;
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__22 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__22_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__24 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__24_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__26 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__26_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__5(lean_object*, lean_object*);
static const lean_array_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__0 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__0_value;
static const lean_string_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "expected identifier"};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__1 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__1_value;
static const lean_ctor_object l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__1_value)}};
static const lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__2 = (const lean_object*)&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__2_value;
static lean_once_cell_t l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3;
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1___boxed, .m_arity = 10, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___closed__0 = (const lean_object*)&l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "tactic"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 76, 33, 121, 85, 143, 17, 224)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Try this:"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2_value;
static const lean_closure_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_getSimpTheorems___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6_value;
static const lean_array_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "only"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "simpAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "simp!"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9_value)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simpArgs"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simpTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(229, 96, 113, 105, 41, 106, 130, 154)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__1_value;
static const lean_closure_object l_Lean_Elab_Tactic_evalSimpTrace___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_Elab_Tactic_evalSimpTrace___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpTrace___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "evalSimpTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_0),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 84, 117, 30, 74, 67, 74, 164)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(28) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(40) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(28) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(32) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(25) << 1) | 1)),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(32) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(45) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4;
static lean_once_cell_t l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "simpAll"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simp_all"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "simpAllAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simp_all!"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7_value)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "dsimpArgs"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11_value;
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "simpAllTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "simpAllTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(126, 138, 193, 72, 181, 178, 244, 77)}};
static const lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "evalSimpAllTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_0),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(138, 255, 119, 44, 227, 45, 220, 224)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(58) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(31) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(35) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(35) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "dsimp"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "dsimpAutoUnfold"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "dsimp!"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "dsimpTraceArgsRest"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "dsimpTrace"};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__0_value),LEAN_SCALAR_PTR_LITERAL(181, 29, 147, 115, 237, 79, 62, 93)}};
static const lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_evalDSimpTrace___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "evalDSimpTrace"};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_0),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(116, 218, 74, 127, 38, 51, 185, 136)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___boxed(lean_object*);
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(29) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(95) << 1) | 1)),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__0_value),((lean_object*)(((size_t)(29) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__1_value),((lean_object*)(((size_t)(31) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(33) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(82) << 1) | 1)),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__3_value),((lean_object*)(((size_t)(33) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__4_value),((lean_object*)(((size_t)(47) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__2_value),((lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__5_value)}};
static const lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6 = (const lean_object*)&l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(lean_object* v_as_12_, size_t v_i_13_, size_t v_stop_14_, lean_object* v_b_15_){
_start:
{
uint8_t v___x_16_; 
v___x_16_ = lean_usize_dec_eq(v_i_13_, v_stop_14_);
if (v___x_16_ == 0)
{
lean_object* v___y_18_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = lean_array_uget_borrowed(v_as_12_, v_i_13_);
v___x_24_ = l_Lean_Syntax_getArg(v___x_23_, v___x_22_);
lean_inc(v___x_23_);
v___x_25_ = l_Lean_Syntax_getKind(v___x_23_);
if (lean_obj_tag(v___x_25_) == 1)
{
lean_object* v_pre_26_; 
v_pre_26_ = lean_ctor_get(v___x_25_, 0);
lean_inc(v_pre_26_);
if (lean_obj_tag(v_pre_26_) == 1)
{
lean_object* v_pre_27_; 
v_pre_27_ = lean_ctor_get(v_pre_26_, 0);
lean_inc(v_pre_27_);
if (lean_obj_tag(v_pre_27_) == 1)
{
lean_object* v_pre_28_; 
v_pre_28_ = lean_ctor_get(v_pre_27_, 0);
lean_inc(v_pre_28_);
if (lean_obj_tag(v_pre_28_) == 1)
{
lean_object* v_pre_29_; 
v_pre_29_ = lean_ctor_get(v_pre_28_, 0);
if (lean_obj_tag(v_pre_29_) == 0)
{
lean_object* v_str_30_; lean_object* v_str_31_; lean_object* v_str_32_; lean_object* v_str_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v_str_30_ = lean_ctor_get(v___x_25_, 1);
lean_inc_ref(v_str_30_);
lean_dec_ref_known(v___x_25_, 2);
v_str_31_ = lean_ctor_get(v_pre_26_, 1);
lean_inc_ref(v_str_31_);
lean_dec_ref_known(v_pre_26_, 2);
v_str_32_ = lean_ctor_get(v_pre_27_, 1);
lean_inc_ref(v_str_32_);
lean_dec_ref_known(v_pre_27_, 2);
v_str_33_ = lean_ctor_get(v_pre_28_, 1);
lean_inc_ref(v_str_33_);
lean_dec_ref_known(v_pre_28_, 2);
v___x_34_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_35_ = lean_string_dec_eq(v_str_33_, v___x_34_);
lean_dec_ref(v_str_33_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; 
lean_dec_ref(v_str_32_);
lean_dec_ref(v_str_31_);
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_36_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_36_;
goto v___jp_17_;
}
else
{
lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_37_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_38_ = lean_string_dec_eq(v_str_32_, v___x_37_);
lean_dec_ref(v_str_32_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; 
lean_dec_ref(v_str_31_);
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_39_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_39_;
goto v___jp_17_;
}
else
{
lean_object* v___x_40_; uint8_t v___x_41_; 
v___x_40_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_41_ = lean_string_dec_eq(v_str_31_, v___x_40_);
lean_dec_ref(v_str_31_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
lean_dec_ref(v_str_30_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_42_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_42_;
goto v___jp_17_;
}
else
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__3));
v___x_44_ = lean_string_dec_eq(v_str_30_, v___x_43_);
lean_dec_ref(v_str_30_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; 
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_45_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_45_;
goto v___jp_17_;
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_46_ = lean_unsigned_to_nat(1u);
v___x_47_ = l_Lean_Syntax_getArg(v___x_24_, v___x_46_);
v___x_48_ = l_Lean_Syntax_getKind(v___x_24_);
if (lean_obj_tag(v___x_48_) == 1)
{
lean_object* v_pre_49_; 
v_pre_49_ = lean_ctor_get(v___x_48_, 0);
lean_inc(v_pre_49_);
if (lean_obj_tag(v_pre_49_) == 1)
{
lean_object* v_pre_50_; 
v_pre_50_ = lean_ctor_get(v_pre_49_, 0);
lean_inc(v_pre_50_);
if (lean_obj_tag(v_pre_50_) == 1)
{
lean_object* v_pre_51_; 
v_pre_51_ = lean_ctor_get(v_pre_50_, 0);
lean_inc(v_pre_51_);
if (lean_obj_tag(v_pre_51_) == 1)
{
lean_object* v_pre_52_; 
v_pre_52_ = lean_ctor_get(v_pre_51_, 0);
if (lean_obj_tag(v_pre_52_) == 0)
{
lean_object* v_str_53_; lean_object* v_str_54_; lean_object* v_str_55_; lean_object* v_str_56_; uint8_t v___x_57_; 
v_str_53_ = lean_ctor_get(v___x_48_, 1);
lean_inc_ref(v_str_53_);
lean_dec_ref_known(v___x_48_, 2);
v_str_54_ = lean_ctor_get(v_pre_49_, 1);
lean_inc_ref(v_str_54_);
lean_dec_ref_known(v_pre_49_, 2);
v_str_55_ = lean_ctor_get(v_pre_50_, 1);
lean_inc_ref(v_str_55_);
lean_dec_ref_known(v_pre_50_, 2);
v_str_56_ = lean_ctor_get(v_pre_51_, 1);
lean_inc_ref(v_str_56_);
lean_dec_ref_known(v_pre_51_, 2);
v___x_57_ = lean_string_dec_eq(v_str_56_, v___x_34_);
lean_dec_ref(v_str_56_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; 
lean_dec_ref(v_str_55_);
lean_dec_ref(v_str_54_);
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_58_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_58_;
goto v___jp_17_;
}
else
{
uint8_t v___x_59_; 
v___x_59_ = lean_string_dec_eq(v_str_55_, v___x_37_);
lean_dec_ref(v_str_55_);
if (v___x_59_ == 0)
{
lean_object* v___x_60_; 
lean_dec_ref(v_str_54_);
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_60_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_60_;
goto v___jp_17_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = lean_string_dec_eq(v_str_54_, v___x_40_);
lean_dec_ref(v_str_54_);
if (v___x_61_ == 0)
{
lean_object* v___x_62_; 
lean_dec_ref(v_str_53_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_62_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_62_;
goto v___jp_17_;
}
else
{
lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_63_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__4));
v___x_64_ = lean_string_dec_eq(v_str_53_, v___x_63_);
lean_dec_ref(v_str_53_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; 
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_65_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_65_;
goto v___jp_17_;
}
else
{
lean_object* v___x_66_; lean_object* v_id_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_66_ = l_Lean_Syntax_getId(v___x_47_);
lean_dec(v___x_47_);
v_id_67_ = l_Lean_Name_eraseMacroScopes(v___x_66_);
lean_dec(v___x_66_);
v___x_68_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__6));
v___x_69_ = lean_name_eq(v_id_67_, v___x_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_70_; uint8_t v___x_71_; 
v___x_70_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__8));
v___x_71_ = lean_name_eq(v_id_67_, v___x_70_);
lean_dec(v_id_67_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; 
lean_inc(v___x_23_);
v___x_72_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_72_;
goto v___jp_17_;
}
else
{
v___y_18_ = v_b_15_;
goto v___jp_17_;
}
}
else
{
lean_dec(v_id_67_);
v___y_18_ = v_b_15_;
goto v___jp_17_;
}
}
}
}
}
}
else
{
lean_object* v___x_73_; 
lean_dec_ref_known(v_pre_51_, 2);
lean_dec_ref_known(v_pre_50_, 2);
lean_dec_ref_known(v_pre_49_, 2);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_73_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_73_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_74_; 
lean_dec_ref_known(v_pre_50_, 2);
lean_dec(v_pre_51_);
lean_dec_ref_known(v_pre_49_, 2);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_74_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_74_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_75_; 
lean_dec_ref_known(v_pre_49_, 2);
lean_dec(v_pre_50_);
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_75_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_75_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_76_; 
lean_dec_ref_known(v___x_48_, 2);
lean_dec(v_pre_49_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_76_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_76_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_77_; 
lean_dec(v___x_48_);
lean_dec(v___x_47_);
lean_inc(v___x_23_);
v___x_77_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_77_;
goto v___jp_17_;
}
}
}
}
}
}
else
{
lean_object* v___x_78_; 
lean_dec_ref_known(v_pre_28_, 2);
lean_dec_ref_known(v_pre_27_, 2);
lean_dec_ref_known(v_pre_26_, 2);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_78_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_78_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_79_; 
lean_dec(v_pre_28_);
lean_dec_ref_known(v_pre_27_, 2);
lean_dec_ref_known(v_pre_26_, 2);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_79_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_79_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_80_; 
lean_dec_ref_known(v_pre_26_, 2);
lean_dec(v_pre_27_);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_80_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_80_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_81_; 
lean_dec(v_pre_26_);
lean_dec_ref_known(v___x_25_, 2);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_81_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_81_;
goto v___jp_17_;
}
}
else
{
lean_object* v___x_82_; 
lean_dec(v___x_25_);
lean_dec(v___x_24_);
lean_inc(v___x_23_);
v___x_82_ = lean_array_push(v_b_15_, v___x_23_);
v___y_18_ = v___x_82_;
goto v___jp_17_;
}
v___jp_17_:
{
size_t v___x_19_; size_t v___x_20_; 
v___x_19_ = ((size_t)1ULL);
v___x_20_ = lean_usize_add(v_i_13_, v___x_19_);
v_i_13_ = v___x_20_;
v_b_15_ = v___y_18_;
goto _start;
}
}
else
{
return v_b_15_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___boxed(lean_object* v_as_83_, lean_object* v_i_84_, lean_object* v_stop_85_, lean_object* v_b_86_){
_start:
{
size_t v_i_boxed_87_; size_t v_stop_boxed_88_; lean_object* v_res_89_; 
v_i_boxed_87_ = lean_unbox_usize(v_i_84_);
lean_dec(v_i_84_);
v_stop_boxed_88_ = lean_unbox_usize(v_stop_85_);
lean_dec(v_stop_85_);
v_res_89_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(v_as_83_, v_i_boxed_87_, v_stop_boxed_88_, v_b_86_);
lean_dec_ref(v_as_83_);
return v_res_89_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(lean_object* v_cfg_92_){
_start:
{
lean_object* v___x_94_; lean_object* v_nullNode_95_; lean_object* v___y_97_; lean_object* v_configItems_101_; lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_94_ = lean_unsigned_to_nat(0u);
v_nullNode_95_ = l_Lean_Syntax_getArg(v_cfg_92_, v___x_94_);
v_configItems_101_ = l_Lean_Syntax_getArgs(v_nullNode_95_);
v___x_102_ = lean_array_get_size(v_configItems_101_);
v___x_103_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___x_104_ = lean_nat_dec_lt(v___x_94_, v___x_102_);
if (v___x_104_ == 0)
{
lean_dec_ref(v_configItems_101_);
v___y_97_ = v___x_103_;
goto v___jp_96_;
}
else
{
size_t v___x_105_; size_t v___x_106_; lean_object* v___x_107_; 
v___x_105_ = ((size_t)0ULL);
v___x_106_ = lean_usize_of_nat(v___x_102_);
v___x_107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0(v_configItems_101_, v___x_105_, v___x_106_, v___x_103_);
lean_dec_ref(v_configItems_101_);
v___y_97_ = v___x_107_;
goto v___jp_96_;
}
v___jp_96_:
{
lean_object* v_newNullNode_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_newNullNode_98_ = l_Lean_Syntax_setArgs(v_nullNode_95_, v___y_97_);
v___x_99_ = l_Lean_Syntax_setArg(v_cfg_92_, v___x_94_, v_newNullNode_98_);
v___x_100_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___boxed(lean_object* v_cfg_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v_cfg_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(lean_object* v_cfg_111_, lean_object* v_a_112_, lean_object* v_a_113_, lean_object* v_a_114_, lean_object* v_a_115_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v_cfg_111_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___boxed(lean_object* v_cfg_118_, lean_object* v_a_119_, lean_object* v_a_120_, lean_object* v_a_121_, lean_object* v_a_122_, lean_object* v_a_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig(v_cfg_118_, v_a_119_, v_a_120_, v_a_121_, v_a_122_);
lean_dec(v_a_122_);
lean_dec_ref(v_a_121_);
lean_dec(v_a_120_);
lean_dec_ref(v_a_119_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx(lean_object* v_stx_125_, lean_object* v_usedSimps_126_, lean_object* v_a_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_){
_start:
{
lean_object* v_stx_132_; lean_object* v___x_133_; 
v_stx_132_ = l_Lean_Syntax_unsetTrailing(v_stx_125_);
v___x_133_ = l_Lean_Elab_Tactic_mkSimpOnly(v_stx_132_, v_usedSimps_126_, v_a_127_, v_a_128_, v_a_129_, v_a_130_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_141_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_141_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_141_ == 0)
{
v___x_136_ = v___x_133_;
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_a_134_);
lean_dec(v___x_133_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_141_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v___x_139_; 
if (v_isShared_137_ == 0)
{
v___x_139_ = v___x_136_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v_a_134_);
v___x_139_ = v_reuseFailAlloc_140_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
return v___x_139_;
}
}
}
else
{
lean_object* v_a_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_149_; 
v_a_142_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_149_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_149_ == 0)
{
v___x_144_ = v___x_133_;
v_isShared_145_ = v_isSharedCheck_149_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_a_142_);
lean_dec(v___x_133_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_149_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v___x_147_; 
if (v_isShared_145_ == 0)
{
v___x_147_ = v___x_144_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_a_142_);
v___x_147_ = v_reuseFailAlloc_148_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
return v___x_147_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_mkSimpCallStx___boxed(lean_object* v_stx_150_, lean_object* v_usedSimps_151_, lean_object* v_a_152_, lean_object* v_a_153_, lean_object* v_a_154_, lean_object* v_a_155_, lean_object* v_a_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lean_Elab_Tactic_mkSimpCallStx(v_stx_150_, v_usedSimps_151_, v_a_152_, v_a_153_, v_a_154_, v_a_155_);
lean_dec(v_a_155_);
lean_dec_ref(v_a_154_);
lean_dec(v_a_153_);
lean_dec_ref(v_a_152_);
lean_dec_ref(v_usedSimps_151_);
return v_res_157_;
}
}
static lean_object* _init_l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = lean_box(0);
v___x_159_ = l_Lean_Elab_unsupportedSyntaxExceptionId;
v___x_160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v___x_158_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg(){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = lean_obj_once(&l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0, &l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0_once, _init_l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___closed__0);
v___x_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg___boxed(lean_object* v___y_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(lean_object* v_00_u03b1_166_, lean_object* v___y_167_, lean_object* v___y_168_, lean_object* v___y_169_, lean_object* v___y_170_, lean_object* v___y_171_, lean_object* v___y_172_, lean_object* v___y_173_, lean_object* v___y_174_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___boxed(lean_object* v_00_u03b1_177_, lean_object* v___y_178_, lean_object* v___y_179_, lean_object* v___y_180_, lean_object* v___y_181_, lean_object* v___y_182_, lean_object* v___y_183_, lean_object* v___y_184_, lean_object* v___y_185_, lean_object* v___y_186_){
_start:
{
lean_object* v_res_187_; 
v_res_187_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0(v_00_u03b1_177_, v___y_178_, v___y_179_, v___y_180_, v___y_181_, v___y_182_, v___y_183_, v___y_184_, v___y_185_);
lean_dec(v___y_185_);
lean_dec_ref(v___y_184_);
lean_dec(v___y_183_);
lean_dec_ref(v___y_182_);
lean_dec(v___y_181_);
lean_dec_ref(v___y_180_);
lean_dec(v___y_179_);
lean_dec_ref(v___y_178_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0(uint8_t v___x_188_, lean_object* v_x_189_, lean_object* v___y_190_, lean_object* v___y_191_, lean_object* v___y_192_, lean_object* v___y_193_){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = lean_box(v___x_188_);
v___x_196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__0___boxed(lean_object* v___x_197_, lean_object* v_x_198_, lean_object* v___y_199_, lean_object* v___y_200_, lean_object* v___y_201_, lean_object* v___y_202_, lean_object* v___y_203_){
_start:
{
uint8_t v___x_33627__boxed_204_; lean_object* v_res_205_; 
v___x_33627__boxed_204_ = lean_unbox(v___x_197_);
v_res_205_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__0(v___x_33627__boxed_204_, v_x_198_, v___y_199_, v___y_200_, v___y_201_, v___y_202_);
lean_dec(v___y_202_);
lean_dec_ref(v___y_201_);
lean_dec(v___y_200_);
lean_dec_ref(v___y_199_);
lean_dec(v_x_198_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1(lean_object* v___y_206_, lean_object* v___x_207_, uint8_t v___x_208_, lean_object* v___y_209_, lean_object* v_simprocs_210_, lean_object* v_discharge_x3f_211_, lean_object* v___y_212_, lean_object* v___y_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_, lean_object* v___y_219_){
_start:
{
if (lean_obj_tag(v___y_206_) == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_221_ = lean_mk_empty_array_with_capacity(v___x_207_);
v___x_222_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set_uint8(v___x_222_, sizeof(void*)*1, v___x_208_);
v___x_223_ = l_Lean_Elab_Tactic_simpLocation(v___y_209_, v_simprocs_210_, v_discharge_x3f_211_, v___x_222_, v___y_212_, v___y_213_, v___y_214_, v___y_215_, v___y_216_, v___y_217_, v___y_218_, v___y_219_);
return v___x_223_;
}
else
{
lean_object* v_val_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v_val_224_ = lean_ctor_get(v___y_206_, 0);
v___x_225_ = l_Lean_Elab_Tactic_expandLocation(v_val_224_);
v___x_226_ = l_Lean_Elab_Tactic_simpLocation(v___y_209_, v_simprocs_210_, v_discharge_x3f_211_, v___x_225_, v___y_212_, v___y_213_, v___y_214_, v___y_215_, v___y_216_, v___y_217_, v___y_218_, v___y_219_);
return v___x_226_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed(lean_object* v___y_227_, lean_object* v___x_228_, lean_object* v___x_229_, lean_object* v___y_230_, lean_object* v_simprocs_231_, lean_object* v_discharge_x3f_232_, lean_object* v___y_233_, lean_object* v___y_234_, lean_object* v___y_235_, lean_object* v___y_236_, lean_object* v___y_237_, lean_object* v___y_238_, lean_object* v___y_239_, lean_object* v___y_240_, lean_object* v___y_241_){
_start:
{
uint8_t v___x_33654__boxed_242_; lean_object* v_res_243_; 
v___x_33654__boxed_242_ = lean_unbox(v___x_229_);
v_res_243_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__1(v___y_227_, v___x_228_, v___x_33654__boxed_242_, v___y_230_, v_simprocs_231_, v_discharge_x3f_232_, v___y_233_, v___y_234_, v___y_235_, v___y_236_, v___y_237_, v___y_238_, v___y_239_, v___y_240_);
lean_dec(v___y_240_);
lean_dec_ref(v___y_239_);
lean_dec(v___y_238_);
lean_dec_ref(v___y_237_);
lean_dec(v___y_236_);
lean_dec_ref(v___y_235_);
lean_dec(v___y_234_);
lean_dec_ref(v___y_233_);
lean_dec(v___x_228_);
lean_dec(v___y_227_);
return v_res_243_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4(void){
_start:
{
lean_object* v___x_253_; 
v___x_253_ = l_Array_mkArray0___redArg();
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg(lean_object* v___x_254_, lean_object* v_as_x27_255_, lean_object* v_b_256_, lean_object* v___y_257_){
_start:
{
if (lean_obj_tag(v_as_x27_255_) == 0)
{
lean_object* v___x_259_; 
v___x_259_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_259_, 0, v_b_256_);
return v___x_259_;
}
else
{
lean_object* v_head_260_; lean_object* v_tail_261_; lean_object* v_ref_262_; uint8_t v___x_263_; uint8_t v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v_head_260_ = lean_ctor_get(v_as_x27_255_, 0);
v_tail_261_ = lean_ctor_get(v_as_x27_255_, 1);
v_ref_262_ = lean_ctor_get(v___y_257_, 2);
v___x_263_ = 1;
v___x_264_ = 0;
v___x_265_ = l_Lean_SourceInfo_fromRef(v_ref_262_, v___x_264_);
v___x_266_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1));
v___x_267_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_268_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
lean_inc(v___x_265_);
v___x_269_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_269_, 0, v___x_265_);
lean_ctor_set(v___x_269_, 1, v___x_267_);
lean_ctor_set(v___x_269_, 2, v___x_268_);
lean_inc(v_head_260_);
v___x_270_ = l_Lean_mkCIdentFrom(v___x_254_, v_head_260_, v___x_263_);
lean_inc_ref(v___x_269_);
v___x_271_ = l_Lean_Syntax_node3(v___x_265_, v___x_266_, v___x_269_, v___x_269_, v___x_270_);
v___x_272_ = lean_array_push(v_b_256_, v___x_271_);
v_as_x27_255_ = v_tail_261_;
v_b_256_ = v___x_272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___boxed(lean_object* v___x_274_, lean_object* v_as_x27_275_, lean_object* v_b_276_, lean_object* v___y_277_, lean_object* v___y_278_){
_start:
{
lean_object* v_res_279_; 
v_res_279_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg(v___x_274_, v_as_x27_275_, v_b_276_, v___y_277_);
lean_dec_ref(v___y_277_);
lean_dec(v_as_x27_275_);
lean_dec(v___x_274_);
return v_res_279_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5(lean_object* v_x_280_){
_start:
{
if (lean_obj_tag(v_x_280_) == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_box(0);
return v___x_281_;
}
else
{
lean_object* v_head_282_; lean_object* v_tail_283_; lean_object* v_fst_284_; uint8_t v___x_285_; 
v_head_282_ = lean_ctor_get(v_x_280_, 0);
v_tail_283_ = lean_ctor_get(v_x_280_, 1);
v_fst_284_ = lean_ctor_get(v_head_282_, 0);
v___x_285_ = l_Lean_isPrivateName(v_fst_284_);
if (v___x_285_ == 0)
{
v_x_280_ = v_tail_283_;
goto _start;
}
else
{
lean_object* v___x_287_; 
lean_inc(v_head_282_);
v___x_287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_287_, 0, v_head_282_);
return v___x_287_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5___boxed(lean_object* v_x_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5(v_x_288_);
lean_dec(v_x_288_);
return v_res_289_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12(lean_object* v_opts_290_, lean_object* v_opt_291_){
_start:
{
lean_object* v_name_292_; lean_object* v_defValue_293_; lean_object* v_map_294_; lean_object* v___x_295_; 
v_name_292_ = lean_ctor_get(v_opt_291_, 0);
v_defValue_293_ = lean_ctor_get(v_opt_291_, 1);
v_map_294_ = lean_ctor_get(v_opts_290_, 0);
v___x_295_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_294_, v_name_292_);
if (lean_obj_tag(v___x_295_) == 0)
{
uint8_t v___x_296_; 
v___x_296_ = lean_unbox(v_defValue_293_);
return v___x_296_;
}
else
{
lean_object* v_val_297_; 
v_val_297_ = lean_ctor_get(v___x_295_, 0);
lean_inc(v_val_297_);
lean_dec_ref_known(v___x_295_, 1);
if (lean_obj_tag(v_val_297_) == 1)
{
uint8_t v_v_298_; 
v_v_298_ = lean_ctor_get_uint8(v_val_297_, 0);
lean_dec_ref_known(v_val_297_, 0);
return v_v_298_;
}
else
{
uint8_t v___x_299_; 
lean_dec(v_val_297_);
v___x_299_ = lean_unbox(v_defValue_293_);
return v___x_299_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12___boxed(lean_object* v_opts_300_, lean_object* v_opt_301_){
_start:
{
uint8_t v_res_302_; lean_object* v_r_303_; 
v_res_302_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12(v_opts_300_, v_opt_301_);
lean_dec_ref(v_opt_301_);
lean_dec_ref(v_opts_300_);
v_r_303_ = lean_box(v_res_302_);
return v_r_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg(lean_object* v_opt_304_, lean_object* v___y_305_){
_start:
{
lean_object* v___x_307_; uint8_t v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_307_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_305_);
v___x_308_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12(v___x_307_, v_opt_304_);
lean_dec_ref(v___x_307_);
v___x_309_ = lean_box(v___x_308_);
v___x_310_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_310_, 0, v___x_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg___boxed(lean_object* v_opt_311_, lean_object* v___y_312_, lean_object* v___y_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg(v_opt_311_, v___y_312_);
lean_dec_ref(v___y_312_);
lean_dec_ref(v_opt_311_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18(lean_object* v_msgData_315_, lean_object* v___y_316_, lean_object* v___y_317_, lean_object* v___y_318_, lean_object* v___y_319_){
_start:
{
lean_object* v___x_321_; lean_object* v_env_322_; uint8_t v___x_323_; lean_object* v_env_324_; lean_object* v___x_325_; lean_object* v_toCold_326_; lean_object* v_mctx_327_; lean_object* v_lctx_328_; lean_object* v_options_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_321_ = lean_st_ref_get(v___y_319_);
v_env_322_ = lean_ctor_get(v___x_321_, 0);
lean_inc_ref(v_env_322_);
lean_dec(v___x_321_);
v___x_323_ = 0;
v_env_324_ = l_Lean_Environment_setRecordingDeps(v_env_322_, v___x_323_);
v___x_325_ = lean_st_ref_get(v___y_317_);
v_toCold_326_ = lean_ctor_get(v___y_318_, 0);
v_mctx_327_ = lean_ctor_get(v___x_325_, 0);
lean_inc_ref(v_mctx_327_);
lean_dec(v___x_325_);
v_lctx_328_ = lean_ctor_get(v___y_316_, 2);
v_options_329_ = lean_ctor_get(v_toCold_326_, 2);
lean_inc_ref(v_options_329_);
lean_inc_ref(v_lctx_328_);
v___x_330_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_330_, 0, v_env_324_);
lean_ctor_set(v___x_330_, 1, v_mctx_327_);
lean_ctor_set(v___x_330_, 2, v_lctx_328_);
lean_ctor_set(v___x_330_, 3, v_options_329_);
v___x_331_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_330_);
lean_ctor_set(v___x_331_, 1, v_msgData_315_);
v___x_332_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_332_, 0, v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18___boxed(lean_object* v_msgData_333_, lean_object* v___y_334_, lean_object* v___y_335_, lean_object* v___y_336_, lean_object* v___y_337_, lean_object* v___y_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18(v_msgData_333_, v___y_334_, v___y_335_, v___y_336_, v___y_337_);
lean_dec(v___y_337_);
lean_dec_ref(v___y_336_);
lean_dec(v___y_335_);
lean_dec_ref(v___y_334_);
return v_res_339_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0(uint8_t v_suppressElabErrors_347_, lean_object* v_x_348_){
_start:
{
if (lean_obj_tag(v_x_348_) == 1)
{
lean_object* v_pre_349_; 
v_pre_349_ = lean_ctor_get(v_x_348_, 0);
switch(lean_obj_tag(v_pre_349_))
{
case 1:
{
lean_object* v_pre_350_; 
v_pre_350_ = lean_ctor_get(v_pre_349_, 0);
switch(lean_obj_tag(v_pre_350_))
{
case 0:
{
lean_object* v_str_351_; lean_object* v_str_352_; lean_object* v___x_353_; uint8_t v___x_354_; 
v_str_351_ = lean_ctor_get(v_x_348_, 1);
v_str_352_ = lean_ctor_get(v_pre_349_, 1);
v___x_353_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__0));
v___x_354_ = lean_string_dec_eq(v_str_352_, v___x_353_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_355_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_356_ = lean_string_dec_eq(v_str_352_, v___x_355_);
if (v___x_356_ == 0)
{
return v___x_356_;
}
else
{
lean_object* v___x_357_; uint8_t v___x_358_; 
v___x_357_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__1));
v___x_358_ = lean_string_dec_eq(v_str_351_, v___x_357_);
if (v___x_358_ == 0)
{
return v___x_358_;
}
else
{
return v_suppressElabErrors_347_;
}
}
}
else
{
lean_object* v___x_359_; uint8_t v___x_360_; 
v___x_359_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__2));
v___x_360_ = lean_string_dec_eq(v_str_351_, v___x_359_);
if (v___x_360_ == 0)
{
return v___x_360_;
}
else
{
return v_suppressElabErrors_347_;
}
}
}
case 1:
{
lean_object* v_pre_361_; 
v_pre_361_ = lean_ctor_get(v_pre_350_, 0);
if (lean_obj_tag(v_pre_361_) == 0)
{
lean_object* v_str_362_; lean_object* v_str_363_; lean_object* v_str_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v_str_362_ = lean_ctor_get(v_x_348_, 1);
v_str_363_ = lean_ctor_get(v_pre_349_, 1);
v_str_364_ = lean_ctor_get(v_pre_350_, 1);
v___x_365_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__3));
v___x_366_ = lean_string_dec_eq(v_str_364_, v___x_365_);
if (v___x_366_ == 0)
{
return v___x_366_;
}
else
{
lean_object* v___x_367_; uint8_t v___x_368_; 
v___x_367_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__4));
v___x_368_ = lean_string_dec_eq(v_str_363_, v___x_367_);
if (v___x_368_ == 0)
{
return v___x_368_;
}
else
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__5));
v___x_370_ = lean_string_dec_eq(v_str_362_, v___x_369_);
if (v___x_370_ == 0)
{
return v___x_370_;
}
else
{
return v_suppressElabErrors_347_;
}
}
}
}
else
{
uint8_t v___x_371_; 
v___x_371_ = 0;
return v___x_371_;
}
}
default: 
{
uint8_t v___x_372_; 
v___x_372_ = 0;
return v___x_372_;
}
}
}
case 0:
{
lean_object* v_str_373_; lean_object* v___x_374_; uint8_t v___x_375_; 
v_str_373_ = lean_ctor_get(v_x_348_, 1);
v___x_374_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___closed__6));
v___x_375_ = lean_string_dec_eq(v_str_373_, v___x_374_);
if (v___x_375_ == 0)
{
return v___x_375_;
}
else
{
return v_suppressElabErrors_347_;
}
}
default: 
{
uint8_t v___x_376_; 
v___x_376_ = 0;
return v___x_376_;
}
}
}
else
{
uint8_t v___x_377_; 
v___x_377_ = 0;
return v___x_377_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___boxed(lean_object* v_suppressElabErrors_378_, lean_object* v_x_379_){
_start:
{
uint8_t v_suppressElabErrors_boxed_380_; uint8_t v_res_381_; lean_object* v_r_382_; 
v_suppressElabErrors_boxed_380_ = lean_unbox(v_suppressElabErrors_378_);
v_res_381_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0(v_suppressElabErrors_boxed_380_, v_x_379_);
lean_dec(v_x_379_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg(lean_object* v_ref_384_, lean_object* v_msgData_385_, uint8_t v_severity_386_, uint8_t v_isSilent_387_, lean_object* v___y_388_, lean_object* v___y_389_, lean_object* v___y_390_, lean_object* v___y_391_){
_start:
{
lean_object* v___y_394_; lean_object* v___y_395_; lean_object* v___y_396_; lean_object* v___y_397_; lean_object* v___y_398_; uint8_t v___y_399_; uint8_t v___y_400_; lean_object* v_toCold_401_; lean_object* v___y_402_; lean_object* v___y_431_; lean_object* v___y_432_; uint8_t v___y_433_; lean_object* v___y_434_; uint8_t v___y_435_; uint8_t v___y_436_; lean_object* v___y_437_; lean_object* v___y_438_; uint8_t v___y_458_; lean_object* v___y_459_; lean_object* v___y_460_; lean_object* v___y_461_; uint8_t v___y_462_; uint8_t v___y_463_; lean_object* v___y_464_; uint8_t v___y_468_; uint8_t v___y_469_; uint8_t v___x_479_; uint8_t v___y_481_; uint8_t v___x_487_; 
v___x_479_ = 2;
v___x_487_ = l_Lean_instBEqMessageSeverity_beq(v_severity_386_, v___x_479_);
if (v___x_487_ == 0)
{
v___y_481_ = v___x_487_;
goto v___jp_480_;
}
else
{
uint8_t v___x_488_; 
lean_inc_ref(v_msgData_385_);
v___x_488_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_385_);
if (v___x_488_ == 0)
{
v___y_481_ = v___x_488_;
goto v___jp_480_;
}
else
{
lean_object* v___x_489_; lean_object* v___x_490_; 
lean_dec_ref(v_msgData_385_);
v___x_489_ = lean_box(0);
v___x_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
return v___x_490_;
}
}
v___jp_393_:
{
lean_object* v_currNamespace_403_; lean_object* v_openDecls_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v_env_409_; lean_object* v_nextMacroScope_410_; lean_object* v_ngen_411_; lean_object* v_auxDeclNGen_412_; lean_object* v_traceState_413_; lean_object* v_cache_414_; lean_object* v_recordedDeps_415_; lean_object* v_messages_416_; lean_object* v_infoState_417_; lean_object* v_snapshotTasks_418_; lean_object* v___x_420_; uint8_t v_isShared_421_; uint8_t v_isSharedCheck_429_; 
v_currNamespace_403_ = lean_ctor_get(v_toCold_401_, 4);
v_openDecls_404_ = lean_ctor_get(v_toCold_401_, 5);
lean_inc(v_openDecls_404_);
lean_inc(v_currNamespace_403_);
v___x_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_405_, 0, v_currNamespace_403_);
lean_ctor_set(v___x_405_, 1, v_openDecls_404_);
v___x_406_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set(v___x_406_, 1, v___y_394_);
lean_inc_ref(v___y_396_);
lean_inc_ref(v___y_395_);
v___x_407_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_407_, 0, v___y_395_);
lean_ctor_set(v___x_407_, 1, v___y_397_);
lean_ctor_set(v___x_407_, 2, v___y_398_);
lean_ctor_set(v___x_407_, 3, v___y_396_);
lean_ctor_set(v___x_407_, 4, v___x_406_);
lean_ctor_set_uint8(v___x_407_, sizeof(void*)*5, v___y_399_);
lean_ctor_set_uint8(v___x_407_, sizeof(void*)*5 + 1, v___y_400_);
lean_ctor_set_uint8(v___x_407_, sizeof(void*)*5 + 2, v_isSilent_387_);
v___x_408_ = lean_st_ref_take(v___y_402_);
v_env_409_ = lean_ctor_get(v___x_408_, 0);
v_nextMacroScope_410_ = lean_ctor_get(v___x_408_, 1);
v_ngen_411_ = lean_ctor_get(v___x_408_, 2);
v_auxDeclNGen_412_ = lean_ctor_get(v___x_408_, 3);
v_traceState_413_ = lean_ctor_get(v___x_408_, 4);
v_cache_414_ = lean_ctor_get(v___x_408_, 5);
v_recordedDeps_415_ = lean_ctor_get(v___x_408_, 6);
v_messages_416_ = lean_ctor_get(v___x_408_, 7);
v_infoState_417_ = lean_ctor_get(v___x_408_, 8);
v_snapshotTasks_418_ = lean_ctor_get(v___x_408_, 9);
v_isSharedCheck_429_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_429_ == 0)
{
v___x_420_ = v___x_408_;
v_isShared_421_ = v_isSharedCheck_429_;
goto v_resetjp_419_;
}
else
{
lean_inc(v_snapshotTasks_418_);
lean_inc(v_infoState_417_);
lean_inc(v_messages_416_);
lean_inc(v_recordedDeps_415_);
lean_inc(v_cache_414_);
lean_inc(v_traceState_413_);
lean_inc(v_auxDeclNGen_412_);
lean_inc(v_ngen_411_);
lean_inc(v_nextMacroScope_410_);
lean_inc(v_env_409_);
lean_dec(v___x_408_);
v___x_420_ = lean_box(0);
v_isShared_421_ = v_isSharedCheck_429_;
goto v_resetjp_419_;
}
v_resetjp_419_:
{
lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_425_; 
v___x_422_ = lean_box(0);
v___x_423_ = l_Lean_MessageLog_add(v___x_407_, v_messages_416_);
if (v_isShared_421_ == 0)
{
lean_ctor_set(v___x_420_, 7, v___x_423_);
v___x_425_ = v___x_420_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_env_409_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_nextMacroScope_410_);
lean_ctor_set(v_reuseFailAlloc_428_, 2, v_ngen_411_);
lean_ctor_set(v_reuseFailAlloc_428_, 3, v_auxDeclNGen_412_);
lean_ctor_set(v_reuseFailAlloc_428_, 4, v_traceState_413_);
lean_ctor_set(v_reuseFailAlloc_428_, 5, v_cache_414_);
lean_ctor_set(v_reuseFailAlloc_428_, 6, v_recordedDeps_415_);
lean_ctor_set(v_reuseFailAlloc_428_, 7, v___x_423_);
lean_ctor_set(v_reuseFailAlloc_428_, 8, v_infoState_417_);
lean_ctor_set(v_reuseFailAlloc_428_, 9, v_snapshotTasks_418_);
v___x_425_ = v_reuseFailAlloc_428_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = lean_st_ref_put(v___y_402_, v___x_425_);
v___x_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_427_, 0, v___x_422_);
return v___x_427_;
}
}
}
v___jp_430_:
{
lean_object* v_fileName_439_; lean_object* v_fileMap_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v_a_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_456_; 
v_fileName_439_ = lean_ctor_get(v___y_437_, 0);
v_fileMap_440_ = lean_ctor_get(v___y_437_, 1);
v___x_441_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_385_);
v___x_442_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18(v___x_441_, v___y_388_, v___y_389_, v___y_390_, v___y_391_);
v_a_443_ = lean_ctor_get(v___x_442_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_456_ == 0)
{
v___x_445_ = v___x_442_;
v_isShared_446_ = v_isSharedCheck_456_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_a_443_);
lean_dec(v___x_442_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_456_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; 
lean_inc_ref_n(v_fileMap_440_, 2);
v___x_447_ = l_Lean_FileMap_toPosition(v_fileMap_440_, v___y_434_);
lean_dec(v___y_434_);
v___x_448_ = l_Lean_FileMap_toPosition(v_fileMap_440_, v___y_438_);
lean_dec(v___y_438_);
v___x_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
v___x_450_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___closed__0));
if (v___y_433_ == 0)
{
lean_del_object(v___x_445_);
lean_dec_ref(v___y_431_);
v___y_394_ = v_a_443_;
v___y_395_ = v_fileName_439_;
v___y_396_ = v___x_450_;
v___y_397_ = v___x_447_;
v___y_398_ = v___x_449_;
v___y_399_ = v___y_435_;
v___y_400_ = v___y_436_;
v_toCold_401_ = v___y_432_;
v___y_402_ = v___y_391_;
goto v___jp_393_;
}
else
{
uint8_t v___x_451_; 
lean_inc(v_a_443_);
v___x_451_ = l_Lean_MessageData_hasTag(v___y_431_, v_a_443_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; lean_object* v___x_454_; 
lean_dec_ref_known(v___x_449_, 1);
lean_dec_ref(v___x_447_);
lean_dec(v_a_443_);
v___x_452_ = lean_box(0);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v___x_452_);
v___x_454_ = v___x_445_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v___x_452_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
else
{
lean_del_object(v___x_445_);
v___y_394_ = v_a_443_;
v___y_395_ = v_fileName_439_;
v___y_396_ = v___x_450_;
v___y_397_ = v___x_447_;
v___y_398_ = v___x_449_;
v___y_399_ = v___y_435_;
v___y_400_ = v___y_436_;
v_toCold_401_ = v___y_432_;
v___y_402_ = v___y_391_;
goto v___jp_393_;
}
}
}
}
v___jp_457_:
{
lean_object* v___x_465_; 
v___x_465_ = l_Lean_Syntax_getTailPos_x3f(v___y_461_, v___y_462_);
lean_dec(v___y_461_);
if (lean_obj_tag(v___x_465_) == 0)
{
lean_inc(v___y_464_);
v___y_431_ = v___y_459_;
v___y_432_ = v___y_460_;
v___y_433_ = v___y_458_;
v___y_434_ = v___y_464_;
v___y_435_ = v___y_462_;
v___y_436_ = v___y_463_;
v___y_437_ = v___y_460_;
v___y_438_ = v___y_464_;
goto v___jp_430_;
}
else
{
lean_object* v_val_466_; 
v_val_466_ = lean_ctor_get(v___x_465_, 0);
lean_inc(v_val_466_);
lean_dec_ref_known(v___x_465_, 1);
v___y_431_ = v___y_459_;
v___y_432_ = v___y_460_;
v___y_433_ = v___y_458_;
v___y_434_ = v___y_464_;
v___y_435_ = v___y_462_;
v___y_436_ = v___y_463_;
v___y_437_ = v___y_460_;
v___y_438_ = v_val_466_;
goto v___jp_430_;
}
}
v___jp_467_:
{
lean_object* v_toCold_470_; lean_object* v_ref_471_; uint8_t v_suppressElabErrors_472_; lean_object* v___x_473_; lean_object* v___f_474_; lean_object* v_ref_475_; lean_object* v___x_476_; 
v_toCold_470_ = lean_ctor_get(v___y_390_, 0);
v_ref_471_ = lean_ctor_get(v___y_390_, 2);
v_suppressElabErrors_472_ = lean_ctor_get_uint8(v___y_390_, sizeof(void*)*3 + 2);
v___x_473_ = lean_box(v_suppressElabErrors_472_);
v___f_474_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_474_, 0, v___x_473_);
v_ref_475_ = l_Lean_replaceRef(v_ref_384_, v_ref_471_);
v___x_476_ = l_Lean_Syntax_getPos_x3f(v_ref_475_, v___y_468_);
if (lean_obj_tag(v___x_476_) == 0)
{
lean_object* v___x_477_; 
v___x_477_ = lean_unsigned_to_nat(0u);
v___y_458_ = v_suppressElabErrors_472_;
v___y_459_ = v___f_474_;
v___y_460_ = v_toCold_470_;
v___y_461_ = v_ref_475_;
v___y_462_ = v___y_468_;
v___y_463_ = v___y_469_;
v___y_464_ = v___x_477_;
goto v___jp_457_;
}
else
{
lean_object* v_val_478_; 
v_val_478_ = lean_ctor_get(v___x_476_, 0);
lean_inc(v_val_478_);
lean_dec_ref_known(v___x_476_, 1);
v___y_458_ = v_suppressElabErrors_472_;
v___y_459_ = v___f_474_;
v___y_460_ = v_toCold_470_;
v___y_461_ = v_ref_475_;
v___y_462_ = v___y_468_;
v___y_463_ = v___y_469_;
v___y_464_ = v_val_478_;
goto v___jp_457_;
}
}
v___jp_480_:
{
uint8_t v___x_482_; uint8_t v___x_483_; 
v___x_482_ = 1;
v___x_483_ = l_Lean_instBEqMessageSeverity_beq(v_severity_386_, v___x_482_);
if (v___x_483_ == 0)
{
v___y_468_ = v___y_481_;
v___y_469_ = v_severity_386_;
goto v___jp_467_;
}
else
{
lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_484_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_390_);
v___x_485_ = l_Lean_warningAsError;
v___x_486_ = l_Lean_Option_get___at___00Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8_spec__12(v___x_484_, v___x_485_);
lean_dec_ref(v___x_484_);
if (v___x_486_ == 0)
{
v___y_468_ = v___y_481_;
v___y_469_ = v_severity_386_;
goto v___jp_467_;
}
else
{
v___y_468_ = v___y_481_;
v___y_469_ = v___x_479_;
goto v___jp_467_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg___boxed(lean_object* v_ref_491_, lean_object* v_msgData_492_, lean_object* v_severity_493_, lean_object* v_isSilent_494_, lean_object* v___y_495_, lean_object* v___y_496_, lean_object* v___y_497_, lean_object* v___y_498_, lean_object* v___y_499_){
_start:
{
uint8_t v_severity_boxed_500_; uint8_t v_isSilent_boxed_501_; lean_object* v_res_502_; 
v_severity_boxed_500_ = lean_unbox(v_severity_493_);
v_isSilent_boxed_501_ = lean_unbox(v_isSilent_494_);
v_res_502_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg(v_ref_491_, v_msgData_492_, v_severity_boxed_500_, v_isSilent_boxed_501_, v___y_495_, v___y_496_, v___y_497_, v___y_498_);
lean_dec(v___y_498_);
lean_dec_ref(v___y_497_);
lean_dec(v___y_496_);
lean_dec_ref(v___y_495_);
lean_dec(v_ref_491_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14(lean_object* v_msgData_503_, uint8_t v_severity_504_, uint8_t v_isSilent_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_, lean_object* v___y_509_, lean_object* v___y_510_, lean_object* v___y_511_, lean_object* v___y_512_, lean_object* v___y_513_){
_start:
{
lean_object* v_ref_515_; lean_object* v___x_516_; 
v_ref_515_ = lean_ctor_get(v___y_512_, 2);
v___x_516_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg(v_ref_515_, v_msgData_503_, v_severity_504_, v_isSilent_505_, v___y_510_, v___y_511_, v___y_512_, v___y_513_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14___boxed(lean_object* v_msgData_517_, lean_object* v_severity_518_, lean_object* v_isSilent_519_, lean_object* v___y_520_, lean_object* v___y_521_, lean_object* v___y_522_, lean_object* v___y_523_, lean_object* v___y_524_, lean_object* v___y_525_, lean_object* v___y_526_, lean_object* v___y_527_, lean_object* v___y_528_){
_start:
{
uint8_t v_severity_boxed_529_; uint8_t v_isSilent_boxed_530_; lean_object* v_res_531_; 
v_severity_boxed_529_ = lean_unbox(v_severity_518_);
v_isSilent_boxed_530_ = lean_unbox(v_isSilent_519_);
v_res_531_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14(v_msgData_517_, v_severity_boxed_529_, v_isSilent_boxed_530_, v___y_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_, v___y_525_, v___y_526_, v___y_527_);
lean_dec(v___y_527_);
lean_dec_ref(v___y_526_);
lean_dec(v___y_525_);
lean_dec_ref(v___y_524_);
lean_dec(v___y_523_);
lean_dec_ref(v___y_522_);
lean_dec(v___y_521_);
lean_dec_ref(v___y_520_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9(lean_object* v_msgData_532_, lean_object* v___y_533_, lean_object* v___y_534_, lean_object* v___y_535_, lean_object* v___y_536_, lean_object* v___y_537_, lean_object* v___y_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
uint8_t v___x_542_; uint8_t v___x_543_; lean_object* v___x_544_; 
v___x_542_ = 1;
v___x_543_ = 0;
v___x_544_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14(v_msgData_532_, v___x_542_, v___x_543_, v___y_533_, v___y_534_, v___y_535_, v___y_536_, v___y_537_, v___y_538_, v___y_539_, v___y_540_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9___boxed(lean_object* v_msgData_545_, lean_object* v___y_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_, lean_object* v___y_550_, lean_object* v___y_551_, lean_object* v___y_552_, lean_object* v___y_553_, lean_object* v___y_554_){
_start:
{
lean_object* v_res_555_; 
v_res_555_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9(v_msgData_545_, v___y_546_, v___y_547_, v___y_548_, v___y_549_, v___y_550_, v___y_551_, v___y_552_, v___y_553_);
lean_dec(v___y_553_);
lean_dec_ref(v___y_552_);
lean_dec(v___y_551_);
lean_dec_ref(v___y_550_);
lean_dec(v___y_549_);
lean_dec_ref(v___y_548_);
lean_dec(v___y_547_);
lean_dec_ref(v___y_546_);
return v_res_555_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1(void){
_start:
{
lean_object* v___x_557_; lean_object* v___x_558_; 
v___x_557_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__0));
v___x_558_ = l_Lean_stringToMessageData(v___x_557_);
return v___x_558_;
}
}
static lean_object* _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3(void){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_560_ = ((lean_object*)(l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__2));
v___x_561_ = l_Lean_stringToMessageData(v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6(lean_object* v_id_562_, lean_object* v___y_563_, lean_object* v___y_564_, lean_object* v___y_565_, lean_object* v___y_566_, lean_object* v___y_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_){
_start:
{
lean_object* v___x_572_; lean_object* v_env_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v_a_576_; lean_object* v___x_578_; uint8_t v_isShared_579_; uint8_t v_isSharedCheck_595_; 
v___x_572_ = lean_st_ref_get(v___y_570_);
v_env_573_ = lean_ctor_get(v___x_572_, 0);
lean_inc_ref(v_env_573_);
lean_dec(v___x_572_);
v___x_574_ = l_Lean_ResolveName_backward_privateInPublic_warn;
v___x_575_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg(v___x_574_, v___y_569_);
v_a_576_ = lean_ctor_get(v___x_575_, 0);
v_isSharedCheck_595_ = !lean_is_exclusive(v___x_575_);
if (v_isSharedCheck_595_ == 0)
{
v___x_578_ = v___x_575_;
v_isShared_579_ = v_isSharedCheck_595_;
goto v_resetjp_577_;
}
else
{
lean_inc(v_a_576_);
lean_dec(v___x_575_);
v___x_578_ = lean_box(0);
v_isShared_579_ = v_isSharedCheck_595_;
goto v_resetjp_577_;
}
v_resetjp_577_:
{
uint8_t v_isExporting_580_; 
v_isExporting_580_ = lean_ctor_get_uint8(v_env_573_, sizeof(void*)*13);
lean_dec_ref(v_env_573_);
if (v_isExporting_580_ == 0)
{
lean_dec(v_a_576_);
lean_dec(v_id_562_);
goto v___jp_581_;
}
else
{
uint8_t v___x_586_; 
v___x_586_ = l_Lean_isPrivateName(v_id_562_);
if (v___x_586_ == 0)
{
lean_dec(v_a_576_);
lean_dec(v_id_562_);
goto v___jp_581_;
}
else
{
uint8_t v___x_587_; 
v___x_587_ = lean_unbox(v_a_576_);
lean_dec(v_a_576_);
if (v___x_587_ == 0)
{
lean_dec(v_id_562_);
goto v___jp_581_;
}
else
{
lean_object* v___x_588_; uint8_t v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
lean_del_object(v___x_578_);
v___x_588_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__1);
v___x_589_ = 0;
v___x_590_ = l_Lean_MessageData_ofConstName(v_id_562_, v___x_589_);
v___x_591_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_591_, 0, v___x_588_);
lean_ctor_set(v___x_591_, 1, v___x_590_);
v___x_592_ = lean_obj_once(&l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3, &l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3_once, _init_l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___closed__3);
v___x_593_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_593_, 0, v___x_591_);
lean_ctor_set(v___x_593_, 1, v___x_592_);
v___x_594_ = l_Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9(v___x_593_, v___y_563_, v___y_564_, v___y_565_, v___y_566_, v___y_567_, v___y_568_, v___y_569_, v___y_570_);
return v___x_594_;
}
}
}
v___jp_581_:
{
lean_object* v___x_582_; lean_object* v___x_584_; 
v___x_582_ = lean_box(0);
if (v_isShared_579_ == 0)
{
lean_ctor_set(v___x_578_, 0, v___x_582_);
v___x_584_ = v___x_578_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_582_);
v___x_584_ = v_reuseFailAlloc_585_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
return v___x_584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6___boxed(lean_object* v_id_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_, lean_object* v___y_602_, lean_object* v___y_603_, lean_object* v___y_604_, lean_object* v___y_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6(v_id_596_, v___y_597_, v___y_598_, v___y_599_, v___y_600_, v___y_601_, v___y_602_, v___y_603_, v___y_604_);
lean_dec(v___y_604_);
lean_dec_ref(v___y_603_);
lean_dec(v___y_602_);
lean_dec_ref(v___y_601_);
lean_dec(v___y_600_);
lean_dec_ref(v___y_599_);
lean_dec(v___y_598_);
lean_dec_ref(v___y_597_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2(lean_object* v_id_607_, uint8_t v_enableLog_608_, lean_object* v___y_609_, lean_object* v___y_610_, lean_object* v___y_611_, lean_object* v___y_612_, lean_object* v___y_613_, lean_object* v___y_614_, lean_object* v___y_615_, lean_object* v___y_616_){
_start:
{
lean_object* v___x_618_; lean_object* v_toCold_619_; lean_object* v_env_620_; lean_object* v_currNamespace_621_; lean_object* v_openDecls_622_; lean_object* v___x_623_; lean_object* v_res_624_; lean_object* v___x_625_; 
v___x_618_ = lean_st_ref_get(v___y_616_);
v_toCold_619_ = lean_ctor_get(v___y_615_, 0);
v_env_620_ = lean_ctor_get(v___x_618_, 0);
lean_inc_ref(v_env_620_);
lean_dec(v___x_618_);
v_currNamespace_621_ = lean_ctor_get(v_toCold_619_, 4);
v_openDecls_622_ = lean_ctor_get(v_toCold_619_, 5);
v___x_623_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_615_);
lean_inc(v_openDecls_622_);
lean_inc(v_currNamespace_621_);
v_res_624_ = l_Lean_ResolveName_resolveGlobalName(v_env_620_, v___x_623_, v_currNamespace_621_, v_openDecls_622_, v_id_607_);
lean_dec_ref(v___x_623_);
v___x_625_ = lean_st_ref_get(v___y_616_);
if (v_enableLog_608_ == 0)
{
lean_object* v___x_626_; 
lean_dec(v___x_625_);
v___x_626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_626_, 0, v_res_624_);
return v___x_626_;
}
else
{
lean_object* v_env_627_; uint8_t v_isExporting_628_; 
v_env_627_ = lean_ctor_get(v___x_625_, 0);
lean_inc_ref(v_env_627_);
lean_dec(v___x_625_);
v_isExporting_628_ = lean_ctor_get_uint8(v_env_627_, sizeof(void*)*13);
lean_dec_ref(v_env_627_);
if (v_isExporting_628_ == 0)
{
lean_object* v___x_629_; 
v___x_629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_629_, 0, v_res_624_);
return v___x_629_;
}
else
{
lean_object* v___x_630_; 
v___x_630_ = l_List_find_x3f___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__5(v_res_624_);
if (lean_obj_tag(v___x_630_) == 1)
{
lean_object* v_val_631_; lean_object* v_fst_632_; lean_object* v___x_633_; 
v_val_631_ = lean_ctor_get(v___x_630_, 0);
lean_inc(v_val_631_);
lean_dec_ref_known(v___x_630_, 1);
v_fst_632_ = lean_ctor_get(v_val_631_, 0);
lean_inc(v_fst_632_);
lean_dec(v_val_631_);
v___x_633_ = l_Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6(v_fst_632_, v___y_609_, v___y_610_, v___y_611_, v___y_612_, v___y_613_, v___y_614_, v___y_615_, v___y_616_);
if (lean_obj_tag(v___x_633_) == 0)
{
lean_object* v___x_635_; uint8_t v_isShared_636_; uint8_t v_isSharedCheck_640_; 
v_isSharedCheck_640_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_640_ == 0)
{
lean_object* v_unused_641_; 
v_unused_641_ = lean_ctor_get(v___x_633_, 0);
lean_dec(v_unused_641_);
v___x_635_ = v___x_633_;
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
else
{
lean_dec(v___x_633_);
v___x_635_ = lean_box(0);
v_isShared_636_ = v_isSharedCheck_640_;
goto v_resetjp_634_;
}
v_resetjp_634_:
{
lean_object* v___x_638_; 
if (v_isShared_636_ == 0)
{
lean_ctor_set(v___x_635_, 0, v_res_624_);
v___x_638_ = v___x_635_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v_res_624_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
else
{
lean_object* v_a_642_; lean_object* v___x_644_; uint8_t v_isShared_645_; uint8_t v_isSharedCheck_649_; 
lean_dec(v_res_624_);
v_a_642_ = lean_ctor_get(v___x_633_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v___x_633_);
if (v_isSharedCheck_649_ == 0)
{
v___x_644_ = v___x_633_;
v_isShared_645_ = v_isSharedCheck_649_;
goto v_resetjp_643_;
}
else
{
lean_inc(v_a_642_);
lean_dec(v___x_633_);
v___x_644_ = lean_box(0);
v_isShared_645_ = v_isSharedCheck_649_;
goto v_resetjp_643_;
}
v_resetjp_643_:
{
lean_object* v___x_647_; 
if (v_isShared_645_ == 0)
{
v___x_647_ = v___x_644_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_a_642_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
else
{
lean_object* v___x_650_; 
lean_dec(v___x_630_);
v___x_650_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_650_, 0, v_res_624_);
return v___x_650_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2___boxed(lean_object* v_id_651_, lean_object* v_enableLog_652_, lean_object* v___y_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_, lean_object* v___y_660_, lean_object* v___y_661_){
_start:
{
uint8_t v_enableLog_boxed_662_; lean_object* v_res_663_; 
v_enableLog_boxed_662_ = lean_unbox(v_enableLog_652_);
v_res_663_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2(v_id_651_, v_enableLog_boxed_662_, v___y_653_, v___y_654_, v___y_655_, v___y_656_, v___y_657_, v___y_658_, v___y_659_, v___y_660_);
lean_dec(v___y_660_);
lean_dec_ref(v___y_659_);
lean_dec(v___y_658_);
lean_dec_ref(v___y_657_);
lean_dec(v___y_656_);
lean_dec_ref(v___y_655_);
lean_dec(v___y_654_);
lean_dec_ref(v___y_653_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__8(lean_object* v_a_664_, lean_object* v_a_665_){
_start:
{
if (lean_obj_tag(v_a_664_) == 0)
{
lean_object* v___x_666_; 
v___x_666_ = l_List_reverse___redArg(v_a_665_);
return v___x_666_;
}
else
{
lean_object* v_head_667_; lean_object* v_tail_668_; lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_679_; 
v_head_667_ = lean_ctor_get(v_a_664_, 0);
v_tail_668_ = lean_ctor_get(v_a_664_, 1);
v_isSharedCheck_679_ = !lean_is_exclusive(v_a_664_);
if (v_isSharedCheck_679_ == 0)
{
v___x_670_ = v_a_664_;
v_isShared_671_ = v_isSharedCheck_679_;
goto v_resetjp_669_;
}
else
{
lean_inc(v_tail_668_);
lean_inc(v_head_667_);
lean_dec(v_a_664_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_679_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v_snd_672_; uint8_t v___x_673_; 
v_snd_672_ = lean_ctor_get(v_head_667_, 1);
v___x_673_ = l_List_isEmpty___redArg(v_snd_672_);
if (v___x_673_ == 0)
{
lean_del_object(v___x_670_);
lean_dec(v_head_667_);
v_a_664_ = v_tail_668_;
goto _start;
}
else
{
lean_object* v___x_676_; 
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 1, v_a_665_);
v___x_676_ = v___x_670_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_678_; 
v_reuseFailAlloc_678_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_678_, 0, v_head_667_);
lean_ctor_set(v_reuseFailAlloc_678_, 1, v_a_665_);
v___x_676_ = v_reuseFailAlloc_678_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
v_a_664_ = v_tail_668_;
v_a_665_ = v___x_676_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__9(lean_object* v_a_680_, lean_object* v_a_681_){
_start:
{
if (lean_obj_tag(v_a_680_) == 0)
{
lean_object* v___x_682_; 
v___x_682_ = l_List_reverse___redArg(v_a_681_);
return v___x_682_;
}
else
{
lean_object* v_head_683_; lean_object* v_tail_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_693_; 
v_head_683_ = lean_ctor_get(v_a_680_, 0);
v_tail_684_ = lean_ctor_get(v_a_680_, 1);
v_isSharedCheck_693_ = !lean_is_exclusive(v_a_680_);
if (v_isSharedCheck_693_ == 0)
{
v___x_686_ = v_a_680_;
v_isShared_687_ = v_isSharedCheck_693_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_tail_684_);
lean_inc(v_head_683_);
lean_dec(v_a_680_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_693_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v_fst_688_; lean_object* v___x_690_; 
v_fst_688_ = lean_ctor_get(v_head_683_, 0);
lean_inc(v_fst_688_);
lean_dec(v_head_683_);
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v_a_681_);
lean_ctor_set(v___x_686_, 0, v_fst_688_);
v___x_690_ = v___x_686_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_fst_688_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v_a_681_);
v___x_690_ = v_reuseFailAlloc_692_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
v_a_680_ = v_tail_684_;
v_a_681_ = v___x_690_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg(lean_object* v_msg_694_, lean_object* v___y_695_, lean_object* v___y_696_, lean_object* v___y_697_, lean_object* v___y_698_){
_start:
{
lean_object* v_ref_700_; lean_object* v___x_701_; lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_710_; 
v_ref_700_ = lean_ctor_get(v___y_697_, 2);
v___x_701_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14_spec__18(v_msg_694_, v___y_695_, v___y_696_, v___y_697_, v___y_698_);
v_a_702_ = lean_ctor_get(v___x_701_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v___x_701_);
if (v_isSharedCheck_710_ == 0)
{
v___x_704_ = v___x_701_;
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_dec(v___x_701_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_710_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_706_; lean_object* v___x_708_; 
lean_inc(v_ref_700_);
v___x_706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_706_, 0, v_ref_700_);
lean_ctor_set(v___x_706_, 1, v_a_702_);
if (v_isShared_705_ == 0)
{
lean_ctor_set_tag(v___x_704_, 1);
lean_ctor_set(v___x_704_, 0, v___x_706_);
v___x_708_ = v___x_704_;
goto v_reusejp_707_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v___x_706_);
v___x_708_ = v_reuseFailAlloc_709_;
goto v_reusejp_707_;
}
v_reusejp_707_:
{
return v___x_708_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg___boxed(lean_object* v_msg_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_, lean_object* v___y_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg(v_msg_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
lean_dec(v___y_715_);
lean_dec_ref(v___y_714_);
lean_dec(v___y_713_);
lean_dec_ref(v___y_712_);
return v_res_717_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(lean_object* v_ref_718_, lean_object* v_msg_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_){
_start:
{
lean_object* v_toCold_729_; lean_object* v_currRecDepth_730_; lean_object* v_ref_731_; uint16_t v_optionFlags_732_; uint8_t v_suppressElabErrors_733_; uint8_t v_checkDeprecated_734_; uint8_t v_isRecordingDeps_735_; lean_object* v_ref_736_; lean_object* v___x_737_; lean_object* v___x_738_; 
v_toCold_729_ = lean_ctor_get(v___y_726_, 0);
v_currRecDepth_730_ = lean_ctor_get(v___y_726_, 1);
v_ref_731_ = lean_ctor_get(v___y_726_, 2);
v_optionFlags_732_ = lean_ctor_get_uint16(v___y_726_, sizeof(void*)*3);
v_suppressElabErrors_733_ = lean_ctor_get_uint8(v___y_726_, sizeof(void*)*3 + 2);
v_checkDeprecated_734_ = lean_ctor_get_uint8(v___y_726_, sizeof(void*)*3 + 3);
v_isRecordingDeps_735_ = lean_ctor_get_uint8(v___y_726_, sizeof(void*)*3 + 4);
v_ref_736_ = l_Lean_replaceRef(v_ref_718_, v_ref_731_);
lean_inc(v_currRecDepth_730_);
lean_inc_ref(v_toCold_729_);
v___x_737_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_737_, 0, v_toCold_729_);
lean_ctor_set(v___x_737_, 1, v_currRecDepth_730_);
lean_ctor_set(v___x_737_, 2, v_ref_736_);
lean_ctor_set_uint16(v___x_737_, sizeof(void*)*3, v_optionFlags_732_);
lean_ctor_set_uint8(v___x_737_, sizeof(void*)*3 + 2, v_suppressElabErrors_733_);
lean_ctor_set_uint8(v___x_737_, sizeof(void*)*3 + 3, v_checkDeprecated_734_);
lean_ctor_set_uint8(v___x_737_, sizeof(void*)*3 + 4, v_isRecordingDeps_735_);
v___x_738_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg(v_msg_719_, v___y_724_, v___y_725_, v___x_737_, v___y_727_);
lean_dec_ref_known(v___x_737_, 3);
return v___x_738_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_ref_739_, lean_object* v_msg_740_, lean_object* v___y_741_, lean_object* v___y_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(v_ref_739_, v_msg_740_, v___y_741_, v___y_742_, v___y_743_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_);
lean_dec(v___y_748_);
lean_dec_ref(v___y_747_);
lean_dec(v___y_746_);
lean_dec_ref(v___y_745_);
lean_dec(v___y_744_);
lean_dec_ref(v___y_743_);
lean_dec(v___y_742_);
lean_dec_ref(v___y_741_);
lean_dec(v_ref_739_);
return v_res_750_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0(void){
_start:
{
lean_object* v___x_751_; 
v___x_751_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_751_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1(void){
_start:
{
lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_752_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0);
v___x_753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
return v___x_753_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2(void){
_start:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_754_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1);
v___x_755_ = lean_unsigned_to_nat(0u);
v___x_756_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_756_, 0, v___x_755_);
lean_ctor_set(v___x_756_, 1, v___x_755_);
lean_ctor_set(v___x_756_, 2, v___x_755_);
lean_ctor_set(v___x_756_, 3, v___x_755_);
lean_ctor_set(v___x_756_, 4, v___x_754_);
lean_ctor_set(v___x_756_, 5, v___x_754_);
lean_ctor_set(v___x_756_, 6, v___x_754_);
lean_ctor_set(v___x_756_, 7, v___x_754_);
lean_ctor_set(v___x_756_, 8, v___x_754_);
lean_ctor_set(v___x_756_, 9, v___x_754_);
lean_ctor_set(v___x_756_, 10, v___x_754_);
return v___x_756_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3(void){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_757_ = lean_unsigned_to_nat(32u);
v___x_758_ = lean_mk_empty_array_with_capacity(v___x_757_);
v___x_759_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_759_, 0, v___x_758_);
return v___x_759_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4(void){
_start:
{
size_t v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; 
v___x_760_ = ((size_t)5ULL);
v___x_761_ = lean_unsigned_to_nat(0u);
v___x_762_ = lean_unsigned_to_nat(32u);
v___x_763_ = lean_mk_empty_array_with_capacity(v___x_762_);
v___x_764_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__3);
v___x_765_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_765_, 0, v___x_764_);
lean_ctor_set(v___x_765_, 1, v___x_763_);
lean_ctor_set(v___x_765_, 2, v___x_761_);
lean_ctor_set(v___x_765_, 3, v___x_761_);
lean_ctor_set_usize(v___x_765_, 4, v___x_760_);
return v___x_765_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5(void){
_start:
{
lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_766_ = lean_box(1);
v___x_767_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__4);
v___x_768_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__1);
v___x_769_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_769_, 0, v___x_768_);
lean_ctor_set(v___x_769_, 1, v___x_767_);
lean_ctor_set(v___x_769_, 2, v___x_766_);
return v___x_769_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7(void){
_start:
{
lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_771_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__6));
v___x_772_ = l_Lean_stringToMessageData(v___x_771_);
return v___x_772_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9(void){
_start:
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__8));
v___x_775_ = l_Lean_stringToMessageData(v___x_774_);
return v___x_775_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11(void){
_start:
{
lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_777_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__10));
v___x_778_ = l_Lean_stringToMessageData(v___x_777_);
return v___x_778_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13(void){
_start:
{
lean_object* v___x_780_; lean_object* v___x_781_; 
v___x_780_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__12));
v___x_781_ = l_Lean_stringToMessageData(v___x_780_);
return v___x_781_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15(void){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__14));
v___x_784_ = l_Lean_stringToMessageData(v___x_783_);
return v___x_784_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17(void){
_start:
{
lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_786_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__16));
v___x_787_ = l_Lean_stringToMessageData(v___x_786_);
return v___x_787_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19(void){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__18));
v___x_790_ = l_Lean_stringToMessageData(v___x_789_);
return v___x_790_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21(void){
_start:
{
lean_object* v___x_792_; lean_object* v___x_793_; 
v___x_792_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__20));
v___x_793_ = l_Lean_stringToMessageData(v___x_792_);
return v___x_793_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23(void){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_795_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__22));
v___x_796_ = l_Lean_stringToMessageData(v___x_795_);
return v___x_796_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25(void){
_start:
{
lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_798_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__24));
v___x_799_ = l_Lean_stringToMessageData(v___x_798_);
return v___x_799_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27(void){
_start:
{
lean_object* v___x_801_; lean_object* v___x_802_; 
v___x_801_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__26));
v___x_802_ = l_Lean_stringToMessageData(v___x_801_);
return v___x_802_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg(lean_object* v_msg_803_, lean_object* v_declHint_804_, lean_object* v___y_805_){
_start:
{
lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v_env_809_; uint8_t v___x_810_; 
v___x_807_ = lean_box(0);
v___x_808_ = lean_st_ref_get(v___y_805_);
v_env_809_ = lean_ctor_get(v___x_808_, 0);
lean_inc_ref(v_env_809_);
lean_dec(v___x_808_);
v___x_810_ = l_Lean_Name_isAnonymous(v_declHint_804_);
if (v___x_810_ == 0)
{
uint8_t v_isExporting_811_; 
v_isExporting_811_ = lean_ctor_get_uint8(v_env_809_, sizeof(void*)*13);
if (v_isExporting_811_ == 0)
{
lean_object* v___x_812_; 
lean_dec_ref(v_env_809_);
lean_dec(v_declHint_804_);
v___x_812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_812_, 0, v_msg_803_);
return v___x_812_;
}
else
{
lean_object* v___x_813_; uint8_t v___x_814_; 
lean_inc_ref(v_env_809_);
v___x_813_ = l_Lean_Environment_setExporting(v_env_809_, v___x_810_);
lean_inc(v_declHint_804_);
lean_inc_ref(v___x_813_);
v___x_814_ = l_Lean_Environment_contains(v___x_813_, v_declHint_804_, v_isExporting_811_);
if (v___x_814_ == 0)
{
lean_object* v___x_815_; 
lean_dec_ref(v___x_813_);
lean_dec_ref(v_env_809_);
lean_dec(v_declHint_804_);
v___x_815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_815_, 0, v_msg_803_);
return v___x_815_;
}
else
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v_c_821_; lean_object* v___x_822_; 
v___x_816_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__2);
v___x_817_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__5);
v___x_818_ = l_Lean_Options_empty;
lean_inc_ref(v___x_813_);
v___x_819_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_819_, 0, v___x_813_);
lean_ctor_set(v___x_819_, 1, v___x_816_);
lean_ctor_set(v___x_819_, 2, v___x_817_);
lean_ctor_set(v___x_819_, 3, v___x_818_);
lean_inc(v_declHint_804_);
v___x_820_ = l_Lean_MessageData_ofConstName(v_declHint_804_, v___x_810_);
v_c_821_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_821_, 0, v___x_819_);
lean_ctor_set(v_c_821_, 1, v___x_820_);
v___x_822_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_813_, v_declHint_804_);
lean_dec_ref(v___x_813_);
if (lean_obj_tag(v___x_822_) == 0)
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
lean_dec_ref(v_env_809_);
lean_dec(v_declHint_804_);
v___x_823_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7);
v___x_824_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v_c_821_);
v___x_825_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__9);
v___x_826_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_826_, 0, v___x_824_);
lean_ctor_set(v___x_826_, 1, v___x_825_);
v___x_827_ = l_Lean_MessageData_note(v___x_826_);
v___x_828_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_828_, 0, v_msg_803_);
lean_ctor_set(v___x_828_, 1, v___x_827_);
v___x_829_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
return v___x_829_;
}
else
{
lean_object* v_val_830_; lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_885_; 
v_val_830_ = lean_ctor_get(v___x_822_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_822_);
if (v_isSharedCheck_885_ == 0)
{
v___x_832_ = v___x_822_;
v_isShared_833_ = v_isSharedCheck_885_;
goto v_resetjp_831_;
}
else
{
lean_inc(v_val_830_);
lean_dec(v___x_822_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_885_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_834_; lean_object* v_modules_835_; lean_object* v_moduleNames_836_; lean_object* v_mod_837_; uint8_t v___x_838_; 
v___x_834_ = l_Lean_Environment_header(v_env_809_);
lean_dec_ref(v_env_809_);
v_modules_835_ = lean_ctor_get(v___x_834_, 3);
lean_inc_ref(v_modules_835_);
v_moduleNames_836_ = lean_ctor_get(v___x_834_, 4);
lean_inc_ref(v_moduleNames_836_);
lean_dec_ref(v___x_834_);
v_mod_837_ = lean_array_get(v___x_807_, v_moduleNames_836_, v_val_830_);
lean_dec_ref(v_moduleNames_836_);
v___x_838_ = l_Lean_isPrivateName(v_declHint_804_);
lean_dec(v_declHint_804_);
if (v___x_838_ == 0)
{
lean_object* v___x_853_; uint8_t v___x_854_; 
v___x_853_ = lean_array_get_size(v_modules_835_);
v___x_854_ = lean_nat_dec_lt(v_val_830_, v___x_853_);
if (v___x_854_ == 0)
{
lean_dec_ref(v_modules_835_);
lean_dec(v_val_830_);
goto v___jp_839_;
}
else
{
lean_object* v___x_855_; lean_object* v_toImport_856_; uint8_t v_isExported_857_; 
v___x_855_ = lean_array_fget(v_modules_835_, v_val_830_);
lean_dec(v_val_830_);
lean_dec_ref(v_modules_835_);
v_toImport_856_ = lean_ctor_get(v___x_855_, 0);
lean_inc_ref(v_toImport_856_);
lean_dec(v___x_855_);
v_isExported_857_ = lean_ctor_get_uint8(v_toImport_856_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_856_);
if (v_isExported_857_ == 0)
{
goto v___jp_839_;
}
else
{
lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; 
lean_del_object(v___x_832_);
v___x_858_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__17);
v___x_859_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_859_, 0, v___x_858_);
lean_ctor_set(v___x_859_, 1, v_c_821_);
v___x_860_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__19);
v___x_861_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_861_, 0, v___x_859_);
lean_ctor_set(v___x_861_, 1, v___x_860_);
v___x_862_ = l_Lean_MessageData_ofName(v_mod_837_);
lean_inc_ref(v___x_862_);
v___x_863_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_863_, 0, v___x_861_);
lean_ctor_set(v___x_863_, 1, v___x_862_);
v___x_864_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__21);
v___x_865_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_865_, 0, v___x_863_);
lean_ctor_set(v___x_865_, 1, v___x_864_);
v___x_866_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_866_, 0, v___x_865_);
lean_ctor_set(v___x_866_, 1, v___x_862_);
v___x_867_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__23);
v___x_868_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_868_, 0, v___x_866_);
lean_ctor_set(v___x_868_, 1, v___x_867_);
v___x_869_ = l_Lean_MessageData_note(v___x_868_);
v___x_870_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_870_, 0, v_msg_803_);
lean_ctor_set(v___x_870_, 1, v___x_869_);
v___x_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_871_, 0, v___x_870_);
return v___x_871_;
}
}
v___jp_839_:
{
lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_851_; 
v___x_840_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__11);
v___x_841_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_840_);
lean_ctor_set(v___x_841_, 1, v_c_821_);
v___x_842_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__13);
v___x_843_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_843_, 0, v___x_841_);
lean_ctor_set(v___x_843_, 1, v___x_842_);
v___x_844_ = l_Lean_MessageData_ofName(v_mod_837_);
v___x_845_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_845_, 0, v___x_843_);
lean_ctor_set(v___x_845_, 1, v___x_844_);
v___x_846_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__15);
v___x_847_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_847_, 0, v___x_845_);
lean_ctor_set(v___x_847_, 1, v___x_846_);
v___x_848_ = l_Lean_MessageData_note(v___x_847_);
v___x_849_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_849_, 0, v_msg_803_);
lean_ctor_set(v___x_849_, 1, v___x_848_);
if (v_isShared_833_ == 0)
{
lean_ctor_set_tag(v___x_832_, 0);
lean_ctor_set(v___x_832_, 0, v___x_849_);
v___x_851_ = v___x_832_;
goto v_reusejp_850_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_849_);
v___x_851_ = v_reuseFailAlloc_852_;
goto v_reusejp_850_;
}
v_reusejp_850_:
{
return v___x_851_;
}
}
}
else
{
lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_883_; 
lean_dec_ref(v_modules_835_);
lean_dec(v_val_830_);
v___x_872_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__7);
v___x_873_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
lean_ctor_set(v___x_873_, 1, v_c_821_);
v___x_874_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__25);
v___x_875_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_875_, 0, v___x_873_);
lean_ctor_set(v___x_875_, 1, v___x_874_);
v___x_876_ = l_Lean_MessageData_ofName(v_mod_837_);
v___x_877_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_877_, 0, v___x_875_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
v___x_878_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__27);
v___x_879_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_877_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v___x_880_ = l_Lean_MessageData_note(v___x_879_);
v___x_881_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_881_, 0, v_msg_803_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
if (v_isShared_833_ == 0)
{
lean_ctor_set_tag(v___x_832_, 0);
lean_ctor_set(v___x_832_, 0, v___x_881_);
v___x_883_ = v___x_832_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_881_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_886_; 
lean_dec_ref(v_env_809_);
lean_dec(v_declHint_804_);
v___x_886_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_886_, 0, v_msg_803_);
return v___x_886_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___boxed(lean_object* v_msg_887_, lean_object* v_declHint_888_, lean_object* v___y_889_, lean_object* v___y_890_){
_start:
{
lean_object* v_res_891_; 
v_res_891_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg(v_msg_887_, v_declHint_888_, v___y_889_);
lean_dec(v___y_889_);
return v_res_891_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19(lean_object* v_msg_892_, lean_object* v_declHint_893_, lean_object* v___y_894_, lean_object* v___y_895_, lean_object* v___y_896_, lean_object* v___y_897_, lean_object* v___y_898_, lean_object* v___y_899_, lean_object* v___y_900_, lean_object* v___y_901_){
_start:
{
lean_object* v___x_903_; lean_object* v_a_904_; lean_object* v___x_906_; uint8_t v_isShared_907_; uint8_t v_isSharedCheck_913_; 
v___x_903_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg(v_msg_892_, v_declHint_893_, v___y_901_);
v_a_904_ = lean_ctor_get(v___x_903_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v___x_903_);
if (v_isSharedCheck_913_ == 0)
{
v___x_906_ = v___x_903_;
v_isShared_907_ = v_isSharedCheck_913_;
goto v_resetjp_905_;
}
else
{
lean_inc(v_a_904_);
lean_dec(v___x_903_);
v___x_906_ = lean_box(0);
v_isShared_907_ = v_isSharedCheck_913_;
goto v_resetjp_905_;
}
v_resetjp_905_:
{
lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_911_; 
v___x_908_ = l_Lean_unknownIdentifierMessageTag;
v___x_909_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_909_, 0, v___x_908_);
lean_ctor_set(v___x_909_, 1, v_a_904_);
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 0, v___x_909_);
v___x_911_ = v___x_906_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v___x_909_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
return v___x_911_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19___boxed(lean_object* v_msg_914_, lean_object* v_declHint_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_){
_start:
{
lean_object* v_res_925_; 
v_res_925_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19(v_msg_914_, v_declHint_915_, v___y_916_, v___y_917_, v___y_918_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_);
lean_dec(v___y_923_);
lean_dec_ref(v___y_922_);
lean_dec(v___y_921_);
lean_dec_ref(v___y_920_);
lean_dec(v___y_919_);
lean_dec_ref(v___y_918_);
lean_dec(v___y_917_);
lean_dec_ref(v___y_916_);
return v_res_925_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg(lean_object* v_ref_926_, lean_object* v_msg_927_, lean_object* v_declHint_928_, lean_object* v___y_929_, lean_object* v___y_930_, lean_object* v___y_931_, lean_object* v___y_932_, lean_object* v___y_933_, lean_object* v___y_934_, lean_object* v___y_935_, lean_object* v___y_936_){
_start:
{
lean_object* v___x_938_; lean_object* v_a_939_; lean_object* v___x_940_; 
v___x_938_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19(v_msg_927_, v_declHint_928_, v___y_929_, v___y_930_, v___y_931_, v___y_932_, v___y_933_, v___y_934_, v___y_935_, v___y_936_);
v_a_939_ = lean_ctor_get(v___x_938_, 0);
lean_inc(v_a_939_);
lean_dec_ref(v___x_938_);
v___x_940_ = l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(v_ref_926_, v_a_939_, v___y_929_, v___y_930_, v___y_931_, v___y_932_, v___y_933_, v___y_934_, v___y_935_, v___y_936_);
return v___x_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg___boxed(lean_object* v_ref_941_, lean_object* v_msg_942_, lean_object* v_declHint_943_, lean_object* v___y_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_, lean_object* v___y_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg(v_ref_941_, v_msg_942_, v_declHint_943_, v___y_944_, v___y_945_, v___y_946_, v___y_947_, v___y_948_, v___y_949_, v___y_950_, v___y_951_);
lean_dec(v___y_951_);
lean_dec_ref(v___y_950_);
lean_dec(v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec(v___y_947_);
lean_dec_ref(v___y_946_);
lean_dec(v___y_945_);
lean_dec_ref(v___y_944_);
lean_dec(v_ref_941_);
return v_res_953_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1(void){
_start:
{
lean_object* v___x_955_; lean_object* v___x_956_; 
v___x_955_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__0));
v___x_956_ = l_Lean_stringToMessageData(v___x_955_);
return v___x_956_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3(void){
_start:
{
lean_object* v___x_958_; lean_object* v___x_959_; 
v___x_958_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__2));
v___x_959_ = l_Lean_stringToMessageData(v___x_958_);
return v___x_959_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg(lean_object* v_ref_960_, lean_object* v_constName_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_){
_start:
{
lean_object* v___x_971_; uint8_t v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; 
v___x_971_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__1);
v___x_972_ = 0;
lean_inc(v_constName_961_);
v___x_973_ = l_Lean_MessageData_ofConstName(v_constName_961_, v___x_972_);
v___x_974_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_971_);
lean_ctor_set(v___x_974_, 1, v___x_973_);
v___x_975_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___closed__3);
v___x_976_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_974_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg(v_ref_960_, v___x_976_, v_constName_961_, v___y_962_, v___y_963_, v___y_964_, v___y_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_);
return v___x_977_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg___boxed(lean_object* v_ref_978_, lean_object* v_constName_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg(v_ref_978_, v_constName_979_, v___y_980_, v___y_981_, v___y_982_, v___y_983_, v___y_984_, v___y_985_, v___y_986_, v___y_987_);
lean_dec(v___y_987_);
lean_dec_ref(v___y_986_);
lean_dec(v___y_985_);
lean_dec_ref(v___y_984_);
lean_dec(v___y_983_);
lean_dec_ref(v___y_982_);
lean_dec(v___y_981_);
lean_dec_ref(v___y_980_);
lean_dec(v_ref_978_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3(lean_object* v_n_990_, lean_object* v_cs_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_, lean_object* v___y_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_){
_start:
{
lean_object* v___x_1001_; lean_object* v_cs_1002_; uint8_t v___x_1006_; 
v___x_1001_ = lean_box(0);
v_cs_1002_ = l_List_filterTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__8(v_cs_991_, v___x_1001_);
v___x_1006_ = l_List_isEmpty___redArg(v_cs_1002_);
if (v___x_1006_ == 0)
{
lean_dec(v_n_990_);
goto v___jp_1003_;
}
else
{
lean_object* v_ref_1007_; lean_object* v___x_1008_; lean_object* v_a_1009_; lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1016_; 
lean_dec(v_cs_1002_);
v_ref_1007_ = lean_ctor_get(v___y_998_, 2);
v___x_1008_ = l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg(v_ref_1007_, v_n_990_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_, v___y_997_, v___y_998_, v___y_999_);
v_a_1009_ = lean_ctor_get(v___x_1008_, 0);
v_isSharedCheck_1016_ = !lean_is_exclusive(v___x_1008_);
if (v_isSharedCheck_1016_ == 0)
{
v___x_1011_ = v___x_1008_;
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
else
{
lean_inc(v_a_1009_);
lean_dec(v___x_1008_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1016_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1014_; 
if (v_isShared_1012_ == 0)
{
v___x_1014_ = v___x_1011_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v_a_1009_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
v___jp_1003_:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1004_ = l_List_mapTR_loop___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__9(v_cs_1002_, v___x_1001_);
v___x_1005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1005_, 0, v___x_1004_);
return v___x_1005_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3___boxed(lean_object* v_n_1017_, lean_object* v_cs_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3(v_n_1017_, v_cs_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_, v___y_1026_);
lean_dec(v___y_1026_);
lean_dec_ref(v___y_1025_);
lean_dec(v___y_1024_);
lean_dec_ref(v___y_1023_);
lean_dec(v___y_1022_);
lean_dec_ref(v___y_1021_);
lean_dec(v___y_1020_);
lean_dec_ref(v___y_1019_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1(lean_object* v_n_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_){
_start:
{
uint8_t v___x_1039_; lean_object* v___x_1040_; 
v___x_1039_ = 1;
lean_inc(v_n_1029_);
v___x_1040_ = l_Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2(v_n_1029_, v___x_1039_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_, v___y_1035_, v___y_1036_, v___y_1037_);
if (lean_obj_tag(v___x_1040_) == 0)
{
lean_object* v_a_1041_; lean_object* v___x_1042_; 
v_a_1041_ = lean_ctor_get(v___x_1040_, 0);
lean_inc(v_a_1041_);
lean_dec_ref_known(v___x_1040_, 1);
v___x_1042_ = l_Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3(v_n_1029_, v_a_1041_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_, v___y_1035_, v___y_1036_, v___y_1037_);
return v___x_1042_;
}
else
{
lean_object* v_a_1043_; lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1050_; 
lean_dec(v_n_1029_);
v_a_1043_ = lean_ctor_get(v___x_1040_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1040_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1045_ = v___x_1040_;
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
else
{
lean_inc(v_a_1043_);
lean_dec(v___x_1040_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1050_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1048_; 
if (v_isShared_1046_ == 0)
{
v___x_1048_ = v___x_1045_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_a_1043_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1___boxed(lean_object* v_n_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_){
_start:
{
lean_object* v_res_1061_; 
v_res_1061_ = l___private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1(v_n_1051_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_, v___y_1056_, v___y_1057_, v___y_1058_, v___y_1059_);
lean_dec(v___y_1059_);
lean_dec_ref(v___y_1058_);
lean_dec(v___y_1057_);
lean_dec_ref(v___y_1056_);
lean_dec(v___y_1055_);
lean_dec_ref(v___y_1054_);
lean_dec(v___y_1053_);
lean_dec_ref(v___y_1052_);
return v_res_1061_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__5(lean_object* v_a_1062_, lean_object* v_a_1063_){
_start:
{
if (lean_obj_tag(v_a_1062_) == 0)
{
lean_object* v___x_1064_; 
v___x_1064_ = lean_array_to_list(v_a_1063_);
return v___x_1064_;
}
else
{
lean_object* v_head_1065_; 
v_head_1065_ = lean_ctor_get(v_a_1062_, 0);
if (lean_obj_tag(v_head_1065_) == 1)
{
lean_object* v_fields_1066_; 
v_fields_1066_ = lean_ctor_get(v_head_1065_, 1);
if (lean_obj_tag(v_fields_1066_) == 0)
{
lean_object* v_tail_1067_; lean_object* v_n_1068_; lean_object* v___x_1069_; 
lean_inc_ref(v_head_1065_);
v_tail_1067_ = lean_ctor_get(v_a_1062_, 1);
lean_inc(v_tail_1067_);
lean_dec_ref_known(v_a_1062_, 2);
v_n_1068_ = lean_ctor_get(v_head_1065_, 0);
lean_inc(v_n_1068_);
lean_dec_ref_known(v_head_1065_, 2);
v___x_1069_ = lean_array_push(v_a_1063_, v_n_1068_);
v_a_1062_ = v_tail_1067_;
v_a_1063_ = v___x_1069_;
goto _start;
}
else
{
lean_object* v_tail_1071_; 
v_tail_1071_ = lean_ctor_get(v_a_1062_, 1);
lean_inc(v_tail_1071_);
lean_dec_ref_known(v_a_1062_, 2);
v_a_1062_ = v_tail_1071_;
goto _start;
}
}
else
{
lean_object* v_tail_1073_; 
v_tail_1073_ = lean_ctor_get(v_a_1062_, 1);
lean_inc(v_tail_1073_);
lean_dec_ref_known(v_a_1062_, 2);
v_a_1062_ = v_tail_1073_;
goto _start;
}
}
}
}
static lean_object* _init_l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3(void){
_start:
{
lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1080_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__2));
v___x_1081_ = l_Lean_MessageData_ofFormat(v___x_1080_);
return v___x_1081_;
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2(lean_object* v_stx_1082_, lean_object* v_k_1083_, lean_object* v___y_1084_, lean_object* v___y_1085_, lean_object* v___y_1086_, lean_object* v___y_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_){
_start:
{
if (lean_obj_tag(v_stx_1082_) == 3)
{
lean_object* v_val_1093_; lean_object* v_preresolved_1094_; lean_object* v___x_1095_; lean_object* v_pre_1096_; uint8_t v___x_1097_; 
v_val_1093_ = lean_ctor_get(v_stx_1082_, 2);
lean_inc(v_val_1093_);
v_preresolved_1094_ = lean_ctor_get(v_stx_1082_, 3);
v___x_1095_ = ((lean_object*)(l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__0));
lean_inc(v_preresolved_1094_);
v_pre_1096_ = l_List_filterMapTR_go___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__5(v_preresolved_1094_, v___x_1095_);
v___x_1097_ = l_List_isEmpty___redArg(v_pre_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1098_; 
lean_dec_ref_known(v_stx_1082_, 4);
lean_dec(v_val_1093_);
lean_dec_ref(v_k_1083_);
v___x_1098_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1098_, 0, v_pre_1096_);
return v___x_1098_;
}
else
{
lean_object* v_toCold_1099_; lean_object* v_currRecDepth_1100_; lean_object* v_ref_1101_; uint16_t v_optionFlags_1102_; uint8_t v_suppressElabErrors_1103_; uint8_t v_checkDeprecated_1104_; uint8_t v_isRecordingDeps_1105_; lean_object* v_ref_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_dec(v_pre_1096_);
v_toCold_1099_ = lean_ctor_get(v___y_1090_, 0);
v_currRecDepth_1100_ = lean_ctor_get(v___y_1090_, 1);
v_ref_1101_ = lean_ctor_get(v___y_1090_, 2);
v_optionFlags_1102_ = lean_ctor_get_uint16(v___y_1090_, sizeof(void*)*3);
v_suppressElabErrors_1103_ = lean_ctor_get_uint8(v___y_1090_, sizeof(void*)*3 + 2);
v_checkDeprecated_1104_ = lean_ctor_get_uint8(v___y_1090_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1105_ = lean_ctor_get_uint8(v___y_1090_, sizeof(void*)*3 + 4);
v_ref_1106_ = l_Lean_replaceRef(v_stx_1082_, v_ref_1101_);
lean_dec_ref_known(v_stx_1082_, 4);
lean_inc(v_currRecDepth_1100_);
lean_inc_ref(v_toCold_1099_);
v___x_1107_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1107_, 0, v_toCold_1099_);
lean_ctor_set(v___x_1107_, 1, v_currRecDepth_1100_);
lean_ctor_set(v___x_1107_, 2, v_ref_1106_);
lean_ctor_set_uint16(v___x_1107_, sizeof(void*)*3, v_optionFlags_1102_);
lean_ctor_set_uint8(v___x_1107_, sizeof(void*)*3 + 2, v_suppressElabErrors_1103_);
lean_ctor_set_uint8(v___x_1107_, sizeof(void*)*3 + 3, v_checkDeprecated_1104_);
lean_ctor_set_uint8(v___x_1107_, sizeof(void*)*3 + 4, v_isRecordingDeps_1105_);
lean_inc(v___y_1091_);
lean_inc(v___y_1089_);
lean_inc_ref(v___y_1088_);
lean_inc(v___y_1087_);
lean_inc_ref(v___y_1086_);
lean_inc(v___y_1085_);
lean_inc_ref(v___y_1084_);
v___x_1108_ = lean_apply_10(v_k_1083_, v_val_1093_, v___y_1084_, v___y_1085_, v___y_1086_, v___y_1087_, v___y_1088_, v___y_1089_, v___x_1107_, v___y_1091_, lean_box(0));
return v___x_1108_;
}
}
else
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
lean_dec_ref(v_k_1083_);
v___x_1109_ = lean_obj_once(&l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3, &l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3_once, _init_l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___closed__3);
v___x_1110_ = l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(v_stx_1082_, v___x_1109_, v___y_1084_, v___y_1085_, v___y_1086_, v___y_1087_, v___y_1088_, v___y_1089_, v___y_1090_, v___y_1091_);
lean_dec(v_stx_1082_);
return v___x_1110_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2___boxed(lean_object* v_stx_1111_, lean_object* v_k_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2(v_stx_1111_, v_k_1112_, v___y_1113_, v___y_1114_, v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_, v___y_1120_);
lean_dec(v___y_1120_);
lean_dec_ref(v___y_1119_);
lean_dec(v___y_1118_);
lean_dec_ref(v___y_1117_);
lean_dec(v___y_1116_);
lean_dec_ref(v___y_1115_);
lean_dec(v___y_1114_);
lean_dec_ref(v___y_1113_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(lean_object* v_stx_1124_, lean_object* v___y_1125_, lean_object* v___y_1126_, lean_object* v___y_1127_, lean_object* v___y_1128_, lean_object* v___y_1129_, lean_object* v___y_1130_, lean_object* v___y_1131_, lean_object* v___y_1132_){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = ((lean_object*)(l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___closed__0));
v___x_1135_ = l_Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2(v_stx_1124_, v___x_1134_, v___y_1125_, v___y_1126_, v___y_1127_, v___y_1128_, v___y_1129_, v___y_1130_, v___y_1131_, v___y_1132_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1___boxed(lean_object* v_stx_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_){
_start:
{
lean_object* v_res_1146_; 
v_res_1146_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(v_stx_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_, v___y_1142_, v___y_1143_, v___y_1144_);
lean_dec(v___y_1144_);
lean_dec_ref(v___y_1143_);
lean_dec(v___y_1142_);
lean_dec_ref(v___y_1141_);
lean_dec(v___y_1140_);
lean_dec_ref(v___y_1139_);
lean_dec(v___y_1138_);
lean_dec_ref(v___y_1137_);
return v_res_1146_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3(lean_object* v_as_1147_, size_t v_sz_1148_, size_t v_i_1149_, lean_object* v_b_1150_, lean_object* v___y_1151_, lean_object* v___y_1152_, lean_object* v___y_1153_, lean_object* v___y_1154_, lean_object* v___y_1155_, lean_object* v___y_1156_, lean_object* v___y_1157_, lean_object* v___y_1158_){
_start:
{
uint8_t v___x_1160_; 
v___x_1160_ = lean_usize_dec_lt(v_i_1149_, v_sz_1148_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; 
v___x_1161_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1161_, 0, v_b_1150_);
return v___x_1161_;
}
else
{
lean_object* v_a_1162_; lean_object* v_name_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; 
v_a_1162_ = lean_array_uget_borrowed(v_as_1147_, v_i_1149_);
v_name_1163_ = lean_ctor_get(v_a_1162_, 0);
lean_inc(v_name_1163_);
v___x_1164_ = l_Lean_mkIdent(v_name_1163_);
lean_inc(v___x_1164_);
v___x_1165_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(v___x_1164_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_, v___y_1156_, v___y_1157_, v___y_1158_);
if (lean_obj_tag(v___x_1165_) == 0)
{
lean_object* v_a_1166_; lean_object* v___x_1167_; 
v_a_1166_ = lean_ctor_get(v___x_1165_, 0);
lean_inc(v_a_1166_);
lean_dec_ref_known(v___x_1165_, 1);
v___x_1167_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg(v___x_1164_, v_a_1166_, v_b_1150_, v___y_1157_);
lean_dec(v_a_1166_);
lean_dec(v___x_1164_);
if (lean_obj_tag(v___x_1167_) == 0)
{
lean_object* v_a_1168_; size_t v___x_1169_; size_t v___x_1170_; 
v_a_1168_ = lean_ctor_get(v___x_1167_, 0);
lean_inc(v_a_1168_);
lean_dec_ref_known(v___x_1167_, 1);
v___x_1169_ = ((size_t)1ULL);
v___x_1170_ = lean_usize_add(v_i_1149_, v___x_1169_);
v_i_1149_ = v___x_1170_;
v_b_1150_ = v_a_1168_;
goto _start;
}
else
{
return v___x_1167_;
}
}
else
{
lean_object* v_a_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1179_; 
lean_dec(v___x_1164_);
lean_dec_ref(v_b_1150_);
v_a_1172_ = lean_ctor_get(v___x_1165_, 0);
v_isSharedCheck_1179_ = !lean_is_exclusive(v___x_1165_);
if (v_isSharedCheck_1179_ == 0)
{
v___x_1174_ = v___x_1165_;
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_a_1172_);
lean_dec(v___x_1165_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v___x_1177_; 
if (v_isShared_1175_ == 0)
{
v___x_1177_ = v___x_1174_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v_a_1172_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
return v___x_1177_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3___boxed(lean_object* v_as_1180_, lean_object* v_sz_1181_, lean_object* v_i_1182_, lean_object* v_b_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_){
_start:
{
size_t v_sz_boxed_1193_; size_t v_i_boxed_1194_; lean_object* v_res_1195_; 
v_sz_boxed_1193_ = lean_unbox_usize(v_sz_1181_);
lean_dec(v_sz_1181_);
v_i_boxed_1194_ = lean_unbox_usize(v_i_1182_);
lean_dec(v_i_1182_);
v_res_1195_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3(v_as_1180_, v_sz_boxed_1193_, v_i_boxed_1194_, v_b_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_, v___y_1188_, v___y_1189_, v___y_1190_, v___y_1191_);
lean_dec(v___y_1191_);
lean_dec_ref(v___y_1190_);
lean_dec(v___y_1189_);
lean_dec_ref(v___y_1188_);
lean_dec(v___y_1187_);
lean_dec_ref(v___y_1186_);
lean_dec(v___y_1185_);
lean_dec_ref(v___y_1184_);
lean_dec_ref(v_as_1180_);
return v_res_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2(uint8_t v___x_1215_, lean_object* v_stx_1216_, uint8_t v___x_1217_, lean_object* v___x_1218_, lean_object* v___x_1219_, lean_object* v___x_1220_, lean_object* v___f_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
if (v___x_1215_ == 0)
{
lean_object* v___x_1231_; 
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_1231_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_1231_;
}
else
{
lean_object* v___x_1232_; lean_object* v_tk_1233_; lean_object* v___y_1235_; lean_object* v___y_1236_; lean_object* v___y_1237_; lean_object* v___y_1238_; lean_object* v___y_1239_; lean_object* v___y_1240_; lean_object* v___y_1241_; lean_object* v___y_1242_; lean_object* v___y_1243_; lean_object* v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v___y_1247_; lean_object* v___y_1305_; lean_object* v___y_1306_; uint8_t v___y_1307_; lean_object* v___y_1308_; lean_object* v_stxForSuggestion_1309_; lean_object* v___y_1310_; lean_object* v___y_1311_; lean_object* v___y_1312_; lean_object* v___y_1313_; lean_object* v___y_1314_; lean_object* v___y_1315_; lean_object* v___y_1316_; lean_object* v___y_1317_; lean_object* v___y_1338_; lean_object* v___y_1339_; lean_object* v___y_1340_; lean_object* v___y_1341_; lean_object* v___y_1342_; lean_object* v___y_1343_; lean_object* v___y_1344_; lean_object* v___y_1345_; lean_object* v___y_1346_; lean_object* v___y_1347_; lean_object* v___y_1348_; uint8_t v___y_1349_; lean_object* v___y_1350_; lean_object* v___y_1351_; lean_object* v___y_1352_; lean_object* v___y_1353_; lean_object* v___y_1354_; lean_object* v___y_1355_; lean_object* v___y_1356_; lean_object* v___y_1357_; lean_object* v___y_1358_; lean_object* v___y_1359_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1366_; lean_object* v___y_1367_; lean_object* v___y_1368_; lean_object* v___y_1369_; lean_object* v___y_1370_; lean_object* v___y_1371_; lean_object* v___y_1372_; lean_object* v___y_1373_; lean_object* v___y_1374_; lean_object* v___y_1375_; uint8_t v___y_1376_; lean_object* v___y_1377_; lean_object* v___y_1378_; lean_object* v___y_1379_; lean_object* v___y_1380_; lean_object* v___y_1381_; lean_object* v___y_1382_; lean_object* v___y_1383_; lean_object* v___y_1384_; lean_object* v___y_1385_; lean_object* v___y_1401_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v___y_1405_; lean_object* v___y_1406_; lean_object* v___y_1407_; lean_object* v___y_1408_; lean_object* v___y_1409_; lean_object* v___y_1410_; lean_object* v___y_1411_; uint8_t v___y_1412_; lean_object* v___y_1413_; lean_object* v___y_1414_; lean_object* v___y_1415_; lean_object* v___y_1416_; lean_object* v___y_1417_; lean_object* v___y_1418_; lean_object* v___y_1419_; lean_object* v___y_1420_; lean_object* v___y_1421_; lean_object* v___y_1422_; lean_object* v___y_1432_; lean_object* v___y_1433_; lean_object* v___y_1434_; lean_object* v___y_1435_; lean_object* v___y_1436_; lean_object* v___y_1437_; lean_object* v___y_1438_; lean_object* v___y_1439_; lean_object* v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1443_; lean_object* v___y_1444_; uint8_t v___y_1445_; lean_object* v___y_1446_; lean_object* v___y_1447_; lean_object* v___y_1448_; lean_object* v___y_1449_; lean_object* v___y_1450_; lean_object* v___y_1451_; lean_object* v___y_1452_; lean_object* v___y_1453_; lean_object* v___y_1458_; lean_object* v___y_1459_; lean_object* v___y_1460_; lean_object* v___y_1461_; lean_object* v___y_1462_; lean_object* v___y_1463_; lean_object* v___y_1464_; lean_object* v___y_1465_; lean_object* v___y_1466_; lean_object* v___y_1467_; lean_object* v___y_1468_; lean_object* v___y_1469_; uint8_t v___y_1470_; lean_object* v___y_1471_; lean_object* v___y_1472_; lean_object* v___y_1473_; lean_object* v___y_1474_; lean_object* v___y_1475_; lean_object* v___y_1476_; lean_object* v___y_1477_; lean_object* v___y_1478_; lean_object* v___y_1479_; lean_object* v___y_1495_; lean_object* v___y_1496_; lean_object* v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1499_; lean_object* v___y_1500_; lean_object* v___y_1501_; lean_object* v___y_1502_; lean_object* v___y_1503_; lean_object* v___y_1504_; lean_object* v___y_1505_; uint8_t v___y_1506_; lean_object* v___y_1507_; lean_object* v___y_1508_; lean_object* v___y_1509_; lean_object* v___y_1510_; lean_object* v___y_1511_; lean_object* v___y_1512_; lean_object* v___y_1513_; lean_object* v___y_1514_; lean_object* v___y_1515_; lean_object* v___y_1516_; lean_object* v___y_1526_; lean_object* v___y_1527_; uint8_t v___y_1528_; lean_object* v___y_1529_; lean_object* v___y_1530_; lean_object* v___y_1531_; lean_object* v___y_1532_; lean_object* v___y_1533_; lean_object* v_stxForExecution_1534_; lean_object* v___y_1535_; lean_object* v___y_1536_; lean_object* v___y_1537_; lean_object* v___y_1538_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1572_; lean_object* v___y_1573_; lean_object* v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1576_; lean_object* v___y_1577_; lean_object* v___y_1578_; lean_object* v___y_1579_; lean_object* v___y_1580_; lean_object* v___y_1581_; lean_object* v___y_1582_; lean_object* v___y_1583_; lean_object* v___y_1584_; lean_object* v___y_1585_; uint8_t v___y_1586_; lean_object* v___y_1587_; lean_object* v___y_1588_; lean_object* v___y_1589_; lean_object* v___y_1590_; lean_object* v___y_1591_; lean_object* v___y_1592_; lean_object* v___y_1593_; lean_object* v___y_1594_; lean_object* v___y_1595_; lean_object* v___y_1596_; lean_object* v___y_1601_; lean_object* v___y_1602_; lean_object* v___y_1603_; lean_object* v___y_1604_; lean_object* v___y_1605_; lean_object* v___y_1606_; lean_object* v___y_1607_; lean_object* v___y_1608_; lean_object* v___y_1609_; lean_object* v___y_1610_; lean_object* v___y_1611_; lean_object* v___y_1612_; lean_object* v___y_1613_; uint8_t v___y_1614_; lean_object* v___y_1615_; lean_object* v___y_1616_; lean_object* v___y_1617_; lean_object* v___y_1618_; lean_object* v___y_1619_; lean_object* v___y_1620_; lean_object* v___y_1621_; lean_object* v___y_1622_; lean_object* v___y_1623_; lean_object* v___y_1639_; lean_object* v___y_1640_; lean_object* v___y_1641_; lean_object* v___y_1642_; lean_object* v___y_1643_; lean_object* v___y_1644_; lean_object* v___y_1645_; lean_object* v___y_1646_; lean_object* v___y_1647_; lean_object* v___y_1648_; lean_object* v___y_1649_; lean_object* v___y_1650_; uint8_t v___y_1651_; lean_object* v___y_1652_; lean_object* v___y_1653_; lean_object* v___y_1654_; lean_object* v___y_1655_; lean_object* v___y_1656_; lean_object* v___y_1657_; lean_object* v___y_1658_; lean_object* v___y_1659_; lean_object* v___y_1660_; lean_object* v___y_1670_; lean_object* v___y_1671_; lean_object* v___y_1672_; lean_object* v___y_1673_; lean_object* v___y_1674_; lean_object* v___y_1675_; lean_object* v___y_1676_; lean_object* v___y_1677_; lean_object* v___y_1678_; lean_object* v___y_1679_; lean_object* v___y_1680_; lean_object* v___y_1681_; uint8_t v___y_1682_; lean_object* v___y_1683_; lean_object* v___y_1684_; lean_object* v___y_1685_; lean_object* v___y_1686_; lean_object* v___y_1687_; lean_object* v___y_1688_; lean_object* v___y_1689_; lean_object* v___y_1690_; lean_object* v___y_1691_; lean_object* v___y_1692_; lean_object* v___y_1693_; lean_object* v___y_1694_; lean_object* v___y_1699_; lean_object* v___y_1700_; lean_object* v___y_1701_; lean_object* v___y_1702_; lean_object* v___y_1703_; lean_object* v___y_1704_; lean_object* v___y_1705_; lean_object* v___y_1706_; lean_object* v___y_1707_; lean_object* v___y_1708_; lean_object* v___y_1709_; lean_object* v___y_1710_; uint8_t v___y_1711_; lean_object* v___y_1712_; lean_object* v___y_1713_; lean_object* v___y_1714_; lean_object* v___y_1715_; lean_object* v___y_1716_; lean_object* v___y_1717_; lean_object* v___y_1718_; lean_object* v___y_1719_; lean_object* v___y_1720_; lean_object* v___y_1721_; lean_object* v___y_1737_; lean_object* v___y_1738_; lean_object* v___y_1739_; lean_object* v___y_1740_; lean_object* v___y_1741_; lean_object* v___y_1742_; lean_object* v___y_1743_; lean_object* v___y_1744_; lean_object* v___y_1745_; lean_object* v___y_1746_; lean_object* v___y_1747_; uint8_t v___y_1748_; lean_object* v___y_1749_; lean_object* v___y_1750_; lean_object* v___y_1751_; lean_object* v___y_1752_; lean_object* v___y_1753_; lean_object* v___y_1754_; lean_object* v___y_1755_; lean_object* v___y_1756_; lean_object* v___y_1757_; lean_object* v___y_1758_; lean_object* v___y_1768_; lean_object* v___y_1769_; uint8_t v___y_1770_; lean_object* v___y_1771_; lean_object* v___y_1772_; lean_object* v___y_1773_; lean_object* v___y_1774_; lean_object* v_argsArray_1775_; lean_object* v___y_1776_; lean_object* v___y_1777_; lean_object* v___y_1778_; lean_object* v___y_1779_; lean_object* v___y_1780_; lean_object* v___y_1781_; lean_object* v___y_1782_; lean_object* v___y_1783_; lean_object* v___y_1810_; lean_object* v___y_1811_; lean_object* v___y_1812_; lean_object* v___y_1813_; lean_object* v___y_1814_; uint8_t v___y_1815_; lean_object* v___y_1816_; lean_object* v___y_1817_; lean_object* v___y_1818_; lean_object* v___y_1819_; lean_object* v___y_1820_; lean_object* v___y_1821_; lean_object* v___y_1822_; lean_object* v___y_1823_; lean_object* v___y_1824_; lean_object* v___y_1825_; lean_object* v___y_1826_; lean_object* v___y_1860_; lean_object* v___y_1861_; lean_object* v___y_1862_; lean_object* v___y_1863_; lean_object* v___y_1864_; lean_object* v___y_1865_; uint8_t v___y_1866_; lean_object* v___y_1867_; lean_object* v___y_1868_; lean_object* v___y_1869_; lean_object* v___y_1870_; lean_object* v___y_1871_; lean_object* v___y_1872_; lean_object* v___y_1873_; lean_object* v___y_1874_; lean_object* v___y_1875_; lean_object* v___y_1876_; lean_object* v___y_1887_; lean_object* v___y_1888_; lean_object* v___y_1889_; lean_object* v___y_1890_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1917_; lean_object* v___y_1918_; lean_object* v___y_1919_; lean_object* v___y_1920_; lean_object* v___y_1921_; lean_object* v___y_1922_; lean_object* v___y_1923_; lean_object* v___y_1924_; lean_object* v___y_1925_; lean_object* v___y_1926_; lean_object* v___y_1927_; lean_object* v___y_1928_; lean_object* v___y_1929_; lean_object* v___y_1930_; lean_object* v___y_1942_; lean_object* v___y_1943_; lean_object* v___y_1944_; lean_object* v___y_1945_; lean_object* v___y_1946_; lean_object* v_args_1947_; lean_object* v___y_1948_; lean_object* v___y_1949_; lean_object* v___y_1950_; lean_object* v___y_1951_; lean_object* v___y_1952_; lean_object* v___y_1953_; lean_object* v___y_1954_; lean_object* v___y_1955_; lean_object* v___x_1968_; lean_object* v___y_1970_; lean_object* v___y_1971_; lean_object* v___y_1972_; lean_object* v___y_1973_; lean_object* v_o_1974_; lean_object* v___y_1975_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1978_; lean_object* v___y_1979_; lean_object* v___y_1980_; lean_object* v___y_1981_; lean_object* v___y_1982_; lean_object* v_bang_1998_; lean_object* v___y_1999_; lean_object* v___y_2000_; lean_object* v___y_2001_; lean_object* v___y_2002_; lean_object* v___y_2003_; lean_object* v___y_2004_; lean_object* v___y_2005_; lean_object* v___y_2006_; lean_object* v___x_2026_; uint8_t v___x_2027_; 
v___x_1232_ = lean_unsigned_to_nat(0u);
v_tk_1233_ = l_Lean_Syntax_getArg(v_stx_1216_, v___x_1232_);
v___x_1968_ = lean_unsigned_to_nat(1u);
v___x_2026_ = l_Lean_Syntax_getArg(v_stx_1216_, v___x_1968_);
v___x_2027_ = l_Lean_Syntax_isNone(v___x_2026_);
if (v___x_2027_ == 0)
{
uint8_t v___x_2028_; 
lean_inc(v___x_2026_);
v___x_2028_ = l_Lean_Syntax_matchesNull(v___x_2026_, v___x_1968_);
if (v___x_2028_ == 0)
{
lean_object* v___x_2029_; 
lean_dec(v___x_2026_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_2029_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_2029_;
}
else
{
lean_object* v_bang_2030_; lean_object* v___x_2031_; 
v_bang_2030_ = l_Lean_Syntax_getArg(v___x_2026_, v___x_1232_);
lean_dec(v___x_2026_);
v___x_2031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2031_, 0, v_bang_2030_);
v_bang_1998_ = v___x_2031_;
v___y_1999_ = v___y_1222_;
v___y_2000_ = v___y_1223_;
v___y_2001_ = v___y_1224_;
v___y_2002_ = v___y_1225_;
v___y_2003_ = v___y_1226_;
v___y_2004_ = v___y_1227_;
v___y_2005_ = v___y_1228_;
v___y_2006_ = v___y_1229_;
goto v___jp_1997_;
}
}
else
{
lean_object* v___x_2032_; 
lean_dec(v___x_2026_);
v___x_2032_ = lean_box(0);
v_bang_1998_ = v___x_2032_;
v___y_1999_ = v___y_1222_;
v___y_2000_ = v___y_1223_;
v___y_2001_ = v___y_1224_;
v___y_2002_ = v___y_1225_;
v___y_2003_ = v___y_1226_;
v___y_2004_ = v___y_1227_;
v___y_2005_ = v___y_1228_;
v___y_2006_ = v___y_1229_;
goto v___jp_1997_;
}
v___jp_1234_:
{
lean_object* v___x_1248_; lean_object* v___f_1249_; lean_object* v___x_1250_; 
v___x_1248_ = lean_box(v___x_1217_);
v___f_1249_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__1___boxed), 15, 5);
lean_closure_set(v___f_1249_, 0, v___y_1236_);
lean_closure_set(v___f_1249_, 1, v___x_1232_);
lean_closure_set(v___f_1249_, 2, v___x_1248_);
lean_closure_set(v___f_1249_, 3, v___y_1247_);
lean_closure_set(v___f_1249_, 4, v___y_1237_);
v___x_1250_ = l_Lean_Elab_Tactic_Simp_DischargeWrapper_with___redArg(v___y_1235_, v___f_1249_, v___y_1242_, v___y_1238_, v___y_1246_, v___y_1240_, v___y_1239_, v___y_1244_, v___y_1245_, v___y_1243_);
lean_dec(v___y_1235_);
if (lean_obj_tag(v___x_1250_) == 0)
{
lean_object* v_a_1251_; lean_object* v_usedTheorems_1252_; lean_object* v_diag_1253_; lean_object* v___x_1255_; uint8_t v_isShared_1256_; uint8_t v_isSharedCheck_1295_; 
v_a_1251_ = lean_ctor_get(v___x_1250_, 0);
lean_inc(v_a_1251_);
lean_dec_ref_known(v___x_1250_, 1);
v_usedTheorems_1252_ = lean_ctor_get(v_a_1251_, 0);
v_diag_1253_ = lean_ctor_get(v_a_1251_, 1);
v_isSharedCheck_1295_ = !lean_is_exclusive(v_a_1251_);
if (v_isSharedCheck_1295_ == 0)
{
v___x_1255_ = v_a_1251_;
v_isShared_1256_ = v_isSharedCheck_1295_;
goto v_resetjp_1254_;
}
else
{
lean_inc(v_diag_1253_);
lean_inc(v_usedTheorems_1252_);
lean_dec(v_a_1251_);
v___x_1255_ = lean_box(0);
v_isShared_1256_ = v_isSharedCheck_1295_;
goto v_resetjp_1254_;
}
v_resetjp_1254_:
{
lean_object* v___x_1257_; 
v___x_1257_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_1241_, v_usedTheorems_1252_, v___y_1239_, v___y_1244_, v___y_1245_, v___y_1243_);
lean_dec_ref(v_usedTheorems_1252_);
if (lean_obj_tag(v___x_1257_) == 0)
{
lean_object* v_a_1258_; lean_object* v_ref_1259_; lean_object* v___x_1260_; lean_object* v___x_1262_; 
v_a_1258_ = lean_ctor_get(v___x_1257_, 0);
lean_inc(v_a_1258_);
lean_dec_ref_known(v___x_1257_, 1);
v_ref_1259_ = lean_ctor_get(v___y_1245_, 2);
v___x_1260_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_1256_ == 0)
{
lean_ctor_set(v___x_1255_, 1, v_a_1258_);
lean_ctor_set(v___x_1255_, 0, v___x_1260_);
v___x_1262_ = v___x_1255_;
goto v_reusejp_1261_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1260_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v_a_1258_);
v___x_1262_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1261_;
}
v_reusejp_1261_:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; uint8_t v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1263_ = lean_box(0);
v___x_1264_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1262_);
lean_ctor_set(v___x_1264_, 1, v___x_1263_);
lean_ctor_set(v___x_1264_, 2, v___x_1263_);
lean_ctor_set(v___x_1264_, 3, v___x_1263_);
lean_ctor_set(v___x_1264_, 4, v___x_1263_);
lean_ctor_set(v___x_1264_, 5, v___x_1263_);
lean_inc(v_ref_1259_);
v___x_1265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1265_, 0, v_ref_1259_);
v___x_1266_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_1267_ = 4;
v___x_1268_ = l_Lean_MessageData_nil;
v___x_1269_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_1233_, v___x_1264_, v___x_1265_, v___x_1266_, v___x_1263_, v___x_1267_, v___x_1268_, v___y_1245_, v___y_1243_);
if (lean_obj_tag(v___x_1269_) == 0)
{
lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1276_; 
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1269_);
if (v_isSharedCheck_1276_ == 0)
{
lean_object* v_unused_1277_; 
v_unused_1277_ = lean_ctor_get(v___x_1269_, 0);
lean_dec(v_unused_1277_);
v___x_1271_ = v___x_1269_;
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
else
{
lean_dec(v___x_1269_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v___x_1274_; 
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 0, v_diag_1253_);
v___x_1274_ = v___x_1271_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v_diag_1253_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
else
{
lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1285_; 
lean_dec_ref(v_diag_1253_);
v_a_1278_ = lean_ctor_get(v___x_1269_, 0);
v_isSharedCheck_1285_ = !lean_is_exclusive(v___x_1269_);
if (v_isSharedCheck_1285_ == 0)
{
v___x_1280_ = v___x_1269_;
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v___x_1269_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1285_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1283_; 
if (v_isShared_1281_ == 0)
{
v___x_1283_ = v___x_1280_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1284_; 
v_reuseFailAlloc_1284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1284_, 0, v_a_1278_);
v___x_1283_ = v_reuseFailAlloc_1284_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
return v___x_1283_;
}
}
}
}
}
else
{
lean_object* v_a_1287_; lean_object* v___x_1289_; uint8_t v_isShared_1290_; uint8_t v_isSharedCheck_1294_; 
lean_del_object(v___x_1255_);
lean_dec_ref(v_diag_1253_);
lean_dec(v_tk_1233_);
v_a_1287_ = lean_ctor_get(v___x_1257_, 0);
v_isSharedCheck_1294_ = !lean_is_exclusive(v___x_1257_);
if (v_isSharedCheck_1294_ == 0)
{
v___x_1289_ = v___x_1257_;
v_isShared_1290_ = v_isSharedCheck_1294_;
goto v_resetjp_1288_;
}
else
{
lean_inc(v_a_1287_);
lean_dec(v___x_1257_);
v___x_1289_ = lean_box(0);
v_isShared_1290_ = v_isSharedCheck_1294_;
goto v_resetjp_1288_;
}
v_resetjp_1288_:
{
lean_object* v___x_1292_; 
if (v_isShared_1290_ == 0)
{
v___x_1292_ = v___x_1289_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v_a_1287_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
return v___x_1292_;
}
}
}
}
}
else
{
lean_object* v_a_1296_; lean_object* v___x_1298_; uint8_t v_isShared_1299_; uint8_t v_isSharedCheck_1303_; 
lean_dec(v___y_1241_);
lean_dec(v_tk_1233_);
v_a_1296_ = lean_ctor_get(v___x_1250_, 0);
v_isSharedCheck_1303_ = !lean_is_exclusive(v___x_1250_);
if (v_isSharedCheck_1303_ == 0)
{
v___x_1298_ = v___x_1250_;
v_isShared_1299_ = v_isSharedCheck_1303_;
goto v_resetjp_1297_;
}
else
{
lean_inc(v_a_1296_);
lean_dec(v___x_1250_);
v___x_1298_ = lean_box(0);
v_isShared_1299_ = v_isSharedCheck_1303_;
goto v_resetjp_1297_;
}
v_resetjp_1297_:
{
lean_object* v___x_1301_; 
if (v_isShared_1299_ == 0)
{
v___x_1301_ = v___x_1298_;
goto v_reusejp_1300_;
}
else
{
lean_object* v_reuseFailAlloc_1302_; 
v_reuseFailAlloc_1302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1302_, 0, v_a_1296_);
v___x_1301_ = v_reuseFailAlloc_1302_;
goto v_reusejp_1300_;
}
v_reusejp_1300_:
{
return v___x_1301_;
}
}
}
}
v___jp_1304_:
{
uint8_t v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1318_ = 0;
v___x_1319_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_1320_ = l_Lean_Elab_Tactic_mkSimpContext(v___y_1308_, v___x_1318_, v___y_1307_, v___x_1318_, v___x_1319_, v___y_1310_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_, v___y_1315_, v___y_1316_, v___y_1317_);
lean_dec(v___y_1308_);
if (lean_obj_tag(v___x_1320_) == 0)
{
lean_object* v_a_1321_; 
v_a_1321_ = lean_ctor_get(v___x_1320_, 0);
lean_inc(v_a_1321_);
lean_dec_ref_known(v___x_1320_, 1);
if (lean_obj_tag(v___y_1306_) == 0)
{
lean_object* v_ctx_1322_; lean_object* v_simprocs_1323_; lean_object* v_dischargeWrapper_1324_; 
v_ctx_1322_ = lean_ctor_get(v_a_1321_, 0);
lean_inc_ref(v_ctx_1322_);
v_simprocs_1323_ = lean_ctor_get(v_a_1321_, 1);
lean_inc_ref(v_simprocs_1323_);
v_dischargeWrapper_1324_ = lean_ctor_get(v_a_1321_, 2);
lean_inc(v_dischargeWrapper_1324_);
lean_dec(v_a_1321_);
v___y_1235_ = v_dischargeWrapper_1324_;
v___y_1236_ = v___y_1305_;
v___y_1237_ = v_simprocs_1323_;
v___y_1238_ = v___y_1311_;
v___y_1239_ = v___y_1314_;
v___y_1240_ = v___y_1313_;
v___y_1241_ = v_stxForSuggestion_1309_;
v___y_1242_ = v___y_1310_;
v___y_1243_ = v___y_1317_;
v___y_1244_ = v___y_1315_;
v___y_1245_ = v___y_1316_;
v___y_1246_ = v___y_1312_;
v___y_1247_ = v_ctx_1322_;
goto v___jp_1234_;
}
else
{
lean_object* v_ctx_1325_; lean_object* v_simprocs_1326_; lean_object* v_dischargeWrapper_1327_; lean_object* v___x_1328_; 
lean_dec_ref_known(v___y_1306_, 1);
v_ctx_1325_ = lean_ctor_get(v_a_1321_, 0);
lean_inc_ref(v_ctx_1325_);
v_simprocs_1326_ = lean_ctor_get(v_a_1321_, 1);
lean_inc_ref(v_simprocs_1326_);
v_dischargeWrapper_1327_ = lean_ctor_get(v_a_1321_, 2);
lean_inc(v_dischargeWrapper_1327_);
lean_dec(v_a_1321_);
v___x_1328_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_1325_);
v___y_1235_ = v_dischargeWrapper_1327_;
v___y_1236_ = v___y_1305_;
v___y_1237_ = v_simprocs_1326_;
v___y_1238_ = v___y_1311_;
v___y_1239_ = v___y_1314_;
v___y_1240_ = v___y_1313_;
v___y_1241_ = v_stxForSuggestion_1309_;
v___y_1242_ = v___y_1310_;
v___y_1243_ = v___y_1317_;
v___y_1244_ = v___y_1315_;
v___y_1245_ = v___y_1316_;
v___y_1246_ = v___y_1312_;
v___y_1247_ = v___x_1328_;
goto v___jp_1234_;
}
}
else
{
lean_object* v_a_1329_; lean_object* v___x_1331_; uint8_t v_isShared_1332_; uint8_t v_isSharedCheck_1336_; 
lean_dec(v_stxForSuggestion_1309_);
lean_dec(v___y_1306_);
lean_dec(v___y_1305_);
lean_dec(v_tk_1233_);
v_a_1329_ = lean_ctor_get(v___x_1320_, 0);
v_isSharedCheck_1336_ = !lean_is_exclusive(v___x_1320_);
if (v_isSharedCheck_1336_ == 0)
{
v___x_1331_ = v___x_1320_;
v_isShared_1332_ = v_isSharedCheck_1336_;
goto v_resetjp_1330_;
}
else
{
lean_inc(v_a_1329_);
lean_dec(v___x_1320_);
v___x_1331_ = lean_box(0);
v_isShared_1332_ = v_isSharedCheck_1336_;
goto v_resetjp_1330_;
}
v_resetjp_1330_:
{
lean_object* v___x_1334_; 
if (v_isShared_1332_ == 0)
{
v___x_1334_ = v___x_1331_;
goto v_reusejp_1333_;
}
else
{
lean_object* v_reuseFailAlloc_1335_; 
v_reuseFailAlloc_1335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1335_, 0, v_a_1329_);
v___x_1334_ = v_reuseFailAlloc_1335_;
goto v_reusejp_1333_;
}
v_reusejp_1333_:
{
return v___x_1334_;
}
}
}
}
v___jp_1337_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
lean_inc_ref(v___y_1357_);
v___x_1360_ = l_Array_append___redArg(v___y_1357_, v___y_1359_);
lean_dec_ref(v___y_1359_);
lean_inc(v___y_1354_);
lean_inc(v___y_1343_);
v___x_1361_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1361_, 0, v___y_1343_);
lean_ctor_set(v___x_1361_, 1, v___y_1354_);
lean_ctor_set(v___x_1361_, 2, v___x_1360_);
v___x_1362_ = l_Lean_Syntax_node6(v___y_1343_, v___y_1346_, v___y_1344_, v___y_1345_, v___y_1340_, v___y_1348_, v___y_1352_, v___x_1361_);
v___y_1305_ = v___y_1338_;
v___y_1306_ = v___y_1339_;
v___y_1307_ = v___y_1349_;
v___y_1308_ = v___y_1351_;
v_stxForSuggestion_1309_ = v___x_1362_;
v___y_1310_ = v___y_1350_;
v___y_1311_ = v___y_1358_;
v___y_1312_ = v___y_1347_;
v___y_1313_ = v___y_1355_;
v___y_1314_ = v___y_1342_;
v___y_1315_ = v___y_1341_;
v___y_1316_ = v___y_1356_;
v___y_1317_ = v___y_1353_;
goto v___jp_1304_;
}
v___jp_1363_:
{
lean_object* v___x_1386_; lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
lean_inc_ref_n(v___y_1383_, 2);
v___x_1386_ = l_Array_append___redArg(v___y_1383_, v___y_1385_);
lean_dec_ref(v___y_1385_);
lean_inc_n(v___y_1380_, 3);
lean_inc_n(v___y_1370_, 5);
v___x_1387_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1387_, 0, v___y_1370_);
lean_ctor_set(v___x_1387_, 1, v___y_1380_);
lean_ctor_set(v___x_1387_, 2, v___x_1386_);
v___x_1388_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1389_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1389_, 0, v___y_1370_);
lean_ctor_set(v___x_1389_, 1, v___x_1388_);
v___x_1390_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1391_ = l_Lean_Syntax_SepArray_ofElems(v___x_1390_, v___y_1378_);
lean_dec_ref(v___y_1378_);
v___x_1392_ = l_Array_append___redArg(v___y_1383_, v___x_1391_);
lean_dec_ref(v___x_1391_);
v___x_1393_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1393_, 0, v___y_1370_);
lean_ctor_set(v___x_1393_, 1, v___y_1380_);
lean_ctor_set(v___x_1393_, 2, v___x_1392_);
v___x_1394_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_1395_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1395_, 0, v___y_1370_);
lean_ctor_set(v___x_1395_, 1, v___x_1394_);
v___x_1396_ = l_Lean_Syntax_node3(v___y_1370_, v___y_1380_, v___x_1389_, v___x_1393_, v___x_1395_);
if (lean_obj_tag(v___y_1369_) == 1)
{
lean_object* v_val_1397_; lean_object* v___x_1398_; 
v_val_1397_ = lean_ctor_get(v___y_1369_, 0);
lean_inc(v_val_1397_);
lean_dec_ref_known(v___y_1369_, 1);
v___x_1398_ = l_Array_mkArray1___redArg(v_val_1397_);
v___y_1338_ = v___y_1364_;
v___y_1339_ = v___y_1365_;
v___y_1340_ = v___y_1366_;
v___y_1341_ = v___y_1367_;
v___y_1342_ = v___y_1368_;
v___y_1343_ = v___y_1370_;
v___y_1344_ = v___y_1371_;
v___y_1345_ = v___y_1372_;
v___y_1346_ = v___y_1373_;
v___y_1347_ = v___y_1374_;
v___y_1348_ = v___x_1387_;
v___y_1349_ = v___y_1376_;
v___y_1350_ = v___y_1375_;
v___y_1351_ = v___y_1377_;
v___y_1352_ = v___x_1396_;
v___y_1353_ = v___y_1379_;
v___y_1354_ = v___y_1380_;
v___y_1355_ = v___y_1381_;
v___y_1356_ = v___y_1382_;
v___y_1357_ = v___y_1383_;
v___y_1358_ = v___y_1384_;
v___y_1359_ = v___x_1398_;
goto v___jp_1337_;
}
else
{
lean_object* v___x_1399_; 
lean_dec(v___y_1369_);
v___x_1399_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1338_ = v___y_1364_;
v___y_1339_ = v___y_1365_;
v___y_1340_ = v___y_1366_;
v___y_1341_ = v___y_1367_;
v___y_1342_ = v___y_1368_;
v___y_1343_ = v___y_1370_;
v___y_1344_ = v___y_1371_;
v___y_1345_ = v___y_1372_;
v___y_1346_ = v___y_1373_;
v___y_1347_ = v___y_1374_;
v___y_1348_ = v___x_1387_;
v___y_1349_ = v___y_1376_;
v___y_1350_ = v___y_1375_;
v___y_1351_ = v___y_1377_;
v___y_1352_ = v___x_1396_;
v___y_1353_ = v___y_1379_;
v___y_1354_ = v___y_1380_;
v___y_1355_ = v___y_1381_;
v___y_1356_ = v___y_1382_;
v___y_1357_ = v___y_1383_;
v___y_1358_ = v___y_1384_;
v___y_1359_ = v___x_1399_;
goto v___jp_1337_;
}
}
v___jp_1400_:
{
lean_object* v___x_1423_; lean_object* v___x_1424_; 
lean_inc_ref(v___y_1420_);
v___x_1423_ = l_Array_append___redArg(v___y_1420_, v___y_1422_);
lean_dec_ref(v___y_1422_);
lean_inc(v___y_1416_);
lean_inc(v___y_1406_);
v___x_1424_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1424_, 0, v___y_1406_);
lean_ctor_set(v___x_1424_, 1, v___y_1416_);
lean_ctor_set(v___x_1424_, 2, v___x_1423_);
if (lean_obj_tag(v___y_1418_) == 1)
{
lean_object* v_val_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; 
v_val_1425_ = lean_ctor_get(v___y_1418_, 0);
lean_inc(v_val_1425_);
lean_dec_ref_known(v___y_1418_, 1);
v___x_1426_ = l_Lean_SourceInfo_fromRef(v_val_1425_, v___x_1217_);
lean_dec(v_val_1425_);
v___x_1427_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_1428_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1426_);
lean_ctor_set(v___x_1428_, 1, v___x_1427_);
v___x_1429_ = l_Array_mkArray1___redArg(v___x_1428_);
v___y_1364_ = v___y_1401_;
v___y_1365_ = v___y_1402_;
v___y_1366_ = v___x_1424_;
v___y_1367_ = v___y_1403_;
v___y_1368_ = v___y_1404_;
v___y_1369_ = v___y_1405_;
v___y_1370_ = v___y_1406_;
v___y_1371_ = v___y_1407_;
v___y_1372_ = v___y_1408_;
v___y_1373_ = v___y_1409_;
v___y_1374_ = v___y_1410_;
v___y_1375_ = v___y_1411_;
v___y_1376_ = v___y_1412_;
v___y_1377_ = v___y_1413_;
v___y_1378_ = v___y_1414_;
v___y_1379_ = v___y_1415_;
v___y_1380_ = v___y_1416_;
v___y_1381_ = v___y_1417_;
v___y_1382_ = v___y_1419_;
v___y_1383_ = v___y_1420_;
v___y_1384_ = v___y_1421_;
v___y_1385_ = v___x_1429_;
goto v___jp_1363_;
}
else
{
lean_object* v___x_1430_; 
lean_dec(v___y_1418_);
v___x_1430_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1364_ = v___y_1401_;
v___y_1365_ = v___y_1402_;
v___y_1366_ = v___x_1424_;
v___y_1367_ = v___y_1403_;
v___y_1368_ = v___y_1404_;
v___y_1369_ = v___y_1405_;
v___y_1370_ = v___y_1406_;
v___y_1371_ = v___y_1407_;
v___y_1372_ = v___y_1408_;
v___y_1373_ = v___y_1409_;
v___y_1374_ = v___y_1410_;
v___y_1375_ = v___y_1411_;
v___y_1376_ = v___y_1412_;
v___y_1377_ = v___y_1413_;
v___y_1378_ = v___y_1414_;
v___y_1379_ = v___y_1415_;
v___y_1380_ = v___y_1416_;
v___y_1381_ = v___y_1417_;
v___y_1382_ = v___y_1419_;
v___y_1383_ = v___y_1420_;
v___y_1384_ = v___y_1421_;
v___y_1385_ = v___x_1430_;
goto v___jp_1363_;
}
}
v___jp_1431_:
{
lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; 
lean_inc_ref(v___y_1438_);
v___x_1454_ = l_Array_append___redArg(v___y_1438_, v___y_1453_);
lean_dec_ref(v___y_1453_);
lean_inc(v___y_1442_);
lean_inc(v___y_1444_);
v___x_1455_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1455_, 0, v___y_1444_);
lean_ctor_set(v___x_1455_, 1, v___y_1442_);
lean_ctor_set(v___x_1455_, 2, v___x_1454_);
v___x_1456_ = l_Lean_Syntax_node6(v___y_1444_, v___y_1451_, v___y_1435_, v___y_1441_, v___y_1439_, v___y_1440_, v___y_1436_, v___x_1455_);
v___y_1305_ = v___y_1432_;
v___y_1306_ = v___y_1433_;
v___y_1307_ = v___y_1445_;
v___y_1308_ = v___y_1447_;
v_stxForSuggestion_1309_ = v___x_1456_;
v___y_1310_ = v___y_1446_;
v___y_1311_ = v___y_1452_;
v___y_1312_ = v___y_1443_;
v___y_1313_ = v___y_1449_;
v___y_1314_ = v___y_1437_;
v___y_1315_ = v___y_1434_;
v___y_1316_ = v___y_1450_;
v___y_1317_ = v___y_1448_;
goto v___jp_1304_;
}
v___jp_1457_:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_inc_ref_n(v___y_1464_, 2);
v___x_1480_ = l_Array_append___redArg(v___y_1464_, v___y_1479_);
lean_dec_ref(v___y_1479_);
lean_inc_n(v___y_1467_, 3);
lean_inc_n(v___y_1469_, 5);
v___x_1481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1481_, 0, v___y_1469_);
lean_ctor_set(v___x_1481_, 1, v___y_1467_);
lean_ctor_set(v___x_1481_, 2, v___x_1480_);
v___x_1482_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1483_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1483_, 0, v___y_1469_);
lean_ctor_set(v___x_1483_, 1, v___x_1482_);
v___x_1484_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1485_ = l_Lean_Syntax_SepArray_ofElems(v___x_1484_, v___y_1473_);
lean_dec_ref(v___y_1473_);
v___x_1486_ = l_Array_append___redArg(v___y_1464_, v___x_1485_);
lean_dec_ref(v___x_1485_);
v___x_1487_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1487_, 0, v___y_1469_);
lean_ctor_set(v___x_1487_, 1, v___y_1467_);
lean_ctor_set(v___x_1487_, 2, v___x_1486_);
v___x_1488_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_1489_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1489_, 0, v___y_1469_);
lean_ctor_set(v___x_1489_, 1, v___x_1488_);
v___x_1490_ = l_Lean_Syntax_node3(v___y_1469_, v___y_1467_, v___x_1483_, v___x_1487_, v___x_1489_);
if (lean_obj_tag(v___y_1463_) == 1)
{
lean_object* v_val_1491_; lean_object* v___x_1492_; 
v_val_1491_ = lean_ctor_get(v___y_1463_, 0);
lean_inc(v_val_1491_);
lean_dec_ref_known(v___y_1463_, 1);
v___x_1492_ = l_Array_mkArray1___redArg(v_val_1491_);
v___y_1432_ = v___y_1458_;
v___y_1433_ = v___y_1459_;
v___y_1434_ = v___y_1460_;
v___y_1435_ = v___y_1461_;
v___y_1436_ = v___x_1490_;
v___y_1437_ = v___y_1462_;
v___y_1438_ = v___y_1464_;
v___y_1439_ = v___y_1465_;
v___y_1440_ = v___x_1481_;
v___y_1441_ = v___y_1466_;
v___y_1442_ = v___y_1467_;
v___y_1443_ = v___y_1468_;
v___y_1444_ = v___y_1469_;
v___y_1445_ = v___y_1470_;
v___y_1446_ = v___y_1471_;
v___y_1447_ = v___y_1472_;
v___y_1448_ = v___y_1474_;
v___y_1449_ = v___y_1475_;
v___y_1450_ = v___y_1476_;
v___y_1451_ = v___y_1478_;
v___y_1452_ = v___y_1477_;
v___y_1453_ = v___x_1492_;
goto v___jp_1431_;
}
else
{
lean_object* v___x_1493_; 
lean_dec(v___y_1463_);
v___x_1493_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1432_ = v___y_1458_;
v___y_1433_ = v___y_1459_;
v___y_1434_ = v___y_1460_;
v___y_1435_ = v___y_1461_;
v___y_1436_ = v___x_1490_;
v___y_1437_ = v___y_1462_;
v___y_1438_ = v___y_1464_;
v___y_1439_ = v___y_1465_;
v___y_1440_ = v___x_1481_;
v___y_1441_ = v___y_1466_;
v___y_1442_ = v___y_1467_;
v___y_1443_ = v___y_1468_;
v___y_1444_ = v___y_1469_;
v___y_1445_ = v___y_1470_;
v___y_1446_ = v___y_1471_;
v___y_1447_ = v___y_1472_;
v___y_1448_ = v___y_1474_;
v___y_1449_ = v___y_1475_;
v___y_1450_ = v___y_1476_;
v___y_1451_ = v___y_1478_;
v___y_1452_ = v___y_1477_;
v___y_1453_ = v___x_1493_;
goto v___jp_1431_;
}
}
v___jp_1494_:
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
lean_inc_ref(v___y_1500_);
v___x_1517_ = l_Array_append___redArg(v___y_1500_, v___y_1516_);
lean_dec_ref(v___y_1516_);
lean_inc(v___y_1503_);
lean_inc(v___y_1505_);
v___x_1518_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1518_, 0, v___y_1505_);
lean_ctor_set(v___x_1518_, 1, v___y_1503_);
lean_ctor_set(v___x_1518_, 2, v___x_1517_);
if (lean_obj_tag(v___y_1512_) == 1)
{
lean_object* v_val_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; 
v_val_1519_ = lean_ctor_get(v___y_1512_, 0);
lean_inc(v_val_1519_);
lean_dec_ref_known(v___y_1512_, 1);
v___x_1520_ = l_Lean_SourceInfo_fromRef(v_val_1519_, v___x_1217_);
lean_dec(v_val_1519_);
v___x_1521_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_1522_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1522_, 0, v___x_1520_);
lean_ctor_set(v___x_1522_, 1, v___x_1521_);
v___x_1523_ = l_Array_mkArray1___redArg(v___x_1522_);
v___y_1458_ = v___y_1495_;
v___y_1459_ = v___y_1496_;
v___y_1460_ = v___y_1497_;
v___y_1461_ = v___y_1498_;
v___y_1462_ = v___y_1499_;
v___y_1463_ = v___y_1501_;
v___y_1464_ = v___y_1500_;
v___y_1465_ = v___x_1518_;
v___y_1466_ = v___y_1502_;
v___y_1467_ = v___y_1503_;
v___y_1468_ = v___y_1504_;
v___y_1469_ = v___y_1505_;
v___y_1470_ = v___y_1506_;
v___y_1471_ = v___y_1507_;
v___y_1472_ = v___y_1508_;
v___y_1473_ = v___y_1509_;
v___y_1474_ = v___y_1510_;
v___y_1475_ = v___y_1511_;
v___y_1476_ = v___y_1513_;
v___y_1477_ = v___y_1515_;
v___y_1478_ = v___y_1514_;
v___y_1479_ = v___x_1523_;
goto v___jp_1457_;
}
else
{
lean_object* v___x_1524_; 
lean_dec(v___y_1512_);
v___x_1524_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1458_ = v___y_1495_;
v___y_1459_ = v___y_1496_;
v___y_1460_ = v___y_1497_;
v___y_1461_ = v___y_1498_;
v___y_1462_ = v___y_1499_;
v___y_1463_ = v___y_1501_;
v___y_1464_ = v___y_1500_;
v___y_1465_ = v___x_1518_;
v___y_1466_ = v___y_1502_;
v___y_1467_ = v___y_1503_;
v___y_1468_ = v___y_1504_;
v___y_1469_ = v___y_1505_;
v___y_1470_ = v___y_1506_;
v___y_1471_ = v___y_1507_;
v___y_1472_ = v___y_1508_;
v___y_1473_ = v___y_1509_;
v___y_1474_ = v___y_1510_;
v___y_1475_ = v___y_1511_;
v___y_1476_ = v___y_1513_;
v___y_1477_ = v___y_1515_;
v___y_1478_ = v___y_1514_;
v___y_1479_ = v___x_1524_;
goto v___jp_1457_;
}
}
v___jp_1525_:
{
lean_object* v___x_1543_; 
v___x_1543_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v___y_1531_);
if (lean_obj_tag(v___y_1527_) == 0)
{
lean_object* v_a_1544_; lean_object* v_ref_1545_; uint8_t v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; 
v_a_1544_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_a_1544_);
lean_dec_ref(v___x_1543_);
v_ref_1545_ = lean_ctor_get(v___y_1541_, 2);
v___x_1546_ = 0;
v___x_1547_ = l_Lean_SourceInfo_fromRef(v_ref_1545_, v___x_1546_);
v___x_1548_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9));
v___x_1549_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_1548_);
v___x_1550_ = l_Lean_SourceInfo_fromRef(v_tk_1233_, v___x_1217_);
v___x_1551_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
lean_ctor_set(v___x_1551_, 1, v___x_1548_);
v___x_1552_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_1553_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_1532_) == 1)
{
lean_object* v_val_1554_; lean_object* v___x_1555_; 
v_val_1554_ = lean_ctor_get(v___y_1532_, 0);
lean_inc(v_val_1554_);
lean_dec_ref_known(v___y_1532_, 1);
v___x_1555_ = l_Array_mkArray1___redArg(v_val_1554_);
v___y_1495_ = v___y_1526_;
v___y_1496_ = v___y_1527_;
v___y_1497_ = v___y_1540_;
v___y_1498_ = v___x_1551_;
v___y_1499_ = v___y_1539_;
v___y_1500_ = v___x_1553_;
v___y_1501_ = v___y_1530_;
v___y_1502_ = v_a_1544_;
v___y_1503_ = v___x_1552_;
v___y_1504_ = v___y_1537_;
v___y_1505_ = v___x_1547_;
v___y_1506_ = v___y_1528_;
v___y_1507_ = v___y_1535_;
v___y_1508_ = v_stxForExecution_1534_;
v___y_1509_ = v___y_1529_;
v___y_1510_ = v___y_1542_;
v___y_1511_ = v___y_1538_;
v___y_1512_ = v___y_1533_;
v___y_1513_ = v___y_1541_;
v___y_1514_ = v___x_1549_;
v___y_1515_ = v___y_1536_;
v___y_1516_ = v___x_1555_;
goto v___jp_1494_;
}
else
{
lean_object* v___x_1556_; 
lean_dec(v___y_1532_);
v___x_1556_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1495_ = v___y_1526_;
v___y_1496_ = v___y_1527_;
v___y_1497_ = v___y_1540_;
v___y_1498_ = v___x_1551_;
v___y_1499_ = v___y_1539_;
v___y_1500_ = v___x_1553_;
v___y_1501_ = v___y_1530_;
v___y_1502_ = v_a_1544_;
v___y_1503_ = v___x_1552_;
v___y_1504_ = v___y_1537_;
v___y_1505_ = v___x_1547_;
v___y_1506_ = v___y_1528_;
v___y_1507_ = v___y_1535_;
v___y_1508_ = v_stxForExecution_1534_;
v___y_1509_ = v___y_1529_;
v___y_1510_ = v___y_1542_;
v___y_1511_ = v___y_1538_;
v___y_1512_ = v___y_1533_;
v___y_1513_ = v___y_1541_;
v___y_1514_ = v___x_1549_;
v___y_1515_ = v___y_1536_;
v___y_1516_ = v___x_1556_;
goto v___jp_1494_;
}
}
else
{
lean_object* v_a_1557_; lean_object* v_ref_1558_; uint8_t v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v_a_1557_ = lean_ctor_get(v___x_1543_, 0);
lean_inc(v_a_1557_);
lean_dec_ref(v___x_1543_);
v_ref_1558_ = lean_ctor_get(v___y_1541_, 2);
v___x_1559_ = 0;
v___x_1560_ = l_Lean_SourceInfo_fromRef(v_ref_1558_, v___x_1559_);
v___x_1561_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10));
v___x_1562_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_1561_);
v___x_1563_ = l_Lean_SourceInfo_fromRef(v_tk_1233_, v___x_1217_);
v___x_1564_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11));
v___x_1565_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1565_, 0, v___x_1563_);
lean_ctor_set(v___x_1565_, 1, v___x_1564_);
v___x_1566_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_1567_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_1532_) == 1)
{
lean_object* v_val_1568_; lean_object* v___x_1569_; 
v_val_1568_ = lean_ctor_get(v___y_1532_, 0);
lean_inc(v_val_1568_);
lean_dec_ref_known(v___y_1532_, 1);
v___x_1569_ = l_Array_mkArray1___redArg(v_val_1568_);
v___y_1401_ = v___y_1526_;
v___y_1402_ = v___y_1527_;
v___y_1403_ = v___y_1540_;
v___y_1404_ = v___y_1539_;
v___y_1405_ = v___y_1530_;
v___y_1406_ = v___x_1560_;
v___y_1407_ = v___x_1565_;
v___y_1408_ = v_a_1557_;
v___y_1409_ = v___x_1562_;
v___y_1410_ = v___y_1537_;
v___y_1411_ = v___y_1535_;
v___y_1412_ = v___y_1528_;
v___y_1413_ = v_stxForExecution_1534_;
v___y_1414_ = v___y_1529_;
v___y_1415_ = v___y_1542_;
v___y_1416_ = v___x_1566_;
v___y_1417_ = v___y_1538_;
v___y_1418_ = v___y_1533_;
v___y_1419_ = v___y_1541_;
v___y_1420_ = v___x_1567_;
v___y_1421_ = v___y_1536_;
v___y_1422_ = v___x_1569_;
goto v___jp_1400_;
}
else
{
lean_object* v___x_1570_; 
lean_dec(v___y_1532_);
v___x_1570_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1401_ = v___y_1526_;
v___y_1402_ = v___y_1527_;
v___y_1403_ = v___y_1540_;
v___y_1404_ = v___y_1539_;
v___y_1405_ = v___y_1530_;
v___y_1406_ = v___x_1560_;
v___y_1407_ = v___x_1565_;
v___y_1408_ = v_a_1557_;
v___y_1409_ = v___x_1562_;
v___y_1410_ = v___y_1537_;
v___y_1411_ = v___y_1535_;
v___y_1412_ = v___y_1528_;
v___y_1413_ = v_stxForExecution_1534_;
v___y_1414_ = v___y_1529_;
v___y_1415_ = v___y_1542_;
v___y_1416_ = v___x_1566_;
v___y_1417_ = v___y_1538_;
v___y_1418_ = v___y_1533_;
v___y_1419_ = v___y_1541_;
v___y_1420_ = v___x_1567_;
v___y_1421_ = v___y_1536_;
v___y_1422_ = v___x_1570_;
goto v___jp_1400_;
}
}
}
v___jp_1571_:
{
lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; 
lean_inc_ref(v___y_1585_);
v___x_1597_ = l_Array_append___redArg(v___y_1585_, v___y_1596_);
lean_dec_ref(v___y_1596_);
lean_inc(v___y_1582_);
lean_inc(v___y_1595_);
v___x_1598_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1598_, 0, v___y_1595_);
lean_ctor_set(v___x_1598_, 1, v___y_1582_);
lean_ctor_set(v___x_1598_, 2, v___x_1597_);
lean_inc(v___y_1591_);
v___x_1599_ = l_Lean_Syntax_node6(v___y_1595_, v___y_1574_, v___y_1578_, v___y_1591_, v___y_1587_, v___y_1580_, v___y_1575_, v___x_1598_);
v___y_1526_ = v___y_1572_;
v___y_1527_ = v___y_1573_;
v___y_1528_ = v___y_1586_;
v___y_1529_ = v___y_1590_;
v___y_1530_ = v___y_1579_;
v___y_1531_ = v___y_1591_;
v___y_1532_ = v___y_1592_;
v___y_1533_ = v___y_1594_;
v_stxForExecution_1534_ = v___x_1599_;
v___y_1535_ = v___y_1576_;
v___y_1536_ = v___y_1588_;
v___y_1537_ = v___y_1584_;
v___y_1538_ = v___y_1577_;
v___y_1539_ = v___y_1581_;
v___y_1540_ = v___y_1583_;
v___y_1541_ = v___y_1589_;
v___y_1542_ = v___y_1593_;
goto v___jp_1525_;
}
v___jp_1600_:
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; 
lean_inc_ref_n(v___y_1612_, 2);
v___x_1624_ = l_Array_append___redArg(v___y_1612_, v___y_1623_);
lean_dec_ref(v___y_1623_);
lean_inc_n(v___y_1609_, 3);
lean_inc_n(v___y_1622_, 5);
v___x_1625_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1625_, 0, v___y_1622_);
lean_ctor_set(v___x_1625_, 1, v___y_1609_);
lean_ctor_set(v___x_1625_, 2, v___x_1624_);
v___x_1626_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1627_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1627_, 0, v___y_1622_);
lean_ctor_set(v___x_1627_, 1, v___x_1626_);
v___x_1628_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1629_ = l_Lean_Syntax_SepArray_ofElems(v___x_1628_, v___y_1618_);
v___x_1630_ = l_Array_append___redArg(v___y_1612_, v___x_1629_);
lean_dec_ref(v___x_1629_);
v___x_1631_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1631_, 0, v___y_1622_);
lean_ctor_set(v___x_1631_, 1, v___y_1609_);
lean_ctor_set(v___x_1631_, 2, v___x_1630_);
v___x_1632_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_1633_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1633_, 0, v___y_1622_);
lean_ctor_set(v___x_1633_, 1, v___x_1632_);
v___x_1634_ = l_Lean_Syntax_node3(v___y_1622_, v___y_1609_, v___x_1627_, v___x_1631_, v___x_1633_);
if (lean_obj_tag(v___y_1607_) == 1)
{
lean_object* v_val_1635_; lean_object* v___x_1636_; 
v_val_1635_ = lean_ctor_get(v___y_1607_, 0);
lean_inc(v_val_1635_);
v___x_1636_ = l_Array_mkArray1___redArg(v_val_1635_);
v___y_1572_ = v___y_1601_;
v___y_1573_ = v___y_1602_;
v___y_1574_ = v___y_1603_;
v___y_1575_ = v___x_1634_;
v___y_1576_ = v___y_1604_;
v___y_1577_ = v___y_1605_;
v___y_1578_ = v___y_1606_;
v___y_1579_ = v___y_1607_;
v___y_1580_ = v___x_1625_;
v___y_1581_ = v___y_1608_;
v___y_1582_ = v___y_1609_;
v___y_1583_ = v___y_1611_;
v___y_1584_ = v___y_1610_;
v___y_1585_ = v___y_1612_;
v___y_1586_ = v___y_1614_;
v___y_1587_ = v___y_1613_;
v___y_1588_ = v___y_1615_;
v___y_1589_ = v___y_1616_;
v___y_1590_ = v___y_1618_;
v___y_1591_ = v___y_1617_;
v___y_1592_ = v___y_1619_;
v___y_1593_ = v___y_1620_;
v___y_1594_ = v___y_1621_;
v___y_1595_ = v___y_1622_;
v___y_1596_ = v___x_1636_;
goto v___jp_1571_;
}
else
{
lean_object* v___x_1637_; 
v___x_1637_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1572_ = v___y_1601_;
v___y_1573_ = v___y_1602_;
v___y_1574_ = v___y_1603_;
v___y_1575_ = v___x_1634_;
v___y_1576_ = v___y_1604_;
v___y_1577_ = v___y_1605_;
v___y_1578_ = v___y_1606_;
v___y_1579_ = v___y_1607_;
v___y_1580_ = v___x_1625_;
v___y_1581_ = v___y_1608_;
v___y_1582_ = v___y_1609_;
v___y_1583_ = v___y_1611_;
v___y_1584_ = v___y_1610_;
v___y_1585_ = v___y_1612_;
v___y_1586_ = v___y_1614_;
v___y_1587_ = v___y_1613_;
v___y_1588_ = v___y_1615_;
v___y_1589_ = v___y_1616_;
v___y_1590_ = v___y_1618_;
v___y_1591_ = v___y_1617_;
v___y_1592_ = v___y_1619_;
v___y_1593_ = v___y_1620_;
v___y_1594_ = v___y_1621_;
v___y_1595_ = v___y_1622_;
v___y_1596_ = v___x_1637_;
goto v___jp_1571_;
}
}
v___jp_1638_:
{
lean_object* v___x_1661_; lean_object* v___x_1662_; 
lean_inc_ref(v___y_1650_);
v___x_1661_ = l_Array_append___redArg(v___y_1650_, v___y_1660_);
lean_dec_ref(v___y_1660_);
lean_inc(v___y_1647_);
lean_inc(v___y_1659_);
v___x_1662_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1662_, 0, v___y_1659_);
lean_ctor_set(v___x_1662_, 1, v___y_1647_);
lean_ctor_set(v___x_1662_, 2, v___x_1661_);
if (lean_obj_tag(v___y_1658_) == 1)
{
lean_object* v_val_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v_val_1663_ = lean_ctor_get(v___y_1658_, 0);
v___x_1664_ = l_Lean_SourceInfo_fromRef(v_val_1663_, v___x_1217_);
v___x_1665_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_1666_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1664_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
v___x_1667_ = l_Array_mkArray1___redArg(v___x_1666_);
v___y_1601_ = v___y_1639_;
v___y_1602_ = v___y_1640_;
v___y_1603_ = v___y_1641_;
v___y_1604_ = v___y_1642_;
v___y_1605_ = v___y_1643_;
v___y_1606_ = v___y_1644_;
v___y_1607_ = v___y_1645_;
v___y_1608_ = v___y_1646_;
v___y_1609_ = v___y_1647_;
v___y_1610_ = v___y_1648_;
v___y_1611_ = v___y_1649_;
v___y_1612_ = v___y_1650_;
v___y_1613_ = v___x_1662_;
v___y_1614_ = v___y_1651_;
v___y_1615_ = v___y_1652_;
v___y_1616_ = v___y_1653_;
v___y_1617_ = v___y_1655_;
v___y_1618_ = v___y_1654_;
v___y_1619_ = v___y_1656_;
v___y_1620_ = v___y_1657_;
v___y_1621_ = v___y_1658_;
v___y_1622_ = v___y_1659_;
v___y_1623_ = v___x_1667_;
goto v___jp_1600_;
}
else
{
lean_object* v___x_1668_; 
v___x_1668_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1601_ = v___y_1639_;
v___y_1602_ = v___y_1640_;
v___y_1603_ = v___y_1641_;
v___y_1604_ = v___y_1642_;
v___y_1605_ = v___y_1643_;
v___y_1606_ = v___y_1644_;
v___y_1607_ = v___y_1645_;
v___y_1608_ = v___y_1646_;
v___y_1609_ = v___y_1647_;
v___y_1610_ = v___y_1648_;
v___y_1611_ = v___y_1649_;
v___y_1612_ = v___y_1650_;
v___y_1613_ = v___x_1662_;
v___y_1614_ = v___y_1651_;
v___y_1615_ = v___y_1652_;
v___y_1616_ = v___y_1653_;
v___y_1617_ = v___y_1655_;
v___y_1618_ = v___y_1654_;
v___y_1619_ = v___y_1656_;
v___y_1620_ = v___y_1657_;
v___y_1621_ = v___y_1658_;
v___y_1622_ = v___y_1659_;
v___y_1623_ = v___x_1668_;
goto v___jp_1600_;
}
}
v___jp_1669_:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; 
lean_inc_ref(v___y_1683_);
v___x_1695_ = l_Array_append___redArg(v___y_1683_, v___y_1694_);
lean_dec_ref(v___y_1694_);
lean_inc(v___y_1673_);
lean_inc(v___y_1681_);
v___x_1696_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1696_, 0, v___y_1681_);
lean_ctor_set(v___x_1696_, 1, v___y_1673_);
lean_ctor_set(v___x_1696_, 2, v___x_1695_);
lean_inc(v___y_1687_);
v___x_1697_ = l_Lean_Syntax_node6(v___y_1681_, v___y_1679_, v___y_1690_, v___y_1687_, v___y_1672_, v___y_1693_, v___y_1691_, v___x_1696_);
v___y_1526_ = v___y_1670_;
v___y_1527_ = v___y_1671_;
v___y_1528_ = v___y_1682_;
v___y_1529_ = v___y_1686_;
v___y_1530_ = v___y_1676_;
v___y_1531_ = v___y_1687_;
v___y_1532_ = v___y_1688_;
v___y_1533_ = v___y_1692_;
v_stxForExecution_1534_ = v___x_1697_;
v___y_1535_ = v___y_1674_;
v___y_1536_ = v___y_1684_;
v___y_1537_ = v___y_1680_;
v___y_1538_ = v___y_1675_;
v___y_1539_ = v___y_1677_;
v___y_1540_ = v___y_1678_;
v___y_1541_ = v___y_1685_;
v___y_1542_ = v___y_1689_;
goto v___jp_1525_;
}
v___jp_1698_:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; 
lean_inc_ref_n(v___y_1713_, 2);
v___x_1722_ = l_Array_append___redArg(v___y_1713_, v___y_1721_);
lean_dec_ref(v___y_1721_);
lean_inc_n(v___y_1702_, 3);
lean_inc_n(v___y_1710_, 5);
v___x_1723_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1723_, 0, v___y_1710_);
lean_ctor_set(v___x_1723_, 1, v___y_1702_);
lean_ctor_set(v___x_1723_, 2, v___x_1722_);
v___x_1724_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_1725_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1725_, 0, v___y_1710_);
lean_ctor_set(v___x_1725_, 1, v___x_1724_);
v___x_1726_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_1727_ = l_Lean_Syntax_SepArray_ofElems(v___x_1726_, v___y_1716_);
v___x_1728_ = l_Array_append___redArg(v___y_1713_, v___x_1727_);
lean_dec_ref(v___x_1727_);
v___x_1729_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1729_, 0, v___y_1710_);
lean_ctor_set(v___x_1729_, 1, v___y_1702_);
lean_ctor_set(v___x_1729_, 2, v___x_1728_);
v___x_1730_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_1731_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1731_, 0, v___y_1710_);
lean_ctor_set(v___x_1731_, 1, v___x_1730_);
v___x_1732_ = l_Lean_Syntax_node3(v___y_1710_, v___y_1702_, v___x_1725_, v___x_1729_, v___x_1731_);
if (lean_obj_tag(v___y_1705_) == 1)
{
lean_object* v_val_1733_; lean_object* v___x_1734_; 
v_val_1733_ = lean_ctor_get(v___y_1705_, 0);
lean_inc(v_val_1733_);
v___x_1734_ = l_Array_mkArray1___redArg(v_val_1733_);
v___y_1670_ = v___y_1699_;
v___y_1671_ = v___y_1700_;
v___y_1672_ = v___y_1701_;
v___y_1673_ = v___y_1702_;
v___y_1674_ = v___y_1703_;
v___y_1675_ = v___y_1704_;
v___y_1676_ = v___y_1705_;
v___y_1677_ = v___y_1706_;
v___y_1678_ = v___y_1708_;
v___y_1679_ = v___y_1709_;
v___y_1680_ = v___y_1707_;
v___y_1681_ = v___y_1710_;
v___y_1682_ = v___y_1711_;
v___y_1683_ = v___y_1713_;
v___y_1684_ = v___y_1712_;
v___y_1685_ = v___y_1714_;
v___y_1686_ = v___y_1716_;
v___y_1687_ = v___y_1715_;
v___y_1688_ = v___y_1717_;
v___y_1689_ = v___y_1719_;
v___y_1690_ = v___y_1718_;
v___y_1691_ = v___x_1732_;
v___y_1692_ = v___y_1720_;
v___y_1693_ = v___x_1723_;
v___y_1694_ = v___x_1734_;
goto v___jp_1669_;
}
else
{
lean_object* v___x_1735_; 
v___x_1735_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1670_ = v___y_1699_;
v___y_1671_ = v___y_1700_;
v___y_1672_ = v___y_1701_;
v___y_1673_ = v___y_1702_;
v___y_1674_ = v___y_1703_;
v___y_1675_ = v___y_1704_;
v___y_1676_ = v___y_1705_;
v___y_1677_ = v___y_1706_;
v___y_1678_ = v___y_1708_;
v___y_1679_ = v___y_1709_;
v___y_1680_ = v___y_1707_;
v___y_1681_ = v___y_1710_;
v___y_1682_ = v___y_1711_;
v___y_1683_ = v___y_1713_;
v___y_1684_ = v___y_1712_;
v___y_1685_ = v___y_1714_;
v___y_1686_ = v___y_1716_;
v___y_1687_ = v___y_1715_;
v___y_1688_ = v___y_1717_;
v___y_1689_ = v___y_1719_;
v___y_1690_ = v___y_1718_;
v___y_1691_ = v___x_1732_;
v___y_1692_ = v___y_1720_;
v___y_1693_ = v___x_1723_;
v___y_1694_ = v___x_1735_;
goto v___jp_1669_;
}
}
v___jp_1736_:
{
lean_object* v___x_1759_; lean_object* v___x_1760_; 
lean_inc_ref(v___y_1750_);
v___x_1759_ = l_Array_append___redArg(v___y_1750_, v___y_1758_);
lean_dec_ref(v___y_1758_);
lean_inc(v___y_1739_);
lean_inc(v___y_1747_);
v___x_1760_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1760_, 0, v___y_1747_);
lean_ctor_set(v___x_1760_, 1, v___y_1739_);
lean_ctor_set(v___x_1760_, 2, v___x_1759_);
if (lean_obj_tag(v___y_1757_) == 1)
{
lean_object* v_val_1761_; lean_object* v___x_1762_; lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; 
v_val_1761_ = lean_ctor_get(v___y_1757_, 0);
v___x_1762_ = l_Lean_SourceInfo_fromRef(v_val_1761_, v___x_1217_);
v___x_1763_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_1764_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1764_, 0, v___x_1762_);
lean_ctor_set(v___x_1764_, 1, v___x_1763_);
v___x_1765_ = l_Array_mkArray1___redArg(v___x_1764_);
v___y_1699_ = v___y_1737_;
v___y_1700_ = v___y_1738_;
v___y_1701_ = v___x_1760_;
v___y_1702_ = v___y_1739_;
v___y_1703_ = v___y_1740_;
v___y_1704_ = v___y_1741_;
v___y_1705_ = v___y_1742_;
v___y_1706_ = v___y_1743_;
v___y_1707_ = v___y_1744_;
v___y_1708_ = v___y_1745_;
v___y_1709_ = v___y_1746_;
v___y_1710_ = v___y_1747_;
v___y_1711_ = v___y_1748_;
v___y_1712_ = v___y_1749_;
v___y_1713_ = v___y_1750_;
v___y_1714_ = v___y_1751_;
v___y_1715_ = v___y_1753_;
v___y_1716_ = v___y_1752_;
v___y_1717_ = v___y_1754_;
v___y_1718_ = v___y_1756_;
v___y_1719_ = v___y_1755_;
v___y_1720_ = v___y_1757_;
v___y_1721_ = v___x_1765_;
goto v___jp_1698_;
}
else
{
lean_object* v___x_1766_; 
v___x_1766_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1699_ = v___y_1737_;
v___y_1700_ = v___y_1738_;
v___y_1701_ = v___x_1760_;
v___y_1702_ = v___y_1739_;
v___y_1703_ = v___y_1740_;
v___y_1704_ = v___y_1741_;
v___y_1705_ = v___y_1742_;
v___y_1706_ = v___y_1743_;
v___y_1707_ = v___y_1744_;
v___y_1708_ = v___y_1745_;
v___y_1709_ = v___y_1746_;
v___y_1710_ = v___y_1747_;
v___y_1711_ = v___y_1748_;
v___y_1712_ = v___y_1749_;
v___y_1713_ = v___y_1750_;
v___y_1714_ = v___y_1751_;
v___y_1715_ = v___y_1753_;
v___y_1716_ = v___y_1752_;
v___y_1717_ = v___y_1754_;
v___y_1718_ = v___y_1756_;
v___y_1719_ = v___y_1755_;
v___y_1720_ = v___y_1757_;
v___y_1721_ = v___x_1766_;
goto v___jp_1698_;
}
}
v___jp_1767_:
{
if (lean_obj_tag(v___y_1769_) == 0)
{
lean_object* v_ref_1784_; uint8_t v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; 
v_ref_1784_ = lean_ctor_get(v___y_1782_, 2);
v___x_1785_ = 0;
v___x_1786_ = l_Lean_SourceInfo_fromRef(v_ref_1784_, v___x_1785_);
v___x_1787_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__9));
lean_inc_ref(v___x_1220_);
lean_inc_ref(v___x_1219_);
lean_inc_ref(v___x_1218_);
v___x_1788_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_1787_);
v___x_1789_ = l_Lean_SourceInfo_fromRef(v_tk_1233_, v___x_1217_);
v___x_1790_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1789_);
lean_ctor_set(v___x_1790_, 1, v___x_1787_);
v___x_1791_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_1792_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_1773_) == 1)
{
lean_object* v_val_1793_; lean_object* v___x_1794_; 
v_val_1793_ = lean_ctor_get(v___y_1773_, 0);
lean_inc(v_val_1793_);
v___x_1794_ = l_Array_mkArray1___redArg(v_val_1793_);
v___y_1737_ = v___y_1768_;
v___y_1738_ = v___y_1769_;
v___y_1739_ = v___x_1791_;
v___y_1740_ = v___y_1776_;
v___y_1741_ = v___y_1779_;
v___y_1742_ = v___y_1772_;
v___y_1743_ = v___y_1780_;
v___y_1744_ = v___y_1778_;
v___y_1745_ = v___y_1781_;
v___y_1746_ = v___x_1788_;
v___y_1747_ = v___x_1786_;
v___y_1748_ = v___y_1770_;
v___y_1749_ = v___y_1777_;
v___y_1750_ = v___x_1792_;
v___y_1751_ = v___y_1782_;
v___y_1752_ = v_argsArray_1775_;
v___y_1753_ = v___y_1771_;
v___y_1754_ = v___y_1773_;
v___y_1755_ = v___y_1783_;
v___y_1756_ = v___x_1790_;
v___y_1757_ = v___y_1774_;
v___y_1758_ = v___x_1794_;
goto v___jp_1736_;
}
else
{
lean_object* v___x_1795_; 
v___x_1795_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1737_ = v___y_1768_;
v___y_1738_ = v___y_1769_;
v___y_1739_ = v___x_1791_;
v___y_1740_ = v___y_1776_;
v___y_1741_ = v___y_1779_;
v___y_1742_ = v___y_1772_;
v___y_1743_ = v___y_1780_;
v___y_1744_ = v___y_1778_;
v___y_1745_ = v___y_1781_;
v___y_1746_ = v___x_1788_;
v___y_1747_ = v___x_1786_;
v___y_1748_ = v___y_1770_;
v___y_1749_ = v___y_1777_;
v___y_1750_ = v___x_1792_;
v___y_1751_ = v___y_1782_;
v___y_1752_ = v_argsArray_1775_;
v___y_1753_ = v___y_1771_;
v___y_1754_ = v___y_1773_;
v___y_1755_ = v___y_1783_;
v___y_1756_ = v___x_1790_;
v___y_1757_ = v___y_1774_;
v___y_1758_ = v___x_1795_;
goto v___jp_1736_;
}
}
else
{
lean_object* v_ref_1796_; uint8_t v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; 
v_ref_1796_ = lean_ctor_get(v___y_1782_, 2);
v___x_1797_ = 0;
v___x_1798_ = l_Lean_SourceInfo_fromRef(v_ref_1796_, v___x_1797_);
v___x_1799_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__10));
lean_inc_ref(v___x_1220_);
lean_inc_ref(v___x_1219_);
lean_inc_ref(v___x_1218_);
v___x_1800_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_1799_);
v___x_1801_ = l_Lean_SourceInfo_fromRef(v_tk_1233_, v___x_1217_);
v___x_1802_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__11));
v___x_1803_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1801_);
lean_ctor_set(v___x_1803_, 1, v___x_1802_);
v___x_1804_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_1805_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_1773_) == 1)
{
lean_object* v_val_1806_; lean_object* v___x_1807_; 
v_val_1806_ = lean_ctor_get(v___y_1773_, 0);
lean_inc(v_val_1806_);
v___x_1807_ = l_Array_mkArray1___redArg(v_val_1806_);
v___y_1639_ = v___y_1768_;
v___y_1640_ = v___y_1769_;
v___y_1641_ = v___x_1800_;
v___y_1642_ = v___y_1776_;
v___y_1643_ = v___y_1779_;
v___y_1644_ = v___x_1803_;
v___y_1645_ = v___y_1772_;
v___y_1646_ = v___y_1780_;
v___y_1647_ = v___x_1804_;
v___y_1648_ = v___y_1778_;
v___y_1649_ = v___y_1781_;
v___y_1650_ = v___x_1805_;
v___y_1651_ = v___y_1770_;
v___y_1652_ = v___y_1777_;
v___y_1653_ = v___y_1782_;
v___y_1654_ = v_argsArray_1775_;
v___y_1655_ = v___y_1771_;
v___y_1656_ = v___y_1773_;
v___y_1657_ = v___y_1783_;
v___y_1658_ = v___y_1774_;
v___y_1659_ = v___x_1798_;
v___y_1660_ = v___x_1807_;
goto v___jp_1638_;
}
else
{
lean_object* v___x_1808_; 
v___x_1808_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_1639_ = v___y_1768_;
v___y_1640_ = v___y_1769_;
v___y_1641_ = v___x_1800_;
v___y_1642_ = v___y_1776_;
v___y_1643_ = v___y_1779_;
v___y_1644_ = v___x_1803_;
v___y_1645_ = v___y_1772_;
v___y_1646_ = v___y_1780_;
v___y_1647_ = v___x_1804_;
v___y_1648_ = v___y_1778_;
v___y_1649_ = v___y_1781_;
v___y_1650_ = v___x_1805_;
v___y_1651_ = v___y_1770_;
v___y_1652_ = v___y_1777_;
v___y_1653_ = v___y_1782_;
v___y_1654_ = v_argsArray_1775_;
v___y_1655_ = v___y_1771_;
v___y_1656_ = v___y_1773_;
v___y_1657_ = v___y_1783_;
v___y_1658_ = v___y_1774_;
v___y_1659_ = v___x_1798_;
v___y_1660_ = v___x_1808_;
goto v___jp_1638_;
}
}
}
v___jp_1809_:
{
lean_object* v___x_1827_; 
v___x_1827_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_1816_, v___y_1818_, v___y_1814_, v___y_1824_, v___y_1825_);
if (lean_obj_tag(v___x_1827_) == 0)
{
lean_object* v_a_1828_; lean_object* v___x_1829_; 
v_a_1828_ = lean_ctor_get(v___x_1827_, 0);
lean_inc(v_a_1828_);
lean_dec_ref_known(v___x_1827_, 1);
v___x_1829_ = l_Lean_LibrarySuggestions_select(v_a_1828_, v___y_1826_, v___y_1818_, v___y_1814_, v___y_1824_, v___y_1825_);
if (lean_obj_tag(v___x_1829_) == 0)
{
lean_object* v_a_1830_; size_t v_sz_1831_; size_t v___x_1832_; lean_object* v___x_1833_; 
v_a_1830_ = lean_ctor_get(v___x_1829_, 0);
lean_inc(v_a_1830_);
lean_dec_ref_known(v___x_1829_, 1);
v_sz_1831_ = lean_array_size(v_a_1830_);
v___x_1832_ = ((size_t)0ULL);
v___x_1833_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__3(v_a_1830_, v_sz_1831_, v___x_1832_, v___y_1823_, v___y_1821_, v___y_1816_, v___y_1817_, v___y_1812_, v___y_1818_, v___y_1814_, v___y_1824_, v___y_1825_);
lean_dec(v_a_1830_);
if (lean_obj_tag(v___x_1833_) == 0)
{
lean_object* v_a_1834_; 
v_a_1834_ = lean_ctor_get(v___x_1833_, 0);
lean_inc(v_a_1834_);
lean_dec_ref_known(v___x_1833_, 1);
v___y_1768_ = v___y_1810_;
v___y_1769_ = v___y_1811_;
v___y_1770_ = v___y_1815_;
v___y_1771_ = v___y_1819_;
v___y_1772_ = v___y_1813_;
v___y_1773_ = v___y_1820_;
v___y_1774_ = v___y_1822_;
v_argsArray_1775_ = v_a_1834_;
v___y_1776_ = v___y_1821_;
v___y_1777_ = v___y_1816_;
v___y_1778_ = v___y_1817_;
v___y_1779_ = v___y_1812_;
v___y_1780_ = v___y_1818_;
v___y_1781_ = v___y_1814_;
v___y_1782_ = v___y_1824_;
v___y_1783_ = v___y_1825_;
goto v___jp_1767_;
}
else
{
lean_object* v_a_1835_; lean_object* v___x_1837_; uint8_t v_isShared_1838_; uint8_t v_isSharedCheck_1842_; 
lean_dec(v___y_1822_);
lean_dec(v___y_1820_);
lean_dec(v___y_1819_);
lean_dec(v___y_1813_);
lean_dec(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v_a_1835_ = lean_ctor_get(v___x_1833_, 0);
v_isSharedCheck_1842_ = !lean_is_exclusive(v___x_1833_);
if (v_isSharedCheck_1842_ == 0)
{
v___x_1837_ = v___x_1833_;
v_isShared_1838_ = v_isSharedCheck_1842_;
goto v_resetjp_1836_;
}
else
{
lean_inc(v_a_1835_);
lean_dec(v___x_1833_);
v___x_1837_ = lean_box(0);
v_isShared_1838_ = v_isSharedCheck_1842_;
goto v_resetjp_1836_;
}
v_resetjp_1836_:
{
lean_object* v___x_1840_; 
if (v_isShared_1838_ == 0)
{
v___x_1840_ = v___x_1837_;
goto v_reusejp_1839_;
}
else
{
lean_object* v_reuseFailAlloc_1841_; 
v_reuseFailAlloc_1841_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1841_, 0, v_a_1835_);
v___x_1840_ = v_reuseFailAlloc_1841_;
goto v_reusejp_1839_;
}
v_reusejp_1839_:
{
return v___x_1840_;
}
}
}
}
else
{
lean_object* v_a_1843_; lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1850_; 
lean_dec_ref(v___y_1823_);
lean_dec(v___y_1822_);
lean_dec(v___y_1820_);
lean_dec(v___y_1819_);
lean_dec(v___y_1813_);
lean_dec(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v_a_1843_ = lean_ctor_get(v___x_1829_, 0);
v_isSharedCheck_1850_ = !lean_is_exclusive(v___x_1829_);
if (v_isSharedCheck_1850_ == 0)
{
v___x_1845_ = v___x_1829_;
v_isShared_1846_ = v_isSharedCheck_1850_;
goto v_resetjp_1844_;
}
else
{
lean_inc(v_a_1843_);
lean_dec(v___x_1829_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1850_;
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
lean_object* v_reuseFailAlloc_1849_; 
v_reuseFailAlloc_1849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1849_, 0, v_a_1843_);
v___x_1848_ = v_reuseFailAlloc_1849_;
goto v_reusejp_1847_;
}
v_reusejp_1847_:
{
return v___x_1848_;
}
}
}
}
else
{
lean_object* v_a_1851_; lean_object* v___x_1853_; uint8_t v_isShared_1854_; uint8_t v_isSharedCheck_1858_; 
lean_dec_ref(v___y_1826_);
lean_dec_ref(v___y_1823_);
lean_dec(v___y_1822_);
lean_dec(v___y_1820_);
lean_dec(v___y_1819_);
lean_dec(v___y_1813_);
lean_dec(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v_a_1851_ = lean_ctor_get(v___x_1827_, 0);
v_isSharedCheck_1858_ = !lean_is_exclusive(v___x_1827_);
if (v_isSharedCheck_1858_ == 0)
{
v___x_1853_ = v___x_1827_;
v_isShared_1854_ = v_isSharedCheck_1858_;
goto v_resetjp_1852_;
}
else
{
lean_inc(v_a_1851_);
lean_dec(v___x_1827_);
v___x_1853_ = lean_box(0);
v_isShared_1854_ = v_isSharedCheck_1858_;
goto v_resetjp_1852_;
}
v_resetjp_1852_:
{
lean_object* v___x_1856_; 
if (v_isShared_1854_ == 0)
{
v___x_1856_ = v___x_1853_;
goto v_reusejp_1855_;
}
else
{
lean_object* v_reuseFailAlloc_1857_; 
v_reuseFailAlloc_1857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1857_, 0, v_a_1851_);
v___x_1856_ = v_reuseFailAlloc_1857_;
goto v_reusejp_1855_;
}
v_reusejp_1855_:
{
return v___x_1856_;
}
}
}
}
v___jp_1859_:
{
lean_object* v_config_1877_; uint8_t v_suggestions_1878_; 
v_config_1877_ = lean_ctor_get(v___y_1864_, 0);
lean_inc_ref(v_config_1877_);
lean_dec_ref(v___y_1864_);
v_suggestions_1878_ = lean_ctor_get_uint8(v_config_1877_, sizeof(void*)*3 + 26);
if (v_suggestions_1878_ == 0)
{
lean_dec_ref(v_config_1877_);
lean_dec_ref(v___f_1221_);
v___y_1768_ = v___y_1860_;
v___y_1769_ = v___y_1861_;
v___y_1770_ = v___y_1866_;
v___y_1771_ = v___y_1870_;
v___y_1772_ = v___y_1863_;
v___y_1773_ = v___y_1871_;
v___y_1774_ = v___y_1873_;
v_argsArray_1775_ = v___y_1876_;
v___y_1776_ = v___y_1872_;
v___y_1777_ = v___y_1867_;
v___y_1778_ = v___y_1868_;
v___y_1779_ = v___y_1862_;
v___y_1780_ = v___y_1869_;
v___y_1781_ = v___y_1865_;
v___y_1782_ = v___y_1875_;
v___y_1783_ = v___y_1874_;
goto v___jp_1767_;
}
else
{
lean_object* v_maxSuggestions_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; 
v_maxSuggestions_1879_ = lean_ctor_get(v_config_1877_, 2);
lean_inc(v_maxSuggestions_1879_);
lean_dec_ref(v_config_1877_);
v___x_1880_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__12));
v___x_1881_ = lean_box(0);
if (lean_obj_tag(v_maxSuggestions_1879_) == 0)
{
lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1882_ = lean_unsigned_to_nat(100u);
v___x_1883_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1882_);
lean_ctor_set(v___x_1883_, 1, v___x_1880_);
lean_ctor_set(v___x_1883_, 2, v___f_1221_);
lean_ctor_set(v___x_1883_, 3, v___x_1881_);
v___y_1810_ = v___y_1860_;
v___y_1811_ = v___y_1861_;
v___y_1812_ = v___y_1862_;
v___y_1813_ = v___y_1863_;
v___y_1814_ = v___y_1865_;
v___y_1815_ = v___y_1866_;
v___y_1816_ = v___y_1867_;
v___y_1817_ = v___y_1868_;
v___y_1818_ = v___y_1869_;
v___y_1819_ = v___y_1870_;
v___y_1820_ = v___y_1871_;
v___y_1821_ = v___y_1872_;
v___y_1822_ = v___y_1873_;
v___y_1823_ = v___y_1876_;
v___y_1824_ = v___y_1875_;
v___y_1825_ = v___y_1874_;
v___y_1826_ = v___x_1883_;
goto v___jp_1809_;
}
else
{
lean_object* v_val_1884_; lean_object* v___x_1885_; 
v_val_1884_ = lean_ctor_get(v_maxSuggestions_1879_, 0);
lean_inc(v_val_1884_);
lean_dec_ref_known(v_maxSuggestions_1879_, 1);
v___x_1885_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1885_, 0, v_val_1884_);
lean_ctor_set(v___x_1885_, 1, v___x_1880_);
lean_ctor_set(v___x_1885_, 2, v___f_1221_);
lean_ctor_set(v___x_1885_, 3, v___x_1881_);
v___y_1810_ = v___y_1860_;
v___y_1811_ = v___y_1861_;
v___y_1812_ = v___y_1862_;
v___y_1813_ = v___y_1863_;
v___y_1814_ = v___y_1865_;
v___y_1815_ = v___y_1866_;
v___y_1816_ = v___y_1867_;
v___y_1817_ = v___y_1868_;
v___y_1818_ = v___y_1869_;
v___y_1819_ = v___y_1870_;
v___y_1820_ = v___y_1871_;
v___y_1821_ = v___y_1872_;
v___y_1822_ = v___y_1873_;
v___y_1823_ = v___y_1876_;
v___y_1824_ = v___y_1875_;
v___y_1825_ = v___y_1874_;
v___y_1826_ = v___x_1885_;
goto v___jp_1809_;
}
}
}
v___jp_1886_:
{
uint8_t v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = 0;
lean_inc(v___y_1896_);
v___x_1902_ = l_Lean_Elab_Tactic_elabSimpConfig___redArg(v___y_1896_, v___x_1901_, v___y_1887_, v___y_1899_, v___y_1890_);
if (lean_obj_tag(v___x_1902_) == 0)
{
if (lean_obj_tag(v___y_1888_) == 1)
{
lean_object* v_a_1903_; lean_object* v_val_1904_; lean_object* v___x_1905_; 
v_a_1903_ = lean_ctor_get(v___x_1902_, 0);
lean_inc(v_a_1903_);
lean_dec_ref_known(v___x_1902_, 1);
v_val_1904_ = lean_ctor_get(v___y_1888_, 0);
lean_inc(v_val_1904_);
lean_dec_ref_known(v___y_1888_, 1);
v___x_1905_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_val_1904_);
lean_dec(v_val_1904_);
lean_inc(v___y_1891_);
v___y_1860_ = v___y_1891_;
v___y_1861_ = v___y_1895_;
v___y_1862_ = v___y_1897_;
v___y_1863_ = v___y_1891_;
v___y_1864_ = v_a_1903_;
v___y_1865_ = v___y_1889_;
v___y_1866_ = v___x_1901_;
v___y_1867_ = v___y_1898_;
v___y_1868_ = v___y_1894_;
v___y_1869_ = v___y_1892_;
v___y_1870_ = v___y_1896_;
v___y_1871_ = v___y_1900_;
v___y_1872_ = v___y_1887_;
v___y_1873_ = v___y_1893_;
v___y_1874_ = v___y_1890_;
v___y_1875_ = v___y_1899_;
v___y_1876_ = v___x_1905_;
goto v___jp_1859_;
}
else
{
lean_object* v_a_1906_; lean_object* v___x_1907_; 
lean_dec(v___y_1888_);
v_a_1906_ = lean_ctor_get(v___x_1902_, 0);
lean_inc(v_a_1906_);
lean_dec_ref_known(v___x_1902_, 1);
v___x_1907_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
lean_inc(v___y_1891_);
v___y_1860_ = v___y_1891_;
v___y_1861_ = v___y_1895_;
v___y_1862_ = v___y_1897_;
v___y_1863_ = v___y_1891_;
v___y_1864_ = v_a_1906_;
v___y_1865_ = v___y_1889_;
v___y_1866_ = v___x_1901_;
v___y_1867_ = v___y_1898_;
v___y_1868_ = v___y_1894_;
v___y_1869_ = v___y_1892_;
v___y_1870_ = v___y_1896_;
v___y_1871_ = v___y_1900_;
v___y_1872_ = v___y_1887_;
v___y_1873_ = v___y_1893_;
v___y_1874_ = v___y_1890_;
v___y_1875_ = v___y_1899_;
v___y_1876_ = v___x_1907_;
goto v___jp_1859_;
}
}
else
{
lean_object* v_a_1908_; lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1915_; 
lean_dec(v___y_1900_);
lean_dec(v___y_1896_);
lean_dec(v___y_1895_);
lean_dec(v___y_1893_);
lean_dec(v___y_1891_);
lean_dec(v___y_1888_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v_a_1908_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_1915_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_1915_ == 0)
{
v___x_1910_ = v___x_1902_;
v_isShared_1911_ = v_isSharedCheck_1915_;
goto v_resetjp_1909_;
}
else
{
lean_inc(v_a_1908_);
lean_dec(v___x_1902_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1915_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v___x_1913_; 
if (v_isShared_1911_ == 0)
{
v___x_1913_ = v___x_1910_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1914_; 
v_reuseFailAlloc_1914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1914_, 0, v_a_1908_);
v___x_1913_ = v_reuseFailAlloc_1914_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
return v___x_1913_;
}
}
}
}
v___jp_1916_:
{
lean_object* v___x_1931_; 
v___x_1931_ = l_Lean_Syntax_getOptional_x3f(v___y_1919_);
lean_dec(v___y_1919_);
if (lean_obj_tag(v___x_1931_) == 0)
{
lean_object* v___x_1932_; 
v___x_1932_ = lean_box(0);
v___y_1887_ = v___y_1926_;
v___y_1888_ = v___y_1925_;
v___y_1889_ = v___y_1920_;
v___y_1890_ = v___y_1929_;
v___y_1891_ = v___y_1930_;
v___y_1892_ = v___y_1923_;
v___y_1893_ = v___y_1927_;
v___y_1894_ = v___y_1922_;
v___y_1895_ = v___y_1917_;
v___y_1896_ = v___y_1924_;
v___y_1897_ = v___y_1918_;
v___y_1898_ = v___y_1921_;
v___y_1899_ = v___y_1928_;
v___y_1900_ = v___x_1932_;
goto v___jp_1886_;
}
else
{
lean_object* v_val_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1940_; 
v_val_1933_ = lean_ctor_get(v___x_1931_, 0);
v_isSharedCheck_1940_ = !lean_is_exclusive(v___x_1931_);
if (v_isSharedCheck_1940_ == 0)
{
v___x_1935_ = v___x_1931_;
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_val_1933_);
lean_dec(v___x_1931_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1940_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v___x_1938_; 
if (v_isShared_1936_ == 0)
{
v___x_1938_ = v___x_1935_;
goto v_reusejp_1937_;
}
else
{
lean_object* v_reuseFailAlloc_1939_; 
v_reuseFailAlloc_1939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1939_, 0, v_val_1933_);
v___x_1938_ = v_reuseFailAlloc_1939_;
goto v_reusejp_1937_;
}
v_reusejp_1937_:
{
v___y_1887_ = v___y_1926_;
v___y_1888_ = v___y_1925_;
v___y_1889_ = v___y_1920_;
v___y_1890_ = v___y_1929_;
v___y_1891_ = v___y_1930_;
v___y_1892_ = v___y_1923_;
v___y_1893_ = v___y_1927_;
v___y_1894_ = v___y_1922_;
v___y_1895_ = v___y_1917_;
v___y_1896_ = v___y_1924_;
v___y_1897_ = v___y_1918_;
v___y_1898_ = v___y_1921_;
v___y_1899_ = v___y_1928_;
v___y_1900_ = v___x_1938_;
goto v___jp_1886_;
}
}
}
}
v___jp_1941_:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; 
v___x_1956_ = lean_unsigned_to_nat(4u);
v___x_1957_ = l_Lean_Syntax_getArg(v___y_1943_, v___x_1956_);
lean_dec(v___y_1943_);
v___x_1958_ = l_Lean_Syntax_getOptional_x3f(v___x_1957_);
lean_dec(v___x_1957_);
if (lean_obj_tag(v___x_1958_) == 0)
{
lean_object* v___x_1959_; 
v___x_1959_ = lean_box(0);
v___y_1917_ = v___y_1942_;
v___y_1918_ = v___y_1951_;
v___y_1919_ = v___y_1944_;
v___y_1920_ = v___y_1953_;
v___y_1921_ = v___y_1949_;
v___y_1922_ = v___y_1950_;
v___y_1923_ = v___y_1952_;
v___y_1924_ = v___y_1945_;
v___y_1925_ = v_args_1947_;
v___y_1926_ = v___y_1948_;
v___y_1927_ = v___y_1946_;
v___y_1928_ = v___y_1954_;
v___y_1929_ = v___y_1955_;
v___y_1930_ = v___x_1959_;
goto v___jp_1916_;
}
else
{
lean_object* v_val_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_1967_; 
v_val_1960_ = lean_ctor_get(v___x_1958_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1958_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1962_ = v___x_1958_;
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_val_1960_);
lean_dec(v___x_1958_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v___x_1965_; 
if (v_isShared_1963_ == 0)
{
v___x_1965_ = v___x_1962_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_val_1960_);
v___x_1965_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
v___y_1917_ = v___y_1942_;
v___y_1918_ = v___y_1951_;
v___y_1919_ = v___y_1944_;
v___y_1920_ = v___y_1953_;
v___y_1921_ = v___y_1949_;
v___y_1922_ = v___y_1950_;
v___y_1923_ = v___y_1952_;
v___y_1924_ = v___y_1945_;
v___y_1925_ = v_args_1947_;
v___y_1926_ = v___y_1948_;
v___y_1927_ = v___y_1946_;
v___y_1928_ = v___y_1954_;
v___y_1929_ = v___y_1955_;
v___y_1930_ = v___x_1965_;
goto v___jp_1916_;
}
}
}
}
v___jp_1969_:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; uint8_t v___x_1985_; 
v___x_1983_ = lean_unsigned_to_nat(3u);
v___x_1984_ = l_Lean_Syntax_getArg(v___y_1971_, v___x_1983_);
v___x_1985_ = l_Lean_Syntax_isNone(v___x_1984_);
if (v___x_1985_ == 0)
{
uint8_t v___x_1986_; 
lean_inc(v___x_1984_);
v___x_1986_ = l_Lean_Syntax_matchesNull(v___x_1984_, v___x_1968_);
if (v___x_1986_ == 0)
{
lean_object* v___x_1987_; 
lean_dec(v___x_1984_);
lean_dec(v_o_1974_);
lean_dec(v___y_1973_);
lean_dec(v___y_1972_);
lean_dec(v___y_1971_);
lean_dec(v___y_1970_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_1987_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_1987_;
}
else
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; uint8_t v___x_1991_; 
v___x_1988_ = l_Lean_Syntax_getArg(v___x_1984_, v___x_1232_);
lean_dec(v___x_1984_);
v___x_1989_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__13));
lean_inc_ref(v___x_1220_);
lean_inc_ref(v___x_1219_);
lean_inc_ref(v___x_1218_);
v___x_1990_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_1989_);
lean_inc(v___x_1988_);
v___x_1991_ = l_Lean_Syntax_isOfKind(v___x_1988_, v___x_1990_);
lean_dec(v___x_1990_);
if (v___x_1991_ == 0)
{
lean_object* v___x_1992_; 
lean_dec(v___x_1988_);
lean_dec(v_o_1974_);
lean_dec(v___y_1973_);
lean_dec(v___y_1972_);
lean_dec(v___y_1971_);
lean_dec(v___y_1970_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_1992_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_1992_;
}
else
{
lean_object* v___x_1993_; lean_object* v_args_1994_; lean_object* v___x_1995_; 
v___x_1993_ = l_Lean_Syntax_getArg(v___x_1988_, v___x_1968_);
lean_dec(v___x_1988_);
v_args_1994_ = l_Lean_Syntax_getArgs(v___x_1993_);
lean_dec(v___x_1993_);
v___x_1995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1995_, 0, v_args_1994_);
v___y_1942_ = v___y_1970_;
v___y_1943_ = v___y_1971_;
v___y_1944_ = v___y_1972_;
v___y_1945_ = v___y_1973_;
v___y_1946_ = v_o_1974_;
v_args_1947_ = v___x_1995_;
v___y_1948_ = v___y_1975_;
v___y_1949_ = v___y_1976_;
v___y_1950_ = v___y_1977_;
v___y_1951_ = v___y_1978_;
v___y_1952_ = v___y_1979_;
v___y_1953_ = v___y_1980_;
v___y_1954_ = v___y_1981_;
v___y_1955_ = v___y_1982_;
goto v___jp_1941_;
}
}
}
else
{
lean_object* v___x_1996_; 
lean_dec(v___x_1984_);
v___x_1996_ = lean_box(0);
v___y_1942_ = v___y_1970_;
v___y_1943_ = v___y_1971_;
v___y_1944_ = v___y_1972_;
v___y_1945_ = v___y_1973_;
v___y_1946_ = v_o_1974_;
v_args_1947_ = v___x_1996_;
v___y_1948_ = v___y_1975_;
v___y_1949_ = v___y_1976_;
v___y_1950_ = v___y_1977_;
v___y_1951_ = v___y_1978_;
v___y_1952_ = v___y_1979_;
v___y_1953_ = v___y_1980_;
v___y_1954_ = v___y_1981_;
v___y_1955_ = v___y_1982_;
goto v___jp_1941_;
}
}
v___jp_1997_:
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; uint8_t v___x_2011_; 
v___x_2007_ = lean_unsigned_to_nat(2u);
v___x_2008_ = l_Lean_Syntax_getArg(v_stx_1216_, v___x_2007_);
v___x_2009_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__14));
lean_inc_ref(v___x_1220_);
lean_inc_ref(v___x_1219_);
lean_inc_ref(v___x_1218_);
v___x_2010_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_2009_);
lean_inc(v___x_2008_);
v___x_2011_ = l_Lean_Syntax_isOfKind(v___x_2008_, v___x_2010_);
lean_dec(v___x_2010_);
if (v___x_2011_ == 0)
{
lean_object* v___x_2012_; 
lean_dec(v___x_2008_);
lean_dec(v_bang_1998_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_2012_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_2012_;
}
else
{
lean_object* v_cfg_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; uint8_t v___x_2016_; 
v_cfg_2013_ = l_Lean_Syntax_getArg(v___x_2008_, v___x_1232_);
v___x_2014_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15));
lean_inc_ref(v___x_1220_);
lean_inc_ref(v___x_1219_);
lean_inc_ref(v___x_1218_);
v___x_2015_ = l_Lean_Name_mkStr4(v___x_1218_, v___x_1219_, v___x_1220_, v___x_2014_);
lean_inc(v_cfg_2013_);
v___x_2016_ = l_Lean_Syntax_isOfKind(v_cfg_2013_, v___x_2015_);
lean_dec(v___x_2015_);
if (v___x_2016_ == 0)
{
lean_object* v___x_2017_; 
lean_dec(v_cfg_2013_);
lean_dec(v___x_2008_);
lean_dec(v_bang_1998_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_2017_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_2017_;
}
else
{
lean_object* v___x_2018_; lean_object* v___x_2019_; uint8_t v___x_2020_; 
v___x_2018_ = l_Lean_Syntax_getArg(v___x_2008_, v___x_1968_);
v___x_2019_ = l_Lean_Syntax_getArg(v___x_2008_, v___x_2007_);
v___x_2020_ = l_Lean_Syntax_isNone(v___x_2019_);
if (v___x_2020_ == 0)
{
uint8_t v___x_2021_; 
lean_inc(v___x_2019_);
v___x_2021_ = l_Lean_Syntax_matchesNull(v___x_2019_, v___x_1968_);
if (v___x_2021_ == 0)
{
lean_object* v___x_2022_; 
lean_dec(v___x_2019_);
lean_dec(v___x_2018_);
lean_dec(v_cfg_2013_);
lean_dec(v___x_2008_);
lean_dec(v_bang_1998_);
lean_dec(v_tk_1233_);
lean_dec_ref(v___f_1221_);
lean_dec_ref(v___x_1220_);
lean_dec_ref(v___x_1219_);
lean_dec_ref(v___x_1218_);
v___x_2022_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_2022_;
}
else
{
lean_object* v_o_2023_; lean_object* v___x_2024_; 
v_o_2023_ = l_Lean_Syntax_getArg(v___x_2019_, v___x_1232_);
lean_dec(v___x_2019_);
v___x_2024_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2024_, 0, v_o_2023_);
v___y_1970_ = v_bang_1998_;
v___y_1971_ = v___x_2008_;
v___y_1972_ = v___x_2018_;
v___y_1973_ = v_cfg_2013_;
v_o_1974_ = v___x_2024_;
v___y_1975_ = v___y_1999_;
v___y_1976_ = v___y_2000_;
v___y_1977_ = v___y_2001_;
v___y_1978_ = v___y_2002_;
v___y_1979_ = v___y_2003_;
v___y_1980_ = v___y_2004_;
v___y_1981_ = v___y_2005_;
v___y_1982_ = v___y_2006_;
goto v___jp_1969_;
}
}
else
{
lean_object* v___x_2025_; 
lean_dec(v___x_2019_);
v___x_2025_ = lean_box(0);
v___y_1970_ = v_bang_1998_;
v___y_1971_ = v___x_2008_;
v___y_1972_ = v___x_2018_;
v___y_1973_ = v_cfg_2013_;
v_o_1974_ = v___x_2025_;
v___y_1975_ = v___y_1999_;
v___y_1976_ = v___y_2000_;
v___y_1977_ = v___y_2001_;
v___y_1978_ = v___y_2002_;
v___y_1979_ = v___y_2003_;
v___y_1980_ = v___y_2004_;
v___y_1981_ = v___y_2005_;
v___y_1982_ = v___y_2006_;
goto v___jp_1969_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed(lean_object* v___x_2033_, lean_object* v_stx_2034_, lean_object* v___x_2035_, lean_object* v___x_2036_, lean_object* v___x_2037_, lean_object* v___x_2038_, lean_object* v___f_2039_, lean_object* v___y_2040_, lean_object* v___y_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_){
_start:
{
uint8_t v___x_35362__boxed_2049_; uint8_t v___x_35363__boxed_2050_; lean_object* v_res_2051_; 
v___x_35362__boxed_2049_ = lean_unbox(v___x_2033_);
v___x_35363__boxed_2050_ = lean_unbox(v___x_2035_);
v_res_2051_ = l_Lean_Elab_Tactic_evalSimpTrace___lam__2(v___x_35362__boxed_2049_, v_stx_2034_, v___x_35363__boxed_2050_, v___x_2036_, v___x_2037_, v___x_2038_, v___f_2039_, v___y_2040_, v___y_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_);
lean_dec(v___y_2047_);
lean_dec_ref(v___y_2046_);
lean_dec(v___y_2045_);
lean_dec_ref(v___y_2044_);
lean_dec(v___y_2043_);
lean_dec_ref(v___y_2042_);
lean_dec(v___y_2041_);
lean_dec_ref(v___y_2040_);
lean_dec(v_stx_2034_);
return v_res_2051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace(lean_object* v_stx_2061_, lean_object* v_a_2062_, lean_object* v_a_2063_, lean_object* v_a_2064_, lean_object* v_a_2065_, lean_object* v_a_2066_, lean_object* v_a_2067_, lean_object* v_a_2068_, lean_object* v_a_2069_){
_start:
{
lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; lean_object* v___x_2074_; uint8_t v___x_2075_; uint8_t v___x_2076_; lean_object* v___f_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___y_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___x_2071_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_2072_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_2073_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_2074_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__1));
lean_inc(v_stx_2061_);
v___x_2075_ = l_Lean_Syntax_isOfKind(v_stx_2061_, v___x_2074_);
v___x_2076_ = 1;
v___f_2077_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__2));
v___x_2078_ = lean_box(v___x_2075_);
v___x_2079_ = lean_box(v___x_2076_);
v___y_2080_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___boxed), 16, 7);
lean_closure_set(v___y_2080_, 0, v___x_2078_);
lean_closure_set(v___y_2080_, 1, v_stx_2061_);
lean_closure_set(v___y_2080_, 2, v___x_2079_);
lean_closure_set(v___y_2080_, 3, v___x_2071_);
lean_closure_set(v___y_2080_, 4, v___x_2072_);
lean_closure_set(v___y_2080_, 5, v___x_2073_);
lean_closure_set(v___y_2080_, 6, v___f_2077_);
v___x_2081_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_2081_, 0, v___y_2080_);
v___x_2082_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_2081_, v_a_2062_, v_a_2063_, v_a_2064_, v_a_2065_, v_a_2066_, v_a_2067_, v_a_2068_, v_a_2069_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpTrace___boxed(lean_object* v_stx_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_, lean_object* v_a_2086_, lean_object* v_a_2087_, lean_object* v_a_2088_, lean_object* v_a_2089_, lean_object* v_a_2090_, lean_object* v_a_2091_, lean_object* v_a_2092_){
_start:
{
lean_object* v_res_2093_; 
v_res_2093_ = l_Lean_Elab_Tactic_evalSimpTrace(v_stx_2083_, v_a_2084_, v_a_2085_, v_a_2086_, v_a_2087_, v_a_2088_, v_a_2089_, v_a_2090_, v_a_2091_);
lean_dec(v_a_2091_);
lean_dec_ref(v_a_2090_);
lean_dec(v_a_2089_);
lean_dec_ref(v_a_2088_);
lean_dec(v_a_2087_);
lean_dec_ref(v_a_2086_);
lean_dec(v_a_2085_);
lean_dec_ref(v_a_2084_);
return v_res_2093_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(lean_object* v___x_2094_, lean_object* v_as_2095_, lean_object* v_as_x27_2096_, lean_object* v_b_2097_, lean_object* v_a_2098_, lean_object* v___y_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_){
_start:
{
lean_object* v___x_2108_; 
v___x_2108_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg(v___x_2094_, v_as_x27_2096_, v_b_2097_, v___y_2105_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___boxed(lean_object* v___x_2109_, lean_object* v_as_2110_, lean_object* v_as_x27_2111_, lean_object* v_b_2112_, lean_object* v_a_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_, lean_object* v___y_2118_, lean_object* v___y_2119_, lean_object* v___y_2120_, lean_object* v___y_2121_, lean_object* v___y_2122_){
_start:
{
lean_object* v_res_2123_; 
v_res_2123_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2(v___x_2109_, v_as_2110_, v_as_x27_2111_, v_b_2112_, v_a_2113_, v___y_2114_, v___y_2115_, v___y_2116_, v___y_2117_, v___y_2118_, v___y_2119_, v___y_2120_, v___y_2121_);
lean_dec(v___y_2121_);
lean_dec_ref(v___y_2120_);
lean_dec(v___y_2119_);
lean_dec_ref(v___y_2118_);
lean_dec(v___y_2117_);
lean_dec_ref(v___y_2116_);
lean_dec(v___y_2115_);
lean_dec_ref(v___y_2114_);
lean_dec(v_as_x27_2111_);
lean_dec(v_as_2110_);
lean_dec(v___x_2109_);
return v_res_2123_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6(lean_object* v_00_u03b1_2124_, lean_object* v_ref_2125_, lean_object* v_msg_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_, lean_object* v___y_2133_, lean_object* v___y_2134_){
_start:
{
lean_object* v___x_2136_; 
v___x_2136_ = l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___redArg(v_ref_2125_, v_msg_2126_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_, v___y_2133_, v___y_2134_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b1_2137_, lean_object* v_ref_2138_, lean_object* v_msg_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_, lean_object* v___y_2143_, lean_object* v___y_2144_, lean_object* v___y_2145_, lean_object* v___y_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_){
_start:
{
lean_object* v_res_2149_; 
v_res_2149_ = l_Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6(v_00_u03b1_2137_, v_ref_2138_, v_msg_2139_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_, v___y_2144_, v___y_2145_, v___y_2146_, v___y_2147_);
lean_dec(v___y_2147_);
lean_dec_ref(v___y_2146_);
lean_dec(v___y_2145_);
lean_dec_ref(v___y_2144_);
lean_dec(v___y_2143_);
lean_dec_ref(v___y_2142_);
lean_dec(v___y_2141_);
lean_dec_ref(v___y_2140_);
lean_dec(v_ref_2138_);
return v_res_2149_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10(lean_object* v_00_u03b1_2150_, lean_object* v_ref_2151_, lean_object* v_constName_2152_, lean_object* v___y_2153_, lean_object* v___y_2154_, lean_object* v___y_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_){
_start:
{
lean_object* v___x_2162_; 
v___x_2162_ = l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___redArg(v_ref_2151_, v_constName_2152_, v___y_2153_, v___y_2154_, v___y_2155_, v___y_2156_, v___y_2157_, v___y_2158_, v___y_2159_, v___y_2160_);
return v___x_2162_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10___boxed(lean_object* v_00_u03b1_2163_, lean_object* v_ref_2164_, lean_object* v_constName_2165_, lean_object* v___y_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_, lean_object* v___y_2174_){
_start:
{
lean_object* v_res_2175_; 
v_res_2175_ = l_Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10(v_00_u03b1_2163_, v_ref_2164_, v_constName_2165_, v___y_2166_, v___y_2167_, v___y_2168_, v___y_2169_, v___y_2170_, v___y_2171_, v___y_2172_, v___y_2173_);
lean_dec(v___y_2173_);
lean_dec_ref(v___y_2172_);
lean_dec(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec(v___y_2169_);
lean_dec_ref(v___y_2168_);
lean_dec(v___y_2167_);
lean_dec_ref(v___y_2166_);
lean_dec(v_ref_2164_);
return v_res_2175_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14(lean_object* v_00_u03b1_2176_, lean_object* v_msg_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_, lean_object* v___y_2184_, lean_object* v___y_2185_){
_start:
{
lean_object* v___x_2187_; 
v___x_2187_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___redArg(v_msg_2177_, v___y_2182_, v___y_2183_, v___y_2184_, v___y_2185_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14___boxed(lean_object* v_00_u03b1_2188_, lean_object* v_msg_2189_, lean_object* v___y_2190_, lean_object* v___y_2191_, lean_object* v___y_2192_, lean_object* v___y_2193_, lean_object* v___y_2194_, lean_object* v___y_2195_, lean_object* v___y_2196_, lean_object* v___y_2197_, lean_object* v___y_2198_){
_start:
{
lean_object* v_res_2199_; 
v_res_2199_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_preprocessSyntaxAndResolve___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__2_spec__6_spec__14(v_00_u03b1_2188_, v_msg_2189_, v___y_2190_, v___y_2191_, v___y_2192_, v___y_2193_, v___y_2194_, v___y_2195_, v___y_2196_, v___y_2197_);
lean_dec(v___y_2197_);
lean_dec_ref(v___y_2196_);
lean_dec(v___y_2195_);
lean_dec_ref(v___y_2194_);
lean_dec(v___y_2193_);
lean_dec_ref(v___y_2192_);
lean_dec(v___y_2191_);
lean_dec_ref(v___y_2190_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8(lean_object* v_opt_2200_, lean_object* v___y_2201_, lean_object* v___y_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_, lean_object* v___y_2207_, lean_object* v___y_2208_){
_start:
{
lean_object* v___x_2210_; 
v___x_2210_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___redArg(v_opt_2200_, v___y_2207_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8___boxed(lean_object* v_opt_2211_, lean_object* v___y_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_, lean_object* v___y_2215_, lean_object* v___y_2216_, lean_object* v___y_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_){
_start:
{
lean_object* v_res_2221_; 
v_res_2221_ = l_Lean_Option_getM___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__8(v_opt_2211_, v___y_2212_, v___y_2213_, v___y_2214_, v___y_2215_, v___y_2216_, v___y_2217_, v___y_2218_, v___y_2219_);
lean_dec(v___y_2219_);
lean_dec_ref(v___y_2218_);
lean_dec(v___y_2217_);
lean_dec_ref(v___y_2216_);
lean_dec(v___y_2215_);
lean_dec_ref(v___y_2214_);
lean_dec(v___y_2213_);
lean_dec_ref(v___y_2212_);
lean_dec_ref(v_opt_2211_);
return v_res_2221_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14(lean_object* v_00_u03b1_2222_, lean_object* v_ref_2223_, lean_object* v_msg_2224_, lean_object* v_declHint_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_){
_start:
{
lean_object* v___x_2235_; 
v___x_2235_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___redArg(v_ref_2223_, v_msg_2224_, v_declHint_2225_, v___y_2226_, v___y_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_);
return v___x_2235_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14___boxed(lean_object* v_00_u03b1_2236_, lean_object* v_ref_2237_, lean_object* v_msg_2238_, lean_object* v_declHint_2239_, lean_object* v___y_2240_, lean_object* v___y_2241_, lean_object* v___y_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_, lean_object* v___y_2247_, lean_object* v___y_2248_){
_start:
{
lean_object* v_res_2249_; 
v_res_2249_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14(v_00_u03b1_2236_, v_ref_2237_, v_msg_2238_, v_declHint_2239_, v___y_2240_, v___y_2241_, v___y_2242_, v___y_2243_, v___y_2244_, v___y_2245_, v___y_2246_, v___y_2247_);
lean_dec(v___y_2247_);
lean_dec_ref(v___y_2246_);
lean_dec(v___y_2245_);
lean_dec_ref(v___y_2244_);
lean_dec(v___y_2243_);
lean_dec_ref(v___y_2242_);
lean_dec(v___y_2241_);
lean_dec_ref(v___y_2240_);
lean_dec(v_ref_2237_);
return v_res_2249_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23(lean_object* v_msg_2250_, lean_object* v_declHint_2251_, lean_object* v___y_2252_, lean_object* v___y_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_, lean_object* v___y_2257_, lean_object* v___y_2258_, lean_object* v___y_2259_){
_start:
{
lean_object* v___x_2261_; 
v___x_2261_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg(v_msg_2250_, v_declHint_2251_, v___y_2259_);
return v___x_2261_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___boxed(lean_object* v_msg_2262_, lean_object* v_declHint_2263_, lean_object* v___y_2264_, lean_object* v___y_2265_, lean_object* v___y_2266_, lean_object* v___y_2267_, lean_object* v___y_2268_, lean_object* v___y_2269_, lean_object* v___y_2270_, lean_object* v___y_2271_, lean_object* v___y_2272_){
_start:
{
lean_object* v_res_2273_; 
v_res_2273_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23(v_msg_2262_, v_declHint_2263_, v___y_2264_, v___y_2265_, v___y_2266_, v___y_2267_, v___y_2268_, v___y_2269_, v___y_2270_, v___y_2271_);
lean_dec(v___y_2271_);
lean_dec_ref(v___y_2270_);
lean_dec(v___y_2269_);
lean_dec_ref(v___y_2268_);
lean_dec(v___y_2267_);
lean_dec_ref(v___y_2266_);
lean_dec(v___y_2265_);
lean_dec_ref(v___y_2264_);
return v_res_2273_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20(lean_object* v_ref_2274_, lean_object* v_msgData_2275_, uint8_t v_severity_2276_, uint8_t v_isSilent_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_, lean_object* v___y_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_, lean_object* v___y_2285_){
_start:
{
lean_object* v___x_2287_; 
v___x_2287_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___redArg(v_ref_2274_, v_msgData_2275_, v_severity_2276_, v_isSilent_2277_, v___y_2282_, v___y_2283_, v___y_2284_, v___y_2285_);
return v___x_2287_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20___boxed(lean_object* v_ref_2288_, lean_object* v_msgData_2289_, lean_object* v_severity_2290_, lean_object* v_isSilent_2291_, lean_object* v___y_2292_, lean_object* v___y_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_){
_start:
{
uint8_t v_severity_boxed_2301_; uint8_t v_isSilent_boxed_2302_; lean_object* v_res_2303_; 
v_severity_boxed_2301_ = lean_unbox(v_severity_2290_);
v_isSilent_boxed_2302_ = lean_unbox(v_isSilent_2291_);
v_res_2303_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_checkPrivateInPublic___at___00Lean_resolveGlobalName___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__2_spec__6_spec__9_spec__14_spec__20(v_ref_2288_, v_msgData_2289_, v_severity_boxed_2301_, v_isSilent_boxed_2302_, v___y_2292_, v___y_2293_, v___y_2294_, v___y_2295_, v___y_2296_, v___y_2297_, v___y_2298_, v___y_2299_);
lean_dec(v___y_2299_);
lean_dec_ref(v___y_2298_);
lean_dec(v___y_2297_);
lean_dec_ref(v___y_2296_);
lean_dec(v___y_2295_);
lean_dec_ref(v___y_2294_);
lean_dec(v___y_2293_);
lean_dec_ref(v___y_2292_);
lean_dec(v_ref_2288_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1(){
_start:
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
v___x_2311_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_2312_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__1));
v___x_2313_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1));
v___x_2314_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpTrace___boxed), 10, 0);
v___x_2315_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_2311_, v___x_2312_, v___x_2313_, v___x_2314_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___boxed(lean_object* v_a_2316_){
_start:
{
lean_object* v_res_2317_; 
v_res_2317_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
return v_res_2317_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3(){
_start:
{
lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; 
v___x_2344_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1___closed__1));
v___x_2345_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___closed__6));
v___x_2346_ = l_Lean_addBuiltinDeclarationRanges(v___x_2344_, v___x_2345_);
return v___x_2346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3___boxed(lean_object* v_a_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(lean_object* v___x_2349_, lean_object* v_as_x27_2350_, lean_object* v_b_2351_, lean_object* v___y_2352_){
_start:
{
if (lean_obj_tag(v_as_x27_2350_) == 0)
{
lean_object* v___x_2354_; 
v___x_2354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2354_, 0, v_b_2351_);
return v___x_2354_;
}
else
{
lean_object* v_head_2355_; lean_object* v_tail_2356_; lean_object* v_ref_2357_; uint8_t v___x_2358_; uint8_t v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v_head_2355_ = lean_ctor_get(v_as_x27_2350_, 0);
v_tail_2356_ = lean_ctor_get(v_as_x27_2350_, 1);
v_ref_2357_ = lean_ctor_get(v___y_2352_, 2);
v___x_2358_ = 1;
v___x_2359_ = 0;
v___x_2360_ = l_Lean_SourceInfo_fromRef(v_ref_2357_, v___x_2359_);
v___x_2361_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__1));
v___x_2362_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_2363_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
lean_inc(v___x_2360_);
v___x_2364_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2364_, 0, v___x_2360_);
lean_ctor_set(v___x_2364_, 1, v___x_2362_);
lean_ctor_set(v___x_2364_, 2, v___x_2363_);
lean_inc(v_head_2355_);
v___x_2365_ = l_Lean_mkCIdentFrom(v___x_2349_, v_head_2355_, v___x_2358_);
lean_inc_ref(v___x_2364_);
v___x_2366_ = l_Lean_Syntax_node3(v___x_2360_, v___x_2361_, v___x_2364_, v___x_2364_, v___x_2365_);
v___x_2367_ = lean_array_push(v_b_2351_, v___x_2366_);
v_as_x27_2350_ = v_tail_2356_;
v_b_2351_ = v___x_2367_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg___boxed(lean_object* v___x_2369_, lean_object* v_as_x27_2370_, lean_object* v_b_2371_, lean_object* v___y_2372_, lean_object* v___y_2373_){
_start:
{
lean_object* v_res_2374_; 
v_res_2374_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_2369_, v_as_x27_2370_, v_b_2371_, v___y_2372_);
lean_dec_ref(v___y_2372_);
lean_dec(v_as_x27_2370_);
lean_dec(v___x_2369_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(lean_object* v_as_2375_, size_t v_sz_2376_, size_t v_i_2377_, lean_object* v_b_2378_, lean_object* v___y_2379_, lean_object* v___y_2380_, lean_object* v___y_2381_, lean_object* v___y_2382_, lean_object* v___y_2383_, lean_object* v___y_2384_, lean_object* v___y_2385_, lean_object* v___y_2386_){
_start:
{
uint8_t v___x_2388_; 
v___x_2388_ = lean_usize_dec_lt(v_i_2377_, v_sz_2376_);
if (v___x_2388_ == 0)
{
lean_object* v___x_2389_; 
v___x_2389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2389_, 0, v_b_2378_);
return v___x_2389_;
}
else
{
lean_object* v_a_2390_; lean_object* v_name_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v_a_2390_ = lean_array_uget_borrowed(v_as_2375_, v_i_2377_);
v_name_2391_ = lean_ctor_get(v_a_2390_, 0);
lean_inc(v_name_2391_);
v___x_2392_ = l_Lean_mkIdent(v_name_2391_);
lean_inc(v___x_2392_);
v___x_2393_ = l_Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1(v___x_2392_, v___y_2379_, v___y_2380_, v___y_2381_, v___y_2382_, v___y_2383_, v___y_2384_, v___y_2385_, v___y_2386_);
if (lean_obj_tag(v___x_2393_) == 0)
{
lean_object* v_a_2394_; lean_object* v___x_2395_; 
v_a_2394_ = lean_ctor_get(v___x_2393_, 0);
lean_inc(v_a_2394_);
lean_dec_ref_known(v___x_2393_, 1);
v___x_2395_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_2392_, v_a_2394_, v_b_2378_, v___y_2385_);
lean_dec(v_a_2394_);
lean_dec(v___x_2392_);
if (lean_obj_tag(v___x_2395_) == 0)
{
lean_object* v_a_2396_; size_t v___x_2397_; size_t v___x_2398_; 
v_a_2396_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_a_2396_);
lean_dec_ref_known(v___x_2395_, 1);
v___x_2397_ = ((size_t)1ULL);
v___x_2398_ = lean_usize_add(v_i_2377_, v___x_2397_);
v_i_2377_ = v___x_2398_;
v_b_2378_ = v_a_2396_;
goto _start;
}
else
{
return v___x_2395_;
}
}
else
{
lean_object* v_a_2400_; lean_object* v___x_2402_; uint8_t v_isShared_2403_; uint8_t v_isSharedCheck_2407_; 
lean_dec(v___x_2392_);
lean_dec_ref(v_b_2378_);
v_a_2400_ = lean_ctor_get(v___x_2393_, 0);
v_isSharedCheck_2407_ = !lean_is_exclusive(v___x_2393_);
if (v_isSharedCheck_2407_ == 0)
{
v___x_2402_ = v___x_2393_;
v_isShared_2403_ = v_isSharedCheck_2407_;
goto v_resetjp_2401_;
}
else
{
lean_inc(v_a_2400_);
lean_dec(v___x_2393_);
v___x_2402_ = lean_box(0);
v_isShared_2403_ = v_isSharedCheck_2407_;
goto v_resetjp_2401_;
}
v_resetjp_2401_:
{
lean_object* v___x_2405_; 
if (v_isShared_2403_ == 0)
{
v___x_2405_ = v___x_2402_;
goto v_reusejp_2404_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v_a_2400_);
v___x_2405_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2404_;
}
v_reusejp_2404_:
{
return v___x_2405_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1___boxed(lean_object* v_as_2408_, lean_object* v_sz_2409_, lean_object* v_i_2410_, lean_object* v_b_2411_, lean_object* v___y_2412_, lean_object* v___y_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_){
_start:
{
size_t v_sz_boxed_2421_; size_t v_i_boxed_2422_; lean_object* v_res_2423_; 
v_sz_boxed_2421_ = lean_unbox_usize(v_sz_2409_);
lean_dec(v_sz_2409_);
v_i_boxed_2422_ = lean_unbox_usize(v_i_2410_);
lean_dec(v_i_2410_);
v_res_2423_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(v_as_2408_, v_sz_boxed_2421_, v_i_boxed_2422_, v_b_2411_, v___y_2412_, v___y_2413_, v___y_2414_, v___y_2415_, v___y_2416_, v___y_2417_, v___y_2418_, v___y_2419_);
lean_dec(v___y_2419_);
lean_dec_ref(v___y_2418_);
lean_dec(v___y_2417_);
lean_dec_ref(v___y_2416_);
lean_dec(v___y_2415_);
lean_dec_ref(v___y_2414_);
lean_dec(v___y_2413_);
lean_dec_ref(v___y_2412_);
lean_dec_ref(v_as_2408_);
return v_res_2423_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0(void){
_start:
{
lean_object* v___x_2424_; lean_object* v___x_2425_; 
v___x_2424_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_filterFieldList___at___00__private_Lean_ResolveName_0__Lean_resolveGlobalConstCore___at___00Lean_resolveGlobalConst___at___00Lean_Elab_Tactic_evalSimpTrace_spec__1_spec__1_spec__3_spec__10_spec__14_spec__19_spec__23___redArg___closed__0);
v___x_2425_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2424_);
return v___x_2425_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1(void){
_start:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; 
v___x_2426_ = lean_unsigned_to_nat(0u);
v___x_2427_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0);
v___x_2428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2428_, 0, v___x_2427_);
lean_ctor_set(v___x_2428_, 1, v___x_2426_);
return v___x_2428_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2(void){
_start:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2429_ = lean_unsigned_to_nat(32u);
v___x_2430_ = lean_mk_empty_array_with_capacity(v___x_2429_);
v___x_2431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2431_, 0, v___x_2430_);
return v___x_2431_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3(void){
_start:
{
size_t v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; 
v___x_2432_ = ((size_t)5ULL);
v___x_2433_ = lean_unsigned_to_nat(0u);
v___x_2434_ = lean_unsigned_to_nat(32u);
v___x_2435_ = lean_mk_empty_array_with_capacity(v___x_2434_);
v___x_2436_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__2);
v___x_2437_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2437_, 0, v___x_2436_);
lean_ctor_set(v___x_2437_, 1, v___x_2435_);
lean_ctor_set(v___x_2437_, 2, v___x_2433_);
lean_ctor_set(v___x_2437_, 3, v___x_2433_);
lean_ctor_set_usize(v___x_2437_, 4, v___x_2432_);
return v___x_2437_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4(void){
_start:
{
lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; 
v___x_2438_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__3);
v___x_2439_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__0);
v___x_2440_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2440_, 0, v___x_2439_);
lean_ctor_set(v___x_2440_, 1, v___x_2439_);
lean_ctor_set(v___x_2440_, 2, v___x_2439_);
lean_ctor_set(v___x_2440_, 3, v___x_2438_);
return v___x_2440_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5(void){
_start:
{
lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; 
v___x_2441_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__4);
v___x_2442_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__1);
v___x_2443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2443_, 0, v___x_2442_);
lean_ctor_set(v___x_2443_, 1, v___x_2441_);
return v___x_2443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(uint8_t v___x_2452_, lean_object* v_stx_2453_, uint8_t v___x_2454_, lean_object* v___x_2455_, lean_object* v___x_2456_, lean_object* v___x_2457_, lean_object* v___f_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_, lean_object* v___y_2465_, lean_object* v___y_2466_){
_start:
{
if (v___x_2452_ == 0)
{
lean_object* v___x_2468_; 
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_2468_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_2468_;
}
else
{
lean_object* v___x_2469_; lean_object* v_tk_2470_; lean_object* v___y_2472_; lean_object* v___y_2473_; lean_object* v___y_2474_; lean_object* v___y_2475_; lean_object* v___y_2476_; lean_object* v___y_2477_; lean_object* v___y_2523_; lean_object* v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2526_; lean_object* v___y_2527_; lean_object* v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2530_; uint8_t v___y_2585_; lean_object* v___y_2586_; lean_object* v___y_2587_; lean_object* v_stxForSuggestion_2588_; lean_object* v___y_2589_; lean_object* v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; lean_object* v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; lean_object* v___y_2596_; lean_object* v___y_2614_; lean_object* v___y_2615_; lean_object* v___y_2616_; lean_object* v___y_2617_; uint8_t v___y_2618_; lean_object* v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; lean_object* v___y_2624_; lean_object* v___y_2625_; lean_object* v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v___y_2630_; lean_object* v___y_2631_; lean_object* v___y_2632_; lean_object* v___y_2633_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2649_; lean_object* v___y_2650_; uint8_t v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2655_; lean_object* v___y_2656_; lean_object* v___y_2657_; lean_object* v___y_2658_; lean_object* v___y_2659_; lean_object* v___y_2660_; lean_object* v___y_2661_; lean_object* v___y_2662_; lean_object* v___y_2663_; lean_object* v___y_2664_; lean_object* v___y_2665_; lean_object* v___y_2666_; lean_object* v___y_2676_; lean_object* v___y_2677_; lean_object* v___y_2678_; lean_object* v___y_2679_; lean_object* v___y_2680_; lean_object* v___y_2681_; uint8_t v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; lean_object* v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v___y_2690_; lean_object* v___y_2691_; lean_object* v___y_2692_; lean_object* v___y_2693_; lean_object* v___y_2694_; lean_object* v___y_2695_; lean_object* v___y_2709_; lean_object* v___y_2710_; lean_object* v___y_2711_; lean_object* v___y_2712_; lean_object* v___y_2713_; lean_object* v___y_2714_; uint8_t v___y_2715_; lean_object* v___y_2716_; lean_object* v___y_2717_; lean_object* v___y_2718_; lean_object* v___y_2719_; lean_object* v___y_2720_; lean_object* v___y_2721_; lean_object* v___y_2722_; lean_object* v___y_2723_; lean_object* v___y_2724_; lean_object* v___y_2725_; lean_object* v___y_2726_; lean_object* v___y_2727_; lean_object* v___y_2728_; lean_object* v___y_2738_; lean_object* v___y_2739_; lean_object* v___y_2740_; lean_object* v___y_2741_; lean_object* v___y_2742_; uint8_t v___y_2743_; lean_object* v___y_2744_; lean_object* v___y_2745_; lean_object* v___y_2746_; lean_object* v___y_2747_; lean_object* v___y_2748_; lean_object* v___y_2749_; lean_object* v___y_2750_; lean_object* v___y_2751_; lean_object* v___y_2752_; lean_object* v___y_2753_; lean_object* v___y_2754_; lean_object* v___y_2755_; lean_object* v___y_2756_; lean_object* v___y_2762_; lean_object* v___y_2763_; lean_object* v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; uint8_t v___y_2767_; lean_object* v___y_2768_; lean_object* v___y_2769_; lean_object* v___y_2770_; lean_object* v___y_2771_; lean_object* v___y_2772_; lean_object* v___y_2773_; lean_object* v___y_2774_; lean_object* v___y_2775_; lean_object* v___y_2776_; lean_object* v___y_2777_; lean_object* v___y_2778_; lean_object* v___y_2779_; lean_object* v___y_2780_; lean_object* v___y_2790_; lean_object* v___y_2791_; lean_object* v___y_2792_; lean_object* v___y_2793_; uint8_t v___y_2794_; lean_object* v___y_2795_; lean_object* v___y_2796_; lean_object* v___y_2797_; lean_object* v___y_2798_; lean_object* v___y_2799_; lean_object* v___y_2800_; lean_object* v___y_2801_; lean_object* v___y_2802_; lean_object* v___y_2803_; lean_object* v___y_2804_; lean_object* v___y_2805_; lean_object* v___y_2806_; lean_object* v___y_2807_; lean_object* v___y_2808_; lean_object* v___y_2814_; lean_object* v___y_2815_; lean_object* v___y_2816_; uint8_t v___y_2817_; lean_object* v___y_2818_; lean_object* v___y_2819_; lean_object* v___y_2820_; lean_object* v___y_2821_; lean_object* v___y_2822_; lean_object* v___y_2823_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2826_; lean_object* v___y_2827_; lean_object* v___y_2828_; lean_object* v___y_2829_; lean_object* v___y_2830_; lean_object* v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2842_; lean_object* v___y_2843_; uint8_t v___y_2844_; lean_object* v___y_2845_; lean_object* v___y_2846_; lean_object* v___y_2847_; lean_object* v_stxForExecution_2848_; lean_object* v___y_2849_; lean_object* v___y_2850_; lean_object* v___y_2851_; lean_object* v___y_2852_; lean_object* v___y_2853_; lean_object* v___y_2854_; lean_object* v___y_2855_; lean_object* v___y_2856_; lean_object* v___y_2912_; lean_object* v___y_2913_; lean_object* v___y_2914_; lean_object* v___y_2915_; uint8_t v___y_2916_; lean_object* v___y_2917_; lean_object* v___y_2918_; lean_object* v___y_2919_; lean_object* v___y_2920_; lean_object* v___y_2921_; lean_object* v___y_2922_; lean_object* v___y_2923_; lean_object* v___y_2924_; lean_object* v___y_2925_; lean_object* v___y_2926_; lean_object* v___y_2927_; lean_object* v___y_2928_; lean_object* v___y_2929_; lean_object* v___y_2930_; lean_object* v___y_2931_; lean_object* v___y_2932_; lean_object* v___y_2946_; lean_object* v___y_2947_; lean_object* v___y_2948_; uint8_t v___y_2949_; lean_object* v___y_2950_; lean_object* v___y_2951_; lean_object* v___y_2952_; lean_object* v___y_2953_; lean_object* v___y_2954_; lean_object* v___y_2955_; lean_object* v___y_2956_; lean_object* v___y_2957_; lean_object* v___y_2958_; lean_object* v___y_2959_; lean_object* v___y_2960_; lean_object* v___y_2961_; lean_object* v___y_2962_; lean_object* v___y_2963_; lean_object* v___y_2964_; lean_object* v___y_2965_; lean_object* v___y_2975_; lean_object* v___y_2976_; lean_object* v___y_2977_; lean_object* v___y_2978_; uint8_t v___y_2979_; lean_object* v___y_2980_; lean_object* v___y_2981_; lean_object* v___y_2982_; lean_object* v___y_2983_; lean_object* v___y_2984_; lean_object* v___y_2985_; lean_object* v___y_2986_; lean_object* v___y_2987_; lean_object* v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v___y_2992_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_3009_; lean_object* v___y_3010_; lean_object* v___y_3011_; lean_object* v___y_3012_; uint8_t v___y_3013_; lean_object* v___y_3014_; lean_object* v___y_3015_; lean_object* v___y_3016_; lean_object* v___y_3017_; lean_object* v___y_3018_; lean_object* v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3022_; lean_object* v___y_3023_; lean_object* v___y_3024_; lean_object* v___y_3025_; lean_object* v___y_3026_; lean_object* v___y_3027_; lean_object* v___y_3028_; lean_object* v___y_3038_; lean_object* v___y_3039_; lean_object* v___y_3040_; lean_object* v___y_3041_; uint8_t v___y_3042_; lean_object* v___y_3043_; lean_object* v___y_3044_; lean_object* v___y_3045_; lean_object* v___y_3046_; lean_object* v___y_3047_; lean_object* v___y_3048_; lean_object* v___y_3049_; lean_object* v___y_3050_; lean_object* v___y_3051_; lean_object* v___y_3052_; lean_object* v___y_3053_; lean_object* v___y_3054_; lean_object* v___y_3055_; lean_object* v___y_3056_; lean_object* v___y_3057_; lean_object* v___y_3058_; lean_object* v___y_3064_; lean_object* v___y_3065_; lean_object* v___y_3066_; lean_object* v___y_3067_; uint8_t v___y_3068_; lean_object* v___y_3069_; lean_object* v___y_3070_; lean_object* v___y_3071_; lean_object* v___y_3072_; lean_object* v___y_3073_; lean_object* v___y_3074_; lean_object* v___y_3075_; lean_object* v___y_3076_; lean_object* v___y_3077_; lean_object* v___y_3078_; lean_object* v___y_3079_; lean_object* v___y_3080_; lean_object* v___y_3081_; lean_object* v___y_3082_; lean_object* v___y_3083_; lean_object* v___y_3093_; lean_object* v___y_3094_; lean_object* v___y_3095_; lean_object* v___y_3096_; uint8_t v___y_3097_; lean_object* v___y_3098_; lean_object* v___y_3099_; lean_object* v___y_3100_; lean_object* v___y_3101_; lean_object* v___y_3102_; lean_object* v___y_3103_; lean_object* v___y_3104_; lean_object* v___y_3105_; lean_object* v___y_3106_; lean_object* v___y_3107_; lean_object* v___y_3108_; lean_object* v___y_3109_; lean_object* v___y_3110_; lean_object* v___y_3111_; lean_object* v___y_3112_; lean_object* v___y_3113_; lean_object* v___y_3119_; lean_object* v___y_3120_; lean_object* v___y_3121_; lean_object* v___y_3122_; uint8_t v___y_3123_; lean_object* v___y_3124_; lean_object* v___y_3125_; lean_object* v___y_3126_; lean_object* v___y_3127_; lean_object* v___y_3128_; lean_object* v___y_3129_; lean_object* v___y_3130_; lean_object* v___y_3131_; lean_object* v___y_3132_; lean_object* v___y_3133_; lean_object* v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3137_; lean_object* v___y_3138_; lean_object* v___y_3148_; lean_object* v___y_3149_; uint8_t v___y_3150_; lean_object* v___y_3151_; lean_object* v___y_3152_; lean_object* v_argsArray_3153_; lean_object* v___y_3154_; lean_object* v___y_3155_; lean_object* v___y_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3215_; lean_object* v___y_3216_; lean_object* v___y_3217_; lean_object* v___y_3218_; lean_object* v___y_3219_; uint8_t v___y_3220_; lean_object* v___y_3221_; lean_object* v___y_3222_; lean_object* v___y_3223_; lean_object* v___y_3224_; lean_object* v___y_3225_; lean_object* v___y_3226_; lean_object* v___y_3227_; lean_object* v___y_3228_; lean_object* v___y_3229_; lean_object* v___y_3263_; lean_object* v___y_3264_; lean_object* v___y_3265_; lean_object* v___y_3266_; uint8_t v___y_3267_; lean_object* v___y_3268_; lean_object* v___y_3269_; lean_object* v___y_3270_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; lean_object* v___y_3274_; lean_object* v___y_3275_; lean_object* v___y_3276_; lean_object* v___y_3277_; lean_object* v___y_3288_; lean_object* v___y_3289_; lean_object* v___y_3290_; lean_object* v___y_3291_; lean_object* v___y_3292_; lean_object* v___y_3293_; lean_object* v___y_3294_; lean_object* v___y_3295_; lean_object* v___y_3296_; lean_object* v___y_3297_; lean_object* v___y_3298_; lean_object* v___y_3299_; lean_object* v___y_3300_; lean_object* v___y_3317_; lean_object* v___y_3318_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v_args_3321_; lean_object* v___y_3322_; lean_object* v___y_3323_; lean_object* v___y_3324_; lean_object* v___y_3325_; lean_object* v___y_3326_; lean_object* v___y_3327_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v___x_3340_; lean_object* v___y_3342_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v___y_3345_; lean_object* v_o_3346_; lean_object* v___y_3347_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v___y_3350_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v_bang_3370_; lean_object* v___y_3371_; lean_object* v___y_3372_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v___y_3375_; lean_object* v___y_3376_; lean_object* v___y_3377_; lean_object* v___y_3378_; lean_object* v___x_3398_; uint8_t v___x_3399_; 
v___x_2469_ = lean_unsigned_to_nat(0u);
v_tk_2470_ = l_Lean_Syntax_getArg(v_stx_2453_, v___x_2469_);
v___x_3340_ = lean_unsigned_to_nat(1u);
v___x_3398_ = l_Lean_Syntax_getArg(v_stx_2453_, v___x_3340_);
v___x_3399_ = l_Lean_Syntax_isNone(v___x_3398_);
if (v___x_3399_ == 0)
{
uint8_t v___x_3400_; 
lean_inc(v___x_3398_);
v___x_3400_ = l_Lean_Syntax_matchesNull(v___x_3398_, v___x_3340_);
if (v___x_3400_ == 0)
{
lean_object* v___x_3401_; 
lean_dec(v___x_3398_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3401_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3401_;
}
else
{
lean_object* v_bang_3402_; lean_object* v___x_3403_; 
v_bang_3402_ = l_Lean_Syntax_getArg(v___x_3398_, v___x_2469_);
lean_dec(v___x_3398_);
v___x_3403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3403_, 0, v_bang_3402_);
v_bang_3370_ = v___x_3403_;
v___y_3371_ = v___y_2459_;
v___y_3372_ = v___y_2460_;
v___y_3373_ = v___y_2461_;
v___y_3374_ = v___y_2462_;
v___y_3375_ = v___y_2463_;
v___y_3376_ = v___y_2464_;
v___y_3377_ = v___y_2465_;
v___y_3378_ = v___y_2466_;
goto v___jp_3369_;
}
}
else
{
lean_object* v___x_3404_; 
lean_dec(v___x_3398_);
v___x_3404_ = lean_box(0);
v_bang_3370_ = v___x_3404_;
v___y_3371_ = v___y_2459_;
v___y_3372_ = v___y_2460_;
v___y_3373_ = v___y_2461_;
v___y_3374_ = v___y_2462_;
v___y_3375_ = v___y_2463_;
v___y_3376_ = v___y_2464_;
v___y_3377_ = v___y_2465_;
v___y_3378_ = v___y_2466_;
goto v___jp_3369_;
}
v___jp_2471_:
{
lean_object* v_usedTheorems_2478_; lean_object* v_diag_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2521_; 
v_usedTheorems_2478_ = lean_ctor_get(v___y_2472_, 0);
v_diag_2479_ = lean_ctor_get(v___y_2472_, 1);
v_isSharedCheck_2521_ = !lean_is_exclusive(v___y_2472_);
if (v_isSharedCheck_2521_ == 0)
{
v___x_2481_ = v___y_2472_;
v_isShared_2482_ = v_isSharedCheck_2521_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_diag_2479_);
lean_inc(v_usedTheorems_2478_);
lean_dec(v___y_2472_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2521_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2483_; 
v___x_2483_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_2473_, v_usedTheorems_2478_, v___y_2474_, v___y_2475_, v___y_2476_, v___y_2477_);
lean_dec_ref(v_usedTheorems_2478_);
if (lean_obj_tag(v___x_2483_) == 0)
{
lean_object* v_a_2484_; lean_object* v_ref_2485_; lean_object* v___x_2486_; lean_object* v___x_2488_; 
v_a_2484_ = lean_ctor_get(v___x_2483_, 0);
lean_inc(v_a_2484_);
lean_dec_ref_known(v___x_2483_, 1);
v_ref_2485_ = lean_ctor_get(v___y_2476_, 2);
v___x_2486_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 1, v_a_2484_);
lean_ctor_set(v___x_2481_, 0, v___x_2486_);
v___x_2488_ = v___x_2481_;
goto v_reusejp_2487_;
}
else
{
lean_object* v_reuseFailAlloc_2512_; 
v_reuseFailAlloc_2512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2512_, 0, v___x_2486_);
lean_ctor_set(v_reuseFailAlloc_2512_, 1, v_a_2484_);
v___x_2488_ = v_reuseFailAlloc_2512_;
goto v_reusejp_2487_;
}
v_reusejp_2487_:
{
lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___x_2491_; lean_object* v___x_2492_; uint8_t v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; 
v___x_2489_ = lean_box(0);
v___x_2490_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2490_, 0, v___x_2488_);
lean_ctor_set(v___x_2490_, 1, v___x_2489_);
lean_ctor_set(v___x_2490_, 2, v___x_2489_);
lean_ctor_set(v___x_2490_, 3, v___x_2489_);
lean_ctor_set(v___x_2490_, 4, v___x_2489_);
lean_ctor_set(v___x_2490_, 5, v___x_2489_);
lean_inc(v_ref_2485_);
v___x_2491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2491_, 0, v_ref_2485_);
v___x_2492_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_2493_ = 4;
v___x_2494_ = l_Lean_MessageData_nil;
v___x_2495_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_2470_, v___x_2490_, v___x_2491_, v___x_2492_, v___x_2489_, v___x_2493_, v___x_2494_, v___y_2476_, v___y_2477_);
if (lean_obj_tag(v___x_2495_) == 0)
{
lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2502_; 
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2495_);
if (v_isSharedCheck_2502_ == 0)
{
lean_object* v_unused_2503_; 
v_unused_2503_ = lean_ctor_get(v___x_2495_, 0);
lean_dec(v_unused_2503_);
v___x_2497_ = v___x_2495_;
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
else
{
lean_dec(v___x_2495_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2502_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2500_; 
if (v_isShared_2498_ == 0)
{
lean_ctor_set(v___x_2497_, 0, v_diag_2479_);
v___x_2500_ = v___x_2497_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v_diag_2479_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
else
{
lean_object* v_a_2504_; lean_object* v___x_2506_; uint8_t v_isShared_2507_; uint8_t v_isSharedCheck_2511_; 
lean_dec_ref(v_diag_2479_);
v_a_2504_ = lean_ctor_get(v___x_2495_, 0);
v_isSharedCheck_2511_ = !lean_is_exclusive(v___x_2495_);
if (v_isSharedCheck_2511_ == 0)
{
v___x_2506_ = v___x_2495_;
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
else
{
lean_inc(v_a_2504_);
lean_dec(v___x_2495_);
v___x_2506_ = lean_box(0);
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
v_resetjp_2505_:
{
lean_object* v___x_2509_; 
if (v_isShared_2507_ == 0)
{
v___x_2509_ = v___x_2506_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v_a_2504_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
}
}
}
else
{
lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2520_; 
lean_del_object(v___x_2481_);
lean_dec_ref(v_diag_2479_);
lean_dec(v_tk_2470_);
v_a_2513_ = lean_ctor_get(v___x_2483_, 0);
v_isSharedCheck_2520_ = !lean_is_exclusive(v___x_2483_);
if (v_isSharedCheck_2520_ == 0)
{
v___x_2515_ = v___x_2483_;
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_dec(v___x_2483_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2520_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
lean_object* v___x_2518_; 
if (v_isShared_2516_ == 0)
{
v___x_2518_ = v___x_2515_;
goto v_reusejp_2517_;
}
else
{
lean_object* v_reuseFailAlloc_2519_; 
v_reuseFailAlloc_2519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2519_, 0, v_a_2513_);
v___x_2518_ = v_reuseFailAlloc_2519_;
goto v_reusejp_2517_;
}
v_reusejp_2517_:
{
return v___x_2518_;
}
}
}
}
}
v___jp_2522_:
{
lean_object* v___x_2531_; 
v___x_2531_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_2524_, v___y_2526_, v___y_2528_, v___y_2525_, v___y_2527_);
if (lean_obj_tag(v___x_2531_) == 0)
{
lean_object* v_a_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; 
v_a_2532_ = lean_ctor_get(v___x_2531_, 0);
lean_inc(v_a_2532_);
lean_dec_ref_known(v___x_2531_, 1);
v___x_2533_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5);
v___x_2534_ = l_Lean_Meta_simpAll(v_a_2532_, v___y_2530_, v___y_2523_, v___x_2533_, v___y_2526_, v___y_2528_, v___y_2525_, v___y_2527_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_object* v_a_2535_; lean_object* v_fst_2536_; 
v_a_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_a_2535_);
lean_dec_ref_known(v___x_2534_, 1);
v_fst_2536_ = lean_ctor_get(v_a_2535_, 0);
if (lean_obj_tag(v_fst_2536_) == 0)
{
lean_object* v_snd_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; 
v_snd_2537_ = lean_ctor_get(v_a_2535_, 1);
lean_inc(v_snd_2537_);
lean_dec(v_a_2535_);
v___x_2538_ = lean_box(0);
v___x_2539_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_2538_, v___y_2524_, v___y_2526_, v___y_2528_, v___y_2525_, v___y_2527_);
if (lean_obj_tag(v___x_2539_) == 0)
{
lean_dec_ref_known(v___x_2539_, 1);
v___y_2472_ = v_snd_2537_;
v___y_2473_ = v___y_2529_;
v___y_2474_ = v___y_2526_;
v___y_2475_ = v___y_2528_;
v___y_2476_ = v___y_2525_;
v___y_2477_ = v___y_2527_;
goto v___jp_2471_;
}
else
{
lean_object* v_a_2540_; lean_object* v___x_2542_; uint8_t v_isShared_2543_; uint8_t v_isSharedCheck_2547_; 
lean_dec(v_snd_2537_);
lean_dec(v___y_2529_);
lean_dec(v_tk_2470_);
v_a_2540_ = lean_ctor_get(v___x_2539_, 0);
v_isSharedCheck_2547_ = !lean_is_exclusive(v___x_2539_);
if (v_isSharedCheck_2547_ == 0)
{
v___x_2542_ = v___x_2539_;
v_isShared_2543_ = v_isSharedCheck_2547_;
goto v_resetjp_2541_;
}
else
{
lean_inc(v_a_2540_);
lean_dec(v___x_2539_);
v___x_2542_ = lean_box(0);
v_isShared_2543_ = v_isSharedCheck_2547_;
goto v_resetjp_2541_;
}
v_resetjp_2541_:
{
lean_object* v___x_2545_; 
if (v_isShared_2543_ == 0)
{
v___x_2545_ = v___x_2542_;
goto v_reusejp_2544_;
}
else
{
lean_object* v_reuseFailAlloc_2546_; 
v_reuseFailAlloc_2546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2546_, 0, v_a_2540_);
v___x_2545_ = v_reuseFailAlloc_2546_;
goto v_reusejp_2544_;
}
v_reusejp_2544_:
{
return v___x_2545_;
}
}
}
}
else
{
lean_object* v_snd_2548_; lean_object* v___x_2550_; uint8_t v_isShared_2551_; uint8_t v_isSharedCheck_2566_; 
lean_inc_ref(v_fst_2536_);
v_snd_2548_ = lean_ctor_get(v_a_2535_, 1);
v_isSharedCheck_2566_ = !lean_is_exclusive(v_a_2535_);
if (v_isSharedCheck_2566_ == 0)
{
lean_object* v_unused_2567_; 
v_unused_2567_ = lean_ctor_get(v_a_2535_, 0);
lean_dec(v_unused_2567_);
v___x_2550_ = v_a_2535_;
v_isShared_2551_ = v_isSharedCheck_2566_;
goto v_resetjp_2549_;
}
else
{
lean_inc(v_snd_2548_);
lean_dec(v_a_2535_);
v___x_2550_ = lean_box(0);
v_isShared_2551_ = v_isSharedCheck_2566_;
goto v_resetjp_2549_;
}
v_resetjp_2549_:
{
lean_object* v_val_2552_; lean_object* v___x_2553_; lean_object* v___x_2555_; 
v_val_2552_ = lean_ctor_get(v_fst_2536_, 0);
lean_inc(v_val_2552_);
lean_dec_ref_known(v_fst_2536_, 1);
v___x_2553_ = lean_box(0);
if (v_isShared_2551_ == 0)
{
lean_ctor_set_tag(v___x_2550_, 1);
lean_ctor_set(v___x_2550_, 1, v___x_2553_);
lean_ctor_set(v___x_2550_, 0, v_val_2552_);
v___x_2555_ = v___x_2550_;
goto v_reusejp_2554_;
}
else
{
lean_object* v_reuseFailAlloc_2565_; 
v_reuseFailAlloc_2565_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2565_, 0, v_val_2552_);
lean_ctor_set(v_reuseFailAlloc_2565_, 1, v___x_2553_);
v___x_2555_ = v_reuseFailAlloc_2565_;
goto v_reusejp_2554_;
}
v_reusejp_2554_:
{
lean_object* v___x_2556_; 
v___x_2556_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_2555_, v___y_2524_, v___y_2526_, v___y_2528_, v___y_2525_, v___y_2527_);
if (lean_obj_tag(v___x_2556_) == 0)
{
lean_dec_ref_known(v___x_2556_, 1);
v___y_2472_ = v_snd_2548_;
v___y_2473_ = v___y_2529_;
v___y_2474_ = v___y_2526_;
v___y_2475_ = v___y_2528_;
v___y_2476_ = v___y_2525_;
v___y_2477_ = v___y_2527_;
goto v___jp_2471_;
}
else
{
lean_object* v_a_2557_; lean_object* v___x_2559_; uint8_t v_isShared_2560_; uint8_t v_isSharedCheck_2564_; 
lean_dec(v_snd_2548_);
lean_dec(v___y_2529_);
lean_dec(v_tk_2470_);
v_a_2557_ = lean_ctor_get(v___x_2556_, 0);
v_isSharedCheck_2564_ = !lean_is_exclusive(v___x_2556_);
if (v_isSharedCheck_2564_ == 0)
{
v___x_2559_ = v___x_2556_;
v_isShared_2560_ = v_isSharedCheck_2564_;
goto v_resetjp_2558_;
}
else
{
lean_inc(v_a_2557_);
lean_dec(v___x_2556_);
v___x_2559_ = lean_box(0);
v_isShared_2560_ = v_isSharedCheck_2564_;
goto v_resetjp_2558_;
}
v_resetjp_2558_:
{
lean_object* v___x_2562_; 
if (v_isShared_2560_ == 0)
{
v___x_2562_ = v___x_2559_;
goto v_reusejp_2561_;
}
else
{
lean_object* v_reuseFailAlloc_2563_; 
v_reuseFailAlloc_2563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2563_, 0, v_a_2557_);
v___x_2562_ = v_reuseFailAlloc_2563_;
goto v_reusejp_2561_;
}
v_reusejp_2561_:
{
return v___x_2562_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2568_; lean_object* v___x_2570_; uint8_t v_isShared_2571_; uint8_t v_isSharedCheck_2575_; 
lean_dec(v___y_2529_);
lean_dec(v_tk_2470_);
v_a_2568_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2575_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2575_ == 0)
{
v___x_2570_ = v___x_2534_;
v_isShared_2571_ = v_isSharedCheck_2575_;
goto v_resetjp_2569_;
}
else
{
lean_inc(v_a_2568_);
lean_dec(v___x_2534_);
v___x_2570_ = lean_box(0);
v_isShared_2571_ = v_isSharedCheck_2575_;
goto v_resetjp_2569_;
}
v_resetjp_2569_:
{
lean_object* v___x_2573_; 
if (v_isShared_2571_ == 0)
{
v___x_2573_ = v___x_2570_;
goto v_reusejp_2572_;
}
else
{
lean_object* v_reuseFailAlloc_2574_; 
v_reuseFailAlloc_2574_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2574_, 0, v_a_2568_);
v___x_2573_ = v_reuseFailAlloc_2574_;
goto v_reusejp_2572_;
}
v_reusejp_2572_:
{
return v___x_2573_;
}
}
}
}
else
{
lean_object* v_a_2576_; lean_object* v___x_2578_; uint8_t v_isShared_2579_; uint8_t v_isSharedCheck_2583_; 
lean_dec_ref(v___y_2530_);
lean_dec(v___y_2529_);
lean_dec_ref(v___y_2523_);
lean_dec(v_tk_2470_);
v_a_2576_ = lean_ctor_get(v___x_2531_, 0);
v_isSharedCheck_2583_ = !lean_is_exclusive(v___x_2531_);
if (v_isSharedCheck_2583_ == 0)
{
v___x_2578_ = v___x_2531_;
v_isShared_2579_ = v_isSharedCheck_2583_;
goto v_resetjp_2577_;
}
else
{
lean_inc(v_a_2576_);
lean_dec(v___x_2531_);
v___x_2578_ = lean_box(0);
v_isShared_2579_ = v_isSharedCheck_2583_;
goto v_resetjp_2577_;
}
v_resetjp_2577_:
{
lean_object* v___x_2581_; 
if (v_isShared_2579_ == 0)
{
v___x_2581_ = v___x_2578_;
goto v_reusejp_2580_;
}
else
{
lean_object* v_reuseFailAlloc_2582_; 
v_reuseFailAlloc_2582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2582_, 0, v_a_2576_);
v___x_2581_ = v_reuseFailAlloc_2582_;
goto v_reusejp_2580_;
}
v_reusejp_2580_:
{
return v___x_2581_;
}
}
}
}
v___jp_2584_:
{
lean_object* v___x_2597_; lean_object* v___x_2598_; 
v___x_2597_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_2598_ = l_Lean_Elab_Tactic_mkSimpContext(v___y_2586_, v___x_2454_, v___y_2585_, v___x_2454_, v___x_2597_, v___y_2589_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_, v___y_2596_);
lean_dec(v___y_2586_);
if (lean_obj_tag(v___x_2598_) == 0)
{
lean_object* v_a_2599_; 
v_a_2599_ = lean_ctor_get(v___x_2598_, 0);
lean_inc(v_a_2599_);
lean_dec_ref_known(v___x_2598_, 1);
if (lean_obj_tag(v___y_2587_) == 0)
{
lean_object* v_ctx_2600_; lean_object* v_simprocs_2601_; 
v_ctx_2600_ = lean_ctor_get(v_a_2599_, 0);
lean_inc_ref(v_ctx_2600_);
v_simprocs_2601_ = lean_ctor_get(v_a_2599_, 1);
lean_inc_ref(v_simprocs_2601_);
lean_dec(v_a_2599_);
v___y_2523_ = v_simprocs_2601_;
v___y_2524_ = v___y_2590_;
v___y_2525_ = v___y_2595_;
v___y_2526_ = v___y_2593_;
v___y_2527_ = v___y_2596_;
v___y_2528_ = v___y_2594_;
v___y_2529_ = v_stxForSuggestion_2588_;
v___y_2530_ = v_ctx_2600_;
goto v___jp_2522_;
}
else
{
lean_object* v_ctx_2602_; lean_object* v_simprocs_2603_; lean_object* v___x_2604_; 
lean_dec_ref_known(v___y_2587_, 1);
v_ctx_2602_ = lean_ctor_get(v_a_2599_, 0);
lean_inc_ref(v_ctx_2602_);
v_simprocs_2603_ = lean_ctor_get(v_a_2599_, 1);
lean_inc_ref(v_simprocs_2603_);
lean_dec(v_a_2599_);
v___x_2604_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_2602_);
v___y_2523_ = v_simprocs_2603_;
v___y_2524_ = v___y_2590_;
v___y_2525_ = v___y_2595_;
v___y_2526_ = v___y_2593_;
v___y_2527_ = v___y_2596_;
v___y_2528_ = v___y_2594_;
v___y_2529_ = v_stxForSuggestion_2588_;
v___y_2530_ = v___x_2604_;
goto v___jp_2522_;
}
}
else
{
lean_object* v_a_2605_; lean_object* v___x_2607_; uint8_t v_isShared_2608_; uint8_t v_isSharedCheck_2612_; 
lean_dec(v_stxForSuggestion_2588_);
lean_dec(v___y_2587_);
lean_dec(v_tk_2470_);
v_a_2605_ = lean_ctor_get(v___x_2598_, 0);
v_isSharedCheck_2612_ = !lean_is_exclusive(v___x_2598_);
if (v_isSharedCheck_2612_ == 0)
{
v___x_2607_ = v___x_2598_;
v_isShared_2608_ = v_isSharedCheck_2612_;
goto v_resetjp_2606_;
}
else
{
lean_inc(v_a_2605_);
lean_dec(v___x_2598_);
v___x_2607_ = lean_box(0);
v_isShared_2608_ = v_isSharedCheck_2612_;
goto v_resetjp_2606_;
}
v_resetjp_2606_:
{
lean_object* v___x_2610_; 
if (v_isShared_2608_ == 0)
{
v___x_2610_ = v___x_2607_;
goto v_reusejp_2609_;
}
else
{
lean_object* v_reuseFailAlloc_2611_; 
v_reuseFailAlloc_2611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2611_, 0, v_a_2605_);
v___x_2610_ = v_reuseFailAlloc_2611_;
goto v_reusejp_2609_;
}
v_reusejp_2609_:
{
return v___x_2610_;
}
}
}
}
v___jp_2613_:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
lean_inc_ref_n(v___y_2616_, 2);
v___x_2634_ = l_Array_append___redArg(v___y_2616_, v___y_2633_);
lean_dec_ref(v___y_2633_);
lean_inc_n(v___y_2631_, 3);
lean_inc_n(v___y_2620_, 5);
v___x_2635_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2635_, 0, v___y_2620_);
lean_ctor_set(v___x_2635_, 1, v___y_2631_);
lean_ctor_set(v___x_2635_, 2, v___x_2634_);
v___x_2636_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2637_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___y_2620_);
lean_ctor_set(v___x_2637_, 1, v___x_2636_);
v___x_2638_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_2639_ = l_Lean_Syntax_SepArray_ofElems(v___x_2638_, v___y_2622_);
lean_dec_ref(v___y_2622_);
v___x_2640_ = l_Array_append___redArg(v___y_2616_, v___x_2639_);
lean_dec_ref(v___x_2639_);
v___x_2641_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2641_, 0, v___y_2620_);
lean_ctor_set(v___x_2641_, 1, v___y_2631_);
lean_ctor_set(v___x_2641_, 2, v___x_2640_);
v___x_2642_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_2643_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2643_, 0, v___y_2620_);
lean_ctor_set(v___x_2643_, 1, v___x_2642_);
v___x_2644_ = l_Lean_Syntax_node3(v___y_2620_, v___y_2631_, v___x_2637_, v___x_2641_, v___x_2643_);
v___x_2645_ = l_Lean_Syntax_node5(v___y_2620_, v___y_2614_, v___y_2619_, v___y_2628_, v___y_2627_, v___x_2635_, v___x_2644_);
v___y_2585_ = v___y_2618_;
v___y_2586_ = v___y_2621_;
v___y_2587_ = v___y_2630_;
v_stxForSuggestion_2588_ = v___x_2645_;
v___y_2589_ = v___y_2632_;
v___y_2590_ = v___y_2626_;
v___y_2591_ = v___y_2625_;
v___y_2592_ = v___y_2623_;
v___y_2593_ = v___y_2624_;
v___y_2594_ = v___y_2617_;
v___y_2595_ = v___y_2615_;
v___y_2596_ = v___y_2629_;
goto v___jp_2584_;
}
v___jp_2646_:
{
lean_object* v___x_2667_; lean_object* v___x_2668_; 
lean_inc_ref(v___y_2648_);
v___x_2667_ = l_Array_append___redArg(v___y_2648_, v___y_2666_);
lean_dec_ref(v___y_2666_);
lean_inc(v___y_2665_);
lean_inc(v___y_2653_);
v___x_2668_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2668_, 0, v___y_2653_);
lean_ctor_set(v___x_2668_, 1, v___y_2665_);
lean_ctor_set(v___x_2668_, 2, v___x_2667_);
if (lean_obj_tag(v___y_2660_) == 1)
{
lean_object* v_val_2669_; lean_object* v___x_2670_; lean_object* v___x_2671_; lean_object* v___x_2672_; lean_object* v___x_2673_; 
v_val_2669_ = lean_ctor_get(v___y_2660_, 0);
lean_inc(v_val_2669_);
lean_dec_ref_known(v___y_2660_, 1);
v___x_2670_ = l_Lean_SourceInfo_fromRef(v_val_2669_, v___x_2454_);
lean_dec(v_val_2669_);
v___x_2671_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_2672_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2672_, 0, v___x_2670_);
lean_ctor_set(v___x_2672_, 1, v___x_2671_);
v___x_2673_ = l_Array_mkArray1___redArg(v___x_2672_);
v___y_2614_ = v___y_2647_;
v___y_2615_ = v___y_2649_;
v___y_2616_ = v___y_2648_;
v___y_2617_ = v___y_2650_;
v___y_2618_ = v___y_2651_;
v___y_2619_ = v___y_2652_;
v___y_2620_ = v___y_2653_;
v___y_2621_ = v___y_2654_;
v___y_2622_ = v___y_2655_;
v___y_2623_ = v___y_2656_;
v___y_2624_ = v___y_2657_;
v___y_2625_ = v___y_2658_;
v___y_2626_ = v___y_2659_;
v___y_2627_ = v___x_2668_;
v___y_2628_ = v___y_2661_;
v___y_2629_ = v___y_2662_;
v___y_2630_ = v___y_2664_;
v___y_2631_ = v___y_2665_;
v___y_2632_ = v___y_2663_;
v___y_2633_ = v___x_2673_;
goto v___jp_2613_;
}
else
{
lean_object* v___x_2674_; 
lean_dec(v___y_2660_);
v___x_2674_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2614_ = v___y_2647_;
v___y_2615_ = v___y_2649_;
v___y_2616_ = v___y_2648_;
v___y_2617_ = v___y_2650_;
v___y_2618_ = v___y_2651_;
v___y_2619_ = v___y_2652_;
v___y_2620_ = v___y_2653_;
v___y_2621_ = v___y_2654_;
v___y_2622_ = v___y_2655_;
v___y_2623_ = v___y_2656_;
v___y_2624_ = v___y_2657_;
v___y_2625_ = v___y_2658_;
v___y_2626_ = v___y_2659_;
v___y_2627_ = v___x_2668_;
v___y_2628_ = v___y_2661_;
v___y_2629_ = v___y_2662_;
v___y_2630_ = v___y_2664_;
v___y_2631_ = v___y_2665_;
v___y_2632_ = v___y_2663_;
v___y_2633_ = v___x_2674_;
goto v___jp_2613_;
}
}
v___jp_2675_:
{
lean_object* v___x_2696_; lean_object* v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; 
lean_inc_ref_n(v___y_2683_, 2);
v___x_2696_ = l_Array_append___redArg(v___y_2683_, v___y_2695_);
lean_dec_ref(v___y_2695_);
lean_inc_n(v___y_2677_, 3);
lean_inc_n(v___y_2685_, 5);
v___x_2697_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2697_, 0, v___y_2685_);
lean_ctor_set(v___x_2697_, 1, v___y_2677_);
lean_ctor_set(v___x_2697_, 2, v___x_2696_);
v___x_2698_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2699_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2699_, 0, v___y_2685_);
lean_ctor_set(v___x_2699_, 1, v___x_2698_);
v___x_2700_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_2701_ = l_Lean_Syntax_SepArray_ofElems(v___x_2700_, v___y_2686_);
lean_dec_ref(v___y_2686_);
v___x_2702_ = l_Array_append___redArg(v___y_2683_, v___x_2701_);
lean_dec_ref(v___x_2701_);
v___x_2703_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2703_, 0, v___y_2685_);
lean_ctor_set(v___x_2703_, 1, v___y_2677_);
lean_ctor_set(v___x_2703_, 2, v___x_2702_);
v___x_2704_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_2705_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2705_, 0, v___y_2685_);
lean_ctor_set(v___x_2705_, 1, v___x_2704_);
v___x_2706_ = l_Lean_Syntax_node3(v___y_2685_, v___y_2677_, v___x_2699_, v___x_2703_, v___x_2705_);
v___x_2707_ = l_Lean_Syntax_node5(v___y_2685_, v___y_2678_, v___y_2680_, v___y_2691_, v___y_2681_, v___x_2697_, v___x_2706_);
v___y_2585_ = v___y_2682_;
v___y_2586_ = v___y_2684_;
v___y_2587_ = v___y_2693_;
v_stxForSuggestion_2588_ = v___x_2707_;
v___y_2589_ = v___y_2694_;
v___y_2590_ = v___y_2690_;
v___y_2591_ = v___y_2689_;
v___y_2592_ = v___y_2687_;
v___y_2593_ = v___y_2688_;
v___y_2594_ = v___y_2679_;
v___y_2595_ = v___y_2676_;
v___y_2596_ = v___y_2692_;
goto v___jp_2584_;
}
v___jp_2708_:
{
lean_object* v___x_2729_; lean_object* v___x_2730_; 
lean_inc_ref(v___y_2714_);
v___x_2729_ = l_Array_append___redArg(v___y_2714_, v___y_2728_);
lean_dec_ref(v___y_2728_);
lean_inc(v___y_2710_);
lean_inc(v___y_2717_);
v___x_2730_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2730_, 0, v___y_2717_);
lean_ctor_set(v___x_2730_, 1, v___y_2710_);
lean_ctor_set(v___x_2730_, 2, v___x_2729_);
if (lean_obj_tag(v___y_2723_) == 1)
{
lean_object* v_val_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v_val_2731_ = lean_ctor_get(v___y_2723_, 0);
lean_inc(v_val_2731_);
lean_dec_ref_known(v___y_2723_, 1);
v___x_2732_ = l_Lean_SourceInfo_fromRef(v_val_2731_, v___x_2454_);
lean_dec(v_val_2731_);
v___x_2733_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_2734_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2732_);
lean_ctor_set(v___x_2734_, 1, v___x_2733_);
v___x_2735_ = l_Array_mkArray1___redArg(v___x_2734_);
v___y_2676_ = v___y_2709_;
v___y_2677_ = v___y_2710_;
v___y_2678_ = v___y_2711_;
v___y_2679_ = v___y_2712_;
v___y_2680_ = v___y_2713_;
v___y_2681_ = v___x_2730_;
v___y_2682_ = v___y_2715_;
v___y_2683_ = v___y_2714_;
v___y_2684_ = v___y_2716_;
v___y_2685_ = v___y_2717_;
v___y_2686_ = v___y_2718_;
v___y_2687_ = v___y_2719_;
v___y_2688_ = v___y_2720_;
v___y_2689_ = v___y_2721_;
v___y_2690_ = v___y_2722_;
v___y_2691_ = v___y_2724_;
v___y_2692_ = v___y_2725_;
v___y_2693_ = v___y_2727_;
v___y_2694_ = v___y_2726_;
v___y_2695_ = v___x_2735_;
goto v___jp_2675_;
}
else
{
lean_object* v___x_2736_; 
lean_dec(v___y_2723_);
v___x_2736_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2676_ = v___y_2709_;
v___y_2677_ = v___y_2710_;
v___y_2678_ = v___y_2711_;
v___y_2679_ = v___y_2712_;
v___y_2680_ = v___y_2713_;
v___y_2681_ = v___x_2730_;
v___y_2682_ = v___y_2715_;
v___y_2683_ = v___y_2714_;
v___y_2684_ = v___y_2716_;
v___y_2685_ = v___y_2717_;
v___y_2686_ = v___y_2718_;
v___y_2687_ = v___y_2719_;
v___y_2688_ = v___y_2720_;
v___y_2689_ = v___y_2721_;
v___y_2690_ = v___y_2722_;
v___y_2691_ = v___y_2724_;
v___y_2692_ = v___y_2725_;
v___y_2693_ = v___y_2727_;
v___y_2694_ = v___y_2726_;
v___y_2695_ = v___x_2736_;
goto v___jp_2675_;
}
}
v___jp_2737_:
{
lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; 
lean_inc_ref_n(v___y_2746_, 2);
v___x_2757_ = l_Array_append___redArg(v___y_2746_, v___y_2756_);
lean_dec_ref(v___y_2756_);
lean_inc_n(v___y_2740_, 2);
lean_inc_n(v___y_2738_, 2);
v___x_2758_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2758_, 0, v___y_2738_);
lean_ctor_set(v___x_2758_, 1, v___y_2740_);
lean_ctor_set(v___x_2758_, 2, v___x_2757_);
v___x_2759_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2759_, 0, v___y_2738_);
lean_ctor_set(v___x_2759_, 1, v___y_2740_);
lean_ctor_set(v___x_2759_, 2, v___y_2746_);
v___x_2760_ = l_Lean_Syntax_node5(v___y_2738_, v___y_2741_, v___y_2744_, v___y_2752_, v___y_2749_, v___x_2758_, v___x_2759_);
v___y_2585_ = v___y_2743_;
v___y_2586_ = v___y_2745_;
v___y_2587_ = v___y_2754_;
v_stxForSuggestion_2588_ = v___x_2760_;
v___y_2589_ = v___y_2755_;
v___y_2590_ = v___y_2751_;
v___y_2591_ = v___y_2750_;
v___y_2592_ = v___y_2747_;
v___y_2593_ = v___y_2748_;
v___y_2594_ = v___y_2742_;
v___y_2595_ = v___y_2739_;
v___y_2596_ = v___y_2753_;
goto v___jp_2584_;
}
v___jp_2761_:
{
lean_object* v___x_2781_; lean_object* v___x_2782_; 
lean_inc_ref(v___y_2769_);
v___x_2781_ = l_Array_append___redArg(v___y_2769_, v___y_2780_);
lean_dec_ref(v___y_2780_);
lean_inc(v___y_2764_);
lean_inc(v___y_2762_);
v___x_2782_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2782_, 0, v___y_2762_);
lean_ctor_set(v___x_2782_, 1, v___y_2764_);
lean_ctor_set(v___x_2782_, 2, v___x_2781_);
if (lean_obj_tag(v___y_2775_) == 1)
{
lean_object* v_val_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; 
v_val_2783_ = lean_ctor_get(v___y_2775_, 0);
lean_inc(v_val_2783_);
lean_dec_ref_known(v___y_2775_, 1);
v___x_2784_ = l_Lean_SourceInfo_fromRef(v_val_2783_, v___x_2454_);
lean_dec(v_val_2783_);
v___x_2785_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_2786_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2786_, 0, v___x_2784_);
lean_ctor_set(v___x_2786_, 1, v___x_2785_);
v___x_2787_ = l_Array_mkArray1___redArg(v___x_2786_);
v___y_2738_ = v___y_2762_;
v___y_2739_ = v___y_2763_;
v___y_2740_ = v___y_2764_;
v___y_2741_ = v___y_2765_;
v___y_2742_ = v___y_2766_;
v___y_2743_ = v___y_2767_;
v___y_2744_ = v___y_2768_;
v___y_2745_ = v___y_2770_;
v___y_2746_ = v___y_2769_;
v___y_2747_ = v___y_2771_;
v___y_2748_ = v___y_2772_;
v___y_2749_ = v___x_2782_;
v___y_2750_ = v___y_2773_;
v___y_2751_ = v___y_2774_;
v___y_2752_ = v___y_2776_;
v___y_2753_ = v___y_2777_;
v___y_2754_ = v___y_2779_;
v___y_2755_ = v___y_2778_;
v___y_2756_ = v___x_2787_;
goto v___jp_2737_;
}
else
{
lean_object* v___x_2788_; 
lean_dec(v___y_2775_);
v___x_2788_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2738_ = v___y_2762_;
v___y_2739_ = v___y_2763_;
v___y_2740_ = v___y_2764_;
v___y_2741_ = v___y_2765_;
v___y_2742_ = v___y_2766_;
v___y_2743_ = v___y_2767_;
v___y_2744_ = v___y_2768_;
v___y_2745_ = v___y_2770_;
v___y_2746_ = v___y_2769_;
v___y_2747_ = v___y_2771_;
v___y_2748_ = v___y_2772_;
v___y_2749_ = v___x_2782_;
v___y_2750_ = v___y_2773_;
v___y_2751_ = v___y_2774_;
v___y_2752_ = v___y_2776_;
v___y_2753_ = v___y_2777_;
v___y_2754_ = v___y_2779_;
v___y_2755_ = v___y_2778_;
v___y_2756_ = v___x_2788_;
goto v___jp_2737_;
}
}
v___jp_2789_:
{
lean_object* v___x_2809_; lean_object* v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; 
lean_inc_ref_n(v___y_2799_, 2);
v___x_2809_ = l_Array_append___redArg(v___y_2799_, v___y_2808_);
lean_dec_ref(v___y_2808_);
lean_inc_n(v___y_2801_, 2);
lean_inc_n(v___y_2796_, 2);
v___x_2810_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2810_, 0, v___y_2796_);
lean_ctor_set(v___x_2810_, 1, v___y_2801_);
lean_ctor_set(v___x_2810_, 2, v___x_2809_);
v___x_2811_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2811_, 0, v___y_2796_);
lean_ctor_set(v___x_2811_, 1, v___y_2801_);
lean_ctor_set(v___x_2811_, 2, v___y_2799_);
v___x_2812_ = l_Lean_Syntax_node5(v___y_2796_, v___y_2795_, v___y_2792_, v___y_2804_, v___y_2791_, v___x_2810_, v___x_2811_);
v___y_2585_ = v___y_2794_;
v___y_2586_ = v___y_2797_;
v___y_2587_ = v___y_2806_;
v_stxForSuggestion_2588_ = v___x_2812_;
v___y_2589_ = v___y_2807_;
v___y_2590_ = v___y_2803_;
v___y_2591_ = v___y_2802_;
v___y_2592_ = v___y_2798_;
v___y_2593_ = v___y_2800_;
v___y_2594_ = v___y_2793_;
v___y_2595_ = v___y_2790_;
v___y_2596_ = v___y_2805_;
goto v___jp_2584_;
}
v___jp_2813_:
{
lean_object* v___x_2833_; lean_object* v___x_2834_; 
lean_inc_ref(v___y_2822_);
v___x_2833_ = l_Array_append___redArg(v___y_2822_, v___y_2832_);
lean_dec_ref(v___y_2832_);
lean_inc(v___y_2824_);
lean_inc(v___y_2819_);
v___x_2834_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2834_, 0, v___y_2819_);
lean_ctor_set(v___x_2834_, 1, v___y_2824_);
lean_ctor_set(v___x_2834_, 2, v___x_2833_);
if (lean_obj_tag(v___y_2827_) == 1)
{
lean_object* v_val_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; 
v_val_2835_ = lean_ctor_get(v___y_2827_, 0);
lean_inc(v_val_2835_);
lean_dec_ref_known(v___y_2827_, 1);
v___x_2836_ = l_Lean_SourceInfo_fromRef(v_val_2835_, v___x_2454_);
lean_dec(v_val_2835_);
v___x_2837_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_2838_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2838_, 0, v___x_2836_);
lean_ctor_set(v___x_2838_, 1, v___x_2837_);
v___x_2839_ = l_Array_mkArray1___redArg(v___x_2838_);
v___y_2790_ = v___y_2814_;
v___y_2791_ = v___x_2834_;
v___y_2792_ = v___y_2815_;
v___y_2793_ = v___y_2816_;
v___y_2794_ = v___y_2817_;
v___y_2795_ = v___y_2818_;
v___y_2796_ = v___y_2819_;
v___y_2797_ = v___y_2820_;
v___y_2798_ = v___y_2821_;
v___y_2799_ = v___y_2822_;
v___y_2800_ = v___y_2823_;
v___y_2801_ = v___y_2824_;
v___y_2802_ = v___y_2825_;
v___y_2803_ = v___y_2826_;
v___y_2804_ = v___y_2828_;
v___y_2805_ = v___y_2829_;
v___y_2806_ = v___y_2831_;
v___y_2807_ = v___y_2830_;
v___y_2808_ = v___x_2839_;
goto v___jp_2789_;
}
else
{
lean_object* v___x_2840_; 
lean_dec(v___y_2827_);
v___x_2840_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2790_ = v___y_2814_;
v___y_2791_ = v___x_2834_;
v___y_2792_ = v___y_2815_;
v___y_2793_ = v___y_2816_;
v___y_2794_ = v___y_2817_;
v___y_2795_ = v___y_2818_;
v___y_2796_ = v___y_2819_;
v___y_2797_ = v___y_2820_;
v___y_2798_ = v___y_2821_;
v___y_2799_ = v___y_2822_;
v___y_2800_ = v___y_2823_;
v___y_2801_ = v___y_2824_;
v___y_2802_ = v___y_2825_;
v___y_2803_ = v___y_2826_;
v___y_2804_ = v___y_2828_;
v___y_2805_ = v___y_2829_;
v___y_2806_ = v___y_2831_;
v___y_2807_ = v___y_2830_;
v___y_2808_ = v___x_2840_;
goto v___jp_2789_;
}
}
v___jp_2841_:
{
lean_object* v___x_2857_; lean_object* v_a_2858_; lean_object* v___x_2859_; uint8_t v___x_2860_; 
v___x_2857_ = l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg(v___y_2842_);
v_a_2858_ = lean_ctor_get(v___x_2857_, 0);
lean_inc(v_a_2858_);
lean_dec_ref(v___x_2857_);
v___x_2859_ = lean_array_get_size(v___y_2846_);
v___x_2860_ = lean_nat_dec_eq(v___x_2859_, v___x_2469_);
if (v___x_2860_ == 0)
{
if (lean_obj_tag(v___y_2847_) == 0)
{
lean_object* v_ref_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; lean_object* v___x_2868_; lean_object* v___x_2869_; 
v_ref_2861_ = lean_ctor_get(v___y_2855_, 2);
v___x_2862_ = l_Lean_SourceInfo_fromRef(v_ref_2861_, v___x_2860_);
v___x_2863_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6));
v___x_2864_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_2863_);
v___x_2865_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_2866_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_2867_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2867_, 0, v___x_2865_);
lean_ctor_set(v___x_2867_, 1, v___x_2866_);
v___x_2868_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_2869_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_2843_) == 1)
{
lean_object* v_val_2870_; lean_object* v___x_2871_; 
v_val_2870_ = lean_ctor_get(v___y_2843_, 0);
lean_inc(v_val_2870_);
lean_dec_ref_known(v___y_2843_, 1);
v___x_2871_ = l_Array_mkArray1___redArg(v_val_2870_);
v___y_2647_ = v___x_2864_;
v___y_2648_ = v___x_2869_;
v___y_2649_ = v___y_2855_;
v___y_2650_ = v___y_2854_;
v___y_2651_ = v___y_2844_;
v___y_2652_ = v___x_2867_;
v___y_2653_ = v___x_2862_;
v___y_2654_ = v_stxForExecution_2848_;
v___y_2655_ = v___y_2846_;
v___y_2656_ = v___y_2852_;
v___y_2657_ = v___y_2853_;
v___y_2658_ = v___y_2851_;
v___y_2659_ = v___y_2850_;
v___y_2660_ = v___y_2845_;
v___y_2661_ = v_a_2858_;
v___y_2662_ = v___y_2856_;
v___y_2663_ = v___y_2849_;
v___y_2664_ = v___y_2847_;
v___y_2665_ = v___x_2868_;
v___y_2666_ = v___x_2871_;
goto v___jp_2646_;
}
else
{
lean_object* v___x_2872_; 
lean_dec(v___y_2843_);
v___x_2872_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2647_ = v___x_2864_;
v___y_2648_ = v___x_2869_;
v___y_2649_ = v___y_2855_;
v___y_2650_ = v___y_2854_;
v___y_2651_ = v___y_2844_;
v___y_2652_ = v___x_2867_;
v___y_2653_ = v___x_2862_;
v___y_2654_ = v_stxForExecution_2848_;
v___y_2655_ = v___y_2846_;
v___y_2656_ = v___y_2852_;
v___y_2657_ = v___y_2853_;
v___y_2658_ = v___y_2851_;
v___y_2659_ = v___y_2850_;
v___y_2660_ = v___y_2845_;
v___y_2661_ = v_a_2858_;
v___y_2662_ = v___y_2856_;
v___y_2663_ = v___y_2849_;
v___y_2664_ = v___y_2847_;
v___y_2665_ = v___x_2868_;
v___y_2666_ = v___x_2872_;
goto v___jp_2646_;
}
}
else
{
lean_object* v_ref_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2881_; 
v_ref_2873_ = lean_ctor_get(v___y_2855_, 2);
v___x_2874_ = l_Lean_SourceInfo_fromRef(v_ref_2873_, v___x_2860_);
v___x_2875_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2876_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_2875_);
v___x_2877_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_2878_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_2879_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2879_, 0, v___x_2877_);
lean_ctor_set(v___x_2879_, 1, v___x_2878_);
v___x_2880_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_2881_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_2843_) == 1)
{
lean_object* v_val_2882_; lean_object* v___x_2883_; 
v_val_2882_ = lean_ctor_get(v___y_2843_, 0);
lean_inc(v_val_2882_);
lean_dec_ref_known(v___y_2843_, 1);
v___x_2883_ = l_Array_mkArray1___redArg(v_val_2882_);
v___y_2709_ = v___y_2855_;
v___y_2710_ = v___x_2880_;
v___y_2711_ = v___x_2876_;
v___y_2712_ = v___y_2854_;
v___y_2713_ = v___x_2879_;
v___y_2714_ = v___x_2881_;
v___y_2715_ = v___y_2844_;
v___y_2716_ = v_stxForExecution_2848_;
v___y_2717_ = v___x_2874_;
v___y_2718_ = v___y_2846_;
v___y_2719_ = v___y_2852_;
v___y_2720_ = v___y_2853_;
v___y_2721_ = v___y_2851_;
v___y_2722_ = v___y_2850_;
v___y_2723_ = v___y_2845_;
v___y_2724_ = v_a_2858_;
v___y_2725_ = v___y_2856_;
v___y_2726_ = v___y_2849_;
v___y_2727_ = v___y_2847_;
v___y_2728_ = v___x_2883_;
goto v___jp_2708_;
}
else
{
lean_object* v___x_2884_; 
lean_dec(v___y_2843_);
v___x_2884_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2709_ = v___y_2855_;
v___y_2710_ = v___x_2880_;
v___y_2711_ = v___x_2876_;
v___y_2712_ = v___y_2854_;
v___y_2713_ = v___x_2879_;
v___y_2714_ = v___x_2881_;
v___y_2715_ = v___y_2844_;
v___y_2716_ = v_stxForExecution_2848_;
v___y_2717_ = v___x_2874_;
v___y_2718_ = v___y_2846_;
v___y_2719_ = v___y_2852_;
v___y_2720_ = v___y_2853_;
v___y_2721_ = v___y_2851_;
v___y_2722_ = v___y_2850_;
v___y_2723_ = v___y_2845_;
v___y_2724_ = v_a_2858_;
v___y_2725_ = v___y_2856_;
v___y_2726_ = v___y_2849_;
v___y_2727_ = v___y_2847_;
v___y_2728_ = v___x_2884_;
goto v___jp_2708_;
}
}
}
else
{
lean_dec_ref(v___y_2846_);
if (lean_obj_tag(v___y_2847_) == 0)
{
lean_object* v_ref_2885_; uint8_t v___x_2886_; lean_object* v___x_2887_; lean_object* v___x_2888_; lean_object* v___x_2889_; lean_object* v___x_2890_; lean_object* v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; 
v_ref_2885_ = lean_ctor_get(v___y_2855_, 2);
v___x_2886_ = 0;
v___x_2887_ = l_Lean_SourceInfo_fromRef(v_ref_2885_, v___x_2886_);
v___x_2888_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6));
v___x_2889_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_2888_);
v___x_2890_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_2891_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_2892_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2892_, 0, v___x_2890_);
lean_ctor_set(v___x_2892_, 1, v___x_2891_);
v___x_2893_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_2894_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_2843_) == 1)
{
lean_object* v_val_2895_; lean_object* v___x_2896_; 
v_val_2895_ = lean_ctor_get(v___y_2843_, 0);
lean_inc(v_val_2895_);
lean_dec_ref_known(v___y_2843_, 1);
v___x_2896_ = l_Array_mkArray1___redArg(v_val_2895_);
v___y_2762_ = v___x_2887_;
v___y_2763_ = v___y_2855_;
v___y_2764_ = v___x_2893_;
v___y_2765_ = v___x_2889_;
v___y_2766_ = v___y_2854_;
v___y_2767_ = v___y_2844_;
v___y_2768_ = v___x_2892_;
v___y_2769_ = v___x_2894_;
v___y_2770_ = v_stxForExecution_2848_;
v___y_2771_ = v___y_2852_;
v___y_2772_ = v___y_2853_;
v___y_2773_ = v___y_2851_;
v___y_2774_ = v___y_2850_;
v___y_2775_ = v___y_2845_;
v___y_2776_ = v_a_2858_;
v___y_2777_ = v___y_2856_;
v___y_2778_ = v___y_2849_;
v___y_2779_ = v___y_2847_;
v___y_2780_ = v___x_2896_;
goto v___jp_2761_;
}
else
{
lean_object* v___x_2897_; 
lean_dec(v___y_2843_);
v___x_2897_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2762_ = v___x_2887_;
v___y_2763_ = v___y_2855_;
v___y_2764_ = v___x_2893_;
v___y_2765_ = v___x_2889_;
v___y_2766_ = v___y_2854_;
v___y_2767_ = v___y_2844_;
v___y_2768_ = v___x_2892_;
v___y_2769_ = v___x_2894_;
v___y_2770_ = v_stxForExecution_2848_;
v___y_2771_ = v___y_2852_;
v___y_2772_ = v___y_2853_;
v___y_2773_ = v___y_2851_;
v___y_2774_ = v___y_2850_;
v___y_2775_ = v___y_2845_;
v___y_2776_ = v_a_2858_;
v___y_2777_ = v___y_2856_;
v___y_2778_ = v___y_2849_;
v___y_2779_ = v___y_2847_;
v___y_2780_ = v___x_2897_;
goto v___jp_2761_;
}
}
else
{
lean_object* v_ref_2898_; uint8_t v___x_2899_; lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
v_ref_2898_ = lean_ctor_get(v___y_2855_, 2);
v___x_2899_ = 0;
v___x_2900_ = l_Lean_SourceInfo_fromRef(v_ref_2898_, v___x_2899_);
v___x_2901_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
v___x_2902_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_2901_);
v___x_2903_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_2904_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_2905_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2905_, 0, v___x_2903_);
lean_ctor_set(v___x_2905_, 1, v___x_2904_);
v___x_2906_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_2907_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_2843_) == 1)
{
lean_object* v_val_2908_; lean_object* v___x_2909_; 
v_val_2908_ = lean_ctor_get(v___y_2843_, 0);
lean_inc(v_val_2908_);
lean_dec_ref_known(v___y_2843_, 1);
v___x_2909_ = l_Array_mkArray1___redArg(v_val_2908_);
v___y_2814_ = v___y_2855_;
v___y_2815_ = v___x_2905_;
v___y_2816_ = v___y_2854_;
v___y_2817_ = v___y_2844_;
v___y_2818_ = v___x_2902_;
v___y_2819_ = v___x_2900_;
v___y_2820_ = v_stxForExecution_2848_;
v___y_2821_ = v___y_2852_;
v___y_2822_ = v___x_2907_;
v___y_2823_ = v___y_2853_;
v___y_2824_ = v___x_2906_;
v___y_2825_ = v___y_2851_;
v___y_2826_ = v___y_2850_;
v___y_2827_ = v___y_2845_;
v___y_2828_ = v_a_2858_;
v___y_2829_ = v___y_2856_;
v___y_2830_ = v___y_2849_;
v___y_2831_ = v___y_2847_;
v___y_2832_ = v___x_2909_;
goto v___jp_2813_;
}
else
{
lean_object* v___x_2910_; 
lean_dec(v___y_2843_);
v___x_2910_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2814_ = v___y_2855_;
v___y_2815_ = v___x_2905_;
v___y_2816_ = v___y_2854_;
v___y_2817_ = v___y_2844_;
v___y_2818_ = v___x_2902_;
v___y_2819_ = v___x_2900_;
v___y_2820_ = v_stxForExecution_2848_;
v___y_2821_ = v___y_2852_;
v___y_2822_ = v___x_2907_;
v___y_2823_ = v___y_2853_;
v___y_2824_ = v___x_2906_;
v___y_2825_ = v___y_2851_;
v___y_2826_ = v___y_2850_;
v___y_2827_ = v___y_2845_;
v___y_2828_ = v_a_2858_;
v___y_2829_ = v___y_2856_;
v___y_2830_ = v___y_2849_;
v___y_2831_ = v___y_2847_;
v___y_2832_ = v___x_2910_;
goto v___jp_2813_;
}
}
}
}
v___jp_2911_:
{
lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2944_; 
lean_inc_ref_n(v___y_2915_, 2);
v___x_2933_ = l_Array_append___redArg(v___y_2915_, v___y_2932_);
lean_dec_ref(v___y_2932_);
lean_inc_n(v___y_2920_, 3);
lean_inc_n(v___y_2919_, 5);
v___x_2934_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2934_, 0, v___y_2919_);
lean_ctor_set(v___x_2934_, 1, v___y_2920_);
lean_ctor_set(v___x_2934_, 2, v___x_2933_);
v___x_2935_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2936_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2936_, 0, v___y_2919_);
lean_ctor_set(v___x_2936_, 1, v___x_2935_);
v___x_2937_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_2938_ = l_Lean_Syntax_SepArray_ofElems(v___x_2937_, v___y_2922_);
v___x_2939_ = l_Array_append___redArg(v___y_2915_, v___x_2938_);
lean_dec_ref(v___x_2938_);
v___x_2940_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2940_, 0, v___y_2919_);
lean_ctor_set(v___x_2940_, 1, v___y_2920_);
lean_ctor_set(v___x_2940_, 2, v___x_2939_);
v___x_2941_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_2942_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2942_, 0, v___y_2919_);
lean_ctor_set(v___x_2942_, 1, v___x_2941_);
v___x_2943_ = l_Lean_Syntax_node3(v___y_2919_, v___y_2920_, v___x_2936_, v___x_2940_, v___x_2942_);
lean_inc(v___y_2924_);
v___x_2944_ = l_Lean_Syntax_node5(v___y_2919_, v___y_2923_, v___y_2931_, v___y_2924_, v___y_2912_, v___x_2934_, v___x_2943_);
v___y_2842_ = v___y_2924_;
v___y_2843_ = v___y_2914_;
v___y_2844_ = v___y_2916_;
v___y_2845_ = v___y_2927_;
v___y_2846_ = v___y_2922_;
v___y_2847_ = v___y_2930_;
v_stxForExecution_2848_ = v___x_2944_;
v___y_2849_ = v___y_2929_;
v___y_2850_ = v___y_2921_;
v___y_2851_ = v___y_2928_;
v___y_2852_ = v___y_2926_;
v___y_2853_ = v___y_2917_;
v___y_2854_ = v___y_2913_;
v___y_2855_ = v___y_2918_;
v___y_2856_ = v___y_2925_;
goto v___jp_2841_;
}
v___jp_2945_:
{
lean_object* v___x_2966_; lean_object* v___x_2967_; 
lean_inc_ref(v___y_2948_);
v___x_2966_ = l_Array_append___redArg(v___y_2948_, v___y_2965_);
lean_dec_ref(v___y_2965_);
lean_inc(v___y_2952_);
lean_inc(v___y_2951_);
v___x_2967_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2967_, 0, v___y_2951_);
lean_ctor_set(v___x_2967_, 1, v___y_2952_);
lean_ctor_set(v___x_2967_, 2, v___x_2966_);
if (lean_obj_tag(v___y_2961_) == 1)
{
lean_object* v_val_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; 
v_val_2968_ = lean_ctor_get(v___y_2961_, 0);
v___x_2969_ = l_Lean_SourceInfo_fromRef(v_val_2968_, v___x_2454_);
v___x_2970_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_2971_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2971_, 0, v___x_2969_);
lean_ctor_set(v___x_2971_, 1, v___x_2970_);
v___x_2972_ = l_Array_mkArray1___redArg(v___x_2971_);
v___y_2912_ = v___x_2967_;
v___y_2913_ = v___y_2946_;
v___y_2914_ = v___y_2947_;
v___y_2915_ = v___y_2948_;
v___y_2916_ = v___y_2949_;
v___y_2917_ = v___y_2950_;
v___y_2918_ = v___y_2953_;
v___y_2919_ = v___y_2951_;
v___y_2920_ = v___y_2952_;
v___y_2921_ = v___y_2954_;
v___y_2922_ = v___y_2955_;
v___y_2923_ = v___y_2956_;
v___y_2924_ = v___y_2957_;
v___y_2925_ = v___y_2958_;
v___y_2926_ = v___y_2959_;
v___y_2927_ = v___y_2961_;
v___y_2928_ = v___y_2960_;
v___y_2929_ = v___y_2962_;
v___y_2930_ = v___y_2964_;
v___y_2931_ = v___y_2963_;
v___y_2932_ = v___x_2972_;
goto v___jp_2911_;
}
else
{
lean_object* v___x_2973_; 
v___x_2973_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2912_ = v___x_2967_;
v___y_2913_ = v___y_2946_;
v___y_2914_ = v___y_2947_;
v___y_2915_ = v___y_2948_;
v___y_2916_ = v___y_2949_;
v___y_2917_ = v___y_2950_;
v___y_2918_ = v___y_2953_;
v___y_2919_ = v___y_2951_;
v___y_2920_ = v___y_2952_;
v___y_2921_ = v___y_2954_;
v___y_2922_ = v___y_2955_;
v___y_2923_ = v___y_2956_;
v___y_2924_ = v___y_2957_;
v___y_2925_ = v___y_2958_;
v___y_2926_ = v___y_2959_;
v___y_2927_ = v___y_2961_;
v___y_2928_ = v___y_2960_;
v___y_2929_ = v___y_2962_;
v___y_2930_ = v___y_2964_;
v___y_2931_ = v___y_2963_;
v___y_2932_ = v___x_2973_;
goto v___jp_2911_;
}
}
v___jp_2974_:
{
lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; lean_object* v___x_3006_; lean_object* v___x_3007_; 
lean_inc_ref_n(v___y_2986_, 2);
v___x_2996_ = l_Array_append___redArg(v___y_2986_, v___y_2995_);
lean_dec_ref(v___y_2995_);
lean_inc_n(v___y_2987_, 3);
lean_inc_n(v___y_2975_, 5);
v___x_2997_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2997_, 0, v___y_2975_);
lean_ctor_set(v___x_2997_, 1, v___y_2987_);
lean_ctor_set(v___x_2997_, 2, v___x_2996_);
v___x_2998_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
v___x_2999_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2999_, 0, v___y_2975_);
lean_ctor_set(v___x_2999_, 1, v___x_2998_);
v___x_3000_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__5));
v___x_3001_ = l_Lean_Syntax_SepArray_ofElems(v___x_3000_, v___y_2983_);
v___x_3002_ = l_Array_append___redArg(v___y_2986_, v___x_3001_);
lean_dec_ref(v___x_3001_);
v___x_3003_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3003_, 0, v___y_2975_);
lean_ctor_set(v___x_3003_, 1, v___y_2987_);
lean_ctor_set(v___x_3003_, 2, v___x_3002_);
v___x_3004_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_3005_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3005_, 0, v___y_2975_);
lean_ctor_set(v___x_3005_, 1, v___x_3004_);
v___x_3006_ = l_Lean_Syntax_node3(v___y_2975_, v___y_2987_, v___x_2999_, v___x_3003_, v___x_3005_);
lean_inc(v___y_2984_);
v___x_3007_ = l_Lean_Syntax_node5(v___y_2975_, v___y_2990_, v___y_2977_, v___y_2984_, v___y_2992_, v___x_2997_, v___x_3006_);
v___y_2842_ = v___y_2984_;
v___y_2843_ = v___y_2978_;
v___y_2844_ = v___y_2979_;
v___y_2845_ = v___y_2989_;
v___y_2846_ = v___y_2983_;
v___y_2847_ = v___y_2994_;
v_stxForExecution_2848_ = v___x_3007_;
v___y_2849_ = v___y_2993_;
v___y_2850_ = v___y_2982_;
v___y_2851_ = v___y_2991_;
v___y_2852_ = v___y_2988_;
v___y_2853_ = v___y_2980_;
v___y_2854_ = v___y_2976_;
v___y_2855_ = v___y_2981_;
v___y_2856_ = v___y_2985_;
goto v___jp_2841_;
}
v___jp_3008_:
{
lean_object* v___x_3029_; lean_object* v___x_3030_; 
lean_inc_ref(v___y_3020_);
v___x_3029_ = l_Array_append___redArg(v___y_3020_, v___y_3028_);
lean_dec_ref(v___y_3028_);
lean_inc(v___y_3021_);
lean_inc(v___y_3009_);
v___x_3030_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3030_, 0, v___y_3009_);
lean_ctor_set(v___x_3030_, 1, v___y_3021_);
lean_ctor_set(v___x_3030_, 2, v___x_3029_);
if (lean_obj_tag(v___y_3025_) == 1)
{
lean_object* v_val_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; 
v_val_3031_ = lean_ctor_get(v___y_3025_, 0);
v___x_3032_ = l_Lean_SourceInfo_fromRef(v_val_3031_, v___x_2454_);
v___x_3033_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_3034_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3034_, 0, v___x_3032_);
lean_ctor_set(v___x_3034_, 1, v___x_3033_);
v___x_3035_ = l_Array_mkArray1___redArg(v___x_3034_);
v___y_2975_ = v___y_3009_;
v___y_2976_ = v___y_3010_;
v___y_2977_ = v___y_3011_;
v___y_2978_ = v___y_3012_;
v___y_2979_ = v___y_3013_;
v___y_2980_ = v___y_3014_;
v___y_2981_ = v___y_3015_;
v___y_2982_ = v___y_3016_;
v___y_2983_ = v___y_3017_;
v___y_2984_ = v___y_3018_;
v___y_2985_ = v___y_3019_;
v___y_2986_ = v___y_3020_;
v___y_2987_ = v___y_3021_;
v___y_2988_ = v___y_3022_;
v___y_2989_ = v___y_3025_;
v___y_2990_ = v___y_3024_;
v___y_2991_ = v___y_3023_;
v___y_2992_ = v___x_3030_;
v___y_2993_ = v___y_3026_;
v___y_2994_ = v___y_3027_;
v___y_2995_ = v___x_3035_;
goto v___jp_2974_;
}
else
{
lean_object* v___x_3036_; 
v___x_3036_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2975_ = v___y_3009_;
v___y_2976_ = v___y_3010_;
v___y_2977_ = v___y_3011_;
v___y_2978_ = v___y_3012_;
v___y_2979_ = v___y_3013_;
v___y_2980_ = v___y_3014_;
v___y_2981_ = v___y_3015_;
v___y_2982_ = v___y_3016_;
v___y_2983_ = v___y_3017_;
v___y_2984_ = v___y_3018_;
v___y_2985_ = v___y_3019_;
v___y_2986_ = v___y_3020_;
v___y_2987_ = v___y_3021_;
v___y_2988_ = v___y_3022_;
v___y_2989_ = v___y_3025_;
v___y_2990_ = v___y_3024_;
v___y_2991_ = v___y_3023_;
v___y_2992_ = v___x_3030_;
v___y_2993_ = v___y_3026_;
v___y_2994_ = v___y_3027_;
v___y_2995_ = v___x_3036_;
goto v___jp_2974_;
}
}
v___jp_3037_:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
lean_inc_ref_n(v___y_3049_, 2);
v___x_3059_ = l_Array_append___redArg(v___y_3049_, v___y_3058_);
lean_dec_ref(v___y_3058_);
lean_inc_n(v___y_3038_, 2);
lean_inc_n(v___y_3050_, 2);
v___x_3060_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3060_, 0, v___y_3050_);
lean_ctor_set(v___x_3060_, 1, v___y_3038_);
lean_ctor_set(v___x_3060_, 2, v___x_3059_);
v___x_3061_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3061_, 0, v___y_3050_);
lean_ctor_set(v___x_3061_, 1, v___y_3038_);
lean_ctor_set(v___x_3061_, 2, v___y_3049_);
lean_inc(v___y_3047_);
v___x_3062_ = l_Lean_Syntax_node5(v___y_3050_, v___y_3057_, v___y_3041_, v___y_3047_, v___y_3052_, v___x_3060_, v___x_3061_);
v___y_2842_ = v___y_3047_;
v___y_2843_ = v___y_3040_;
v___y_2844_ = v___y_3042_;
v___y_2845_ = v___y_3053_;
v___y_2846_ = v___y_3046_;
v___y_2847_ = v___y_3056_;
v_stxForExecution_2848_ = v___x_3062_;
v___y_2849_ = v___y_3055_;
v___y_2850_ = v___y_3045_;
v___y_2851_ = v___y_3054_;
v___y_2852_ = v___y_3051_;
v___y_2853_ = v___y_3043_;
v___y_2854_ = v___y_3039_;
v___y_2855_ = v___y_3044_;
v___y_2856_ = v___y_3048_;
goto v___jp_2841_;
}
v___jp_3063_:
{
lean_object* v___x_3084_; lean_object* v___x_3085_; 
lean_inc_ref(v___y_3075_);
v___x_3084_ = l_Array_append___redArg(v___y_3075_, v___y_3083_);
lean_dec_ref(v___y_3083_);
lean_inc(v___y_3064_);
lean_inc(v___y_3076_);
v___x_3085_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3085_, 0, v___y_3076_);
lean_ctor_set(v___x_3085_, 1, v___y_3064_);
lean_ctor_set(v___x_3085_, 2, v___x_3084_);
if (lean_obj_tag(v___y_3079_) == 1)
{
lean_object* v_val_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; lean_object* v___x_3090_; 
v_val_3086_ = lean_ctor_get(v___y_3079_, 0);
v___x_3087_ = l_Lean_SourceInfo_fromRef(v_val_3086_, v___x_2454_);
v___x_3088_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_3089_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3089_, 0, v___x_3087_);
lean_ctor_set(v___x_3089_, 1, v___x_3088_);
v___x_3090_ = l_Array_mkArray1___redArg(v___x_3089_);
v___y_3038_ = v___y_3064_;
v___y_3039_ = v___y_3065_;
v___y_3040_ = v___y_3066_;
v___y_3041_ = v___y_3067_;
v___y_3042_ = v___y_3068_;
v___y_3043_ = v___y_3069_;
v___y_3044_ = v___y_3070_;
v___y_3045_ = v___y_3071_;
v___y_3046_ = v___y_3072_;
v___y_3047_ = v___y_3073_;
v___y_3048_ = v___y_3074_;
v___y_3049_ = v___y_3075_;
v___y_3050_ = v___y_3076_;
v___y_3051_ = v___y_3077_;
v___y_3052_ = v___x_3085_;
v___y_3053_ = v___y_3079_;
v___y_3054_ = v___y_3078_;
v___y_3055_ = v___y_3080_;
v___y_3056_ = v___y_3082_;
v___y_3057_ = v___y_3081_;
v___y_3058_ = v___x_3090_;
goto v___jp_3037_;
}
else
{
lean_object* v___x_3091_; 
v___x_3091_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3038_ = v___y_3064_;
v___y_3039_ = v___y_3065_;
v___y_3040_ = v___y_3066_;
v___y_3041_ = v___y_3067_;
v___y_3042_ = v___y_3068_;
v___y_3043_ = v___y_3069_;
v___y_3044_ = v___y_3070_;
v___y_3045_ = v___y_3071_;
v___y_3046_ = v___y_3072_;
v___y_3047_ = v___y_3073_;
v___y_3048_ = v___y_3074_;
v___y_3049_ = v___y_3075_;
v___y_3050_ = v___y_3076_;
v___y_3051_ = v___y_3077_;
v___y_3052_ = v___x_3085_;
v___y_3053_ = v___y_3079_;
v___y_3054_ = v___y_3078_;
v___y_3055_ = v___y_3080_;
v___y_3056_ = v___y_3082_;
v___y_3057_ = v___y_3081_;
v___y_3058_ = v___x_3091_;
goto v___jp_3037_;
}
}
v___jp_3092_:
{
lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; 
lean_inc_ref_n(v___y_3108_, 2);
v___x_3114_ = l_Array_append___redArg(v___y_3108_, v___y_3113_);
lean_dec_ref(v___y_3113_);
lean_inc_n(v___y_3098_, 2);
lean_inc_n(v___y_3109_, 2);
v___x_3115_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3115_, 0, v___y_3109_);
lean_ctor_set(v___x_3115_, 1, v___y_3098_);
lean_ctor_set(v___x_3115_, 2, v___x_3114_);
v___x_3116_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3116_, 0, v___y_3109_);
lean_ctor_set(v___x_3116_, 1, v___y_3098_);
lean_ctor_set(v___x_3116_, 2, v___y_3108_);
lean_inc(v___y_3103_);
v___x_3117_ = l_Lean_Syntax_node5(v___y_3109_, v___y_3105_, v___y_3096_, v___y_3103_, v___y_3095_, v___x_3115_, v___x_3116_);
v___y_2842_ = v___y_3103_;
v___y_2843_ = v___y_3094_;
v___y_2844_ = v___y_3097_;
v___y_2845_ = v___y_3107_;
v___y_2846_ = v___y_3102_;
v___y_2847_ = v___y_3112_;
v_stxForExecution_2848_ = v___x_3117_;
v___y_2849_ = v___y_3111_;
v___y_2850_ = v___y_3101_;
v___y_2851_ = v___y_3110_;
v___y_2852_ = v___y_3106_;
v___y_2853_ = v___y_3099_;
v___y_2854_ = v___y_3093_;
v___y_2855_ = v___y_3100_;
v___y_2856_ = v___y_3104_;
goto v___jp_2841_;
}
v___jp_3118_:
{
lean_object* v___x_3139_; lean_object* v___x_3140_; 
lean_inc_ref(v___y_3134_);
v___x_3139_ = l_Array_append___redArg(v___y_3134_, v___y_3138_);
lean_dec_ref(v___y_3138_);
lean_inc(v___y_3122_);
lean_inc(v___y_3135_);
v___x_3140_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3140_, 0, v___y_3135_);
lean_ctor_set(v___x_3140_, 1, v___y_3122_);
lean_ctor_set(v___x_3140_, 2, v___x_3139_);
if (lean_obj_tag(v___y_3133_) == 1)
{
lean_object* v_val_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; lean_object* v___x_3145_; 
v_val_3141_ = lean_ctor_get(v___y_3133_, 0);
v___x_3142_ = l_Lean_SourceInfo_fromRef(v_val_3141_, v___x_2454_);
v___x_3143_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_3144_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3144_, 0, v___x_3142_);
lean_ctor_set(v___x_3144_, 1, v___x_3143_);
v___x_3145_ = l_Array_mkArray1___redArg(v___x_3144_);
v___y_3093_ = v___y_3119_;
v___y_3094_ = v___y_3120_;
v___y_3095_ = v___x_3140_;
v___y_3096_ = v___y_3121_;
v___y_3097_ = v___y_3123_;
v___y_3098_ = v___y_3122_;
v___y_3099_ = v___y_3124_;
v___y_3100_ = v___y_3125_;
v___y_3101_ = v___y_3126_;
v___y_3102_ = v___y_3127_;
v___y_3103_ = v___y_3128_;
v___y_3104_ = v___y_3129_;
v___y_3105_ = v___y_3130_;
v___y_3106_ = v___y_3131_;
v___y_3107_ = v___y_3133_;
v___y_3108_ = v___y_3134_;
v___y_3109_ = v___y_3135_;
v___y_3110_ = v___y_3132_;
v___y_3111_ = v___y_3136_;
v___y_3112_ = v___y_3137_;
v___y_3113_ = v___x_3145_;
goto v___jp_3092_;
}
else
{
lean_object* v___x_3146_; 
v___x_3146_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3093_ = v___y_3119_;
v___y_3094_ = v___y_3120_;
v___y_3095_ = v___x_3140_;
v___y_3096_ = v___y_3121_;
v___y_3097_ = v___y_3123_;
v___y_3098_ = v___y_3122_;
v___y_3099_ = v___y_3124_;
v___y_3100_ = v___y_3125_;
v___y_3101_ = v___y_3126_;
v___y_3102_ = v___y_3127_;
v___y_3103_ = v___y_3128_;
v___y_3104_ = v___y_3129_;
v___y_3105_ = v___y_3130_;
v___y_3106_ = v___y_3131_;
v___y_3107_ = v___y_3133_;
v___y_3108_ = v___y_3134_;
v___y_3109_ = v___y_3135_;
v___y_3110_ = v___y_3132_;
v___y_3111_ = v___y_3136_;
v___y_3112_ = v___y_3137_;
v___y_3113_ = v___x_3146_;
goto v___jp_3092_;
}
}
v___jp_3147_:
{
lean_object* v___x_3162_; uint8_t v___x_3163_; 
v___x_3162_ = lean_array_get_size(v_argsArray_3153_);
v___x_3163_ = lean_nat_dec_eq(v___x_3162_, v___x_2469_);
if (v___x_3163_ == 0)
{
if (lean_obj_tag(v___y_3152_) == 0)
{
lean_object* v_ref_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; 
v_ref_3164_ = lean_ctor_get(v___y_3160_, 2);
v___x_3165_ = l_Lean_SourceInfo_fromRef(v_ref_3164_, v___x_3163_);
v___x_3166_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3167_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3166_);
v___x_3168_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_3169_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_3170_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3170_, 0, v___x_3168_);
lean_ctor_set(v___x_3170_, 1, v___x_3169_);
v___x_3171_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_3172_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_3149_) == 1)
{
lean_object* v_val_3173_; lean_object* v___x_3174_; 
v_val_3173_ = lean_ctor_get(v___y_3149_, 0);
lean_inc(v_val_3173_);
v___x_3174_ = l_Array_mkArray1___redArg(v_val_3173_);
v___y_2946_ = v___y_3159_;
v___y_2947_ = v___y_3149_;
v___y_2948_ = v___x_3172_;
v___y_2949_ = v___y_3150_;
v___y_2950_ = v___y_3158_;
v___y_2951_ = v___x_3165_;
v___y_2952_ = v___x_3171_;
v___y_2953_ = v___y_3160_;
v___y_2954_ = v___y_3155_;
v___y_2955_ = v_argsArray_3153_;
v___y_2956_ = v___x_3167_;
v___y_2957_ = v___y_3148_;
v___y_2958_ = v___y_3161_;
v___y_2959_ = v___y_3157_;
v___y_2960_ = v___y_3156_;
v___y_2961_ = v___y_3151_;
v___y_2962_ = v___y_3154_;
v___y_2963_ = v___x_3170_;
v___y_2964_ = v___y_3152_;
v___y_2965_ = v___x_3174_;
goto v___jp_2945_;
}
else
{
lean_object* v___x_3175_; 
v___x_3175_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_2946_ = v___y_3159_;
v___y_2947_ = v___y_3149_;
v___y_2948_ = v___x_3172_;
v___y_2949_ = v___y_3150_;
v___y_2950_ = v___y_3158_;
v___y_2951_ = v___x_3165_;
v___y_2952_ = v___x_3171_;
v___y_2953_ = v___y_3160_;
v___y_2954_ = v___y_3155_;
v___y_2955_ = v_argsArray_3153_;
v___y_2956_ = v___x_3167_;
v___y_2957_ = v___y_3148_;
v___y_2958_ = v___y_3161_;
v___y_2959_ = v___y_3157_;
v___y_2960_ = v___y_3156_;
v___y_2961_ = v___y_3151_;
v___y_2962_ = v___y_3154_;
v___y_2963_ = v___x_3170_;
v___y_2964_ = v___y_3152_;
v___y_2965_ = v___x_3175_;
goto v___jp_2945_;
}
}
else
{
lean_object* v_ref_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3180_; lean_object* v___x_3181_; lean_object* v___x_3182_; lean_object* v___x_3183_; lean_object* v___x_3184_; 
v_ref_3176_ = lean_ctor_get(v___y_3160_, 2);
v___x_3177_ = l_Lean_SourceInfo_fromRef(v_ref_3176_, v___x_3163_);
v___x_3178_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3179_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3178_);
v___x_3180_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_3181_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_3182_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3182_, 0, v___x_3180_);
lean_ctor_set(v___x_3182_, 1, v___x_3181_);
v___x_3183_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_3184_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_3149_) == 1)
{
lean_object* v_val_3185_; lean_object* v___x_3186_; 
v_val_3185_ = lean_ctor_get(v___y_3149_, 0);
lean_inc(v_val_3185_);
v___x_3186_ = l_Array_mkArray1___redArg(v_val_3185_);
v___y_3009_ = v___x_3177_;
v___y_3010_ = v___y_3159_;
v___y_3011_ = v___x_3182_;
v___y_3012_ = v___y_3149_;
v___y_3013_ = v___y_3150_;
v___y_3014_ = v___y_3158_;
v___y_3015_ = v___y_3160_;
v___y_3016_ = v___y_3155_;
v___y_3017_ = v_argsArray_3153_;
v___y_3018_ = v___y_3148_;
v___y_3019_ = v___y_3161_;
v___y_3020_ = v___x_3184_;
v___y_3021_ = v___x_3183_;
v___y_3022_ = v___y_3157_;
v___y_3023_ = v___y_3156_;
v___y_3024_ = v___x_3179_;
v___y_3025_ = v___y_3151_;
v___y_3026_ = v___y_3154_;
v___y_3027_ = v___y_3152_;
v___y_3028_ = v___x_3186_;
goto v___jp_3008_;
}
else
{
lean_object* v___x_3187_; 
v___x_3187_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3009_ = v___x_3177_;
v___y_3010_ = v___y_3159_;
v___y_3011_ = v___x_3182_;
v___y_3012_ = v___y_3149_;
v___y_3013_ = v___y_3150_;
v___y_3014_ = v___y_3158_;
v___y_3015_ = v___y_3160_;
v___y_3016_ = v___y_3155_;
v___y_3017_ = v_argsArray_3153_;
v___y_3018_ = v___y_3148_;
v___y_3019_ = v___y_3161_;
v___y_3020_ = v___x_3184_;
v___y_3021_ = v___x_3183_;
v___y_3022_ = v___y_3157_;
v___y_3023_ = v___y_3156_;
v___y_3024_ = v___x_3179_;
v___y_3025_ = v___y_3151_;
v___y_3026_ = v___y_3154_;
v___y_3027_ = v___y_3152_;
v___y_3028_ = v___x_3187_;
goto v___jp_3008_;
}
}
}
else
{
if (lean_obj_tag(v___y_3152_) == 0)
{
lean_object* v_ref_3188_; uint8_t v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; 
v_ref_3188_ = lean_ctor_get(v___y_3160_, 2);
v___x_3189_ = 0;
v___x_3190_ = l_Lean_SourceInfo_fromRef(v_ref_3188_, v___x_3189_);
v___x_3191_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__6));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3192_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3191_);
v___x_3193_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_3194_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__7));
v___x_3195_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3195_, 0, v___x_3193_);
lean_ctor_set(v___x_3195_, 1, v___x_3194_);
v___x_3196_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_3197_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_3149_) == 1)
{
lean_object* v_val_3198_; lean_object* v___x_3199_; 
v_val_3198_ = lean_ctor_get(v___y_3149_, 0);
lean_inc(v_val_3198_);
v___x_3199_ = l_Array_mkArray1___redArg(v_val_3198_);
v___y_3064_ = v___x_3196_;
v___y_3065_ = v___y_3159_;
v___y_3066_ = v___y_3149_;
v___y_3067_ = v___x_3195_;
v___y_3068_ = v___y_3150_;
v___y_3069_ = v___y_3158_;
v___y_3070_ = v___y_3160_;
v___y_3071_ = v___y_3155_;
v___y_3072_ = v_argsArray_3153_;
v___y_3073_ = v___y_3148_;
v___y_3074_ = v___y_3161_;
v___y_3075_ = v___x_3197_;
v___y_3076_ = v___x_3190_;
v___y_3077_ = v___y_3157_;
v___y_3078_ = v___y_3156_;
v___y_3079_ = v___y_3151_;
v___y_3080_ = v___y_3154_;
v___y_3081_ = v___x_3192_;
v___y_3082_ = v___y_3152_;
v___y_3083_ = v___x_3199_;
goto v___jp_3063_;
}
else
{
lean_object* v___x_3200_; 
v___x_3200_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3064_ = v___x_3196_;
v___y_3065_ = v___y_3159_;
v___y_3066_ = v___y_3149_;
v___y_3067_ = v___x_3195_;
v___y_3068_ = v___y_3150_;
v___y_3069_ = v___y_3158_;
v___y_3070_ = v___y_3160_;
v___y_3071_ = v___y_3155_;
v___y_3072_ = v_argsArray_3153_;
v___y_3073_ = v___y_3148_;
v___y_3074_ = v___y_3161_;
v___y_3075_ = v___x_3197_;
v___y_3076_ = v___x_3190_;
v___y_3077_ = v___y_3157_;
v___y_3078_ = v___y_3156_;
v___y_3079_ = v___y_3151_;
v___y_3080_ = v___y_3154_;
v___y_3081_ = v___x_3192_;
v___y_3082_ = v___y_3152_;
v___y_3083_ = v___x_3200_;
goto v___jp_3063_;
}
}
else
{
lean_object* v_ref_3201_; uint8_t v___x_3202_; lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3205_; lean_object* v___x_3206_; lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; 
v_ref_3201_ = lean_ctor_get(v___y_3160_, 2);
v___x_3202_ = 0;
v___x_3203_ = l_Lean_SourceInfo_fromRef(v_ref_3201_, v___x_3202_);
v___x_3204_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__8));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3205_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3204_);
v___x_3206_ = l_Lean_SourceInfo_fromRef(v_tk_2470_, v___x_2454_);
v___x_3207_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__9));
v___x_3208_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3208_, 0, v___x_3206_);
lean_ctor_set(v___x_3208_, 1, v___x_3207_);
v___x_3209_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_3210_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
if (lean_obj_tag(v___y_3149_) == 1)
{
lean_object* v_val_3211_; lean_object* v___x_3212_; 
v_val_3211_ = lean_ctor_get(v___y_3149_, 0);
lean_inc(v_val_3211_);
v___x_3212_ = l_Array_mkArray1___redArg(v_val_3211_);
v___y_3119_ = v___y_3159_;
v___y_3120_ = v___y_3149_;
v___y_3121_ = v___x_3208_;
v___y_3122_ = v___x_3209_;
v___y_3123_ = v___y_3150_;
v___y_3124_ = v___y_3158_;
v___y_3125_ = v___y_3160_;
v___y_3126_ = v___y_3155_;
v___y_3127_ = v_argsArray_3153_;
v___y_3128_ = v___y_3148_;
v___y_3129_ = v___y_3161_;
v___y_3130_ = v___x_3205_;
v___y_3131_ = v___y_3157_;
v___y_3132_ = v___y_3156_;
v___y_3133_ = v___y_3151_;
v___y_3134_ = v___x_3210_;
v___y_3135_ = v___x_3203_;
v___y_3136_ = v___y_3154_;
v___y_3137_ = v___y_3152_;
v___y_3138_ = v___x_3212_;
goto v___jp_3118_;
}
else
{
lean_object* v___x_3213_; 
v___x_3213_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3119_ = v___y_3159_;
v___y_3120_ = v___y_3149_;
v___y_3121_ = v___x_3208_;
v___y_3122_ = v___x_3209_;
v___y_3123_ = v___y_3150_;
v___y_3124_ = v___y_3158_;
v___y_3125_ = v___y_3160_;
v___y_3126_ = v___y_3155_;
v___y_3127_ = v_argsArray_3153_;
v___y_3128_ = v___y_3148_;
v___y_3129_ = v___y_3161_;
v___y_3130_ = v___x_3205_;
v___y_3131_ = v___y_3157_;
v___y_3132_ = v___y_3156_;
v___y_3133_ = v___y_3151_;
v___y_3134_ = v___x_3210_;
v___y_3135_ = v___x_3203_;
v___y_3136_ = v___y_3154_;
v___y_3137_ = v___y_3152_;
v___y_3138_ = v___x_3213_;
goto v___jp_3118_;
}
}
}
}
v___jp_3214_:
{
lean_object* v___x_3230_; 
v___x_3230_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_3219_, v___y_3216_, v___y_3222_, v___y_3218_, v___y_3225_);
if (lean_obj_tag(v___x_3230_) == 0)
{
lean_object* v_a_3231_; lean_object* v___x_3232_; 
v_a_3231_ = lean_ctor_get(v___x_3230_, 0);
lean_inc(v_a_3231_);
lean_dec_ref_known(v___x_3230_, 1);
v___x_3232_ = l_Lean_LibrarySuggestions_select(v_a_3231_, v___y_3229_, v___y_3216_, v___y_3222_, v___y_3218_, v___y_3225_);
if (lean_obj_tag(v___x_3232_) == 0)
{
lean_object* v_a_3233_; size_t v_sz_3234_; size_t v___x_3235_; lean_object* v___x_3236_; 
v_a_3233_ = lean_ctor_get(v___x_3232_, 0);
lean_inc(v_a_3233_);
lean_dec_ref_known(v___x_3232_, 1);
v_sz_3234_ = lean_array_size(v_a_3233_);
v___x_3235_ = ((size_t)0ULL);
v___x_3236_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__1(v_a_3233_, v_sz_3234_, v___x_3235_, v___y_3217_, v___y_3227_, v___y_3219_, v___y_3223_, v___y_3221_, v___y_3216_, v___y_3222_, v___y_3218_, v___y_3225_);
lean_dec(v_a_3233_);
if (lean_obj_tag(v___x_3236_) == 0)
{
lean_object* v_a_3237_; 
v_a_3237_ = lean_ctor_get(v___x_3236_, 0);
lean_inc(v_a_3237_);
lean_dec_ref_known(v___x_3236_, 1);
v___y_3148_ = v___y_3224_;
v___y_3149_ = v___y_3215_;
v___y_3150_ = v___y_3220_;
v___y_3151_ = v___y_3226_;
v___y_3152_ = v___y_3228_;
v_argsArray_3153_ = v_a_3237_;
v___y_3154_ = v___y_3227_;
v___y_3155_ = v___y_3219_;
v___y_3156_ = v___y_3223_;
v___y_3157_ = v___y_3221_;
v___y_3158_ = v___y_3216_;
v___y_3159_ = v___y_3222_;
v___y_3160_ = v___y_3218_;
v___y_3161_ = v___y_3225_;
goto v___jp_3147_;
}
else
{
lean_object* v_a_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3245_; 
lean_dec(v___y_3228_);
lean_dec(v___y_3226_);
lean_dec(v___y_3224_);
lean_dec(v___y_3215_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v_a_3238_ = lean_ctor_get(v___x_3236_, 0);
v_isSharedCheck_3245_ = !lean_is_exclusive(v___x_3236_);
if (v_isSharedCheck_3245_ == 0)
{
v___x_3240_ = v___x_3236_;
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_a_3238_);
lean_dec(v___x_3236_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3245_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
lean_object* v___x_3243_; 
if (v_isShared_3241_ == 0)
{
v___x_3243_ = v___x_3240_;
goto v_reusejp_3242_;
}
else
{
lean_object* v_reuseFailAlloc_3244_; 
v_reuseFailAlloc_3244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3244_, 0, v_a_3238_);
v___x_3243_ = v_reuseFailAlloc_3244_;
goto v_reusejp_3242_;
}
v_reusejp_3242_:
{
return v___x_3243_;
}
}
}
}
else
{
lean_object* v_a_3246_; lean_object* v___x_3248_; uint8_t v_isShared_3249_; uint8_t v_isSharedCheck_3253_; 
lean_dec(v___y_3228_);
lean_dec(v___y_3226_);
lean_dec(v___y_3224_);
lean_dec_ref(v___y_3217_);
lean_dec(v___y_3215_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v_a_3246_ = lean_ctor_get(v___x_3232_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v___x_3232_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3248_ = v___x_3232_;
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
else
{
lean_inc(v_a_3246_);
lean_dec(v___x_3232_);
v___x_3248_ = lean_box(0);
v_isShared_3249_ = v_isSharedCheck_3253_;
goto v_resetjp_3247_;
}
v_resetjp_3247_:
{
lean_object* v___x_3251_; 
if (v_isShared_3249_ == 0)
{
v___x_3251_ = v___x_3248_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v_a_3246_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
}
}
else
{
lean_object* v_a_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3261_; 
lean_dec_ref(v___y_3229_);
lean_dec(v___y_3228_);
lean_dec(v___y_3226_);
lean_dec(v___y_3224_);
lean_dec_ref(v___y_3217_);
lean_dec(v___y_3215_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v_a_3254_ = lean_ctor_get(v___x_3230_, 0);
v_isSharedCheck_3261_ = !lean_is_exclusive(v___x_3230_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3256_ = v___x_3230_;
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_a_3254_);
lean_dec(v___x_3230_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3259_; 
if (v_isShared_3257_ == 0)
{
v___x_3259_ = v___x_3256_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v_a_3254_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
}
}
}
v___jp_3262_:
{
lean_object* v_config_3278_; uint8_t v_suggestions_3279_; 
v_config_3278_ = lean_ctor_get(v___y_3271_, 0);
lean_inc_ref(v_config_3278_);
lean_dec_ref(v___y_3271_);
v_suggestions_3279_ = lean_ctor_get_uint8(v_config_3278_, sizeof(void*)*3 + 26);
if (v_suggestions_3279_ == 0)
{
lean_dec_ref(v_config_3278_);
lean_dec_ref(v___f_2458_);
v___y_3148_ = v___y_3272_;
v___y_3149_ = v___y_3263_;
v___y_3150_ = v___y_3267_;
v___y_3151_ = v___y_3274_;
v___y_3152_ = v___y_3276_;
v_argsArray_3153_ = v___y_3277_;
v___y_3154_ = v___y_3275_;
v___y_3155_ = v___y_3266_;
v___y_3156_ = v___y_3270_;
v___y_3157_ = v___y_3268_;
v___y_3158_ = v___y_3264_;
v___y_3159_ = v___y_3269_;
v___y_3160_ = v___y_3265_;
v___y_3161_ = v___y_3273_;
goto v___jp_3147_;
}
else
{
lean_object* v_maxSuggestions_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
v_maxSuggestions_3280_ = lean_ctor_get(v_config_3278_, 2);
lean_inc(v_maxSuggestions_3280_);
lean_dec_ref(v_config_3278_);
v___x_3281_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__10));
v___x_3282_ = lean_box(0);
if (lean_obj_tag(v_maxSuggestions_3280_) == 0)
{
lean_object* v___x_3283_; lean_object* v___x_3284_; 
v___x_3283_ = lean_unsigned_to_nat(100u);
v___x_3284_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3284_, 0, v___x_3283_);
lean_ctor_set(v___x_3284_, 1, v___x_3281_);
lean_ctor_set(v___x_3284_, 2, v___f_2458_);
lean_ctor_set(v___x_3284_, 3, v___x_3282_);
v___y_3215_ = v___y_3263_;
v___y_3216_ = v___y_3264_;
v___y_3217_ = v___y_3277_;
v___y_3218_ = v___y_3265_;
v___y_3219_ = v___y_3266_;
v___y_3220_ = v___y_3267_;
v___y_3221_ = v___y_3268_;
v___y_3222_ = v___y_3269_;
v___y_3223_ = v___y_3270_;
v___y_3224_ = v___y_3272_;
v___y_3225_ = v___y_3273_;
v___y_3226_ = v___y_3274_;
v___y_3227_ = v___y_3275_;
v___y_3228_ = v___y_3276_;
v___y_3229_ = v___x_3284_;
goto v___jp_3214_;
}
else
{
lean_object* v_val_3285_; lean_object* v___x_3286_; 
v_val_3285_ = lean_ctor_get(v_maxSuggestions_3280_, 0);
lean_inc(v_val_3285_);
lean_dec_ref_known(v_maxSuggestions_3280_, 1);
v___x_3286_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3286_, 0, v_val_3285_);
lean_ctor_set(v___x_3286_, 1, v___x_3281_);
lean_ctor_set(v___x_3286_, 2, v___f_2458_);
lean_ctor_set(v___x_3286_, 3, v___x_3282_);
v___y_3215_ = v___y_3263_;
v___y_3216_ = v___y_3264_;
v___y_3217_ = v___y_3277_;
v___y_3218_ = v___y_3265_;
v___y_3219_ = v___y_3266_;
v___y_3220_ = v___y_3267_;
v___y_3221_ = v___y_3268_;
v___y_3222_ = v___y_3269_;
v___y_3223_ = v___y_3270_;
v___y_3224_ = v___y_3272_;
v___y_3225_ = v___y_3273_;
v___y_3226_ = v___y_3274_;
v___y_3227_ = v___y_3275_;
v___y_3228_ = v___y_3276_;
v___y_3229_ = v___x_3286_;
goto v___jp_3214_;
}
}
}
v___jp_3287_:
{
uint8_t v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = 1;
lean_inc(v___y_3295_);
v___x_3302_ = l_Lean_Elab_Tactic_elabSimpConfig___redArg(v___y_3295_, v___x_3301_, v___y_3298_, v___y_3289_, v___y_3296_);
if (lean_obj_tag(v___x_3302_) == 0)
{
if (lean_obj_tag(v___y_3291_) == 1)
{
lean_object* v_a_3303_; lean_object* v_val_3304_; lean_object* v___x_3305_; 
v_a_3303_ = lean_ctor_get(v___x_3302_, 0);
lean_inc(v_a_3303_);
lean_dec_ref_known(v___x_3302_, 1);
v_val_3304_ = lean_ctor_get(v___y_3291_, 0);
lean_inc(v_val_3304_);
lean_dec_ref_known(v___y_3291_, 1);
v___x_3305_ = l_Lean_Syntax_TSepArray_getElems___redArg(v_val_3304_);
lean_dec(v_val_3304_);
v___y_3263_ = v___y_3300_;
v___y_3264_ = v___y_3288_;
v___y_3265_ = v___y_3289_;
v___y_3266_ = v___y_3290_;
v___y_3267_ = v___x_3301_;
v___y_3268_ = v___y_3292_;
v___y_3269_ = v___y_3293_;
v___y_3270_ = v___y_3294_;
v___y_3271_ = v_a_3303_;
v___y_3272_ = v___y_3295_;
v___y_3273_ = v___y_3296_;
v___y_3274_ = v___y_3297_;
v___y_3275_ = v___y_3298_;
v___y_3276_ = v___y_3299_;
v___y_3277_ = v___x_3305_;
goto v___jp_3262_;
}
else
{
lean_object* v_a_3306_; lean_object* v___x_3307_; 
lean_dec(v___y_3291_);
v_a_3306_ = lean_ctor_get(v___x_3302_, 0);
lean_inc(v_a_3306_);
lean_dec_ref_known(v___x_3302_, 1);
v___x_3307_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___y_3263_ = v___y_3300_;
v___y_3264_ = v___y_3288_;
v___y_3265_ = v___y_3289_;
v___y_3266_ = v___y_3290_;
v___y_3267_ = v___x_3301_;
v___y_3268_ = v___y_3292_;
v___y_3269_ = v___y_3293_;
v___y_3270_ = v___y_3294_;
v___y_3271_ = v_a_3306_;
v___y_3272_ = v___y_3295_;
v___y_3273_ = v___y_3296_;
v___y_3274_ = v___y_3297_;
v___y_3275_ = v___y_3298_;
v___y_3276_ = v___y_3299_;
v___y_3277_ = v___x_3307_;
goto v___jp_3262_;
}
}
else
{
lean_object* v_a_3308_; lean_object* v___x_3310_; uint8_t v_isShared_3311_; uint8_t v_isSharedCheck_3315_; 
lean_dec(v___y_3300_);
lean_dec(v___y_3299_);
lean_dec(v___y_3297_);
lean_dec(v___y_3295_);
lean_dec(v___y_3291_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v_a_3308_ = lean_ctor_get(v___x_3302_, 0);
v_isSharedCheck_3315_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3315_ == 0)
{
v___x_3310_ = v___x_3302_;
v_isShared_3311_ = v_isSharedCheck_3315_;
goto v_resetjp_3309_;
}
else
{
lean_inc(v_a_3308_);
lean_dec(v___x_3302_);
v___x_3310_ = lean_box(0);
v_isShared_3311_ = v_isSharedCheck_3315_;
goto v_resetjp_3309_;
}
v_resetjp_3309_:
{
lean_object* v___x_3313_; 
if (v_isShared_3311_ == 0)
{
v___x_3313_ = v___x_3310_;
goto v_reusejp_3312_;
}
else
{
lean_object* v_reuseFailAlloc_3314_; 
v_reuseFailAlloc_3314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3314_, 0, v_a_3308_);
v___x_3313_ = v_reuseFailAlloc_3314_;
goto v_reusejp_3312_;
}
v_reusejp_3312_:
{
return v___x_3313_;
}
}
}
}
v___jp_3316_:
{
lean_object* v___x_3330_; 
v___x_3330_ = l_Lean_Syntax_getOptional_x3f(v___y_3317_);
lean_dec(v___y_3317_);
if (lean_obj_tag(v___x_3330_) == 0)
{
lean_object* v___x_3331_; 
v___x_3331_ = lean_box(0);
v___y_3288_ = v___y_3326_;
v___y_3289_ = v___y_3328_;
v___y_3290_ = v___y_3323_;
v___y_3291_ = v_args_3321_;
v___y_3292_ = v___y_3325_;
v___y_3293_ = v___y_3327_;
v___y_3294_ = v___y_3324_;
v___y_3295_ = v___y_3318_;
v___y_3296_ = v___y_3329_;
v___y_3297_ = v___y_3319_;
v___y_3298_ = v___y_3322_;
v___y_3299_ = v___y_3320_;
v___y_3300_ = v___x_3331_;
goto v___jp_3287_;
}
else
{
lean_object* v_val_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3339_; 
v_val_3332_ = lean_ctor_get(v___x_3330_, 0);
v_isSharedCheck_3339_ = !lean_is_exclusive(v___x_3330_);
if (v_isSharedCheck_3339_ == 0)
{
v___x_3334_ = v___x_3330_;
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_val_3332_);
lean_dec(v___x_3330_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3339_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v___x_3337_; 
if (v_isShared_3335_ == 0)
{
v___x_3337_ = v___x_3334_;
goto v_reusejp_3336_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v_val_3332_);
v___x_3337_ = v_reuseFailAlloc_3338_;
goto v_reusejp_3336_;
}
v_reusejp_3336_:
{
v___y_3288_ = v___y_3326_;
v___y_3289_ = v___y_3328_;
v___y_3290_ = v___y_3323_;
v___y_3291_ = v_args_3321_;
v___y_3292_ = v___y_3325_;
v___y_3293_ = v___y_3327_;
v___y_3294_ = v___y_3324_;
v___y_3295_ = v___y_3318_;
v___y_3296_ = v___y_3329_;
v___y_3297_ = v___y_3319_;
v___y_3298_ = v___y_3322_;
v___y_3299_ = v___y_3320_;
v___y_3300_ = v___x_3337_;
goto v___jp_3287_;
}
}
}
}
v___jp_3341_:
{
lean_object* v___x_3355_; lean_object* v___x_3356_; uint8_t v___x_3357_; 
v___x_3355_ = lean_unsigned_to_nat(3u);
v___x_3356_ = l_Lean_Syntax_getArg(v___y_3344_, v___x_3355_);
lean_dec(v___y_3344_);
v___x_3357_ = l_Lean_Syntax_isNone(v___x_3356_);
if (v___x_3357_ == 0)
{
uint8_t v___x_3358_; 
lean_inc(v___x_3356_);
v___x_3358_ = l_Lean_Syntax_matchesNull(v___x_3356_, v___x_3340_);
if (v___x_3358_ == 0)
{
lean_object* v___x_3359_; 
lean_dec(v___x_3356_);
lean_dec(v_o_3346_);
lean_dec(v___y_3345_);
lean_dec(v___y_3343_);
lean_dec(v___y_3342_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3359_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3359_;
}
else
{
lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; uint8_t v___x_3363_; 
v___x_3360_ = l_Lean_Syntax_getArg(v___x_3356_, v___x_2469_);
lean_dec(v___x_3356_);
v___x_3361_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3362_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3361_);
lean_inc(v___x_3360_);
v___x_3363_ = l_Lean_Syntax_isOfKind(v___x_3360_, v___x_3362_);
lean_dec(v___x_3362_);
if (v___x_3363_ == 0)
{
lean_object* v___x_3364_; 
lean_dec(v___x_3360_);
lean_dec(v_o_3346_);
lean_dec(v___y_3345_);
lean_dec(v___y_3343_);
lean_dec(v___y_3342_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3364_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3364_;
}
else
{
lean_object* v___x_3365_; lean_object* v_args_3366_; lean_object* v___x_3367_; 
v___x_3365_ = l_Lean_Syntax_getArg(v___x_3360_, v___x_3340_);
lean_dec(v___x_3360_);
v_args_3366_ = l_Lean_Syntax_getArgs(v___x_3365_);
lean_dec(v___x_3365_);
v___x_3367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3367_, 0, v_args_3366_);
v___y_3317_ = v___y_3343_;
v___y_3318_ = v___y_3342_;
v___y_3319_ = v_o_3346_;
v___y_3320_ = v___y_3345_;
v_args_3321_ = v___x_3367_;
v___y_3322_ = v___y_3347_;
v___y_3323_ = v___y_3348_;
v___y_3324_ = v___y_3349_;
v___y_3325_ = v___y_3350_;
v___y_3326_ = v___y_3351_;
v___y_3327_ = v___y_3352_;
v___y_3328_ = v___y_3353_;
v___y_3329_ = v___y_3354_;
goto v___jp_3316_;
}
}
}
else
{
lean_object* v___x_3368_; 
lean_dec(v___x_3356_);
v___x_3368_ = lean_box(0);
v___y_3317_ = v___y_3343_;
v___y_3318_ = v___y_3342_;
v___y_3319_ = v_o_3346_;
v___y_3320_ = v___y_3345_;
v_args_3321_ = v___x_3368_;
v___y_3322_ = v___y_3347_;
v___y_3323_ = v___y_3348_;
v___y_3324_ = v___y_3349_;
v___y_3325_ = v___y_3350_;
v___y_3326_ = v___y_3351_;
v___y_3327_ = v___y_3352_;
v___y_3328_ = v___y_3353_;
v___y_3329_ = v___y_3354_;
goto v___jp_3316_;
}
}
v___jp_3369_:
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; uint8_t v___x_3383_; 
v___x_3379_ = lean_unsigned_to_nat(2u);
v___x_3380_ = l_Lean_Syntax_getArg(v_stx_2453_, v___x_3379_);
v___x_3381_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__12));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3382_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3381_);
lean_inc(v___x_3380_);
v___x_3383_ = l_Lean_Syntax_isOfKind(v___x_3380_, v___x_3382_);
lean_dec(v___x_3382_);
if (v___x_3383_ == 0)
{
lean_object* v___x_3384_; 
lean_dec(v___x_3380_);
lean_dec(v_bang_3370_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3384_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3384_;
}
else
{
lean_object* v_cfg_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; uint8_t v___x_3388_; 
v_cfg_3385_ = l_Lean_Syntax_getArg(v___x_3380_, v___x_2469_);
v___x_3386_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15));
lean_inc_ref(v___x_2457_);
lean_inc_ref(v___x_2456_);
lean_inc_ref(v___x_2455_);
v___x_3387_ = l_Lean_Name_mkStr4(v___x_2455_, v___x_2456_, v___x_2457_, v___x_3386_);
lean_inc(v_cfg_3385_);
v___x_3388_ = l_Lean_Syntax_isOfKind(v_cfg_3385_, v___x_3387_);
lean_dec(v___x_3387_);
if (v___x_3388_ == 0)
{
lean_object* v___x_3389_; 
lean_dec(v_cfg_3385_);
lean_dec(v___x_3380_);
lean_dec(v_bang_3370_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3389_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3389_;
}
else
{
lean_object* v___x_3390_; lean_object* v___x_3391_; uint8_t v___x_3392_; 
v___x_3390_ = l_Lean_Syntax_getArg(v___x_3380_, v___x_3340_);
v___x_3391_ = l_Lean_Syntax_getArg(v___x_3380_, v___x_3379_);
v___x_3392_ = l_Lean_Syntax_isNone(v___x_3391_);
if (v___x_3392_ == 0)
{
uint8_t v___x_3393_; 
lean_inc(v___x_3391_);
v___x_3393_ = l_Lean_Syntax_matchesNull(v___x_3391_, v___x_3340_);
if (v___x_3393_ == 0)
{
lean_object* v___x_3394_; 
lean_dec(v___x_3391_);
lean_dec(v___x_3390_);
lean_dec(v_cfg_3385_);
lean_dec(v___x_3380_);
lean_dec(v_bang_3370_);
lean_dec(v_tk_2470_);
lean_dec_ref(v___f_2458_);
lean_dec_ref(v___x_2457_);
lean_dec_ref(v___x_2456_);
lean_dec_ref(v___x_2455_);
v___x_3394_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3394_;
}
else
{
lean_object* v_o_3395_; lean_object* v___x_3396_; 
v_o_3395_ = l_Lean_Syntax_getArg(v___x_3391_, v___x_2469_);
lean_dec(v___x_3391_);
v___x_3396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3396_, 0, v_o_3395_);
v___y_3342_ = v_cfg_3385_;
v___y_3343_ = v___x_3390_;
v___y_3344_ = v___x_3380_;
v___y_3345_ = v_bang_3370_;
v_o_3346_ = v___x_3396_;
v___y_3347_ = v___y_3371_;
v___y_3348_ = v___y_3372_;
v___y_3349_ = v___y_3373_;
v___y_3350_ = v___y_3374_;
v___y_3351_ = v___y_3375_;
v___y_3352_ = v___y_3376_;
v___y_3353_ = v___y_3377_;
v___y_3354_ = v___y_3378_;
goto v___jp_3341_;
}
}
else
{
lean_object* v___x_3397_; 
lean_dec(v___x_3391_);
v___x_3397_ = lean_box(0);
v___y_3342_ = v_cfg_3385_;
v___y_3343_ = v___x_3390_;
v___y_3344_ = v___x_3380_;
v___y_3345_ = v_bang_3370_;
v_o_3346_ = v___x_3397_;
v___y_3347_ = v___y_3371_;
v___y_3348_ = v___y_3372_;
v___y_3349_ = v___y_3373_;
v___y_3350_ = v___y_3374_;
v___y_3351_ = v___y_3375_;
v___y_3352_ = v___y_3376_;
v___y_3353_ = v___y_3377_;
v___y_3354_ = v___y_3378_;
goto v___jp_3341_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed(lean_object* v___x_3405_, lean_object* v_stx_3406_, lean_object* v___x_3407_, lean_object* v___x_3408_, lean_object* v___x_3409_, lean_object* v___x_3410_, lean_object* v___f_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_){
_start:
{
uint8_t v___x_30635__boxed_3421_; uint8_t v___x_30636__boxed_3422_; lean_object* v_res_3423_; 
v___x_30635__boxed_3421_ = lean_unbox(v___x_3405_);
v___x_30636__boxed_3422_ = lean_unbox(v___x_3407_);
v_res_3423_ = l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1(v___x_30635__boxed_3421_, v_stx_3406_, v___x_30636__boxed_3422_, v___x_3408_, v___x_3409_, v___x_3410_, v___f_3411_, v___y_3412_, v___y_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_);
lean_dec(v___y_3419_);
lean_dec_ref(v___y_3418_);
lean_dec(v___y_3417_);
lean_dec_ref(v___y_3416_);
lean_dec(v___y_3415_);
lean_dec_ref(v___y_3414_);
lean_dec(v___y_3413_);
lean_dec_ref(v___y_3412_);
lean_dec(v_stx_3406_);
return v_res_3423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace(lean_object* v_stx_3430_, lean_object* v_a_3431_, lean_object* v_a_3432_, lean_object* v_a_3433_, lean_object* v_a_3434_, lean_object* v_a_3435_, lean_object* v_a_3436_, lean_object* v_a_3437_, lean_object* v_a_3438_){
_start:
{
lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; uint8_t v___x_3444_; uint8_t v___x_3445_; lean_object* v___f_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___y_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; 
v___x_3440_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_3441_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_3442_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_3443_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1));
lean_inc(v_stx_3430_);
v___x_3444_ = l_Lean_Syntax_isOfKind(v_stx_3430_, v___x_3443_);
v___x_3445_ = 1;
v___f_3446_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___closed__2));
v___x_3447_ = lean_box(v___x_3444_);
v___x_3448_ = lean_box(v___x_3445_);
v___y_3449_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___boxed), 16, 7);
lean_closure_set(v___y_3449_, 0, v___x_3447_);
lean_closure_set(v___y_3449_, 1, v_stx_3430_);
lean_closure_set(v___y_3449_, 2, v___x_3448_);
lean_closure_set(v___y_3449_, 3, v___x_3440_);
lean_closure_set(v___y_3449_, 4, v___x_3441_);
lean_closure_set(v___y_3449_, 5, v___x_3442_);
lean_closure_set(v___y_3449_, 6, v___f_3446_);
v___x_3450_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_3450_, 0, v___y_3449_);
v___x_3451_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_3450_, v_a_3431_, v_a_3432_, v_a_3433_, v_a_3434_, v_a_3435_, v_a_3436_, v_a_3437_, v_a_3438_);
return v___x_3451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalSimpAllTrace___boxed(lean_object* v_stx_3452_, lean_object* v_a_3453_, lean_object* v_a_3454_, lean_object* v_a_3455_, lean_object* v_a_3456_, lean_object* v_a_3457_, lean_object* v_a_3458_, lean_object* v_a_3459_, lean_object* v_a_3460_, lean_object* v_a_3461_){
_start:
{
lean_object* v_res_3462_; 
v_res_3462_ = l_Lean_Elab_Tactic_evalSimpAllTrace(v_stx_3452_, v_a_3453_, v_a_3454_, v_a_3455_, v_a_3456_, v_a_3457_, v_a_3458_, v_a_3459_, v_a_3460_);
lean_dec(v_a_3460_);
lean_dec_ref(v_a_3459_);
lean_dec(v_a_3458_);
lean_dec_ref(v_a_3457_);
lean_dec(v_a_3456_);
lean_dec_ref(v_a_3455_);
lean_dec(v_a_3454_);
lean_dec_ref(v_a_3453_);
return v_res_3462_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(lean_object* v___x_3463_, lean_object* v_as_3464_, lean_object* v_as_x27_3465_, lean_object* v_b_3466_, lean_object* v_a_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_){
_start:
{
lean_object* v___x_3477_; 
v___x_3477_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___redArg(v___x_3463_, v_as_x27_3465_, v_b_3466_, v___y_3474_);
return v___x_3477_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0___boxed(lean_object* v___x_3478_, lean_object* v_as_3479_, lean_object* v_as_x27_3480_, lean_object* v_b_3481_, lean_object* v_a_3482_, lean_object* v___y_3483_, lean_object* v___y_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_, lean_object* v___y_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpAllTrace_spec__0(v___x_3478_, v_as_3479_, v_as_x27_3480_, v_b_3481_, v_a_3482_, v___y_3483_, v___y_3484_, v___y_3485_, v___y_3486_, v___y_3487_, v___y_3488_, v___y_3489_, v___y_3490_);
lean_dec(v___y_3490_);
lean_dec_ref(v___y_3489_);
lean_dec(v___y_3488_);
lean_dec_ref(v___y_3487_);
lean_dec(v___y_3486_);
lean_dec_ref(v___y_3485_);
lean_dec(v___y_3484_);
lean_dec_ref(v___y_3483_);
lean_dec(v_as_x27_3480_);
lean_dec(v_as_3479_);
lean_dec(v___x_3478_);
return v_res_3492_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1(){
_start:
{
lean_object* v___x_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; 
v___x_3500_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_3501_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___closed__1));
v___x_3502_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1));
v___x_3503_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalSimpAllTrace___boxed), 10, 0);
v___x_3504_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_3500_, v___x_3501_, v___x_3502_, v___x_3503_);
return v___x_3504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___boxed(lean_object* v_a_3505_){
_start:
{
lean_object* v_res_3506_; 
v_res_3506_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
return v_res_3506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3(){
_start:
{
lean_object* v___x_3532_; lean_object* v___x_3533_; lean_object* v___x_3534_; 
v___x_3532_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1___closed__1));
v___x_3533_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___closed__6));
v___x_3534_ = l_Lean_addBuiltinDeclarationRanges(v___x_3532_, v___x_3533_);
return v___x_3534_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3___boxed(lean_object* v_a_3535_){
_start:
{
lean_object* v_res_3536_; 
v_res_3536_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
return v_res_3536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(lean_object* v_ctx_3537_, lean_object* v_simprocs_3538_, lean_object* v_fvarIdsToSimp_3539_, uint8_t v_simplifyTarget_3540_, lean_object* v_a_3541_, lean_object* v_a_3542_, lean_object* v_a_3543_, lean_object* v_a_3544_, lean_object* v_a_3545_){
_start:
{
lean_object* v___x_3547_; 
v___x_3547_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v_a_3541_, v_a_3542_, v_a_3543_, v_a_3544_, v_a_3545_);
if (lean_obj_tag(v___x_3547_) == 0)
{
lean_object* v_a_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; 
v_a_3548_ = lean_ctor_get(v___x_3547_, 0);
lean_inc(v_a_3548_);
lean_dec_ref_known(v___x_3547_, 1);
v___x_3549_ = lean_unsigned_to_nat(32u);
v___x_3550_ = lean_mk_empty_array_with_capacity(v___x_3549_);
lean_dec_ref(v___x_3550_);
v___x_3551_ = lean_obj_once(&l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5, &l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5_once, _init_l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__5);
v___x_3552_ = l_Lean_Meta_dsimpGoal(v_a_3548_, v_ctx_3537_, v_simprocs_3538_, v_simplifyTarget_3540_, v_fvarIdsToSimp_3539_, v___x_3551_, v_a_3542_, v_a_3543_, v_a_3544_, v_a_3545_);
if (lean_obj_tag(v___x_3552_) == 0)
{
lean_object* v_a_3553_; lean_object* v_fst_3554_; 
v_a_3553_ = lean_ctor_get(v___x_3552_, 0);
lean_inc(v_a_3553_);
lean_dec_ref_known(v___x_3552_, 1);
v_fst_3554_ = lean_ctor_get(v_a_3553_, 0);
if (lean_obj_tag(v_fst_3554_) == 0)
{
lean_object* v_snd_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; 
v_snd_3555_ = lean_ctor_get(v_a_3553_, 1);
lean_inc(v_snd_3555_);
lean_dec(v_a_3553_);
v___x_3556_ = lean_box(0);
v___x_3557_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_3556_, v_a_3541_, v_a_3542_, v_a_3543_, v_a_3544_, v_a_3545_);
if (lean_obj_tag(v___x_3557_) == 0)
{
lean_object* v___x_3559_; uint8_t v_isShared_3560_; uint8_t v_isSharedCheck_3564_; 
v_isSharedCheck_3564_ = !lean_is_exclusive(v___x_3557_);
if (v_isSharedCheck_3564_ == 0)
{
lean_object* v_unused_3565_; 
v_unused_3565_ = lean_ctor_get(v___x_3557_, 0);
lean_dec(v_unused_3565_);
v___x_3559_ = v___x_3557_;
v_isShared_3560_ = v_isSharedCheck_3564_;
goto v_resetjp_3558_;
}
else
{
lean_dec(v___x_3557_);
v___x_3559_ = lean_box(0);
v_isShared_3560_ = v_isSharedCheck_3564_;
goto v_resetjp_3558_;
}
v_resetjp_3558_:
{
lean_object* v___x_3562_; 
if (v_isShared_3560_ == 0)
{
lean_ctor_set(v___x_3559_, 0, v_snd_3555_);
v___x_3562_ = v___x_3559_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3563_; 
v_reuseFailAlloc_3563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3563_, 0, v_snd_3555_);
v___x_3562_ = v_reuseFailAlloc_3563_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
return v___x_3562_;
}
}
}
else
{
lean_object* v_a_3566_; lean_object* v___x_3568_; uint8_t v_isShared_3569_; uint8_t v_isSharedCheck_3573_; 
lean_dec(v_snd_3555_);
v_a_3566_ = lean_ctor_get(v___x_3557_, 0);
v_isSharedCheck_3573_ = !lean_is_exclusive(v___x_3557_);
if (v_isSharedCheck_3573_ == 0)
{
v___x_3568_ = v___x_3557_;
v_isShared_3569_ = v_isSharedCheck_3573_;
goto v_resetjp_3567_;
}
else
{
lean_inc(v_a_3566_);
lean_dec(v___x_3557_);
v___x_3568_ = lean_box(0);
v_isShared_3569_ = v_isSharedCheck_3573_;
goto v_resetjp_3567_;
}
v_resetjp_3567_:
{
lean_object* v___x_3571_; 
if (v_isShared_3569_ == 0)
{
v___x_3571_ = v___x_3568_;
goto v_reusejp_3570_;
}
else
{
lean_object* v_reuseFailAlloc_3572_; 
v_reuseFailAlloc_3572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3572_, 0, v_a_3566_);
v___x_3571_ = v_reuseFailAlloc_3572_;
goto v_reusejp_3570_;
}
v_reusejp_3570_:
{
return v___x_3571_;
}
}
}
}
else
{
lean_object* v_snd_3574_; lean_object* v___x_3576_; uint8_t v_isShared_3577_; uint8_t v_isSharedCheck_3600_; 
lean_inc_ref(v_fst_3554_);
v_snd_3574_ = lean_ctor_get(v_a_3553_, 1);
v_isSharedCheck_3600_ = !lean_is_exclusive(v_a_3553_);
if (v_isSharedCheck_3600_ == 0)
{
lean_object* v_unused_3601_; 
v_unused_3601_ = lean_ctor_get(v_a_3553_, 0);
lean_dec(v_unused_3601_);
v___x_3576_ = v_a_3553_;
v_isShared_3577_ = v_isSharedCheck_3600_;
goto v_resetjp_3575_;
}
else
{
lean_inc(v_snd_3574_);
lean_dec(v_a_3553_);
v___x_3576_ = lean_box(0);
v_isShared_3577_ = v_isSharedCheck_3600_;
goto v_resetjp_3575_;
}
v_resetjp_3575_:
{
lean_object* v_val_3578_; lean_object* v___x_3579_; lean_object* v___x_3581_; 
v_val_3578_ = lean_ctor_get(v_fst_3554_, 0);
lean_inc(v_val_3578_);
lean_dec_ref_known(v_fst_3554_, 1);
v___x_3579_ = lean_box(0);
if (v_isShared_3577_ == 0)
{
lean_ctor_set_tag(v___x_3576_, 1);
lean_ctor_set(v___x_3576_, 1, v___x_3579_);
lean_ctor_set(v___x_3576_, 0, v_val_3578_);
v___x_3581_ = v___x_3576_;
goto v_reusejp_3580_;
}
else
{
lean_object* v_reuseFailAlloc_3599_; 
v_reuseFailAlloc_3599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3599_, 0, v_val_3578_);
lean_ctor_set(v_reuseFailAlloc_3599_, 1, v___x_3579_);
v___x_3581_ = v_reuseFailAlloc_3599_;
goto v_reusejp_3580_;
}
v_reusejp_3580_:
{
lean_object* v___x_3582_; 
v___x_3582_ = l_Lean_Elab_Tactic_replaceMainGoal___redArg(v___x_3581_, v_a_3541_, v_a_3542_, v_a_3543_, v_a_3544_, v_a_3545_);
if (lean_obj_tag(v___x_3582_) == 0)
{
lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3589_; 
v_isSharedCheck_3589_ = !lean_is_exclusive(v___x_3582_);
if (v_isSharedCheck_3589_ == 0)
{
lean_object* v_unused_3590_; 
v_unused_3590_ = lean_ctor_get(v___x_3582_, 0);
lean_dec(v_unused_3590_);
v___x_3584_ = v___x_3582_;
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
else
{
lean_dec(v___x_3582_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3589_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v___x_3587_; 
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 0, v_snd_3574_);
v___x_3587_ = v___x_3584_;
goto v_reusejp_3586_;
}
else
{
lean_object* v_reuseFailAlloc_3588_; 
v_reuseFailAlloc_3588_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3588_, 0, v_snd_3574_);
v___x_3587_ = v_reuseFailAlloc_3588_;
goto v_reusejp_3586_;
}
v_reusejp_3586_:
{
return v___x_3587_;
}
}
}
else
{
lean_object* v_a_3591_; lean_object* v___x_3593_; uint8_t v_isShared_3594_; uint8_t v_isSharedCheck_3598_; 
lean_dec(v_snd_3574_);
v_a_3591_ = lean_ctor_get(v___x_3582_, 0);
v_isSharedCheck_3598_ = !lean_is_exclusive(v___x_3582_);
if (v_isSharedCheck_3598_ == 0)
{
v___x_3593_ = v___x_3582_;
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
else
{
lean_inc(v_a_3591_);
lean_dec(v___x_3582_);
v___x_3593_ = lean_box(0);
v_isShared_3594_ = v_isSharedCheck_3598_;
goto v_resetjp_3592_;
}
v_resetjp_3592_:
{
lean_object* v___x_3596_; 
if (v_isShared_3594_ == 0)
{
v___x_3596_ = v___x_3593_;
goto v_reusejp_3595_;
}
else
{
lean_object* v_reuseFailAlloc_3597_; 
v_reuseFailAlloc_3597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3597_, 0, v_a_3591_);
v___x_3596_ = v_reuseFailAlloc_3597_;
goto v_reusejp_3595_;
}
v_reusejp_3595_:
{
return v___x_3596_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3602_; lean_object* v___x_3604_; uint8_t v_isShared_3605_; uint8_t v_isSharedCheck_3609_; 
v_a_3602_ = lean_ctor_get(v___x_3552_, 0);
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3552_);
if (v_isSharedCheck_3609_ == 0)
{
v___x_3604_ = v___x_3552_;
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
else
{
lean_inc(v_a_3602_);
lean_dec(v___x_3552_);
v___x_3604_ = lean_box(0);
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
v_resetjp_3603_:
{
lean_object* v___x_3607_; 
if (v_isShared_3605_ == 0)
{
v___x_3607_ = v___x_3604_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v_a_3602_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
}
}
else
{
lean_object* v_a_3610_; lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3617_; 
lean_dec_ref(v_fvarIdsToSimp_3539_);
lean_dec_ref(v_simprocs_3538_);
lean_dec_ref(v_ctx_3537_);
v_a_3610_ = lean_ctor_get(v___x_3547_, 0);
v_isSharedCheck_3617_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3617_ == 0)
{
v___x_3612_ = v___x_3547_;
v_isShared_3613_ = v_isSharedCheck_3617_;
goto v_resetjp_3611_;
}
else
{
lean_inc(v_a_3610_);
lean_dec(v___x_3547_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3617_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
lean_object* v___x_3615_; 
if (v_isShared_3613_ == 0)
{
v___x_3615_ = v___x_3612_;
goto v_reusejp_3614_;
}
else
{
lean_object* v_reuseFailAlloc_3616_; 
v_reuseFailAlloc_3616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3616_, 0, v_a_3610_);
v___x_3615_ = v_reuseFailAlloc_3616_;
goto v_reusejp_3614_;
}
v_reusejp_3614_:
{
return v___x_3615_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg___boxed(lean_object* v_ctx_3618_, lean_object* v_simprocs_3619_, lean_object* v_fvarIdsToSimp_3620_, lean_object* v_simplifyTarget_3621_, lean_object* v_a_3622_, lean_object* v_a_3623_, lean_object* v_a_3624_, lean_object* v_a_3625_, lean_object* v_a_3626_, lean_object* v_a_3627_){
_start:
{
uint8_t v_simplifyTarget_boxed_3628_; lean_object* v_res_3629_; 
v_simplifyTarget_boxed_3628_ = lean_unbox(v_simplifyTarget_3621_);
v_res_3629_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_3618_, v_simprocs_3619_, v_fvarIdsToSimp_3620_, v_simplifyTarget_boxed_3628_, v_a_3622_, v_a_3623_, v_a_3624_, v_a_3625_, v_a_3626_);
lean_dec(v_a_3626_);
lean_dec_ref(v_a_3625_);
lean_dec(v_a_3624_);
lean_dec_ref(v_a_3623_);
lean_dec(v_a_3622_);
return v_res_3629_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(lean_object* v_ctx_3630_, lean_object* v_simprocs_3631_, lean_object* v_fvarIdsToSimp_3632_, uint8_t v_simplifyTarget_3633_, lean_object* v_a_3634_, lean_object* v_a_3635_, lean_object* v_a_3636_, lean_object* v_a_3637_, lean_object* v_a_3638_, lean_object* v_a_3639_, lean_object* v_a_3640_, lean_object* v_a_3641_){
_start:
{
lean_object* v___x_3643_; 
v___x_3643_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_3630_, v_simprocs_3631_, v_fvarIdsToSimp_3632_, v_simplifyTarget_3633_, v_a_3635_, v_a_3638_, v_a_3639_, v_a_3640_, v_a_3641_);
return v___x_3643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___boxed(lean_object* v_ctx_3644_, lean_object* v_simprocs_3645_, lean_object* v_fvarIdsToSimp_3646_, lean_object* v_simplifyTarget_3647_, lean_object* v_a_3648_, lean_object* v_a_3649_, lean_object* v_a_3650_, lean_object* v_a_3651_, lean_object* v_a_3652_, lean_object* v_a_3653_, lean_object* v_a_3654_, lean_object* v_a_3655_, lean_object* v_a_3656_){
_start:
{
uint8_t v_simplifyTarget_boxed_3657_; lean_object* v_res_3658_; 
v_simplifyTarget_boxed_3657_ = lean_unbox(v_simplifyTarget_3647_);
v_res_3658_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go(v_ctx_3644_, v_simprocs_3645_, v_fvarIdsToSimp_3646_, v_simplifyTarget_boxed_3657_, v_a_3648_, v_a_3649_, v_a_3650_, v_a_3651_, v_a_3652_, v_a_3653_, v_a_3654_, v_a_3655_);
lean_dec(v_a_3655_);
lean_dec_ref(v_a_3654_);
lean_dec(v_a_3653_);
lean_dec_ref(v_a_3652_);
lean_dec(v_a_3651_);
lean_dec_ref(v_a_3650_);
lean_dec(v_a_3649_);
lean_dec_ref(v_a_3648_);
return v_res_3658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(lean_object* v_ctx_3659_, lean_object* v_simprocs_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_, lean_object* v___y_3664_, lean_object* v___y_3665_, lean_object* v___y_3666_, lean_object* v___y_3667_, lean_object* v___y_3668_){
_start:
{
lean_object* v___x_3670_; 
v___x_3670_ = l_Lean_Elab_Tactic_getMainGoal___redArg(v___y_3662_, v___y_3665_, v___y_3666_, v___y_3667_, v___y_3668_);
if (lean_obj_tag(v___x_3670_) == 0)
{
lean_object* v_a_3671_; lean_object* v___x_3672_; 
v_a_3671_ = lean_ctor_get(v___x_3670_, 0);
lean_inc(v_a_3671_);
lean_dec_ref_known(v___x_3670_, 1);
v___x_3672_ = l_Lean_MVarId_getNondepPropHyps(v_a_3671_, v___y_3665_, v___y_3666_, v___y_3667_, v___y_3668_);
if (lean_obj_tag(v___x_3672_) == 0)
{
lean_object* v_a_3673_; uint8_t v___x_3674_; lean_object* v___x_3675_; 
v_a_3673_ = lean_ctor_get(v___x_3672_, 0);
lean_inc(v_a_3673_);
lean_dec_ref_known(v___x_3672_, 1);
v___x_3674_ = 1;
v___x_3675_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_3659_, v_simprocs_3660_, v_a_3673_, v___x_3674_, v___y_3662_, v___y_3665_, v___y_3666_, v___y_3667_, v___y_3668_);
return v___x_3675_;
}
else
{
lean_object* v_a_3676_; lean_object* v___x_3678_; uint8_t v_isShared_3679_; uint8_t v_isSharedCheck_3683_; 
lean_dec_ref(v_simprocs_3660_);
lean_dec_ref(v_ctx_3659_);
v_a_3676_ = lean_ctor_get(v___x_3672_, 0);
v_isSharedCheck_3683_ = !lean_is_exclusive(v___x_3672_);
if (v_isSharedCheck_3683_ == 0)
{
v___x_3678_ = v___x_3672_;
v_isShared_3679_ = v_isSharedCheck_3683_;
goto v_resetjp_3677_;
}
else
{
lean_inc(v_a_3676_);
lean_dec(v___x_3672_);
v___x_3678_ = lean_box(0);
v_isShared_3679_ = v_isSharedCheck_3683_;
goto v_resetjp_3677_;
}
v_resetjp_3677_:
{
lean_object* v___x_3681_; 
if (v_isShared_3679_ == 0)
{
v___x_3681_ = v___x_3678_;
goto v_reusejp_3680_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v_a_3676_);
v___x_3681_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3680_;
}
v_reusejp_3680_:
{
return v___x_3681_;
}
}
}
}
else
{
lean_object* v_a_3684_; lean_object* v___x_3686_; uint8_t v_isShared_3687_; uint8_t v_isSharedCheck_3691_; 
lean_dec_ref(v_simprocs_3660_);
lean_dec_ref(v_ctx_3659_);
v_a_3684_ = lean_ctor_get(v___x_3670_, 0);
v_isSharedCheck_3691_ = !lean_is_exclusive(v___x_3670_);
if (v_isSharedCheck_3691_ == 0)
{
v___x_3686_ = v___x_3670_;
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
else
{
lean_inc(v_a_3684_);
lean_dec(v___x_3670_);
v___x_3686_ = lean_box(0);
v_isShared_3687_ = v_isSharedCheck_3691_;
goto v_resetjp_3685_;
}
v_resetjp_3685_:
{
lean_object* v___x_3689_; 
if (v_isShared_3687_ == 0)
{
v___x_3689_ = v___x_3686_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_a_3684_);
v___x_3689_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3688_;
}
v_reusejp_3688_:
{
return v___x_3689_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed(lean_object* v_ctx_3692_, lean_object* v_simprocs_3693_, lean_object* v___y_3694_, lean_object* v___y_3695_, lean_object* v___y_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_, lean_object* v___y_3700_, lean_object* v___y_3701_, lean_object* v___y_3702_){
_start:
{
lean_object* v_res_3703_; 
v_res_3703_ = l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0(v_ctx_3692_, v_simprocs_3693_, v___y_3694_, v___y_3695_, v___y_3696_, v___y_3697_, v___y_3698_, v___y_3699_, v___y_3700_, v___y_3701_);
lean_dec(v___y_3701_);
lean_dec_ref(v___y_3700_);
lean_dec(v___y_3699_);
lean_dec_ref(v___y_3698_);
lean_dec(v___y_3697_);
lean_dec_ref(v___y_3696_);
lean_dec(v___y_3695_);
lean_dec_ref(v___y_3694_);
return v_res_3703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(lean_object* v_hypotheses_3704_, lean_object* v_ctx_3705_, lean_object* v_simprocs_3706_, uint8_t v_type_3707_, lean_object* v___y_3708_, lean_object* v___y_3709_, lean_object* v___y_3710_, lean_object* v___y_3711_, lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_, lean_object* v___y_3715_){
_start:
{
lean_object* v___x_3717_; 
v___x_3717_ = l_Lean_Elab_Tactic_getFVarIds(v_hypotheses_3704_, v___y_3708_, v___y_3709_, v___y_3710_, v___y_3711_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_);
if (lean_obj_tag(v___x_3717_) == 0)
{
lean_object* v_a_3718_; lean_object* v___x_3719_; 
v_a_3718_ = lean_ctor_get(v___x_3717_, 0);
lean_inc(v_a_3718_);
lean_dec_ref_known(v___x_3717_, 1);
v___x_3719_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_dsimpLocation_x27_go___redArg(v_ctx_3705_, v_simprocs_3706_, v_a_3718_, v_type_3707_, v___y_3709_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_);
return v___x_3719_;
}
else
{
lean_object* v_a_3720_; lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3727_; 
lean_dec_ref(v_simprocs_3706_);
lean_dec_ref(v_ctx_3705_);
v_a_3720_ = lean_ctor_get(v___x_3717_, 0);
v_isSharedCheck_3727_ = !lean_is_exclusive(v___x_3717_);
if (v_isSharedCheck_3727_ == 0)
{
v___x_3722_ = v___x_3717_;
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
else
{
lean_inc(v_a_3720_);
lean_dec(v___x_3717_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3727_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v___x_3725_; 
if (v_isShared_3723_ == 0)
{
v___x_3725_ = v___x_3722_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v_a_3720_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed(lean_object* v_hypotheses_3728_, lean_object* v_ctx_3729_, lean_object* v_simprocs_3730_, lean_object* v_type_3731_, lean_object* v___y_3732_, lean_object* v___y_3733_, lean_object* v___y_3734_, lean_object* v___y_3735_, lean_object* v___y_3736_, lean_object* v___y_3737_, lean_object* v___y_3738_, lean_object* v___y_3739_, lean_object* v___y_3740_){
_start:
{
uint8_t v_type_555__boxed_3741_; lean_object* v_res_3742_; 
v_type_555__boxed_3741_ = lean_unbox(v_type_3731_);
v_res_3742_ = l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1(v_hypotheses_3728_, v_ctx_3729_, v_simprocs_3730_, v_type_555__boxed_3741_, v___y_3732_, v___y_3733_, v___y_3734_, v___y_3735_, v___y_3736_, v___y_3737_, v___y_3738_, v___y_3739_);
lean_dec(v___y_3739_);
lean_dec_ref(v___y_3738_);
lean_dec(v___y_3737_);
lean_dec_ref(v___y_3736_);
lean_dec(v___y_3735_);
lean_dec_ref(v___y_3734_);
lean_dec(v___y_3733_);
lean_dec_ref(v___y_3732_);
return v_res_3742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27(lean_object* v_ctx_3743_, lean_object* v_simprocs_3744_, lean_object* v_loc_3745_, lean_object* v_a_3746_, lean_object* v_a_3747_, lean_object* v_a_3748_, lean_object* v_a_3749_, lean_object* v_a_3750_, lean_object* v_a_3751_, lean_object* v_a_3752_, lean_object* v_a_3753_){
_start:
{
if (lean_obj_tag(v_loc_3745_) == 0)
{
lean_object* v___f_3755_; lean_object* v___x_3756_; 
v___f_3755_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_dsimpLocation_x27___lam__0___boxed), 11, 2);
lean_closure_set(v___f_3755_, 0, v_ctx_3743_);
lean_closure_set(v___f_3755_, 1, v_simprocs_3744_);
v___x_3756_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___f_3755_, v_a_3746_, v_a_3747_, v_a_3748_, v_a_3749_, v_a_3750_, v_a_3751_, v_a_3752_, v_a_3753_);
return v___x_3756_;
}
else
{
lean_object* v_hypotheses_3757_; uint8_t v_type_3758_; lean_object* v___x_3759_; lean_object* v___f_3760_; lean_object* v___x_3761_; 
v_hypotheses_3757_ = lean_ctor_get(v_loc_3745_, 0);
lean_inc_ref(v_hypotheses_3757_);
v_type_3758_ = lean_ctor_get_uint8(v_loc_3745_, sizeof(void*)*1);
lean_dec_ref_known(v_loc_3745_, 1);
v___x_3759_ = lean_box(v_type_3758_);
v___f_3760_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_dsimpLocation_x27___lam__1___boxed), 13, 4);
lean_closure_set(v___f_3760_, 0, v_hypotheses_3757_);
lean_closure_set(v___f_3760_, 1, v_ctx_3743_);
lean_closure_set(v___f_3760_, 2, v_simprocs_3744_);
lean_closure_set(v___f_3760_, 3, v___x_3759_);
v___x_3761_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___f_3760_, v_a_3746_, v_a_3747_, v_a_3748_, v_a_3749_, v_a_3750_, v_a_3751_, v_a_3752_, v_a_3753_);
return v___x_3761_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_dsimpLocation_x27___boxed(lean_object* v_ctx_3762_, lean_object* v_simprocs_3763_, lean_object* v_loc_3764_, lean_object* v_a_3765_, lean_object* v_a_3766_, lean_object* v_a_3767_, lean_object* v_a_3768_, lean_object* v_a_3769_, lean_object* v_a_3770_, lean_object* v_a_3771_, lean_object* v_a_3772_, lean_object* v_a_3773_){
_start:
{
lean_object* v_res_3774_; 
v_res_3774_ = l_Lean_Elab_Tactic_dsimpLocation_x27(v_ctx_3762_, v_simprocs_3763_, v_loc_3764_, v_a_3765_, v_a_3766_, v_a_3767_, v_a_3768_, v_a_3769_, v_a_3770_, v_a_3771_, v_a_3772_);
lean_dec(v_a_3772_);
lean_dec_ref(v_a_3771_);
lean_dec(v_a_3770_);
lean_dec_ref(v_a_3769_);
lean_dec(v_a_3768_);
lean_dec_ref(v_a_3767_);
lean_dec(v_a_3766_);
lean_dec_ref(v_a_3765_);
return v_res_3774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(uint8_t v___x_3779_, lean_object* v_stx_3780_, uint8_t v___x_3781_, lean_object* v___x_3782_, lean_object* v___x_3783_, lean_object* v___x_3784_, lean_object* v___y_3785_, lean_object* v___y_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_, lean_object* v___y_3789_, lean_object* v___y_3790_, lean_object* v___y_3791_, lean_object* v___y_3792_){
_start:
{
if (v___x_3779_ == 0)
{
lean_object* v___x_3794_; 
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_3794_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_3794_;
}
else
{
lean_object* v___x_3795_; lean_object* v_tk_3796_; lean_object* v___y_3798_; lean_object* v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3808_; lean_object* v___y_3809_; lean_object* v___y_3865_; lean_object* v___y_3866_; lean_object* v___y_3867_; lean_object* v___y_3868_; lean_object* v___y_3869_; lean_object* v___y_3870_; lean_object* v___y_3871_; lean_object* v___y_3872_; lean_object* v___y_3873_; lean_object* v___y_3874_; lean_object* v___y_3875_; lean_object* v___y_3876_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v_stx_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3887_; lean_object* v___y_3888_; lean_object* v___y_3889_; lean_object* v___y_3890_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3916_; lean_object* v___y_3917_; lean_object* v___y_3918_; lean_object* v___y_3919_; lean_object* v___y_3920_; lean_object* v___y_3921_; lean_object* v___y_3922_; lean_object* v___y_3923_; lean_object* v___y_3924_; lean_object* v___y_3925_; lean_object* v___y_3926_; lean_object* v___y_3927_; lean_object* v___y_3928_; lean_object* v___y_3929_; lean_object* v___y_3930_; lean_object* v___y_3931_; lean_object* v___y_3932_; lean_object* v___y_3933_; lean_object* v___y_3934_; lean_object* v___y_3935_; lean_object* v___y_3940_; lean_object* v___y_3941_; lean_object* v___y_3942_; lean_object* v___y_3943_; lean_object* v___y_3944_; lean_object* v___y_3945_; lean_object* v___y_3946_; lean_object* v___y_3947_; lean_object* v___y_3948_; lean_object* v___y_3949_; lean_object* v___y_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___y_3953_; lean_object* v___y_3954_; lean_object* v___y_3955_; lean_object* v___y_3956_; lean_object* v___y_3957_; lean_object* v___y_3958_; lean_object* v___y_3966_; lean_object* v___y_3967_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; lean_object* v___y_3974_; lean_object* v___y_3975_; lean_object* v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3978_; lean_object* v___y_3979_; lean_object* v___y_3980_; lean_object* v___y_3981_; lean_object* v___y_3982_; lean_object* v___y_3983_; lean_object* v___y_3984_; lean_object* v___y_3997_; lean_object* v___y_3998_; lean_object* v___y_3999_; lean_object* v___y_4000_; lean_object* v___y_4001_; lean_object* v___y_4002_; lean_object* v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4007_; lean_object* v___y_4008_; lean_object* v___y_4009_; lean_object* v___y_4010_; lean_object* v___y_4011_; lean_object* v___y_4012_; lean_object* v___y_4013_; lean_object* v___y_4014_; lean_object* v___y_4015_; lean_object* v___y_4016_; lean_object* v___y_4021_; lean_object* v___y_4022_; lean_object* v___y_4023_; lean_object* v___y_4024_; lean_object* v___y_4025_; lean_object* v___y_4026_; lean_object* v___y_4027_; lean_object* v___y_4028_; lean_object* v___y_4029_; lean_object* v___y_4030_; lean_object* v___y_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4034_; lean_object* v___y_4035_; lean_object* v___y_4036_; lean_object* v___y_4037_; lean_object* v___y_4038_; lean_object* v___y_4039_; lean_object* v___y_4047_; lean_object* v___y_4048_; lean_object* v___y_4049_; lean_object* v___y_4050_; lean_object* v___y_4051_; lean_object* v___y_4052_; lean_object* v___y_4053_; lean_object* v___y_4054_; lean_object* v___y_4055_; lean_object* v___y_4056_; lean_object* v___y_4057_; lean_object* v___y_4058_; lean_object* v___y_4059_; lean_object* v___y_4060_; lean_object* v___y_4061_; lean_object* v___y_4062_; lean_object* v___y_4063_; lean_object* v___y_4064_; lean_object* v___y_4065_; lean_object* v___y_4078_; lean_object* v___y_4079_; lean_object* v___y_4080_; lean_object* v___y_4081_; lean_object* v___y_4082_; lean_object* v___y_4083_; lean_object* v___y_4084_; lean_object* v___y_4085_; lean_object* v___y_4086_; lean_object* v___y_4087_; lean_object* v___y_4088_; lean_object* v___y_4089_; lean_object* v___y_4090_; lean_object* v___y_4125_; lean_object* v___y_4126_; lean_object* v___y_4127_; lean_object* v___y_4128_; lean_object* v_args_4129_; lean_object* v___y_4130_; lean_object* v___y_4131_; lean_object* v___y_4132_; lean_object* v___y_4133_; lean_object* v___y_4134_; lean_object* v___y_4135_; lean_object* v___y_4136_; lean_object* v___y_4137_; lean_object* v___x_4150_; lean_object* v___y_4152_; lean_object* v___y_4153_; lean_object* v___y_4154_; lean_object* v___y_4155_; lean_object* v_o_4156_; lean_object* v___y_4157_; lean_object* v___y_4158_; lean_object* v___y_4159_; lean_object* v___y_4160_; lean_object* v___y_4161_; lean_object* v___y_4162_; lean_object* v___y_4163_; lean_object* v___y_4164_; lean_object* v_bang_4179_; lean_object* v___y_4180_; lean_object* v___y_4181_; lean_object* v___y_4182_; lean_object* v___y_4183_; lean_object* v___y_4184_; lean_object* v___y_4185_; lean_object* v___y_4186_; lean_object* v___y_4187_; lean_object* v___x_4206_; uint8_t v___x_4207_; 
v___x_3795_ = lean_unsigned_to_nat(0u);
v_tk_3796_ = l_Lean_Syntax_getArg(v_stx_3780_, v___x_3795_);
v___x_4150_ = lean_unsigned_to_nat(1u);
v___x_4206_ = l_Lean_Syntax_getArg(v_stx_3780_, v___x_4150_);
v___x_4207_ = l_Lean_Syntax_isNone(v___x_4206_);
if (v___x_4207_ == 0)
{
uint8_t v___x_4208_; 
lean_inc(v___x_4206_);
v___x_4208_ = l_Lean_Syntax_matchesNull(v___x_4206_, v___x_4150_);
if (v___x_4208_ == 0)
{
lean_object* v___x_4209_; 
lean_dec(v___x_4206_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4209_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4209_;
}
else
{
lean_object* v_bang_4210_; lean_object* v___x_4211_; 
v_bang_4210_ = l_Lean_Syntax_getArg(v___x_4206_, v___x_3795_);
lean_dec(v___x_4206_);
v___x_4211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4211_, 0, v_bang_4210_);
v_bang_4179_ = v___x_4211_;
v___y_4180_ = v___y_3785_;
v___y_4181_ = v___y_3786_;
v___y_4182_ = v___y_3787_;
v___y_4183_ = v___y_3788_;
v___y_4184_ = v___y_3789_;
v___y_4185_ = v___y_3790_;
v___y_4186_ = v___y_3791_;
v___y_4187_ = v___y_3792_;
goto v___jp_4178_;
}
}
else
{
lean_object* v___x_4212_; 
lean_dec(v___x_4206_);
v___x_4212_ = lean_box(0);
v_bang_4179_ = v___x_4212_;
v___y_4180_ = v___y_3785_;
v___y_4181_ = v___y_3786_;
v___y_4182_ = v___y_3787_;
v___y_4183_ = v___y_3788_;
v___y_4184_ = v___y_3789_;
v___y_4185_ = v___y_3790_;
v___y_4186_ = v___y_3791_;
v___y_4187_ = v___y_3792_;
goto v___jp_4178_;
}
v___jp_3797_:
{
lean_object* v___x_3810_; 
v___x_3810_ = l_Lean_Elab_Tactic_dsimpLocation_x27(v___y_3804_, v___y_3808_, v___y_3809_, v___y_3807_, v___y_3806_, v___y_3803_, v___y_3799_, v___y_3801_, v___y_3802_, v___y_3798_, v___y_3805_);
if (lean_obj_tag(v___x_3810_) == 0)
{
lean_object* v_a_3811_; lean_object* v_usedTheorems_3812_; lean_object* v_diag_3813_; lean_object* v___x_3815_; uint8_t v_isShared_3816_; uint8_t v_isSharedCheck_3855_; 
v_a_3811_ = lean_ctor_get(v___x_3810_, 0);
lean_inc(v_a_3811_);
lean_dec_ref_known(v___x_3810_, 1);
v_usedTheorems_3812_ = lean_ctor_get(v_a_3811_, 0);
v_diag_3813_ = lean_ctor_get(v_a_3811_, 1);
v_isSharedCheck_3855_ = !lean_is_exclusive(v_a_3811_);
if (v_isSharedCheck_3855_ == 0)
{
v___x_3815_ = v_a_3811_;
v_isShared_3816_ = v_isSharedCheck_3855_;
goto v_resetjp_3814_;
}
else
{
lean_inc(v_diag_3813_);
lean_inc(v_usedTheorems_3812_);
lean_dec(v_a_3811_);
v___x_3815_ = lean_box(0);
v_isShared_3816_ = v_isSharedCheck_3855_;
goto v_resetjp_3814_;
}
v_resetjp_3814_:
{
lean_object* v___x_3817_; 
v___x_3817_ = l_Lean_Elab_Tactic_mkSimpCallStx(v___y_3800_, v_usedTheorems_3812_, v___y_3801_, v___y_3802_, v___y_3798_, v___y_3805_);
lean_dec_ref(v_usedTheorems_3812_);
if (lean_obj_tag(v___x_3817_) == 0)
{
lean_object* v_a_3818_; lean_object* v_ref_3819_; lean_object* v___x_3820_; lean_object* v___x_3822_; 
v_a_3818_ = lean_ctor_get(v___x_3817_, 0);
lean_inc(v_a_3818_);
lean_dec_ref_known(v___x_3817_, 1);
v_ref_3819_ = lean_ctor_get(v___y_3798_, 2);
v___x_3820_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__1));
if (v_isShared_3816_ == 0)
{
lean_ctor_set(v___x_3815_, 1, v_a_3818_);
lean_ctor_set(v___x_3815_, 0, v___x_3820_);
v___x_3822_ = v___x_3815_;
goto v_reusejp_3821_;
}
else
{
lean_object* v_reuseFailAlloc_3846_; 
v_reuseFailAlloc_3846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3846_, 0, v___x_3820_);
lean_ctor_set(v_reuseFailAlloc_3846_, 1, v_a_3818_);
v___x_3822_ = v_reuseFailAlloc_3846_;
goto v_reusejp_3821_;
}
v_reusejp_3821_:
{
lean_object* v___x_3823_; lean_object* v___x_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; uint8_t v___x_3827_; lean_object* v___x_3828_; lean_object* v___x_3829_; 
v___x_3823_ = lean_box(0);
v___x_3824_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3824_, 0, v___x_3822_);
lean_ctor_set(v___x_3824_, 1, v___x_3823_);
lean_ctor_set(v___x_3824_, 2, v___x_3823_);
lean_ctor_set(v___x_3824_, 3, v___x_3823_);
lean_ctor_set(v___x_3824_, 4, v___x_3823_);
lean_ctor_set(v___x_3824_, 5, v___x_3823_);
lean_inc(v_ref_3819_);
v___x_3825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3825_, 0, v_ref_3819_);
v___x_3826_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__2));
v___x_3827_ = 4;
v___x_3828_ = l_Lean_MessageData_nil;
v___x_3829_ = l_Lean_Meta_Tactic_TryThis_addSuggestion(v_tk_3796_, v___x_3824_, v___x_3825_, v___x_3826_, v___x_3823_, v___x_3827_, v___x_3828_, v___y_3798_, v___y_3805_);
if (lean_obj_tag(v___x_3829_) == 0)
{
lean_object* v___x_3831_; uint8_t v_isShared_3832_; uint8_t v_isSharedCheck_3836_; 
v_isSharedCheck_3836_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3836_ == 0)
{
lean_object* v_unused_3837_; 
v_unused_3837_ = lean_ctor_get(v___x_3829_, 0);
lean_dec(v_unused_3837_);
v___x_3831_ = v___x_3829_;
v_isShared_3832_ = v_isSharedCheck_3836_;
goto v_resetjp_3830_;
}
else
{
lean_dec(v___x_3829_);
v___x_3831_ = lean_box(0);
v_isShared_3832_ = v_isSharedCheck_3836_;
goto v_resetjp_3830_;
}
v_resetjp_3830_:
{
lean_object* v___x_3834_; 
if (v_isShared_3832_ == 0)
{
lean_ctor_set(v___x_3831_, 0, v_diag_3813_);
v___x_3834_ = v___x_3831_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v_diag_3813_);
v___x_3834_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
return v___x_3834_;
}
}
}
else
{
lean_object* v_a_3838_; lean_object* v___x_3840_; uint8_t v_isShared_3841_; uint8_t v_isSharedCheck_3845_; 
lean_dec_ref(v_diag_3813_);
v_a_3838_ = lean_ctor_get(v___x_3829_, 0);
v_isSharedCheck_3845_ = !lean_is_exclusive(v___x_3829_);
if (v_isSharedCheck_3845_ == 0)
{
v___x_3840_ = v___x_3829_;
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
else
{
lean_inc(v_a_3838_);
lean_dec(v___x_3829_);
v___x_3840_ = lean_box(0);
v_isShared_3841_ = v_isSharedCheck_3845_;
goto v_resetjp_3839_;
}
v_resetjp_3839_:
{
lean_object* v___x_3843_; 
if (v_isShared_3841_ == 0)
{
v___x_3843_ = v___x_3840_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3844_; 
v_reuseFailAlloc_3844_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3844_, 0, v_a_3838_);
v___x_3843_ = v_reuseFailAlloc_3844_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
return v___x_3843_;
}
}
}
}
}
else
{
lean_object* v_a_3847_; lean_object* v___x_3849_; uint8_t v_isShared_3850_; uint8_t v_isSharedCheck_3854_; 
lean_del_object(v___x_3815_);
lean_dec_ref(v_diag_3813_);
lean_dec(v_tk_3796_);
v_a_3847_ = lean_ctor_get(v___x_3817_, 0);
v_isSharedCheck_3854_ = !lean_is_exclusive(v___x_3817_);
if (v_isSharedCheck_3854_ == 0)
{
v___x_3849_ = v___x_3817_;
v_isShared_3850_ = v_isSharedCheck_3854_;
goto v_resetjp_3848_;
}
else
{
lean_inc(v_a_3847_);
lean_dec(v___x_3817_);
v___x_3849_ = lean_box(0);
v_isShared_3850_ = v_isSharedCheck_3854_;
goto v_resetjp_3848_;
}
v_resetjp_3848_:
{
lean_object* v___x_3852_; 
if (v_isShared_3850_ == 0)
{
v___x_3852_ = v___x_3849_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v_a_3847_);
v___x_3852_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
return v___x_3852_;
}
}
}
}
}
else
{
lean_object* v_a_3856_; lean_object* v___x_3858_; uint8_t v_isShared_3859_; uint8_t v_isSharedCheck_3863_; 
lean_dec(v___y_3800_);
lean_dec(v_tk_3796_);
v_a_3856_ = lean_ctor_get(v___x_3810_, 0);
v_isSharedCheck_3863_ = !lean_is_exclusive(v___x_3810_);
if (v_isSharedCheck_3863_ == 0)
{
v___x_3858_ = v___x_3810_;
v_isShared_3859_ = v_isSharedCheck_3863_;
goto v_resetjp_3857_;
}
else
{
lean_inc(v_a_3856_);
lean_dec(v___x_3810_);
v___x_3858_ = lean_box(0);
v_isShared_3859_ = v_isSharedCheck_3863_;
goto v_resetjp_3857_;
}
v_resetjp_3857_:
{
lean_object* v___x_3861_; 
if (v_isShared_3859_ == 0)
{
v___x_3861_ = v___x_3858_;
goto v_reusejp_3860_;
}
else
{
lean_object* v_reuseFailAlloc_3862_; 
v_reuseFailAlloc_3862_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3862_, 0, v_a_3856_);
v___x_3861_ = v_reuseFailAlloc_3862_;
goto v_reusejp_3860_;
}
v_reusejp_3860_:
{
return v___x_3861_;
}
}
}
}
v___jp_3864_:
{
if (lean_obj_tag(v___y_3867_) == 0)
{
lean_object* v___x_3877_; lean_object* v___x_3878_; 
v___x_3877_ = ((lean_object*)(l_Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig___redArg___closed__0));
v___x_3878_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3878_, 0, v___x_3877_);
lean_ctor_set_uint8(v___x_3878_, sizeof(void*)*1, v___x_3781_);
v___y_3798_ = v___y_3865_;
v___y_3799_ = v___y_3866_;
v___y_3800_ = v___y_3868_;
v___y_3801_ = v___y_3869_;
v___y_3802_ = v___y_3871_;
v___y_3803_ = v___y_3870_;
v___y_3804_ = v___y_3876_;
v___y_3805_ = v___y_3873_;
v___y_3806_ = v___y_3872_;
v___y_3807_ = v___y_3874_;
v___y_3808_ = v___y_3875_;
v___y_3809_ = v___x_3878_;
goto v___jp_3797_;
}
else
{
lean_object* v_val_3879_; lean_object* v___x_3880_; 
v_val_3879_ = lean_ctor_get(v___y_3867_, 0);
lean_inc(v_val_3879_);
lean_dec_ref_known(v___y_3867_, 1);
v___x_3880_ = l_Lean_Elab_Tactic_expandLocation(v_val_3879_);
lean_dec(v_val_3879_);
v___y_3798_ = v___y_3865_;
v___y_3799_ = v___y_3866_;
v___y_3800_ = v___y_3868_;
v___y_3801_ = v___y_3869_;
v___y_3802_ = v___y_3871_;
v___y_3803_ = v___y_3870_;
v___y_3804_ = v___y_3876_;
v___y_3805_ = v___y_3873_;
v___y_3806_ = v___y_3872_;
v___y_3807_ = v___y_3874_;
v___y_3808_ = v___y_3875_;
v___y_3809_ = v___x_3880_;
goto v___jp_3797_;
}
}
v___jp_3881_:
{
uint8_t v___x_3893_; uint8_t v___x_3894_; lean_object* v___x_3895_; lean_object* v___x_3896_; lean_object* v___x_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; lean_object* v___x_3900_; 
v___x_3893_ = 0;
v___x_3894_ = 2;
v___x_3895_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__3));
v___x_3896_ = lean_box(v___x_3893_);
v___x_3897_ = lean_box(v___x_3894_);
v___x_3898_ = lean_box(v___x_3893_);
lean_inc(v_stx_3884_);
v___x_3899_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_mkSimpContext___boxed), 14, 5);
lean_closure_set(v___x_3899_, 0, v_stx_3884_);
lean_closure_set(v___x_3899_, 1, v___x_3896_);
lean_closure_set(v___x_3899_, 2, v___x_3897_);
lean_closure_set(v___x_3899_, 3, v___x_3898_);
lean_closure_set(v___x_3899_, 4, v___x_3895_);
v___x_3900_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_3899_, v___y_3885_, v___y_3886_, v___y_3887_, v___y_3888_, v___y_3889_, v___y_3890_, v___y_3891_, v___y_3892_);
if (lean_obj_tag(v___x_3900_) == 0)
{
lean_object* v_a_3901_; 
v_a_3901_ = lean_ctor_get(v___x_3900_, 0);
lean_inc(v_a_3901_);
lean_dec_ref_known(v___x_3900_, 1);
if (lean_obj_tag(v___y_3882_) == 0)
{
lean_object* v_ctx_3902_; lean_object* v_simprocs_3903_; 
v_ctx_3902_ = lean_ctor_get(v_a_3901_, 0);
lean_inc_ref(v_ctx_3902_);
v_simprocs_3903_ = lean_ctor_get(v_a_3901_, 1);
lean_inc_ref(v_simprocs_3903_);
lean_dec(v_a_3901_);
v___y_3865_ = v___y_3891_;
v___y_3866_ = v___y_3888_;
v___y_3867_ = v___y_3883_;
v___y_3868_ = v_stx_3884_;
v___y_3869_ = v___y_3889_;
v___y_3870_ = v___y_3887_;
v___y_3871_ = v___y_3890_;
v___y_3872_ = v___y_3886_;
v___y_3873_ = v___y_3892_;
v___y_3874_ = v___y_3885_;
v___y_3875_ = v_simprocs_3903_;
v___y_3876_ = v_ctx_3902_;
goto v___jp_3864_;
}
else
{
lean_object* v_ctx_3904_; lean_object* v_simprocs_3905_; lean_object* v___x_3906_; 
lean_dec_ref_known(v___y_3882_, 1);
v_ctx_3904_ = lean_ctor_get(v_a_3901_, 0);
lean_inc_ref(v_ctx_3904_);
v_simprocs_3905_ = lean_ctor_get(v_a_3901_, 1);
lean_inc_ref(v_simprocs_3905_);
lean_dec(v_a_3901_);
v___x_3906_ = l_Lean_Meta_Simp_Context_setAutoUnfold(v_ctx_3904_);
v___y_3865_ = v___y_3891_;
v___y_3866_ = v___y_3888_;
v___y_3867_ = v___y_3883_;
v___y_3868_ = v_stx_3884_;
v___y_3869_ = v___y_3889_;
v___y_3870_ = v___y_3887_;
v___y_3871_ = v___y_3890_;
v___y_3872_ = v___y_3886_;
v___y_3873_ = v___y_3892_;
v___y_3874_ = v___y_3885_;
v___y_3875_ = v_simprocs_3905_;
v___y_3876_ = v___x_3906_;
goto v___jp_3864_;
}
}
else
{
lean_object* v_a_3907_; lean_object* v___x_3909_; uint8_t v_isShared_3910_; uint8_t v_isSharedCheck_3914_; 
lean_dec(v_stx_3884_);
lean_dec(v___y_3883_);
lean_dec(v___y_3882_);
lean_dec(v_tk_3796_);
v_a_3907_ = lean_ctor_get(v___x_3900_, 0);
v_isSharedCheck_3914_ = !lean_is_exclusive(v___x_3900_);
if (v_isSharedCheck_3914_ == 0)
{
v___x_3909_ = v___x_3900_;
v_isShared_3910_ = v_isSharedCheck_3914_;
goto v_resetjp_3908_;
}
else
{
lean_inc(v_a_3907_);
lean_dec(v___x_3900_);
v___x_3909_ = lean_box(0);
v_isShared_3910_ = v_isSharedCheck_3914_;
goto v_resetjp_3908_;
}
v_resetjp_3908_:
{
lean_object* v___x_3912_; 
if (v_isShared_3910_ == 0)
{
v___x_3912_ = v___x_3909_;
goto v_reusejp_3911_;
}
else
{
lean_object* v_reuseFailAlloc_3913_; 
v_reuseFailAlloc_3913_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3913_, 0, v_a_3907_);
v___x_3912_ = v_reuseFailAlloc_3913_;
goto v_reusejp_3911_;
}
v_reusejp_3911_:
{
return v___x_3912_;
}
}
}
}
v___jp_3915_:
{
lean_object* v___x_3936_; lean_object* v___x_3937_; lean_object* v___x_3938_; 
lean_inc_ref(v___y_3919_);
v___x_3936_ = l_Array_append___redArg(v___y_3919_, v___y_3935_);
lean_dec_ref(v___y_3935_);
lean_inc(v___y_3920_);
lean_inc(v___y_3927_);
v___x_3937_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3937_, 0, v___y_3927_);
lean_ctor_set(v___x_3937_, 1, v___y_3920_);
lean_ctor_set(v___x_3937_, 2, v___x_3936_);
v___x_3938_ = l_Lean_Syntax_node6(v___y_3927_, v___y_3930_, v___y_3931_, v___y_3916_, v___y_3932_, v___y_3934_, v___y_3921_, v___x_3937_);
v___y_3882_ = v___y_3917_;
v___y_3883_ = v___y_3926_;
v_stx_3884_ = v___x_3938_;
v___y_3885_ = v___y_3928_;
v___y_3886_ = v___y_3933_;
v___y_3887_ = v___y_3923_;
v___y_3888_ = v___y_3918_;
v___y_3889_ = v___y_3922_;
v___y_3890_ = v___y_3929_;
v___y_3891_ = v___y_3924_;
v___y_3892_ = v___y_3925_;
goto v___jp_3881_;
}
v___jp_3939_:
{
lean_object* v___x_3959_; lean_object* v___x_3960_; 
lean_inc_ref(v___y_3943_);
v___x_3959_ = l_Array_append___redArg(v___y_3943_, v___y_3958_);
lean_dec_ref(v___y_3958_);
lean_inc(v___y_3944_);
lean_inc(v___y_3949_);
v___x_3960_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3960_, 0, v___y_3949_);
lean_ctor_set(v___x_3960_, 1, v___y_3944_);
lean_ctor_set(v___x_3960_, 2, v___x_3959_);
if (lean_obj_tag(v___y_3950_) == 0)
{
lean_object* v___x_3961_; 
v___x_3961_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3916_ = v___y_3940_;
v___y_3917_ = v___y_3941_;
v___y_3918_ = v___y_3942_;
v___y_3919_ = v___y_3943_;
v___y_3920_ = v___y_3944_;
v___y_3921_ = v___x_3960_;
v___y_3922_ = v___y_3945_;
v___y_3923_ = v___y_3946_;
v___y_3924_ = v___y_3947_;
v___y_3925_ = v___y_3948_;
v___y_3926_ = v___y_3950_;
v___y_3927_ = v___y_3949_;
v___y_3928_ = v___y_3951_;
v___y_3929_ = v___y_3954_;
v___y_3930_ = v___y_3953_;
v___y_3931_ = v___y_3952_;
v___y_3932_ = v___y_3955_;
v___y_3933_ = v___y_3956_;
v___y_3934_ = v___y_3957_;
v___y_3935_ = v___x_3961_;
goto v___jp_3915_;
}
else
{
lean_object* v_val_3962_; lean_object* v___x_3963_; lean_object* v___x_3964_; 
v_val_3962_ = lean_ctor_get(v___y_3950_, 0);
v___x_3963_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
lean_inc(v_val_3962_);
v___x_3964_ = lean_array_push(v___x_3963_, v_val_3962_);
v___y_3916_ = v___y_3940_;
v___y_3917_ = v___y_3941_;
v___y_3918_ = v___y_3942_;
v___y_3919_ = v___y_3943_;
v___y_3920_ = v___y_3944_;
v___y_3921_ = v___x_3960_;
v___y_3922_ = v___y_3945_;
v___y_3923_ = v___y_3946_;
v___y_3924_ = v___y_3947_;
v___y_3925_ = v___y_3948_;
v___y_3926_ = v___y_3950_;
v___y_3927_ = v___y_3949_;
v___y_3928_ = v___y_3951_;
v___y_3929_ = v___y_3954_;
v___y_3930_ = v___y_3953_;
v___y_3931_ = v___y_3952_;
v___y_3932_ = v___y_3955_;
v___y_3933_ = v___y_3956_;
v___y_3934_ = v___y_3957_;
v___y_3935_ = v___x_3964_;
goto v___jp_3915_;
}
}
v___jp_3965_:
{
lean_object* v___x_3985_; lean_object* v___x_3986_; 
lean_inc_ref(v___y_3969_);
v___x_3985_ = l_Array_append___redArg(v___y_3969_, v___y_3984_);
lean_dec_ref(v___y_3984_);
lean_inc(v___y_3970_);
lean_inc(v___y_3975_);
v___x_3986_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3986_, 0, v___y_3975_);
lean_ctor_set(v___x_3986_, 1, v___y_3970_);
lean_ctor_set(v___x_3986_, 2, v___x_3985_);
if (lean_obj_tag(v___y_3978_) == 1)
{
lean_object* v_val_3987_; lean_object* v___x_3988_; lean_object* v___x_3989_; lean_object* v___x_3990_; lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; lean_object* v___x_3994_; 
v_val_3987_ = lean_ctor_get(v___y_3978_, 0);
lean_inc(v_val_3987_);
lean_dec_ref_known(v___y_3978_, 1);
v___x_3988_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
lean_inc_n(v___y_3975_, 3);
v___x_3989_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3989_, 0, v___y_3975_);
lean_ctor_set(v___x_3989_, 1, v___x_3988_);
lean_inc_ref(v___y_3969_);
v___x_3990_ = l_Array_append___redArg(v___y_3969_, v_val_3987_);
lean_dec(v_val_3987_);
lean_inc(v___y_3970_);
v___x_3991_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3991_, 0, v___y_3975_);
lean_ctor_set(v___x_3991_, 1, v___y_3970_);
lean_ctor_set(v___x_3991_, 2, v___x_3990_);
v___x_3992_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_3993_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3993_, 0, v___y_3975_);
lean_ctor_set(v___x_3993_, 1, v___x_3992_);
v___x_3994_ = l_Array_mkArray3___redArg(v___x_3989_, v___x_3991_, v___x_3993_);
v___y_3940_ = v___y_3966_;
v___y_3941_ = v___y_3967_;
v___y_3942_ = v___y_3968_;
v___y_3943_ = v___y_3969_;
v___y_3944_ = v___y_3970_;
v___y_3945_ = v___y_3971_;
v___y_3946_ = v___y_3972_;
v___y_3947_ = v___y_3973_;
v___y_3948_ = v___y_3974_;
v___y_3949_ = v___y_3975_;
v___y_3950_ = v___y_3976_;
v___y_3951_ = v___y_3977_;
v___y_3952_ = v___y_3981_;
v___y_3953_ = v___y_3980_;
v___y_3954_ = v___y_3979_;
v___y_3955_ = v___y_3982_;
v___y_3956_ = v___y_3983_;
v___y_3957_ = v___x_3986_;
v___y_3958_ = v___x_3994_;
goto v___jp_3939_;
}
else
{
lean_object* v___x_3995_; 
lean_dec(v___y_3978_);
v___x_3995_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3940_ = v___y_3966_;
v___y_3941_ = v___y_3967_;
v___y_3942_ = v___y_3968_;
v___y_3943_ = v___y_3969_;
v___y_3944_ = v___y_3970_;
v___y_3945_ = v___y_3971_;
v___y_3946_ = v___y_3972_;
v___y_3947_ = v___y_3973_;
v___y_3948_ = v___y_3974_;
v___y_3949_ = v___y_3975_;
v___y_3950_ = v___y_3976_;
v___y_3951_ = v___y_3977_;
v___y_3952_ = v___y_3981_;
v___y_3953_ = v___y_3980_;
v___y_3954_ = v___y_3979_;
v___y_3955_ = v___y_3982_;
v___y_3956_ = v___y_3983_;
v___y_3957_ = v___x_3986_;
v___y_3958_ = v___x_3995_;
goto v___jp_3939_;
}
}
v___jp_3996_:
{
lean_object* v___x_4017_; lean_object* v___x_4018_; lean_object* v___x_4019_; 
lean_inc_ref(v___y_4014_);
v___x_4017_ = l_Array_append___redArg(v___y_4014_, v___y_4016_);
lean_dec_ref(v___y_4016_);
lean_inc(v___y_4001_);
lean_inc(v___y_4000_);
v___x_4018_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4018_, 0, v___y_4000_);
lean_ctor_set(v___x_4018_, 1, v___y_4001_);
lean_ctor_set(v___x_4018_, 2, v___x_4017_);
v___x_4019_ = l_Lean_Syntax_node6(v___y_4000_, v___y_4015_, v___y_4012_, v___y_3997_, v___y_4002_, v___y_4004_, v___y_4006_, v___x_4018_);
v___y_3882_ = v___y_3998_;
v___y_3883_ = v___y_4009_;
v_stx_3884_ = v___x_4019_;
v___y_3885_ = v___y_4010_;
v___y_3886_ = v___y_4013_;
v___y_3887_ = v___y_4005_;
v___y_3888_ = v___y_3999_;
v___y_3889_ = v___y_4003_;
v___y_3890_ = v___y_4011_;
v___y_3891_ = v___y_4007_;
v___y_3892_ = v___y_4008_;
goto v___jp_3881_;
}
v___jp_4020_:
{
lean_object* v___x_4040_; lean_object* v___x_4041_; 
lean_inc_ref(v___y_4037_);
v___x_4040_ = l_Array_append___redArg(v___y_4037_, v___y_4039_);
lean_dec_ref(v___y_4039_);
lean_inc(v___y_4025_);
lean_inc(v___y_4024_);
v___x_4041_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4041_, 0, v___y_4024_);
lean_ctor_set(v___x_4041_, 1, v___y_4025_);
lean_ctor_set(v___x_4041_, 2, v___x_4040_);
if (lean_obj_tag(v___y_4033_) == 0)
{
lean_object* v___x_4042_; 
v___x_4042_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3997_ = v___y_4021_;
v___y_3998_ = v___y_4022_;
v___y_3999_ = v___y_4023_;
v___y_4000_ = v___y_4024_;
v___y_4001_ = v___y_4025_;
v___y_4002_ = v___y_4026_;
v___y_4003_ = v___y_4027_;
v___y_4004_ = v___y_4028_;
v___y_4005_ = v___y_4029_;
v___y_4006_ = v___x_4041_;
v___y_4007_ = v___y_4030_;
v___y_4008_ = v___y_4031_;
v___y_4009_ = v___y_4033_;
v___y_4010_ = v___y_4032_;
v___y_4011_ = v___y_4034_;
v___y_4012_ = v___y_4035_;
v___y_4013_ = v___y_4036_;
v___y_4014_ = v___y_4037_;
v___y_4015_ = v___y_4038_;
v___y_4016_ = v___x_4042_;
goto v___jp_3996_;
}
else
{
lean_object* v_val_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; 
v_val_4043_ = lean_ctor_get(v___y_4033_, 0);
v___x_4044_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
lean_inc(v_val_4043_);
v___x_4045_ = lean_array_push(v___x_4044_, v_val_4043_);
v___y_3997_ = v___y_4021_;
v___y_3998_ = v___y_4022_;
v___y_3999_ = v___y_4023_;
v___y_4000_ = v___y_4024_;
v___y_4001_ = v___y_4025_;
v___y_4002_ = v___y_4026_;
v___y_4003_ = v___y_4027_;
v___y_4004_ = v___y_4028_;
v___y_4005_ = v___y_4029_;
v___y_4006_ = v___x_4041_;
v___y_4007_ = v___y_4030_;
v___y_4008_ = v___y_4031_;
v___y_4009_ = v___y_4033_;
v___y_4010_ = v___y_4032_;
v___y_4011_ = v___y_4034_;
v___y_4012_ = v___y_4035_;
v___y_4013_ = v___y_4036_;
v___y_4014_ = v___y_4037_;
v___y_4015_ = v___y_4038_;
v___y_4016_ = v___x_4045_;
goto v___jp_3996_;
}
}
v___jp_4046_:
{
lean_object* v___x_4066_; lean_object* v___x_4067_; 
lean_inc_ref(v___y_4063_);
v___x_4066_ = l_Array_append___redArg(v___y_4063_, v___y_4065_);
lean_dec_ref(v___y_4065_);
lean_inc(v___y_4051_);
lean_inc(v___y_4050_);
v___x_4067_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4067_, 0, v___y_4050_);
lean_ctor_set(v___x_4067_, 1, v___y_4051_);
lean_ctor_set(v___x_4067_, 2, v___x_4066_);
if (lean_obj_tag(v___y_4059_) == 1)
{
lean_object* v_val_4068_; lean_object* v___x_4069_; lean_object* v___x_4070_; lean_object* v___x_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; 
v_val_4068_ = lean_ctor_get(v___y_4059_, 0);
lean_inc(v_val_4068_);
lean_dec_ref_known(v___y_4059_, 1);
v___x_4069_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__4));
lean_inc_n(v___y_4050_, 3);
v___x_4070_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4070_, 0, v___y_4050_);
lean_ctor_set(v___x_4070_, 1, v___x_4069_);
lean_inc_ref(v___y_4063_);
v___x_4071_ = l_Array_append___redArg(v___y_4063_, v_val_4068_);
lean_dec(v_val_4068_);
lean_inc(v___y_4051_);
v___x_4072_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4072_, 0, v___y_4050_);
lean_ctor_set(v___x_4072_, 1, v___y_4051_);
lean_ctor_set(v___x_4072_, 2, v___x_4071_);
v___x_4073_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__6));
v___x_4074_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4074_, 0, v___y_4050_);
lean_ctor_set(v___x_4074_, 1, v___x_4073_);
v___x_4075_ = l_Array_mkArray3___redArg(v___x_4070_, v___x_4072_, v___x_4074_);
v___y_4021_ = v___y_4047_;
v___y_4022_ = v___y_4048_;
v___y_4023_ = v___y_4049_;
v___y_4024_ = v___y_4050_;
v___y_4025_ = v___y_4051_;
v___y_4026_ = v___y_4052_;
v___y_4027_ = v___y_4053_;
v___y_4028_ = v___x_4067_;
v___y_4029_ = v___y_4054_;
v___y_4030_ = v___y_4055_;
v___y_4031_ = v___y_4056_;
v___y_4032_ = v___y_4058_;
v___y_4033_ = v___y_4057_;
v___y_4034_ = v___y_4060_;
v___y_4035_ = v___y_4061_;
v___y_4036_ = v___y_4062_;
v___y_4037_ = v___y_4063_;
v___y_4038_ = v___y_4064_;
v___y_4039_ = v___x_4075_;
goto v___jp_4020_;
}
else
{
lean_object* v___x_4076_; 
lean_dec(v___y_4059_);
v___x_4076_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_4021_ = v___y_4047_;
v___y_4022_ = v___y_4048_;
v___y_4023_ = v___y_4049_;
v___y_4024_ = v___y_4050_;
v___y_4025_ = v___y_4051_;
v___y_4026_ = v___y_4052_;
v___y_4027_ = v___y_4053_;
v___y_4028_ = v___x_4067_;
v___y_4029_ = v___y_4054_;
v___y_4030_ = v___y_4055_;
v___y_4031_ = v___y_4056_;
v___y_4032_ = v___y_4058_;
v___y_4033_ = v___y_4057_;
v___y_4034_ = v___y_4060_;
v___y_4035_ = v___y_4061_;
v___y_4036_ = v___y_4062_;
v___y_4037_ = v___y_4063_;
v___y_4038_ = v___y_4064_;
v___y_4039_ = v___x_4076_;
goto v___jp_4020_;
}
}
v___jp_4077_:
{
if (lean_obj_tag(v___y_4079_) == 0)
{
lean_object* v_ref_4091_; uint8_t v___x_4092_; lean_object* v___x_4093_; lean_object* v___x_4094_; lean_object* v___x_4095_; lean_object* v___x_4096_; lean_object* v___x_4097_; lean_object* v___x_4098_; lean_object* v___x_4099_; lean_object* v___x_4100_; 
v_ref_4091_ = lean_ctor_get(v___y_4083_, 2);
v___x_4092_ = 0;
v___x_4093_ = l_Lean_SourceInfo_fromRef(v_ref_4091_, v___x_4092_);
v___x_4094_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__0));
v___x_4095_ = l_Lean_Name_mkStr4(v___x_3782_, v___x_3783_, v___x_3784_, v___x_4094_);
v___x_4096_ = l_Lean_SourceInfo_fromRef(v_tk_3796_, v___x_3781_);
v___x_4097_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4097_, 0, v___x_4096_);
lean_ctor_set(v___x_4097_, 1, v___x_4094_);
v___x_4098_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_4099_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
lean_inc(v___x_4093_);
v___x_4100_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4100_, 0, v___x_4093_);
lean_ctor_set(v___x_4100_, 1, v___x_4098_);
lean_ctor_set(v___x_4100_, 2, v___x_4099_);
if (lean_obj_tag(v___y_4087_) == 1)
{
lean_object* v_val_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; 
v_val_4101_ = lean_ctor_get(v___y_4087_, 0);
lean_inc(v_val_4101_);
lean_dec_ref_known(v___y_4087_, 1);
v___x_4102_ = l_Lean_SourceInfo_fromRef(v_val_4101_, v___x_3781_);
lean_dec(v_val_4101_);
v___x_4103_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_4104_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4104_, 0, v___x_4102_);
lean_ctor_set(v___x_4104_, 1, v___x_4103_);
v___x_4105_ = l_Array_mkArray1___redArg(v___x_4104_);
v___y_3966_ = v___y_4078_;
v___y_3967_ = v___y_4079_;
v___y_3968_ = v___y_4080_;
v___y_3969_ = v___x_4099_;
v___y_3970_ = v___x_4098_;
v___y_3971_ = v___y_4081_;
v___y_3972_ = v___y_4082_;
v___y_3973_ = v___y_4083_;
v___y_3974_ = v___y_4084_;
v___y_3975_ = v___x_4093_;
v___y_3976_ = v___y_4090_;
v___y_3977_ = v___y_4085_;
v___y_3978_ = v___y_4086_;
v___y_3979_ = v___y_4088_;
v___y_3980_ = v___x_4095_;
v___y_3981_ = v___x_4097_;
v___y_3982_ = v___x_4100_;
v___y_3983_ = v___y_4089_;
v___y_3984_ = v___x_4105_;
goto v___jp_3965_;
}
else
{
lean_object* v___x_4106_; 
lean_dec(v___y_4087_);
v___x_4106_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_3966_ = v___y_4078_;
v___y_3967_ = v___y_4079_;
v___y_3968_ = v___y_4080_;
v___y_3969_ = v___x_4099_;
v___y_3970_ = v___x_4098_;
v___y_3971_ = v___y_4081_;
v___y_3972_ = v___y_4082_;
v___y_3973_ = v___y_4083_;
v___y_3974_ = v___y_4084_;
v___y_3975_ = v___x_4093_;
v___y_3976_ = v___y_4090_;
v___y_3977_ = v___y_4085_;
v___y_3978_ = v___y_4086_;
v___y_3979_ = v___y_4088_;
v___y_3980_ = v___x_4095_;
v___y_3981_ = v___x_4097_;
v___y_3982_ = v___x_4100_;
v___y_3983_ = v___y_4089_;
v___y_3984_ = v___x_4106_;
goto v___jp_3965_;
}
}
else
{
lean_object* v_ref_4107_; uint8_t v___x_4108_; lean_object* v___x_4109_; lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; 
v_ref_4107_ = lean_ctor_get(v___y_4083_, 2);
v___x_4108_ = 0;
v___x_4109_ = l_Lean_SourceInfo_fromRef(v_ref_4107_, v___x_4108_);
v___x_4110_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__1));
v___x_4111_ = l_Lean_Name_mkStr4(v___x_3782_, v___x_3783_, v___x_3784_, v___x_4110_);
v___x_4112_ = l_Lean_SourceInfo_fromRef(v_tk_3796_, v___x_3781_);
v___x_4113_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__2));
v___x_4114_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4114_, 0, v___x_4112_);
lean_ctor_set(v___x_4114_, 1, v___x_4113_);
v___x_4115_ = ((lean_object*)(l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__3));
v___x_4116_ = lean_obj_once(&l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00Lean_Elab_Tactic_evalSimpTrace_spec__2___redArg___closed__4);
lean_inc(v___x_4109_);
v___x_4117_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_4117_, 0, v___x_4109_);
lean_ctor_set(v___x_4117_, 1, v___x_4115_);
lean_ctor_set(v___x_4117_, 2, v___x_4116_);
if (lean_obj_tag(v___y_4087_) == 1)
{
lean_object* v_val_4118_; lean_object* v___x_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; 
v_val_4118_ = lean_ctor_get(v___y_4087_, 0);
lean_inc(v_val_4118_);
lean_dec_ref_known(v___y_4087_, 1);
v___x_4119_ = l_Lean_SourceInfo_fromRef(v_val_4118_, v___x_3781_);
lean_dec(v_val_4118_);
v___x_4120_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__8));
v___x_4121_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_4121_, 0, v___x_4119_);
lean_ctor_set(v___x_4121_, 1, v___x_4120_);
v___x_4122_ = l_Array_mkArray1___redArg(v___x_4121_);
v___y_4047_ = v___y_4078_;
v___y_4048_ = v___y_4079_;
v___y_4049_ = v___y_4080_;
v___y_4050_ = v___x_4109_;
v___y_4051_ = v___x_4115_;
v___y_4052_ = v___x_4117_;
v___y_4053_ = v___y_4081_;
v___y_4054_ = v___y_4082_;
v___y_4055_ = v___y_4083_;
v___y_4056_ = v___y_4084_;
v___y_4057_ = v___y_4090_;
v___y_4058_ = v___y_4085_;
v___y_4059_ = v___y_4086_;
v___y_4060_ = v___y_4088_;
v___y_4061_ = v___x_4114_;
v___y_4062_ = v___y_4089_;
v___y_4063_ = v___x_4116_;
v___y_4064_ = v___x_4111_;
v___y_4065_ = v___x_4122_;
goto v___jp_4046_;
}
else
{
lean_object* v___x_4123_; 
lean_dec(v___y_4087_);
v___x_4123_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__7));
v___y_4047_ = v___y_4078_;
v___y_4048_ = v___y_4079_;
v___y_4049_ = v___y_4080_;
v___y_4050_ = v___x_4109_;
v___y_4051_ = v___x_4115_;
v___y_4052_ = v___x_4117_;
v___y_4053_ = v___y_4081_;
v___y_4054_ = v___y_4082_;
v___y_4055_ = v___y_4083_;
v___y_4056_ = v___y_4084_;
v___y_4057_ = v___y_4090_;
v___y_4058_ = v___y_4085_;
v___y_4059_ = v___y_4086_;
v___y_4060_ = v___y_4088_;
v___y_4061_ = v___x_4114_;
v___y_4062_ = v___y_4089_;
v___y_4063_ = v___x_4116_;
v___y_4064_ = v___x_4111_;
v___y_4065_ = v___x_4123_;
goto v___jp_4046_;
}
}
}
v___jp_4124_:
{
lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; 
v___x_4138_ = lean_unsigned_to_nat(3u);
v___x_4139_ = l_Lean_Syntax_getArg(v___y_4128_, v___x_4138_);
lean_dec(v___y_4128_);
v___x_4140_ = l_Lean_Syntax_getOptional_x3f(v___x_4139_);
lean_dec(v___x_4139_);
if (lean_obj_tag(v___x_4140_) == 0)
{
lean_object* v___x_4141_; 
v___x_4141_ = lean_box(0);
v___y_4078_ = v___y_4125_;
v___y_4079_ = v___y_4126_;
v___y_4080_ = v___y_4133_;
v___y_4081_ = v___y_4134_;
v___y_4082_ = v___y_4132_;
v___y_4083_ = v___y_4136_;
v___y_4084_ = v___y_4137_;
v___y_4085_ = v___y_4130_;
v___y_4086_ = v_args_4129_;
v___y_4087_ = v___y_4127_;
v___y_4088_ = v___y_4135_;
v___y_4089_ = v___y_4131_;
v___y_4090_ = v___x_4141_;
goto v___jp_4077_;
}
else
{
lean_object* v_val_4142_; lean_object* v___x_4144_; uint8_t v_isShared_4145_; uint8_t v_isSharedCheck_4149_; 
v_val_4142_ = lean_ctor_get(v___x_4140_, 0);
v_isSharedCheck_4149_ = !lean_is_exclusive(v___x_4140_);
if (v_isSharedCheck_4149_ == 0)
{
v___x_4144_ = v___x_4140_;
v_isShared_4145_ = v_isSharedCheck_4149_;
goto v_resetjp_4143_;
}
else
{
lean_inc(v_val_4142_);
lean_dec(v___x_4140_);
v___x_4144_ = lean_box(0);
v_isShared_4145_ = v_isSharedCheck_4149_;
goto v_resetjp_4143_;
}
v_resetjp_4143_:
{
lean_object* v___x_4147_; 
if (v_isShared_4145_ == 0)
{
v___x_4147_ = v___x_4144_;
goto v_reusejp_4146_;
}
else
{
lean_object* v_reuseFailAlloc_4148_; 
v_reuseFailAlloc_4148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4148_, 0, v_val_4142_);
v___x_4147_ = v_reuseFailAlloc_4148_;
goto v_reusejp_4146_;
}
v_reusejp_4146_:
{
v___y_4078_ = v___y_4125_;
v___y_4079_ = v___y_4126_;
v___y_4080_ = v___y_4133_;
v___y_4081_ = v___y_4134_;
v___y_4082_ = v___y_4132_;
v___y_4083_ = v___y_4136_;
v___y_4084_ = v___y_4137_;
v___y_4085_ = v___y_4130_;
v___y_4086_ = v_args_4129_;
v___y_4087_ = v___y_4127_;
v___y_4088_ = v___y_4135_;
v___y_4089_ = v___y_4131_;
v___y_4090_ = v___x_4147_;
goto v___jp_4077_;
}
}
}
}
v___jp_4151_:
{
lean_object* v___x_4165_; uint8_t v___x_4166_; 
v___x_4165_ = l_Lean_Syntax_getArg(v___y_4155_, v___y_4152_);
v___x_4166_ = l_Lean_Syntax_isNone(v___x_4165_);
if (v___x_4166_ == 0)
{
uint8_t v___x_4167_; 
lean_inc(v___x_4165_);
v___x_4167_ = l_Lean_Syntax_matchesNull(v___x_4165_, v___x_4150_);
if (v___x_4167_ == 0)
{
lean_object* v___x_4168_; 
lean_dec(v___x_4165_);
lean_dec(v_o_4156_);
lean_dec(v___y_4155_);
lean_dec(v___y_4154_);
lean_dec(v___y_4153_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4168_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4168_;
}
else
{
lean_object* v___x_4169_; lean_object* v___x_4170_; lean_object* v___x_4171_; uint8_t v___x_4172_; 
v___x_4169_ = l_Lean_Syntax_getArg(v___x_4165_, v___x_3795_);
lean_dec(v___x_4165_);
v___x_4170_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpAllTrace___lam__1___closed__11));
lean_inc_ref(v___x_3784_);
lean_inc_ref(v___x_3783_);
lean_inc_ref(v___x_3782_);
v___x_4171_ = l_Lean_Name_mkStr4(v___x_3782_, v___x_3783_, v___x_3784_, v___x_4170_);
lean_inc(v___x_4169_);
v___x_4172_ = l_Lean_Syntax_isOfKind(v___x_4169_, v___x_4171_);
lean_dec(v___x_4171_);
if (v___x_4172_ == 0)
{
lean_object* v___x_4173_; 
lean_dec(v___x_4169_);
lean_dec(v_o_4156_);
lean_dec(v___y_4155_);
lean_dec(v___y_4154_);
lean_dec(v___y_4153_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4173_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4173_;
}
else
{
lean_object* v___x_4174_; lean_object* v_args_4175_; lean_object* v___x_4176_; 
v___x_4174_ = l_Lean_Syntax_getArg(v___x_4169_, v___x_4150_);
lean_dec(v___x_4169_);
v_args_4175_ = l_Lean_Syntax_getArgs(v___x_4174_);
lean_dec(v___x_4174_);
v___x_4176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4176_, 0, v_args_4175_);
v___y_4125_ = v___y_4153_;
v___y_4126_ = v___y_4154_;
v___y_4127_ = v_o_4156_;
v___y_4128_ = v___y_4155_;
v_args_4129_ = v___x_4176_;
v___y_4130_ = v___y_4157_;
v___y_4131_ = v___y_4158_;
v___y_4132_ = v___y_4159_;
v___y_4133_ = v___y_4160_;
v___y_4134_ = v___y_4161_;
v___y_4135_ = v___y_4162_;
v___y_4136_ = v___y_4163_;
v___y_4137_ = v___y_4164_;
goto v___jp_4124_;
}
}
}
else
{
lean_object* v___x_4177_; 
lean_dec(v___x_4165_);
v___x_4177_ = lean_box(0);
v___y_4125_ = v___y_4153_;
v___y_4126_ = v___y_4154_;
v___y_4127_ = v_o_4156_;
v___y_4128_ = v___y_4155_;
v_args_4129_ = v___x_4177_;
v___y_4130_ = v___y_4157_;
v___y_4131_ = v___y_4158_;
v___y_4132_ = v___y_4159_;
v___y_4133_ = v___y_4160_;
v___y_4134_ = v___y_4161_;
v___y_4135_ = v___y_4162_;
v___y_4136_ = v___y_4163_;
v___y_4137_ = v___y_4164_;
goto v___jp_4124_;
}
}
v___jp_4178_:
{
lean_object* v___x_4188_; lean_object* v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; uint8_t v___x_4192_; 
v___x_4188_ = lean_unsigned_to_nat(2u);
v___x_4189_ = l_Lean_Syntax_getArg(v_stx_3780_, v___x_4188_);
v___x_4190_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___closed__3));
lean_inc_ref(v___x_3784_);
lean_inc_ref(v___x_3783_);
lean_inc_ref(v___x_3782_);
v___x_4191_ = l_Lean_Name_mkStr4(v___x_3782_, v___x_3783_, v___x_3784_, v___x_4190_);
lean_inc(v___x_4189_);
v___x_4192_ = l_Lean_Syntax_isOfKind(v___x_4189_, v___x_4191_);
lean_dec(v___x_4191_);
if (v___x_4192_ == 0)
{
lean_object* v___x_4193_; 
lean_dec(v___x_4189_);
lean_dec(v_bang_4179_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4193_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4193_;
}
else
{
lean_object* v___x_4194_; lean_object* v___x_4195_; lean_object* v___x_4196_; uint8_t v___x_4197_; 
v___x_4194_ = l_Lean_Syntax_getArg(v___x_4189_, v___x_3795_);
v___x_4195_ = ((lean_object*)(l_Lean_Elab_Tactic_evalSimpTrace___lam__2___closed__15));
lean_inc_ref(v___x_3784_);
lean_inc_ref(v___x_3783_);
lean_inc_ref(v___x_3782_);
v___x_4196_ = l_Lean_Name_mkStr4(v___x_3782_, v___x_3783_, v___x_3784_, v___x_4195_);
lean_inc(v___x_4194_);
v___x_4197_ = l_Lean_Syntax_isOfKind(v___x_4194_, v___x_4196_);
lean_dec(v___x_4196_);
if (v___x_4197_ == 0)
{
lean_object* v___x_4198_; 
lean_dec(v___x_4194_);
lean_dec(v___x_4189_);
lean_dec(v_bang_4179_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4198_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4198_;
}
else
{
lean_object* v___x_4199_; uint8_t v___x_4200_; 
v___x_4199_ = l_Lean_Syntax_getArg(v___x_4189_, v___x_4150_);
v___x_4200_ = l_Lean_Syntax_isNone(v___x_4199_);
if (v___x_4200_ == 0)
{
uint8_t v___x_4201_; 
lean_inc(v___x_4199_);
v___x_4201_ = l_Lean_Syntax_matchesNull(v___x_4199_, v___x_4150_);
if (v___x_4201_ == 0)
{
lean_object* v___x_4202_; 
lean_dec(v___x_4199_);
lean_dec(v___x_4194_);
lean_dec(v___x_4189_);
lean_dec(v_bang_4179_);
lean_dec(v_tk_3796_);
lean_dec_ref(v___x_3784_);
lean_dec_ref(v___x_3783_);
lean_dec_ref(v___x_3782_);
v___x_4202_ = l_Lean_Elab_throwUnsupportedSyntax___at___00Lean_Elab_Tactic_evalSimpTrace_spec__0___redArg();
return v___x_4202_;
}
else
{
lean_object* v_o_4203_; lean_object* v___x_4204_; 
v_o_4203_ = l_Lean_Syntax_getArg(v___x_4199_, v___x_3795_);
lean_dec(v___x_4199_);
v___x_4204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4204_, 0, v_o_4203_);
v___y_4152_ = v___x_4188_;
v___y_4153_ = v___x_4194_;
v___y_4154_ = v_bang_4179_;
v___y_4155_ = v___x_4189_;
v_o_4156_ = v___x_4204_;
v___y_4157_ = v___y_4180_;
v___y_4158_ = v___y_4181_;
v___y_4159_ = v___y_4182_;
v___y_4160_ = v___y_4183_;
v___y_4161_ = v___y_4184_;
v___y_4162_ = v___y_4185_;
v___y_4163_ = v___y_4186_;
v___y_4164_ = v___y_4187_;
goto v___jp_4151_;
}
}
else
{
lean_object* v___x_4205_; 
lean_dec(v___x_4199_);
v___x_4205_ = lean_box(0);
v___y_4152_ = v___x_4188_;
v___y_4153_ = v___x_4194_;
v___y_4154_ = v_bang_4179_;
v___y_4155_ = v___x_4189_;
v_o_4156_ = v___x_4205_;
v___y_4157_ = v___y_4180_;
v___y_4158_ = v___y_4181_;
v___y_4159_ = v___y_4182_;
v___y_4160_ = v___y_4183_;
v___y_4161_ = v___y_4184_;
v___y_4162_ = v___y_4185_;
v___y_4163_ = v___y_4186_;
v___y_4164_ = v___y_4187_;
goto v___jp_4151_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed(lean_object* v___x_4213_, lean_object* v_stx_4214_, lean_object* v___x_4215_, lean_object* v___x_4216_, lean_object* v___x_4217_, lean_object* v___x_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_){
_start:
{
uint8_t v___x_8015__boxed_4228_; uint8_t v___x_8016__boxed_4229_; lean_object* v_res_4230_; 
v___x_8015__boxed_4228_ = lean_unbox(v___x_4213_);
v___x_8016__boxed_4229_ = lean_unbox(v___x_4215_);
v_res_4230_ = l_Lean_Elab_Tactic_evalDSimpTrace___lam__0(v___x_8015__boxed_4228_, v_stx_4214_, v___x_8016__boxed_4229_, v___x_4216_, v___x_4217_, v___x_4218_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_, v___y_4226_);
lean_dec(v___y_4226_);
lean_dec_ref(v___y_4225_);
lean_dec(v___y_4224_);
lean_dec_ref(v___y_4223_);
lean_dec(v___y_4222_);
lean_dec_ref(v___y_4221_);
lean_dec(v___y_4220_);
lean_dec_ref(v___y_4219_);
lean_dec(v_stx_4214_);
return v_res_4230_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace(lean_object* v_stx_4237_, lean_object* v_a_4238_, lean_object* v_a_4239_, lean_object* v_a_4240_, lean_object* v_a_4241_, lean_object* v_a_4242_, lean_object* v_a_4243_, lean_object* v_a_4244_, lean_object* v_a_4245_){
_start:
{
lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; uint8_t v___x_4251_; uint8_t v___x_4252_; lean_object* v___x_4253_; lean_object* v___x_4254_; lean_object* v___y_4255_; lean_object* v___x_4256_; lean_object* v___x_4257_; 
v___x_4247_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__0));
v___x_4248_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__1));
v___x_4249_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_filterSuggestionsAndLocalsFromSimpConfig_spec__0___closed__2));
v___x_4250_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___closed__1));
lean_inc(v_stx_4237_);
v___x_4251_ = l_Lean_Syntax_isOfKind(v_stx_4237_, v___x_4250_);
v___x_4252_ = 1;
v___x_4253_ = lean_box(v___x_4251_);
v___x_4254_ = lean_box(v___x_4252_);
v___y_4255_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalDSimpTrace___lam__0___boxed), 15, 6);
lean_closure_set(v___y_4255_, 0, v___x_4253_);
lean_closure_set(v___y_4255_, 1, v_stx_4237_);
lean_closure_set(v___y_4255_, 2, v___x_4254_);
lean_closure_set(v___y_4255_, 3, v___x_4247_);
lean_closure_set(v___y_4255_, 4, v___x_4248_);
lean_closure_set(v___y_4255_, 5, v___x_4249_);
v___x_4256_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_withSimpDiagnostics___boxed), 10, 1);
lean_closure_set(v___x_4256_, 0, v___y_4255_);
v___x_4257_ = l_Lean_Elab_Tactic_withMainContext___redArg(v___x_4256_, v_a_4238_, v_a_4239_, v_a_4240_, v_a_4241_, v_a_4242_, v_a_4243_, v_a_4244_, v_a_4245_);
return v___x_4257_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_evalDSimpTrace___boxed(lean_object* v_stx_4258_, lean_object* v_a_4259_, lean_object* v_a_4260_, lean_object* v_a_4261_, lean_object* v_a_4262_, lean_object* v_a_4263_, lean_object* v_a_4264_, lean_object* v_a_4265_, lean_object* v_a_4266_, lean_object* v_a_4267_){
_start:
{
lean_object* v_res_4268_; 
v_res_4268_ = l_Lean_Elab_Tactic_evalDSimpTrace(v_stx_4258_, v_a_4259_, v_a_4260_, v_a_4261_, v_a_4262_, v_a_4263_, v_a_4264_, v_a_4265_, v_a_4266_);
lean_dec(v_a_4266_);
lean_dec_ref(v_a_4265_);
lean_dec(v_a_4264_);
lean_dec_ref(v_a_4263_);
lean_dec(v_a_4262_);
lean_dec_ref(v_a_4261_);
lean_dec(v_a_4260_);
lean_dec_ref(v_a_4259_);
return v_res_4268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1(){
_start:
{
lean_object* v___x_4276_; lean_object* v___x_4277_; lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4280_; 
v___x_4276_ = l_Lean_Elab_Tactic_tacticElabAttribute;
v___x_4277_ = ((lean_object*)(l_Lean_Elab_Tactic_evalDSimpTrace___closed__1));
v___x_4278_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1));
v___x_4279_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_evalDSimpTrace___boxed), 10, 0);
v___x_4280_ = l_Lean_KeyedDeclsAttribute_addBuiltin___redArg(v___x_4276_, v___x_4277_, v___x_4278_, v___x_4279_);
return v___x_4280_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___boxed(lean_object* v_a_4281_){
_start:
{
lean_object* v_res_4282_; 
v_res_4282_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
return v_res_4282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3(){
_start:
{
lean_object* v___x_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; 
v___x_4309_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1___closed__1));
v___x_4310_ = ((lean_object*)(l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___closed__6));
v___x_4311_ = l_Lean_addBuiltinDeclarationRanges(v___x_4309_, v___x_4310_);
return v___x_4311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3___boxed(lean_object* v_a_4312_){
_start:
{
lean_object* v_res_4313_; 
v_res_4313_ = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
return v_res_4313_;
}
}
lean_object* runtime_initialize_Lean_Elab_ElabRules(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* runtime_initialize_Lean_LibrarySuggestions_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_ElabRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_LibrarySuggestions_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpTrace___regBuiltin_Lean_Elab_Tactic_evalSimpTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalSimpAllTrace___regBuiltin_Lean_Elab_Tactic_evalSimpAllTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace__1();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Elab_Tactic_SimpTrace_0__Lean_Elab_Tactic_evalDSimpTrace___regBuiltin_Lean_Elab_Tactic_evalDSimpTrace_declRange__3();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_ElabRules(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_TryThis(uint8_t builtin);
lean_object* initialize_Lean_LibrarySuggestions_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_SimpTrace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_ElabRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_TryThis(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_LibrarySuggestions_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_SimpTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_SimpTrace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_SimpTrace(builtin);
}
#ifdef __cplusplus
}
#endif
