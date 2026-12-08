// Lean compiler output
// Module: Lean.Server.Completion.CompletionCollectors
// Imports: public import Lean.Data.FuzzyMatching public import Lean.Elab.Tactic.Doc public import Lean.Server.Completion.CompletionResolution public import Lean.Server.Completion.EligibleHeaderDecls public import Lean.Server.RequestCancellation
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
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_privateToUserName_x3f(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_Name_replacePrefix(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
uint8_t l_Lean_String_charactersIn(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasSingleComponent(lean_object*);
uint8_t l_Lean_Name_isSuffixOf(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_Server_Completion_allowCompletion(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_getString_x21(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Server_Completion_getCompletionKindForDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_getCompletionTagsForDecl___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l___private_Lean_PrivateName_0__Lean_isPrivatePrefix_go(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_Expr_consumeMData(lean_object*);
lean_object* l_Lean_Server_Completion_unfoldDefinitionGuarded_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
lean_object* l_Lean_getStructureFieldsFlattened(lean_object*, lean_object*, uint8_t);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Elab_ContextInfo_runMetaM___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Server_RequestCancellation_requestCancelled;
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
uint8_t l_Lean_Name_isInternal(lean_object*);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Subarray_drop___redArg(lean_object*, lean_object*);
lean_object* l_Subarray_get___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_Zipper_prependNode___redArg(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
extern lean_object* l_Lean_errorExplanationExt;
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_utf8PosToLspPos(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getSubstring_x3f(lean_object*, uint8_t, uint8_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_DataValue_str(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Server_Completion_getDotCompletionTypeNames(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_TreeSet_ofArray___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isForall(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfCoreUnfoldingAnnotations(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_getAliasState(lean_object*);
uint8_t l_Lean_Server_RequestCancellationToken_wasCancelledByCancelRequest(lean_object*);
uint8_t l_Lean_Meta_allowCompletion(lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_getCompletionKindForDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_getCompletionTagsForDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_getEligibleHeaderDecls(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_constants(lean_object*);
lean_object* l_Lean_Parser_getTokenTable(lean_object*);
lean_object* l_Lean_Data_Trie_findPrefix___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getNamespaces(lean_object*);
uint8_t l_Lean_Name_isAtomic(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* l_Lean_ErrorExplanation_summaryWithSeverity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Server_Completion_getDotIdCompletionTypeNames(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Array_takeWhile___redArg(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_iter(lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_lift(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadEnvOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_forEligibleDeclsM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Tactic_Doc_allTacticDocs(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_LocalContext_empty;
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "keyword"};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__0_value)}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__1_value;
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(13) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "namespace"};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__0_value)}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__1_value;
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(8) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0_value;
static lean_once_cell_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0(lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Server.Completion.CompletionCollectors"};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__0_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 90, .m_capacity = 90, .m_length = 89, .m_data = "_private.Lean.Server.Completion.CompletionCollectors.0.Lean.Server.Completion.truncate.go"};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__1 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__1_value;
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__2 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__2_value;
static lean_once_cell_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_idCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_idCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "field"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_Completion_fieldIdCompletion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Server_Completion_fieldIdCompletion___closed__0 = (const lean_object*)&l_Lean_Server_Completion_fieldIdCompletion___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_Completion_optionCompletion___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Lean_Server_Completion_optionCompletion___lam__0___closed__0 = (const lean_object*)&l_Lean_Server_Completion_optionCompletion___lam__0___closed__0_value;
static const lean_string_object l_Lean_Server_Completion_optionCompletion___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "), "};
static const lean_object* l_Lean_Server_Completion_optionCompletion___lam__0___closed__1 = (const lean_object*)&l_Lean_Server_Completion_optionCompletion___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Server_Completion_optionCompletion___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(9) << 1) | 1))}};
static const lean_object* l_Lean_Server_Completion_optionCompletion___lam__0___closed__2 = (const lean_object*)&l_Lean_Server_Completion_optionCompletion___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Server_Completion_optionCompletion___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_Completion_optionCompletion___closed__0;
static lean_once_cell_t l_Lean_Server_Completion_optionCompletion___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_Completion_optionCompletion___closed__1;
static lean_once_cell_t l_Lean_Server_Completion_optionCompletion___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_Completion_optionCompletion___closed__2;
static lean_once_cell_t l_Lean_Server_Completion_optionCompletion___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_Completion_optionCompletion___closed__3;
static lean_once_cell_t l_Lean_Server_Completion_optionCompletion___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Server_Completion_optionCompletion___closed__4;
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "error name"};
static const lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__0 = (const lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__0_value)}};
static const lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__1 = (const lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__1_value;
static const lean_array_object l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__2 = (const lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__2_value;
static const lean_ctor_object l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__2_value)}};
static const lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__3 = (const lean_object*)&l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize(size_t, size_t, lean_object*, lean_object*, size_t, uint8_t);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Server_Completion_endSectionCompletion___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Server_Completion_endSectionCompletion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Server_Completion_endSectionCompletion___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Server_Completion_endSectionCompletion___closed__0 = (const lean_object*)&l_Lean_Server_Completion_endSectionCompletion___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(lean_object* v_item_3_, lean_object* v_id_x3f_4_, lean_object* v_a_5_, lean_object* v_a_6_){
_start:
{
lean_object* v_uri_8_; lean_object* v_pos_9_; lean_object* v_completionInfoPos_10_; lean_object* v_label_11_; lean_object* v_detail_x3f_12_; lean_object* v_documentation_x3f_13_; lean_object* v_kind_x3f_14_; lean_object* v_textEdit_x3f_15_; lean_object* v_sortText_x3f_16_; lean_object* v_tags_x3f_17_; lean_object* v___x_19_; uint8_t v_isShared_20_; uint8_t v_isSharedCheck_32_; 
v_uri_8_ = lean_ctor_get(v_a_5_, 0);
v_pos_9_ = lean_ctor_get(v_a_5_, 1);
v_completionInfoPos_10_ = lean_ctor_get(v_a_5_, 2);
v_label_11_ = lean_ctor_get(v_item_3_, 0);
v_detail_x3f_12_ = lean_ctor_get(v_item_3_, 1);
v_documentation_x3f_13_ = lean_ctor_get(v_item_3_, 2);
v_kind_x3f_14_ = lean_ctor_get(v_item_3_, 3);
v_textEdit_x3f_15_ = lean_ctor_get(v_item_3_, 4);
v_sortText_x3f_16_ = lean_ctor_get(v_item_3_, 5);
v_tags_x3f_17_ = lean_ctor_get(v_item_3_, 7);
v_isSharedCheck_32_ = !lean_is_exclusive(v_item_3_);
if (v_isSharedCheck_32_ == 0)
{
lean_object* v_unused_33_; 
v_unused_33_ = lean_ctor_get(v_item_3_, 6);
lean_dec(v_unused_33_);
v___x_19_ = v_item_3_;
v_isShared_20_ = v_isSharedCheck_32_;
goto v_resetjp_18_;
}
else
{
lean_inc(v_tags_x3f_17_);
lean_inc(v_sortText_x3f_16_);
lean_inc(v_textEdit_x3f_15_);
lean_inc(v_kind_x3f_14_);
lean_inc(v_documentation_x3f_13_);
lean_inc(v_detail_x3f_12_);
lean_inc(v_label_11_);
lean_dec(v_item_3_);
v___x_19_ = lean_box(0);
v_isShared_20_ = v_isSharedCheck_32_;
goto v_resetjp_18_;
}
v_resetjp_18_:
{
lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_25_; 
lean_inc(v_completionInfoPos_10_);
v___x_21_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_21_, 0, v_completionInfoPos_10_);
lean_inc_ref(v_pos_9_);
lean_inc_ref(v_uri_8_);
v___x_22_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_22_, 0, v_uri_8_);
lean_ctor_set(v___x_22_, 1, v_pos_9_);
lean_ctor_set(v___x_22_, 2, v___x_21_);
lean_ctor_set(v___x_22_, 3, v_id_x3f_4_);
v___x_23_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_23_, 0, v___x_22_);
if (v_isShared_20_ == 0)
{
lean_ctor_set(v___x_19_, 6, v___x_23_);
v___x_25_ = v___x_19_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v_label_11_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v_detail_x3f_12_);
lean_ctor_set(v_reuseFailAlloc_31_, 2, v_documentation_x3f_13_);
lean_ctor_set(v_reuseFailAlloc_31_, 3, v_kind_x3f_14_);
lean_ctor_set(v_reuseFailAlloc_31_, 4, v_textEdit_x3f_15_);
lean_ctor_set(v_reuseFailAlloc_31_, 5, v_sortText_x3f_16_);
lean_ctor_set(v_reuseFailAlloc_31_, 6, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_31_, 7, v_tags_x3f_17_);
v___x_25_ = v_reuseFailAlloc_31_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_26_ = lean_st_ref_take(v_a_6_);
v___x_27_ = lean_array_push(v___x_26_, v___x_25_);
v___x_28_ = lean_st_ref_put(v_a_6_, v___x_27_);
v___x_29_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_30_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
return v___x_30_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___boxed(lean_object* v_item_34_, lean_object* v_id_x3f_35_, lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v_item_34_, v_id_x3f_35_, v_a_36_, v_a_37_);
lean_dec(v_a_37_);
lean_dec_ref(v_a_36_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem(lean_object* v_item_40_, lean_object* v_id_x3f_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_, lean_object* v_a_48_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v_item_40_, v_id_x3f_41_, v_a_42_, v_a_43_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___boxed(lean_object* v_item_51_, lean_object* v_id_x3f_52_, lean_object* v_a_53_, lean_object* v_a_54_, lean_object* v_a_55_, lean_object* v_a_56_, lean_object* v_a_57_, lean_object* v_a_58_, lean_object* v_a_59_, lean_object* v_a_60_){
_start:
{
lean_object* v_res_61_; 
v_res_61_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem(v_item_51_, v_id_x3f_52_, v_a_53_, v_a_54_, v_a_55_, v_a_56_, v_a_57_, v_a_58_, v_a_59_);
lean_dec(v_a_59_);
lean_dec_ref(v_a_58_);
lean_dec(v_a_57_);
lean_dec_ref(v_a_56_);
lean_dec_ref(v_a_55_);
lean_dec(v_a_54_);
lean_dec_ref(v_a_53_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(lean_object* v_label_62_, lean_object* v_id_63_, uint8_t v_kind_64_, lean_object* v_tags_65_, lean_object* v_a_66_, lean_object* v_a_67_){
_start:
{
uint8_t v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v_item_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_69_ = 1;
v___x_70_ = l_Lean_Name_toString(v_label_62_, v___x_69_);
v___x_71_ = lean_box(0);
v___x_72_ = lean_box(v_kind_64_);
v___x_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
v___x_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_74_, 0, v_tags_65_);
v_item_75_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_item_75_, 0, v___x_70_);
lean_ctor_set(v_item_75_, 1, v___x_71_);
lean_ctor_set(v_item_75_, 2, v___x_71_);
lean_ctor_set(v_item_75_, 3, v___x_73_);
lean_ctor_set(v_item_75_, 4, v___x_71_);
lean_ctor_set(v_item_75_, 5, v___x_71_);
lean_ctor_set(v_item_75_, 6, v___x_71_);
lean_ctor_set(v_item_75_, 7, v___x_74_);
v___x_76_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_76_, 0, v_id_63_);
v___x_77_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v_item_75_, v___x_76_, v_a_66_, v_a_67_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg___boxed(lean_object* v_label_78_, lean_object* v_id_79_, lean_object* v_kind_80_, lean_object* v_tags_81_, lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
uint8_t v_kind_boxed_85_; lean_object* v_res_86_; 
v_kind_boxed_85_ = lean_unbox(v_kind_80_);
v_res_86_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v_label_78_, v_id_79_, v_kind_boxed_85_, v_tags_81_, v_a_82_, v_a_83_);
lean_dec(v_a_83_);
lean_dec_ref(v_a_82_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem(lean_object* v_label_87_, lean_object* v_id_88_, uint8_t v_kind_89_, lean_object* v_tags_90_, lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_, lean_object* v_a_96_, lean_object* v_a_97_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v_label_87_, v_id_88_, v_kind_89_, v_tags_90_, v_a_91_, v_a_92_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___boxed(lean_object* v_label_100_, lean_object* v_id_101_, lean_object* v_kind_102_, lean_object* v_tags_103_, lean_object* v_a_104_, lean_object* v_a_105_, lean_object* v_a_106_, lean_object* v_a_107_, lean_object* v_a_108_, lean_object* v_a_109_, lean_object* v_a_110_, lean_object* v_a_111_){
_start:
{
uint8_t v_kind_boxed_112_; lean_object* v_res_113_; 
v_kind_boxed_112_ = lean_unbox(v_kind_102_);
v_res_113_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem(v_label_100_, v_id_101_, v_kind_boxed_112_, v_tags_103_, v_a_104_, v_a_105_, v_a_106_, v_a_107_, v_a_108_, v_a_109_, v_a_110_);
lean_dec(v_a_110_);
lean_dec_ref(v_a_109_);
lean_dec(v_a_108_);
lean_dec_ref(v_a_107_);
lean_dec_ref(v_a_106_);
lean_dec(v_a_105_);
lean_dec_ref(v_a_104_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(lean_object* v_label_114_, lean_object* v_declName_115_, lean_object* v_a_116_, lean_object* v_a_117_, lean_object* v_a_118_, lean_object* v_a_119_, lean_object* v_a_120_, lean_object* v_a_121_){
_start:
{
lean_object* v___x_123_; lean_object* v_env_124_; uint8_t v___x_125_; lean_object* v___x_126_; 
v___x_123_ = lean_st_ref_get(v_a_121_);
v_env_124_ = lean_ctor_get(v___x_123_, 0);
lean_inc_ref(v_env_124_);
lean_dec(v___x_123_);
v___x_125_ = 0;
lean_inc(v_declName_115_);
v___x_126_ = l_Lean_Environment_find_x3f(v_env_124_, v_declName_115_, v___x_125_);
if (lean_obj_tag(v___x_126_) == 1)
{
lean_object* v_val_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_156_; 
v_val_127_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_156_ == 0)
{
v___x_129_ = v___x_126_;
v_isShared_130_ = v_isSharedCheck_156_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_val_127_);
lean_dec(v___x_126_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_156_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_131_; 
v___x_131_ = l_Lean_Server_Completion_getCompletionKindForDecl(v_val_127_, v_a_118_, v_a_119_, v_a_120_, v_a_121_);
lean_dec(v_val_127_);
if (lean_obj_tag(v___x_131_) == 0)
{
lean_object* v_a_132_; lean_object* v___x_133_; 
v_a_132_ = lean_ctor_get(v___x_131_, 0);
lean_inc(v_a_132_);
lean_dec_ref_known(v___x_131_, 1);
lean_inc(v_declName_115_);
v___x_133_ = l_Lean_Server_Completion_getCompletionTagsForDecl___redArg(v_declName_115_, v_a_121_);
if (lean_obj_tag(v___x_133_) == 0)
{
lean_object* v_a_134_; lean_object* v___x_136_; 
v_a_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc(v_a_134_);
lean_dec_ref_known(v___x_133_, 1);
if (v_isShared_130_ == 0)
{
lean_ctor_set_tag(v___x_129_, 0);
lean_ctor_set(v___x_129_, 0, v_declName_115_);
v___x_136_ = v___x_129_;
goto v_reusejp_135_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_declName_115_);
v___x_136_ = v_reuseFailAlloc_139_;
goto v_reusejp_135_;
}
v_reusejp_135_:
{
uint8_t v___x_137_; lean_object* v___x_138_; 
v___x_137_ = lean_unbox(v_a_132_);
lean_dec(v_a_132_);
v___x_138_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v_label_114_, v___x_136_, v___x_137_, v_a_134_, v_a_116_, v_a_117_);
return v___x_138_;
}
}
else
{
lean_object* v_a_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_147_; 
lean_dec(v_a_132_);
lean_del_object(v___x_129_);
lean_dec(v_declName_115_);
lean_dec(v_label_114_);
v_a_140_ = lean_ctor_get(v___x_133_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_133_);
if (v_isSharedCheck_147_ == 0)
{
v___x_142_ = v___x_133_;
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_a_140_);
lean_dec(v___x_133_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_147_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
if (v_isShared_143_ == 0)
{
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_a_140_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
lean_del_object(v___x_129_);
lean_dec(v_declName_115_);
lean_dec(v_label_114_);
v_a_148_ = lean_ctor_get(v___x_131_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_131_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_131_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_131_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
}
else
{
lean_object* v___x_157_; lean_object* v___x_158_; 
lean_dec(v___x_126_);
lean_dec(v_declName_115_);
lean_dec(v_label_114_);
v___x_157_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg___boxed(lean_object* v_label_159_, lean_object* v_declName_160_, lean_object* v_a_161_, lean_object* v_a_162_, lean_object* v_a_163_, lean_object* v_a_164_, lean_object* v_a_165_, lean_object* v_a_166_, lean_object* v_a_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(v_label_159_, v_declName_160_, v_a_161_, v_a_162_, v_a_163_, v_a_164_, v_a_165_, v_a_166_);
lean_dec(v_a_166_);
lean_dec_ref(v_a_165_);
lean_dec(v_a_164_);
lean_dec_ref(v_a_163_);
lean_dec(v_a_162_);
lean_dec_ref(v_a_161_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl(lean_object* v_label_169_, lean_object* v_declName_170_, lean_object* v_a_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_, lean_object* v_a_176_, lean_object* v_a_177_){
_start:
{
lean_object* v___x_179_; 
v___x_179_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(v_label_169_, v_declName_170_, v_a_171_, v_a_172_, v_a_174_, v_a_175_, v_a_176_, v_a_177_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___boxed(lean_object* v_label_180_, lean_object* v_declName_181_, lean_object* v_a_182_, lean_object* v_a_183_, lean_object* v_a_184_, lean_object* v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_, lean_object* v_a_188_, lean_object* v_a_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl(v_label_180_, v_declName_181_, v_a_182_, v_a_183_, v_a_184_, v_a_185_, v_a_186_, v_a_187_, v_a_188_);
lean_dec(v_a_188_);
lean_dec_ref(v_a_187_);
lean_dec(v_a_186_);
lean_dec_ref(v_a_185_);
lean_dec_ref(v_a_184_);
lean_dec(v_a_183_);
lean_dec_ref(v_a_182_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg(lean_object* v_keyword_197_, lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v_item_204_; lean_object* v___x_205_; 
v___x_201_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__1));
v___x_202_ = lean_box(0);
v___x_203_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__2));
v_item_204_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_item_204_, 0, v_keyword_197_);
lean_ctor_set(v_item_204_, 1, v___x_201_);
lean_ctor_set(v_item_204_, 2, v___x_202_);
lean_ctor_set(v_item_204_, 3, v___x_203_);
lean_ctor_set(v_item_204_, 4, v___x_202_);
lean_ctor_set(v_item_204_, 5, v___x_202_);
lean_ctor_set(v_item_204_, 6, v___x_202_);
lean_ctor_set(v_item_204_, 7, v___x_202_);
v___x_205_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v_item_204_, v___x_202_, v_a_198_, v_a_199_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___boxed(lean_object* v_keyword_206_, lean_object* v_a_207_, lean_object* v_a_208_, lean_object* v_a_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg(v_keyword_206_, v_a_207_, v_a_208_);
lean_dec(v_a_208_);
lean_dec_ref(v_a_207_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem(lean_object* v_keyword_211_, lean_object* v_a_212_, lean_object* v_a_213_, lean_object* v_a_214_, lean_object* v_a_215_, lean_object* v_a_216_, lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg(v_keyword_211_, v_a_212_, v_a_213_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___boxed(lean_object* v_keyword_221_, lean_object* v_a_222_, lean_object* v_a_223_, lean_object* v_a_224_, lean_object* v_a_225_, lean_object* v_a_226_, lean_object* v_a_227_, lean_object* v_a_228_, lean_object* v_a_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem(v_keyword_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_, v_a_227_, v_a_228_);
lean_dec(v_a_228_);
lean_dec_ref(v_a_227_);
lean_dec(v_a_226_);
lean_dec_ref(v_a_225_);
lean_dec_ref(v_a_224_);
lean_dec(v_a_223_);
lean_dec_ref(v_a_222_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg(lean_object* v_ns_237_, lean_object* v_a_238_, lean_object* v_a_239_){
_start:
{
uint8_t v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v_item_246_; lean_object* v___x_247_; 
v___x_241_ = 1;
v___x_242_ = l_Lean_Name_toString(v_ns_237_, v___x_241_);
v___x_243_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__1));
v___x_244_ = lean_box(0);
v___x_245_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__2));
v_item_246_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_item_246_, 0, v___x_242_);
lean_ctor_set(v_item_246_, 1, v___x_243_);
lean_ctor_set(v_item_246_, 2, v___x_244_);
lean_ctor_set(v_item_246_, 3, v___x_245_);
lean_ctor_set(v_item_246_, 4, v___x_244_);
lean_ctor_set(v_item_246_, 5, v___x_244_);
lean_ctor_set(v_item_246_, 6, v___x_244_);
lean_ctor_set(v_item_246_, 7, v___x_244_);
v___x_247_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v_item_246_, v___x_244_, v_a_238_, v_a_239_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___boxed(lean_object* v_ns_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg(v_ns_248_, v_a_249_, v_a_250_);
lean_dec(v_a_250_);
lean_dec_ref(v_a_249_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem(lean_object* v_ns_253_, lean_object* v_a_254_, lean_object* v_a_255_, lean_object* v_a_256_, lean_object* v_a_257_, lean_object* v_a_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v___x_262_; 
v___x_262_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg(v_ns_253_, v_a_254_, v_a_255_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___boxed(lean_object* v_ns_263_, lean_object* v_a_264_, lean_object* v_a_265_, lean_object* v_a_266_, lean_object* v_a_267_, lean_object* v_a_268_, lean_object* v_a_269_, lean_object* v_a_270_, lean_object* v_a_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem(v_ns_263_, v_a_264_, v_a_265_, v_a_266_, v_a_267_, v_a_268_, v_a_269_, v_a_270_);
lean_dec(v_a_270_);
lean_dec_ref(v_a_269_);
lean_dec(v_a_268_);
lean_dec_ref(v_a_267_);
lean_dec_ref(v_a_266_);
lean_dec(v_a_265_);
lean_dec_ref(v_a_264_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0(lean_object* v___x_273_, lean_object* v_x_274_, lean_object* v___x_275_, lean_object* v_a_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_, lean_object* v___y_280_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_st_mk_ref(v___x_273_);
lean_inc_ref(v_a_276_);
lean_inc(v___x_282_);
v___x_283_ = lean_apply_8(v_x_274_, v___x_275_, v___x_282_, v_a_276_, v___y_277_, v___y_278_, v___y_279_, v___y_280_, lean_box(0));
if (lean_obj_tag(v___x_283_) == 0)
{
lean_object* v_a_284_; lean_object* v___x_286_; uint8_t v_isShared_287_; uint8_t v_isSharedCheck_312_; 
v_a_284_ = lean_ctor_get(v___x_283_, 0);
v_isSharedCheck_312_ = !lean_is_exclusive(v___x_283_);
if (v_isSharedCheck_312_ == 0)
{
v___x_286_ = v___x_283_;
v_isShared_287_ = v_isSharedCheck_312_;
goto v_resetjp_285_;
}
else
{
lean_inc(v_a_284_);
lean_dec(v___x_283_);
v___x_286_ = lean_box(0);
v_isShared_287_ = v_isSharedCheck_312_;
goto v_resetjp_285_;
}
v_resetjp_285_:
{
if (lean_obj_tag(v_a_284_) == 0)
{
lean_object* v_a_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_298_; 
lean_dec(v___x_282_);
v_a_288_ = lean_ctor_get(v_a_284_, 0);
v_isSharedCheck_298_ = !lean_is_exclusive(v_a_284_);
if (v_isSharedCheck_298_ == 0)
{
v___x_290_ = v_a_284_;
v_isShared_291_ = v_isSharedCheck_298_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_a_288_);
lean_dec(v_a_284_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_298_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_293_; 
if (v_isShared_291_ == 0)
{
v___x_293_ = v___x_290_;
goto v_reusejp_292_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v_a_288_);
v___x_293_ = v_reuseFailAlloc_297_;
goto v_reusejp_292_;
}
v_reusejp_292_:
{
lean_object* v___x_295_; 
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 0, v___x_293_);
v___x_295_ = v___x_286_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_293_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_311_; 
v_a_299_ = lean_ctor_get(v_a_284_, 0);
v_isSharedCheck_311_ = !lean_is_exclusive(v_a_284_);
if (v_isSharedCheck_311_ == 0)
{
v___x_301_ = v_a_284_;
v_isShared_302_ = v_isSharedCheck_311_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v_a_284_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_311_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_306_; 
v___x_303_ = lean_st_ref_get(v___x_282_);
lean_dec(v___x_282_);
v___x_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_304_, 0, v_a_299_);
lean_ctor_set(v___x_304_, 1, v___x_303_);
if (v_isShared_302_ == 0)
{
lean_ctor_set(v___x_301_, 0, v___x_304_);
v___x_306_ = v___x_301_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_310_; 
v_reuseFailAlloc_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_310_, 0, v___x_304_);
v___x_306_ = v_reuseFailAlloc_310_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
lean_object* v___x_308_; 
if (v_isShared_287_ == 0)
{
lean_ctor_set(v___x_286_, 0, v___x_306_);
v___x_308_ = v___x_286_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v___x_306_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
}
}
}
else
{
lean_object* v_a_313_; lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_320_; 
lean_dec(v___x_282_);
v_a_313_ = lean_ctor_get(v___x_283_, 0);
v_isSharedCheck_320_ = !lean_is_exclusive(v___x_283_);
if (v_isSharedCheck_320_ == 0)
{
v___x_315_ = v___x_283_;
v_isShared_316_ = v_isSharedCheck_320_;
goto v_resetjp_314_;
}
else
{
lean_inc(v_a_313_);
lean_dec(v___x_283_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_320_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
lean_object* v___x_318_; 
if (v_isShared_316_ == 0)
{
v___x_318_ = v___x_315_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v_a_313_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
return v___x_318_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0___boxed(lean_object* v___x_321_, lean_object* v_x_322_, lean_object* v___x_323_, lean_object* v_a_324_, lean_object* v___y_325_, lean_object* v___y_326_, lean_object* v___y_327_, lean_object* v___y_328_, lean_object* v___y_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0(v___x_321_, v_x_322_, v___x_323_, v_a_324_, v___y_325_, v___y_326_, v___y_327_, v___y_328_);
lean_dec_ref(v_a_324_);
return v_res_330_;
}
}
static lean_object* _init_l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1(void){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = l_Lean_Server_RequestCancellation_requestCancelled;
v___x_334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(lean_object* v_uri_335_, lean_object* v_pos_336_, lean_object* v_completionInfoPos_337_, lean_object* v_ctx_338_, lean_object* v_lctx_339_, lean_object* v_x_340_, lean_object* v_a_341_){
_start:
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___f_345_; lean_object* v___x_346_; 
v___x_343_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_343_, 0, v_uri_335_);
lean_ctor_set(v___x_343_, 1, v_pos_336_);
lean_ctor_set(v___x_343_, 2, v_completionInfoPos_337_);
v___x_344_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0));
lean_inc_ref(v_a_341_);
v___f_345_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___lam__0___boxed), 9, 4);
lean_closure_set(v___f_345_, 0, v___x_344_);
lean_closure_set(v___f_345_, 1, v_x_340_);
lean_closure_set(v___f_345_, 2, v___x_343_);
lean_closure_set(v___f_345_, 3, v_a_341_);
v___x_346_ = l_Lean_Elab_ContextInfo_runMetaM___redArg(v_ctx_338_, v_lctx_339_, v___f_345_);
if (lean_obj_tag(v___x_346_) == 0)
{
lean_object* v_a_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_367_; 
v_a_347_ = lean_ctor_get(v___x_346_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v___x_346_);
if (v_isSharedCheck_367_ == 0)
{
v___x_349_ = v___x_346_;
v_isShared_350_ = v_isSharedCheck_367_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_a_347_);
lean_dec(v___x_346_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_367_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
if (lean_obj_tag(v_a_347_) == 0)
{
lean_object* v___x_351_; lean_object* v___x_353_; 
lean_dec_ref_known(v_a_347_, 1);
v___x_351_ = lean_obj_once(&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1, &l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1_once, _init_l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__1);
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 0, v___x_351_);
v___x_353_ = v___x_349_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_351_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
else
{
lean_object* v_a_355_; lean_object* v___x_357_; uint8_t v_isShared_358_; uint8_t v_isSharedCheck_366_; 
v_a_355_ = lean_ctor_get(v_a_347_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v_a_347_);
if (v_isSharedCheck_366_ == 0)
{
v___x_357_ = v_a_347_;
v_isShared_358_ = v_isSharedCheck_366_;
goto v_resetjp_356_;
}
else
{
lean_inc(v_a_355_);
lean_dec(v_a_347_);
v___x_357_ = lean_box(0);
v_isShared_358_ = v_isSharedCheck_366_;
goto v_resetjp_356_;
}
v_resetjp_356_:
{
lean_object* v_snd_359_; lean_object* v___x_361_; 
v_snd_359_ = lean_ctor_get(v_a_355_, 1);
lean_inc(v_snd_359_);
lean_dec(v_a_355_);
if (v_isShared_358_ == 0)
{
lean_ctor_set(v___x_357_, 0, v_snd_359_);
v___x_361_ = v___x_357_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v_snd_359_);
v___x_361_ = v_reuseFailAlloc_365_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
lean_object* v___x_363_; 
if (v_isShared_350_ == 0)
{
lean_ctor_set(v___x_349_, 0, v___x_361_);
v___x_363_ = v___x_349_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v___x_361_);
v___x_363_ = v_reuseFailAlloc_364_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
return v___x_363_;
}
}
}
}
}
}
else
{
lean_object* v_a_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_375_; 
v_a_368_ = lean_ctor_get(v___x_346_, 0);
v_isSharedCheck_375_ = !lean_is_exclusive(v___x_346_);
if (v_isSharedCheck_375_ == 0)
{
v___x_370_ = v___x_346_;
v_isShared_371_ = v_isSharedCheck_375_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_a_368_);
lean_dec(v___x_346_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_375_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_373_; 
if (v_isShared_371_ == 0)
{
v___x_373_ = v___x_370_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v_a_368_);
v___x_373_ = v_reuseFailAlloc_374_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
return v___x_373_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___boxed(lean_object* v_uri_376_, lean_object* v_pos_377_, lean_object* v_completionInfoPos_378_, lean_object* v_ctx_379_, lean_object* v_lctx_380_, lean_object* v_x_381_, lean_object* v_a_382_, lean_object* v_a_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(v_uri_376_, v_pos_377_, v_completionInfoPos_378_, v_ctx_379_, v_lctx_380_, v_x_381_, v_a_382_);
lean_dec_ref(v_a_382_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(lean_object* v_declName_385_, lean_object* v_a_386_){
_start:
{
lean_object* v___x_388_; 
lean_inc(v_declName_385_);
v___x_388_ = l_Lean_privateToUserName_x3f(v_declName_385_);
if (lean_obj_tag(v___x_388_) == 0)
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_389_, 0, v_declName_385_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
return v___x_390_;
}
else
{
lean_object* v_val_391_; lean_object* v___x_392_; lean_object* v_env_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
v_val_391_ = lean_ctor_get(v___x_388_, 0);
v___x_392_ = lean_st_ref_get(v_a_386_);
v_env_393_ = lean_ctor_get(v___x_392_, 0);
lean_inc_ref(v_env_393_);
lean_dec(v___x_392_);
lean_inc(v_val_391_);
v___x_394_ = l_Lean_mkPrivateName(v_env_393_, v_val_391_);
lean_dec_ref(v_env_393_);
v___x_395_ = lean_name_eq(v___x_394_, v_declName_385_);
lean_dec(v_declName_385_);
lean_dec(v___x_394_);
if (v___x_395_ == 0)
{
lean_object* v___x_397_; uint8_t v_isShared_398_; uint8_t v_isSharedCheck_403_; 
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_403_ == 0)
{
lean_object* v_unused_404_; 
v_unused_404_ = lean_ctor_get(v___x_388_, 0);
lean_dec(v_unused_404_);
v___x_397_ = v___x_388_;
v_isShared_398_ = v_isSharedCheck_403_;
goto v_resetjp_396_;
}
else
{
lean_dec(v___x_388_);
v___x_397_ = lean_box(0);
v_isShared_398_ = v_isSharedCheck_403_;
goto v_resetjp_396_;
}
v_resetjp_396_:
{
lean_object* v___x_399_; lean_object* v___x_401_; 
v___x_399_ = lean_box(0);
if (v_isShared_398_ == 0)
{
lean_ctor_set_tag(v___x_397_, 0);
lean_ctor_set(v___x_397_, 0, v___x_399_);
v___x_401_ = v___x_397_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v___x_399_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
else
{
lean_object* v___x_405_; 
v___x_405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_405_, 0, v___x_388_);
return v___x_405_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg___boxed(lean_object* v_declName_406_, lean_object* v_a_407_, lean_object* v_a_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(v_declName_406_, v_a_407_);
lean_dec(v_a_407_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f(lean_object* v_declName_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v___x_416_; 
v___x_416_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(v_declName_410_, v_a_414_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___boxed(lean_object* v_declName_417_, lean_object* v_a_418_, lean_object* v_a_419_, lean_object* v_a_420_, lean_object* v_a_421_, lean_object* v_a_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f(v_declName_417_, v_a_418_, v_a_419_, v_a_420_, v_a_421_);
lean_dec(v_a_421_);
lean_dec_ref(v_a_420_);
lean_dec(v_a_419_);
lean_dec_ref(v_a_418_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(lean_object* v_ns_424_, lean_object* v_id_425_, uint8_t v_danglingDot_426_, lean_object* v_declName_427_, lean_object* v_a_428_){
_start:
{
lean_object* v___x_433_; lean_object* v_a_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_492_; 
v___x_433_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(v_declName_427_, v_a_428_);
v_a_434_ = lean_ctor_get(v___x_433_, 0);
v_isSharedCheck_492_ = !lean_is_exclusive(v___x_433_);
if (v_isSharedCheck_492_ == 0)
{
v___x_436_ = v___x_433_;
v_isShared_437_ = v_isSharedCheck_492_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_a_434_);
lean_dec(v___x_433_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_492_;
goto v_resetjp_435_;
}
v___jp_430_:
{
lean_object* v___x_431_; lean_object* v___x_432_; 
v___x_431_ = lean_box(0);
v___x_432_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
return v___x_432_;
}
v_resetjp_435_:
{
if (lean_obj_tag(v_a_434_) == 1)
{
lean_object* v_val_438_; lean_object* v___x_440_; uint8_t v_isShared_441_; uint8_t v_isSharedCheck_487_; 
v_val_438_ = lean_ctor_get(v_a_434_, 0);
v_isSharedCheck_487_ = !lean_is_exclusive(v_a_434_);
if (v_isSharedCheck_487_ == 0)
{
v___x_440_ = v_a_434_;
v_isShared_441_ = v_isSharedCheck_487_;
goto v_resetjp_439_;
}
else
{
lean_inc(v_val_438_);
lean_dec(v_a_434_);
v___x_440_ = lean_box(0);
v_isShared_441_ = v_isSharedCheck_487_;
goto v_resetjp_439_;
}
v_resetjp_439_:
{
uint8_t v___x_442_; 
v___x_442_ = l_Lean_Name_isPrefixOf(v_ns_424_, v_val_438_);
if (v___x_442_ == 0)
{
lean_object* v___x_443_; lean_object* v___x_445_; 
lean_del_object(v___x_440_);
lean_dec(v_val_438_);
v___x_443_ = lean_box(0);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_443_);
v___x_445_ = v___x_436_;
goto v_reusejp_444_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v___x_443_);
v___x_445_ = v_reuseFailAlloc_446_;
goto v_reusejp_444_;
}
v_reusejp_444_:
{
return v___x_445_;
}
}
else
{
lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_447_ = lean_box(0);
v___x_448_ = l_Lean_Name_replacePrefix(v_val_438_, v_ns_424_, v___x_447_);
if (v_danglingDot_426_ == 0)
{
if (lean_obj_tag(v_id_425_) == 1)
{
if (lean_obj_tag(v___x_448_) == 1)
{
lean_object* v_pre_449_; lean_object* v_str_450_; lean_object* v_pre_451_; lean_object* v_str_452_; uint8_t v___x_453_; 
v_pre_449_ = lean_ctor_get(v_id_425_, 0);
v_str_450_ = lean_ctor_get(v_id_425_, 1);
v_pre_451_ = lean_ctor_get(v___x_448_, 0);
v_str_452_ = lean_ctor_get(v___x_448_, 1);
v___x_453_ = lean_name_eq(v_pre_449_, v_pre_451_);
if (v___x_453_ == 0)
{
uint8_t v___x_454_; 
v___x_454_ = l_Lean_Name_isAnonymous(v_pre_449_);
if (v___x_454_ == 0)
{
lean_dec_ref_known(v___x_448_, 2);
lean_del_object(v___x_440_);
lean_del_object(v___x_436_);
goto v___jp_430_;
}
else
{
uint8_t v___x_455_; 
v___x_455_ = l_Lean_String_charactersIn(v_str_450_, v_str_452_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; lean_object* v___x_458_; 
lean_dec_ref_known(v___x_448_, 2);
lean_del_object(v___x_440_);
v___x_456_ = lean_box(0);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_456_);
v___x_458_ = v___x_436_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
else
{
lean_object* v___x_461_; 
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_448_);
v___x_461_ = v___x_440_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_448_);
v___x_461_ = v_reuseFailAlloc_465_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
lean_object* v___x_463_; 
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_461_);
v___x_463_ = v___x_436_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v___x_461_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
}
else
{
uint8_t v___x_466_; 
lean_inc_ref(v_str_452_);
lean_dec_ref_known(v___x_448_, 2);
v___x_466_ = l_Lean_String_charactersIn(v_str_450_, v_str_452_);
if (v___x_466_ == 0)
{
lean_object* v___x_467_; lean_object* v___x_469_; 
lean_dec_ref(v_str_452_);
lean_del_object(v___x_440_);
v___x_467_ = lean_box(0);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_467_);
v___x_469_ = v___x_436_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v___x_467_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
return v___x_469_;
}
}
else
{
lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_471_ = l_Lean_Name_str___override(v___x_447_, v_str_452_);
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_471_);
v___x_473_ = v___x_440_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_471_);
v___x_473_ = v_reuseFailAlloc_477_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
lean_object* v___x_475_; 
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_473_);
v___x_475_ = v___x_436_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v___x_473_);
v___x_475_ = v_reuseFailAlloc_476_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
return v___x_475_;
}
}
}
}
}
else
{
lean_dec(v___x_448_);
lean_del_object(v___x_440_);
lean_del_object(v___x_436_);
goto v___jp_430_;
}
}
else
{
lean_dec(v___x_448_);
lean_del_object(v___x_440_);
lean_del_object(v___x_436_);
goto v___jp_430_;
}
}
else
{
uint8_t v___x_478_; 
v___x_478_ = l_Lean_Name_isPrefixOf(v_id_425_, v___x_448_);
if (v___x_478_ == 0)
{
lean_dec(v___x_448_);
lean_del_object(v___x_440_);
lean_del_object(v___x_436_);
goto v___jp_430_;
}
else
{
lean_object* v___x_479_; uint8_t v___x_480_; 
v___x_479_ = l_Lean_Name_replacePrefix(v___x_448_, v_id_425_, v___x_447_);
v___x_480_ = l_Lean_Name_hasSingleComponent(v___x_479_);
if (v___x_480_ == 0)
{
lean_dec(v___x_479_);
lean_del_object(v___x_440_);
lean_del_object(v___x_436_);
goto v___jp_430_;
}
else
{
lean_object* v___x_482_; 
if (v_isShared_441_ == 0)
{
lean_ctor_set(v___x_440_, 0, v___x_479_);
v___x_482_ = v___x_440_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_479_);
v___x_482_ = v_reuseFailAlloc_486_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
lean_object* v___x_484_; 
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_482_);
v___x_484_ = v___x_436_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v___x_482_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_488_; lean_object* v___x_490_; 
lean_dec(v_a_434_);
v___x_488_ = lean_box(0);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 0, v___x_488_);
v___x_490_ = v___x_436_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_491_; 
v_reuseFailAlloc_491_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_491_, 0, v___x_488_);
v___x_490_ = v_reuseFailAlloc_491_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
return v___x_490_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg___boxed(lean_object* v_ns_493_, lean_object* v_id_494_, lean_object* v_danglingDot_495_, lean_object* v_declName_496_, lean_object* v_a_497_, lean_object* v_a_498_){
_start:
{
uint8_t v_danglingDot_boxed_499_; lean_object* v_res_500_; 
v_danglingDot_boxed_499_ = lean_unbox(v_danglingDot_495_);
v_res_500_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v_ns_493_, v_id_494_, v_danglingDot_boxed_499_, v_declName_496_, v_a_497_);
lean_dec(v_a_497_);
lean_dec(v_id_494_);
lean_dec(v_ns_493_);
return v_res_500_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f(lean_object* v_ns_501_, lean_object* v_id_502_, uint8_t v_danglingDot_503_, lean_object* v_declName_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_, lean_object* v_a_508_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v_ns_501_, v_id_502_, v_danglingDot_503_, v_declName_504_, v_a_508_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___boxed(lean_object* v_ns_511_, lean_object* v_id_512_, lean_object* v_danglingDot_513_, lean_object* v_declName_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_){
_start:
{
uint8_t v_danglingDot_boxed_520_; lean_object* v_res_521_; 
v_danglingDot_boxed_520_ = lean_unbox(v_danglingDot_513_);
v_res_521_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f(v_ns_511_, v_id_512_, v_danglingDot_boxed_520_, v_declName_514_, v_a_515_, v_a_516_, v_a_517_, v_a_518_);
lean_dec(v_a_518_);
lean_dec_ref(v_a_517_);
lean_dec(v_a_516_);
lean_dec_ref(v_a_515_);
lean_dec(v_id_512_);
lean_dec(v_ns_511_);
return v_res_521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__0(lean_object* v___y_522_, lean_object* v_toPure_523_, lean_object* v_a_524_){
_start:
{
lean_object* v___x_525_; lean_object* v___x_526_; 
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v_a_524_);
lean_ctor_set(v___x_525_, 1, v___y_522_);
v___x_526_ = lean_apply_2(v_toPure_523_, lean_box(0), v___x_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__1(lean_object* v_f_527_, lean_object* v_decl_528_, lean_object* v_ci_529_, lean_object* v_toPure_530_, lean_object* v_toBind_531_, lean_object* v_____r_532_, lean_object* v___y_533_){
_start:
{
lean_object* v___x_534_; lean_object* v___f_535_; lean_object* v___x_536_; 
v___x_534_ = lean_apply_2(v_f_527_, v_decl_528_, v_ci_529_);
v___f_535_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_535_, 0, v___y_533_);
lean_closure_set(v___f_535_, 1, v_toPure_530_);
v___x_536_ = lean_apply_4(v_toBind_531_, lean_box(0), lean_box(0), v___x_534_, v___f_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__2(lean_object* v___f_537_, lean_object* v_____x_538_){
_start:
{
lean_object* v_fst_539_; lean_object* v_snd_540_; lean_object* v___x_541_; 
v_fst_539_ = lean_ctor_get(v_____x_538_, 0);
lean_inc(v_fst_539_);
v_snd_540_ = lean_ctor_get(v_____x_538_, 1);
lean_inc(v_snd_540_);
lean_dec_ref(v_____x_538_);
v___x_541_ = lean_apply_2(v___f_537_, v_fst_539_, v_snd_540_);
return v___x_541_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3(lean_object* v_toPure_545_, lean_object* v_toBind_546_, lean_object* v___f_547_, lean_object* v_____x_548_){
_start:
{
lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; 
v___x_549_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___closed__0));
v___x_550_ = lean_apply_2(v_toPure_545_, lean_box(0), v___x_549_);
v___x_551_ = lean_apply_4(v_toBind_546_, lean_box(0), lean_box(0), v___x_550_, v___f_547_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___boxed(lean_object* v_toPure_552_, lean_object* v_toBind_553_, lean_object* v___f_554_, lean_object* v_____x_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3(v_toPure_552_, v_toBind_553_, v___f_554_, v_____x_555_);
lean_dec_ref(v_____x_555_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__4(lean_object* v_snd_557_, lean_object* v_toPure_558_, lean_object* v_a_559_){
_start:
{
lean_object* v___x_560_; lean_object* v___x_561_; 
v___x_560_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_560_, 0, v_a_559_);
lean_ctor_set(v___x_560_, 1, v_snd_557_);
v___x_561_ = lean_apply_2(v_toPure_558_, lean_box(0), v___x_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__5(lean_object* v___f_562_, lean_object* v_toPure_563_, lean_object* v_toBind_564_, lean_object* v_inst_565_, lean_object* v___f_566_, lean_object* v_____x_567_){
_start:
{
lean_object* v_fst_568_; lean_object* v_snd_569_; lean_object* v___x_570_; uint8_t v___x_571_; 
v_fst_568_ = lean_ctor_get(v_____x_567_, 0);
lean_inc(v_fst_568_);
v_snd_569_ = lean_ctor_get(v_____x_567_, 1);
lean_inc(v_snd_569_);
lean_dec_ref(v_____x_567_);
v___x_570_ = lean_unsigned_to_nat(10000u);
v___x_571_ = lean_nat_dec_le(v___x_570_, v_fst_568_);
lean_dec(v_fst_568_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; lean_object* v___x_573_; 
lean_dec(v___f_566_);
lean_dec(v_inst_565_);
lean_dec(v_toBind_564_);
lean_dec(v_toPure_563_);
v___x_572_ = lean_box(0);
v___x_573_ = lean_apply_2(v___f_562_, v___x_572_, v_snd_569_);
return v___x_573_;
}
else
{
lean_object* v___f_574_; lean_object* v___x_575_; lean_object* v___x_576_; 
lean_dec(v___f_562_);
v___f_574_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__4), 3, 2);
lean_closure_set(v___f_574_, 0, v_snd_569_);
lean_closure_set(v___f_574_, 1, v_toPure_563_);
lean_inc(v_toBind_564_);
v___x_575_ = lean_apply_4(v_toBind_564_, lean_box(0), lean_box(0), v_inst_565_, v___f_574_);
v___x_576_ = lean_apply_4(v_toBind_564_, lean_box(0), lean_box(0), v___x_575_, v___f_566_);
return v___x_576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__6(lean_object* v_toPure_577_, lean_object* v_toBind_578_, lean_object* v___f_579_, lean_object* v_____x_580_){
_start:
{
lean_object* v_snd_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_590_; 
v_snd_581_ = lean_ctor_get(v_____x_580_, 1);
v_isSharedCheck_590_ = !lean_is_exclusive(v_____x_580_);
if (v_isSharedCheck_590_ == 0)
{
lean_object* v_unused_591_; 
v_unused_591_ = lean_ctor_get(v_____x_580_, 0);
lean_dec(v_unused_591_);
v___x_583_ = v_____x_580_;
v_isShared_584_ = v_isSharedCheck_590_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_snd_581_);
lean_dec(v_____x_580_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_590_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_586_; 
lean_inc(v_snd_581_);
if (v_isShared_584_ == 0)
{
lean_ctor_set(v___x_583_, 0, v_snd_581_);
v___x_586_ = v___x_583_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v_snd_581_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v_snd_581_);
v___x_586_ = v_reuseFailAlloc_589_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_587_ = lean_apply_2(v_toPure_577_, lean_box(0), v___x_586_);
v___x_588_ = lean_apply_4(v_toBind_578_, lean_box(0), lean_box(0), v___x_587_, v___f_579_);
return v___x_588_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7(lean_object* v_f_592_, lean_object* v_toPure_593_, lean_object* v_toBind_594_, lean_object* v_inst_595_, lean_object* v_decl_596_, lean_object* v_ci_597_, lean_object* v___y_598_){
_start:
{
lean_object* v___f_599_; lean_object* v___f_600_; lean_object* v___f_601_; lean_object* v___f_602_; lean_object* v___f_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
lean_inc_n(v_toBind_594_, 4);
lean_inc_n(v_toPure_593_, 4);
v___f_599_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__1), 7, 5);
lean_closure_set(v___f_599_, 0, v_f_592_);
lean_closure_set(v___f_599_, 1, v_decl_596_);
lean_closure_set(v___f_599_, 2, v_ci_597_);
lean_closure_set(v___f_599_, 3, v_toPure_593_);
lean_closure_set(v___f_599_, 4, v_toBind_594_);
lean_inc_ref(v___f_599_);
v___f_600_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_600_, 0, v___f_599_);
v___f_601_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_601_, 0, v_toPure_593_);
lean_closure_set(v___f_601_, 1, v_toBind_594_);
lean_closure_set(v___f_601_, 2, v___f_600_);
v___f_602_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__5), 6, 5);
lean_closure_set(v___f_602_, 0, v___f_599_);
lean_closure_set(v___f_602_, 1, v_toPure_593_);
lean_closure_set(v___f_602_, 2, v_toBind_594_);
lean_closure_set(v___f_602_, 3, v_inst_595_);
lean_closure_set(v___f_602_, 4, v___f_601_);
v___f_603_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__6), 4, 3);
lean_closure_set(v___f_603_, 0, v_toPure_593_);
lean_closure_set(v___f_603_, 1, v_toBind_594_);
lean_closure_set(v___f_603_, 2, v___f_602_);
v___x_604_ = lean_box(0);
v___x_605_ = lean_unsigned_to_nat(1u);
v___x_606_ = lean_nat_add(v___y_598_, v___x_605_);
v___x_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_607_, 0, v___x_604_);
lean_ctor_set(v___x_607_, 1, v___x_606_);
v___x_608_ = lean_apply_2(v_toPure_593_, lean_box(0), v___x_607_);
v___x_609_ = lean_apply_4(v_toBind_594_, lean_box(0), lean_box(0), v___x_608_, v___f_603_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7___boxed(lean_object* v_f_610_, lean_object* v_toPure_611_, lean_object* v_toBind_612_, lean_object* v_inst_613_, lean_object* v_decl_614_, lean_object* v_ci_615_, lean_object* v___y_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7(v_f_610_, v_toPure_611_, v_toBind_612_, v_inst_613_, v_decl_614_, v_ci_615_, v___y_616_);
lean_dec(v___y_616_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8(lean_object* v_toPure_618_, lean_object* v_____x_619_){
_start:
{
lean_object* v___x_620_; lean_object* v___x_621_; 
v___x_620_ = lean_box(0);
v___x_621_ = lean_apply_2(v_toPure_618_, lean_box(0), v___x_620_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8___boxed(lean_object* v_toPure_622_, lean_object* v_____x_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8(v_toPure_622_, v_____x_623_);
lean_dec_ref(v_____x_623_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg(lean_object* v_inst_625_, lean_object* v_inst_626_, lean_object* v_inst_627_, lean_object* v_inst_628_, lean_object* v_f_629_){
_start:
{
lean_object* v_toApplicative_630_; lean_object* v_toBind_631_; lean_object* v___f_632_; lean_object* v___f_633_; lean_object* v___f_634_; lean_object* v___f_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v_getEnv_642_; lean_object* v_modifyEnv_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_661_; 
v_toApplicative_630_ = lean_ctor_get(v_inst_625_, 0);
lean_inc_ref(v_toApplicative_630_);
v_toBind_631_ = lean_ctor_get(v_inst_625_, 1);
lean_inc(v_toBind_631_);
lean_inc_ref_n(v_inst_625_, 7);
v___f_632_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_632_, 0, v_inst_625_);
v___f_633_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_633_, 0, v_inst_625_);
v___f_634_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_634_, 0, v_inst_625_);
v___f_635_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_635_, 0, v_inst_625_);
v___x_636_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_636_, 0, lean_box(0));
lean_closure_set(v___x_636_, 1, lean_box(0));
lean_closure_set(v___x_636_, 2, v_inst_625_);
v___x_637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
lean_ctor_set(v___x_637_, 1, v___f_632_);
v___x_638_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_638_, 0, lean_box(0));
lean_closure_set(v___x_638_, 1, lean_box(0));
lean_closure_set(v___x_638_, 2, v_inst_625_);
v___x_639_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_639_, 0, v___x_637_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
lean_ctor_set(v___x_639_, 2, v___f_633_);
lean_ctor_set(v___x_639_, 3, v___f_634_);
lean_ctor_set(v___x_639_, 4, v___f_635_);
v___x_640_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_640_, 0, lean_box(0));
lean_closure_set(v___x_640_, 1, lean_box(0));
lean_closure_set(v___x_640_, 2, v_inst_625_);
v___x_641_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_641_, 0, v___x_639_);
lean_ctor_set(v___x_641_, 1, v___x_640_);
v_getEnv_642_ = lean_ctor_get(v_inst_626_, 0);
v_modifyEnv_643_ = lean_ctor_get(v_inst_626_, 1);
v_isSharedCheck_661_ = !lean_is_exclusive(v_inst_626_);
if (v_isSharedCheck_661_ == 0)
{
v___x_645_ = v_inst_626_;
v_isShared_646_ = v_isSharedCheck_661_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_modifyEnv_643_);
lean_inc(v_getEnv_642_);
lean_dec(v_inst_626_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_661_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v___x_647_; lean_object* v___f_648_; lean_object* v___x_649_; lean_object* v___x_651_; 
lean_inc_ref(v_inst_625_);
v___x_647_ = lean_alloc_closure((void*)(l_StateT_lift), 6, 3);
lean_closure_set(v___x_647_, 0, lean_box(0));
lean_closure_set(v___x_647_, 1, lean_box(0));
lean_closure_set(v___x_647_, 2, v_inst_625_);
lean_inc_ref(v___x_647_);
v___f_648_ = lean_alloc_closure((void*)(l_Lean_instMonadEnvOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_648_, 0, v_modifyEnv_643_);
lean_closure_set(v___f_648_, 1, v___x_647_);
v___x_649_ = lean_alloc_closure((void*)(l_StateT_lift), 6, 5);
lean_closure_set(v___x_649_, 0, lean_box(0));
lean_closure_set(v___x_649_, 1, lean_box(0));
lean_closure_set(v___x_649_, 2, v_inst_625_);
lean_closure_set(v___x_649_, 3, lean_box(0));
lean_closure_set(v___x_649_, 4, v_getEnv_642_);
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 1, v___f_648_);
lean_ctor_set(v___x_645_, 0, v___x_649_);
v___x_651_ = v___x_645_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_649_);
lean_ctor_set(v_reuseFailAlloc_660_, 1, v___f_648_);
v___x_651_ = v_reuseFailAlloc_660_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
lean_object* v_toPure_652_; lean_object* v___f_653_; lean_object* v___f_654_; lean_object* v___f_655_; lean_object* v___x_656_; lean_object* v___x_467__overap_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
v_toPure_652_ = lean_ctor_get(v_toApplicative_630_, 1);
lean_inc_n(v_toPure_652_, 2);
lean_dec_ref(v_toApplicative_630_);
lean_inc(v_toBind_631_);
v___f_653_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__7___boxed), 7, 4);
lean_closure_set(v___f_653_, 0, v_f_629_);
lean_closure_set(v___f_653_, 1, v_toPure_652_);
lean_closure_set(v___f_653_, 2, v_toBind_631_);
lean_closure_set(v___f_653_, 3, v_inst_628_);
v___f_654_ = lean_alloc_closure((void*)(l_instMonadLiftTOfMonadLift___redArg___lam__0), 4, 2);
lean_closure_set(v___f_654_, 0, v_inst_627_);
lean_closure_set(v___f_654_, 1, v___x_647_);
v___f_655_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg___lam__8___boxed), 2, 1);
lean_closure_set(v___f_655_, 0, v_toPure_652_);
v___x_656_ = lean_unsigned_to_nat(0u);
v___x_467__overap_657_ = l_Lean_Server_Completion_forEligibleDeclsM___redArg(v___x_641_, v___x_651_, v___f_654_, v___f_653_);
v___x_658_ = lean_apply_1(v___x_467__overap_657_, v___x_656_);
v___x_659_ = lean_apply_4(v_toBind_631_, lean_box(0), lean_box(0), v___x_658_, v___f_655_);
return v___x_659_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM(lean_object* v_m_662_, lean_object* v_inst_663_, lean_object* v_inst_664_, lean_object* v_inst_665_, lean_object* v_inst_666_, lean_object* v_f_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___redArg(v_inst_663_, v_inst_664_, v_inst_665_, v_inst_666_, v_f_667_);
return v___x_668_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(lean_object* v_id_669_, lean_object* v_declName_670_, uint8_t v_danglingDot_671_){
_start:
{
if (v_danglingDot_671_ == 0)
{
if (lean_obj_tag(v_id_669_) == 1)
{
lean_object* v_pre_672_; 
v_pre_672_ = lean_ctor_get(v_id_669_, 0);
if (lean_obj_tag(v_pre_672_) == 0)
{
if (lean_obj_tag(v_declName_670_) == 1)
{
lean_object* v_pre_673_; 
v_pre_673_ = lean_ctor_get(v_declName_670_, 0);
if (lean_obj_tag(v_pre_673_) == 0)
{
lean_object* v_str_674_; lean_object* v_str_675_; uint8_t v___x_676_; 
v_str_674_ = lean_ctor_get(v_id_669_, 1);
v_str_675_ = lean_ctor_get(v_declName_670_, 1);
v___x_676_ = l_Lean_String_charactersIn(v_str_674_, v_str_675_);
return v___x_676_;
}
else
{
return v_danglingDot_671_;
}
}
else
{
return v_danglingDot_671_;
}
}
else
{
return v_danglingDot_671_;
}
}
else
{
return v_danglingDot_671_;
}
}
else
{
uint8_t v___x_677_; 
v___x_677_ = 0;
return v___x_677_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic___boxed(lean_object* v_id_678_, lean_object* v_declName_679_, lean_object* v_danglingDot_680_){
_start:
{
uint8_t v_danglingDot_boxed_681_; uint8_t v_res_682_; lean_object* v_r_683_; 
v_danglingDot_boxed_681_ = lean_unbox(v_danglingDot_680_);
v_res_682_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_678_, v_declName_679_, v_danglingDot_boxed_681_);
lean_dec(v_declName_679_);
lean_dec(v_id_678_);
v_r_683_ = lean_box(v_res_682_);
return v_r_683_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0(lean_object* v_msg_687_){
_start:
{
lean_object* v___x_688_; lean_object* v___x_689_; 
v___x_688_ = ((lean_object*)(l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0___closed__0));
v___x_689_ = lean_panic_fn_borrowed(v___x_688_, v_msg_687_);
return v___x_689_;
}
}
static lean_object* _init_l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3(void){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_693_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__2));
v___x_694_ = lean_unsigned_to_nat(26u);
v___x_695_ = lean_unsigned_to_nat(177u);
v___x_696_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__1));
v___x_697_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__0));
v___x_698_ = l_mkPanicMessageWithDecl(v___x_697_, v___x_696_, v___x_695_, v___x_694_, v___x_693_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go(lean_object* v_newLen_699_, lean_object* v_id_700_){
_start:
{
switch(lean_obj_tag(v_id_700_))
{
case 0:
{
lean_object* v___x_701_; lean_object* v___x_702_; 
lean_dec(v_newLen_699_);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_702_, 0, v_id_700_);
lean_ctor_set(v___x_702_, 1, v___x_701_);
return v___x_702_;
}
case 1:
{
lean_object* v_pre_703_; lean_object* v_str_704_; lean_object* v___x_705_; lean_object* v_snd_706_; lean_object* v___x_707_; lean_object* v___x_708_; uint8_t v___x_709_; 
v_pre_703_ = lean_ctor_get(v_id_700_, 0);
v_str_704_ = lean_ctor_get(v_id_700_, 1);
lean_inc(v_pre_703_);
lean_inc(v_newLen_699_);
v___x_705_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go(v_newLen_699_, v_pre_703_);
v_snd_706_ = lean_ctor_get(v___x_705_, 1);
v___x_707_ = lean_unsigned_to_nat(1u);
v___x_708_ = lean_nat_add(v_snd_706_, v___x_707_);
v___x_709_ = lean_nat_dec_le(v_newLen_699_, v___x_708_);
lean_dec(v___x_708_);
if (v___x_709_ == 0)
{
lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_732_; 
lean_inc(v_snd_706_);
v_isSharedCheck_732_ = !lean_is_exclusive(v___x_705_);
if (v_isSharedCheck_732_ == 0)
{
lean_object* v_unused_733_; lean_object* v_unused_734_; 
v_unused_733_ = lean_ctor_get(v___x_705_, 1);
lean_dec(v_unused_733_);
v_unused_734_ = lean_ctor_get(v___x_705_, 0);
lean_dec(v_unused_734_);
v___x_711_ = v___x_705_;
v_isShared_712_ = v_isSharedCheck_732_;
goto v_resetjp_710_;
}
else
{
lean_dec(v___x_705_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_732_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v___y_714_; uint8_t v___x_730_; 
v___x_730_ = l_Lean_Name_isAnonymous(v_pre_703_);
if (v___x_730_ == 0)
{
v___y_714_ = v___x_707_;
goto v___jp_713_;
}
else
{
lean_object* v___x_731_; 
v___x_731_ = lean_unsigned_to_nat(0u);
v___y_714_ = v___x_731_;
goto v___jp_713_;
}
v___jp_713_:
{
lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v_len_x27_717_; uint8_t v___x_718_; 
v___x_715_ = lean_nat_add(v_snd_706_, v___y_714_);
v___x_716_ = lean_string_length(v_str_704_);
v_len_x27_717_ = lean_nat_add(v___x_715_, v___x_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_nat_dec_le(v_len_x27_717_, v_newLen_699_);
if (v___x_718_ == 0)
{
lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_725_; 
lean_inc_ref(v_str_704_);
lean_inc(v_pre_703_);
lean_dec(v_len_x27_717_);
lean_dec_ref_known(v_id_700_, 2);
v___x_719_ = lean_unsigned_to_nat(0u);
v___x_720_ = lean_nat_sub(v_newLen_699_, v___y_714_);
v___x_721_ = lean_nat_sub(v___x_720_, v_snd_706_);
lean_dec(v_snd_706_);
lean_dec(v___x_720_);
v___x_722_ = lean_string_utf8_extract(v_str_704_, v___x_719_, v___x_721_);
lean_dec(v___x_721_);
lean_dec_ref(v_str_704_);
v___x_723_ = l_Lean_Name_str___override(v_pre_703_, v___x_722_);
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 1, v_newLen_699_);
lean_ctor_set(v___x_711_, 0, v___x_723_);
v___x_725_ = v___x_711_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___x_723_);
lean_ctor_set(v_reuseFailAlloc_726_, 1, v_newLen_699_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
else
{
lean_object* v___x_728_; 
lean_dec(v_snd_706_);
lean_dec(v_newLen_699_);
if (v_isShared_712_ == 0)
{
lean_ctor_set(v___x_711_, 1, v_len_x27_717_);
lean_ctor_set(v___x_711_, 0, v_id_700_);
v___x_728_ = v___x_711_;
goto v_reusejp_727_;
}
else
{
lean_object* v_reuseFailAlloc_729_; 
v_reuseFailAlloc_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_729_, 0, v_id_700_);
lean_ctor_set(v_reuseFailAlloc_729_, 1, v_len_x27_717_);
v___x_728_ = v_reuseFailAlloc_729_;
goto v_reusejp_727_;
}
v_reusejp_727_:
{
return v___x_728_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_id_700_, 2);
lean_dec(v_newLen_699_);
return v___x_705_;
}
}
default: 
{
lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec_ref_known(v_id_700_, 2);
lean_dec(v_newLen_699_);
v___x_735_ = lean_obj_once(&l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3, &l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3_once, _init_l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go___closed__3);
v___x_736_ = l_panic___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go_spec__0(v___x_735_);
return v___x_736_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate(lean_object* v_id_737_, lean_object* v_newLen_738_){
_start:
{
lean_object* v___x_739_; lean_object* v_fst_740_; 
v___x_739_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate_go(v_newLen_738_, v_id_737_);
v_fst_740_ = lean_ctor_get(v___x_739_, 0);
lean_inc(v_fst_740_);
lean_dec_ref(v___x_739_);
return v_fst_740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces(lean_object* v_matchUsingNamespace_741_, lean_object* v_ns_742_, lean_object* v_a_743_, lean_object* v_a_744_, lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_, lean_object* v_a_750_){
_start:
{
if (lean_obj_tag(v_ns_742_) == 1)
{
lean_object* v_pre_752_; lean_object* v___x_753_; 
v_pre_752_ = lean_ctor_get(v_ns_742_, 0);
lean_inc(v_pre_752_);
lean_inc_ref(v_matchUsingNamespace_741_);
lean_inc(v_a_750_);
lean_inc_ref(v_a_749_);
lean_inc(v_a_748_);
lean_inc_ref(v_a_747_);
lean_inc_ref(v_a_746_);
lean_inc(v_a_745_);
lean_inc_ref(v_a_744_);
v___x_753_ = lean_apply_10(v_matchUsingNamespace_741_, v_ns_742_, v_a_743_, v_a_744_, v_a_745_, v_a_746_, v_a_747_, v_a_748_, v_a_749_, v_a_750_, lean_box(0));
if (lean_obj_tag(v___x_753_) == 0)
{
lean_object* v_a_754_; 
v_a_754_ = lean_ctor_get(v___x_753_, 0);
lean_inc(v_a_754_);
if (lean_obj_tag(v_a_754_) == 0)
{
lean_dec_ref_known(v_a_754_, 1);
lean_dec(v_pre_752_);
lean_dec_ref(v_matchUsingNamespace_741_);
return v___x_753_;
}
else
{
lean_object* v_a_755_; lean_object* v_snd_756_; 
lean_dec_ref_known(v___x_753_, 1);
v_a_755_ = lean_ctor_get(v_a_754_, 0);
lean_inc(v_a_755_);
lean_dec_ref_known(v_a_754_, 1);
v_snd_756_ = lean_ctor_get(v_a_755_, 1);
lean_inc(v_snd_756_);
lean_dec(v_a_755_);
v_ns_742_ = v_pre_752_;
v_a_743_ = v_snd_756_;
goto _start;
}
}
else
{
lean_dec(v_pre_752_);
lean_dec_ref(v_matchUsingNamespace_741_);
return v___x_753_;
}
}
else
{
lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
lean_dec(v_ns_742_);
lean_dec_ref(v_matchUsingNamespace_741_);
v___x_758_ = lean_box(0);
v___x_759_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_759_, 0, v___x_758_);
lean_ctor_set(v___x_759_, 1, v_a_743_);
v___x_760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_760_, 0, v___x_759_);
v___x_761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
return v___x_761_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces___boxed(lean_object* v_matchUsingNamespace_762_, lean_object* v_ns_763_, lean_object* v_a_764_, lean_object* v_a_765_, lean_object* v_a_766_, lean_object* v_a_767_, lean_object* v_a_768_, lean_object* v_a_769_, lean_object* v_a_770_, lean_object* v_a_771_, lean_object* v_a_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces(v_matchUsingNamespace_762_, v_ns_763_, v_a_764_, v_a_765_, v_a_766_, v_a_767_, v_a_768_, v_a_769_, v_a_770_, v_a_771_);
lean_dec(v_a_771_);
lean_dec_ref(v_a_770_);
lean_dec(v_a_769_);
lean_dec_ref(v_a_768_);
lean_dec_ref(v_a_767_);
lean_dec(v_a_766_);
lean_dec_ref(v_a_765_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0(lean_object* v_id_774_, uint8_t v_danglingDot_775_, lean_object* v_declName_776_, lean_object* v_ns_777_, lean_object* v___y_778_, lean_object* v___y_779_, lean_object* v___y_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_){
_start:
{
lean_object* v___x_787_; lean_object* v_a_788_; lean_object* v___x_790_; uint8_t v_isShared_791_; uint8_t v_isSharedCheck_809_; 
v___x_787_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v_ns_777_, v_id_774_, v_danglingDot_775_, v_declName_776_, v___y_785_);
v_a_788_ = lean_ctor_get(v___x_787_, 0);
v_isSharedCheck_809_ = !lean_is_exclusive(v___x_787_);
if (v_isSharedCheck_809_ == 0)
{
v___x_790_ = v___x_787_;
v_isShared_791_ = v_isSharedCheck_809_;
goto v_resetjp_789_;
}
else
{
lean_inc(v_a_788_);
lean_dec(v___x_787_);
v___x_790_ = lean_box(0);
v_isShared_791_ = v_isSharedCheck_809_;
goto v_resetjp_789_;
}
v_resetjp_789_:
{
if (lean_obj_tag(v_a_788_) == 1)
{
lean_object* v_val_792_; lean_object* v___x_793_; lean_object* v___y_795_; 
v_val_792_ = lean_ctor_get(v_a_788_, 0);
v___x_793_ = lean_box(0);
if (lean_obj_tag(v___y_778_) == 0)
{
v___y_795_ = v_a_788_;
goto v___jp_794_;
}
else
{
lean_object* v_val_801_; uint8_t v___x_802_; 
v_val_801_ = lean_ctor_get(v___y_778_, 0);
v___x_802_ = l_Lean_Name_isSuffixOf(v_val_792_, v_val_801_);
if (v___x_802_ == 0)
{
lean_dec_ref_known(v_a_788_, 1);
v___y_795_ = v___y_778_;
goto v___jp_794_;
}
else
{
lean_dec_ref_known(v___y_778_, 1);
v___y_795_ = v_a_788_;
goto v___jp_794_;
}
}
v___jp_794_:
{
lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_799_; 
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_793_);
lean_ctor_set(v___x_796_, 1, v___y_795_);
v___x_797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_797_, 0, v___x_796_);
if (v_isShared_791_ == 0)
{
lean_ctor_set(v___x_790_, 0, v___x_797_);
v___x_799_ = v___x_790_;
goto v_reusejp_798_;
}
else
{
lean_object* v_reuseFailAlloc_800_; 
v_reuseFailAlloc_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_800_, 0, v___x_797_);
v___x_799_ = v_reuseFailAlloc_800_;
goto v_reusejp_798_;
}
v_reusejp_798_:
{
return v___x_799_;
}
}
}
else
{
lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_807_; 
lean_dec(v_a_788_);
v___x_803_ = lean_box(0);
v___x_804_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_804_, 0, v___x_803_);
lean_ctor_set(v___x_804_, 1, v___y_778_);
v___x_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_805_, 0, v___x_804_);
if (v_isShared_791_ == 0)
{
lean_ctor_set(v___x_790_, 0, v___x_805_);
v___x_807_ = v___x_790_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v___x_805_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0___boxed(lean_object* v_id_810_, lean_object* v_danglingDot_811_, lean_object* v_declName_812_, lean_object* v_ns_813_, lean_object* v___y_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_, lean_object* v___y_821_, lean_object* v___y_822_){
_start:
{
uint8_t v_danglingDot_boxed_823_; lean_object* v_res_824_; 
v_danglingDot_boxed_823_ = lean_unbox(v_danglingDot_811_);
v_res_824_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0(v_id_810_, v_danglingDot_boxed_823_, v_declName_812_, v_ns_813_, v___y_814_, v___y_815_, v___y_816_, v___y_817_, v___y_818_, v___y_819_, v___y_820_, v___y_821_);
lean_dec(v___y_821_);
lean_dec_ref(v___y_820_);
lean_dec(v___y_819_);
lean_dec_ref(v___y_818_);
lean_dec_ref(v___y_817_);
lean_dec(v___y_816_);
lean_dec_ref(v___y_815_);
lean_dec(v_ns_813_);
lean_dec(v_id_810_);
return v_res_824_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(lean_object* v_a_825_, lean_object* v_x_826_){
_start:
{
if (lean_obj_tag(v_x_826_) == 0)
{
uint8_t v___x_827_; 
v___x_827_ = 0;
return v___x_827_;
}
else
{
lean_object* v_head_828_; lean_object* v_tail_829_; uint8_t v___x_830_; 
v_head_828_ = lean_ctor_get(v_x_826_, 0);
v_tail_829_ = lean_ctor_get(v_x_826_, 1);
v___x_830_ = lean_name_eq(v_a_825_, v_head_828_);
if (v___x_830_ == 0)
{
v_x_826_ = v_tail_829_;
goto _start;
}
else
{
return v___x_830_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0___boxed(lean_object* v_a_832_, lean_object* v_x_833_){
_start:
{
uint8_t v_res_834_; lean_object* v_r_835_; 
v_res_834_ = l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(v_a_832_, v_x_833_);
lean_dec(v_x_833_);
lean_dec(v_a_832_);
v_r_835_ = lean_box(v_res_834_);
return v_r_835_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(lean_object* v_declName_836_, lean_object* v_id_837_, uint8_t v_danglingDot_838_, lean_object* v_as_x27_839_, lean_object* v_b_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
if (lean_obj_tag(v_as_x27_839_) == 0)
{
lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; 
lean_dec(v_declName_836_);
v___x_844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_844_, 0, v_b_840_);
lean_ctor_set(v___x_844_, 1, v___y_841_);
v___x_845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
v___x_846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
return v___x_846_;
}
else
{
lean_object* v_head_847_; lean_object* v_tail_848_; lean_object* v___x_849_; 
v_head_847_ = lean_ctor_get(v_as_x27_839_, 0);
v_tail_848_ = lean_ctor_get(v_as_x27_839_, 1);
v___x_849_ = lean_box(0);
if (lean_obj_tag(v_head_847_) == 0)
{
lean_object* v_ns_850_; lean_object* v_except_851_; uint8_t v___x_852_; 
v_ns_850_ = lean_ctor_get(v_head_847_, 0);
v_except_851_ = lean_ctor_get(v_head_847_, 1);
v___x_852_ = l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(v_declName_836_, v_except_851_);
if (v___x_852_ == 0)
{
lean_object* v___x_853_; lean_object* v_a_854_; 
lean_inc(v_declName_836_);
v___x_853_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v_ns_850_, v_id_837_, v_danglingDot_838_, v_declName_836_, v___y_842_);
v_a_854_ = lean_ctor_get(v___x_853_, 0);
lean_inc(v_a_854_);
lean_dec_ref(v___x_853_);
if (lean_obj_tag(v_a_854_) == 1)
{
if (lean_obj_tag(v___y_841_) == 0)
{
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
v___y_841_ = v_a_854_;
goto _start;
}
else
{
lean_object* v_val_856_; lean_object* v_val_857_; uint8_t v___x_858_; 
v_val_856_ = lean_ctor_get(v_a_854_, 0);
v_val_857_ = lean_ctor_get(v___y_841_, 0);
v___x_858_ = l_Lean_Name_isSuffixOf(v_val_856_, v_val_857_);
if (v___x_858_ == 0)
{
lean_dec_ref_known(v_a_854_, 1);
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
goto _start;
}
else
{
lean_dec_ref_known(v___y_841_, 1);
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
v___y_841_ = v_a_854_;
goto _start;
}
}
}
else
{
lean_dec(v_a_854_);
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
goto _start;
}
}
else
{
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
goto _start;
}
}
else
{
v_as_x27_839_ = v_tail_848_;
v_b_840_ = v___x_849_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_declName_864_, lean_object* v_id_865_, lean_object* v_danglingDot_866_, lean_object* v_as_x27_867_, lean_object* v_b_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_){
_start:
{
uint8_t v_danglingDot_boxed_872_; lean_object* v_res_873_; 
v_danglingDot_boxed_872_ = lean_unbox(v_danglingDot_866_);
v_res_873_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_864_, v_id_865_, v_danglingDot_boxed_872_, v_as_x27_867_, v_b_868_, v___y_869_, v___y_870_);
lean_dec(v___y_870_);
lean_dec(v_as_x27_867_);
lean_dec(v_id_865_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg(lean_object* v_declName_874_, lean_object* v_id_875_, uint8_t v_danglingDot_876_, lean_object* v_as_877_, lean_object* v_as_x27_878_, lean_object* v_b_879_, lean_object* v___y_880_, lean_object* v___y_881_, lean_object* v___y_882_, lean_object* v___y_883_, lean_object* v___y_884_, lean_object* v___y_885_, lean_object* v___y_886_, lean_object* v___y_887_){
_start:
{
if (lean_obj_tag(v_as_x27_878_) == 0)
{
lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
lean_dec(v_declName_874_);
v___x_889_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_889_, 0, v_b_879_);
lean_ctor_set(v___x_889_, 1, v___y_880_);
v___x_890_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_890_, 0, v___x_889_);
v___x_891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_891_, 0, v___x_890_);
return v___x_891_;
}
else
{
lean_object* v_head_892_; lean_object* v_tail_893_; lean_object* v___x_894_; 
v_head_892_ = lean_ctor_get(v_as_x27_878_, 0);
v_tail_893_ = lean_ctor_get(v_as_x27_878_, 1);
v___x_894_ = lean_box(0);
if (lean_obj_tag(v_head_892_) == 0)
{
lean_object* v_ns_895_; lean_object* v_except_896_; uint8_t v___x_897_; 
v_ns_895_ = lean_ctor_get(v_head_892_, 0);
v_except_896_ = lean_ctor_get(v_head_892_, 1);
v___x_897_ = l_List_elem___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__0(v_declName_874_, v_except_896_);
if (v___x_897_ == 0)
{
lean_object* v___x_898_; lean_object* v_a_899_; 
lean_inc(v_declName_874_);
v___x_898_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v_ns_895_, v_id_875_, v_danglingDot_876_, v_declName_874_, v___y_887_);
v_a_899_ = lean_ctor_get(v___x_898_, 0);
lean_inc(v_a_899_);
lean_dec_ref(v___x_898_);
if (lean_obj_tag(v_a_899_) == 1)
{
if (lean_obj_tag(v___y_880_) == 0)
{
lean_object* v___x_900_; 
v___x_900_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v_a_899_, v___y_887_);
return v___x_900_;
}
else
{
lean_object* v_val_901_; lean_object* v_val_902_; uint8_t v___x_903_; 
v_val_901_ = lean_ctor_get(v_a_899_, 0);
v_val_902_ = lean_ctor_get(v___y_880_, 0);
v___x_903_ = l_Lean_Name_isSuffixOf(v_val_901_, v_val_902_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; 
lean_dec_ref_known(v_a_899_, 1);
v___x_904_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v___y_880_, v___y_887_);
return v___x_904_;
}
else
{
lean_object* v___x_905_; 
lean_dec_ref_known(v___y_880_, 1);
v___x_905_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v_a_899_, v___y_887_);
return v___x_905_;
}
}
}
else
{
lean_object* v___x_906_; 
lean_dec(v_a_899_);
v___x_906_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v___y_880_, v___y_887_);
return v___x_906_;
}
}
else
{
lean_object* v___x_907_; 
v___x_907_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v___y_880_, v___y_887_);
return v___x_907_;
}
}
else
{
lean_object* v___x_908_; 
v___x_908_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_874_, v_id_875_, v_danglingDot_876_, v_tail_893_, v___x_894_, v___y_880_, v___y_887_);
return v___x_908_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg___boxed(lean_object* v_declName_909_, lean_object* v_id_910_, lean_object* v_danglingDot_911_, lean_object* v_as_912_, lean_object* v_as_x27_913_, lean_object* v_b_914_, lean_object* v___y_915_, lean_object* v___y_916_, lean_object* v___y_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_){
_start:
{
uint8_t v_danglingDot_boxed_924_; lean_object* v_res_925_; 
v_danglingDot_boxed_924_ = lean_unbox(v_danglingDot_911_);
v_res_925_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg(v_declName_909_, v_id_910_, v_danglingDot_boxed_924_, v_as_912_, v_as_x27_913_, v_b_914_, v___y_915_, v___y_916_, v___y_917_, v___y_918_, v___y_919_, v___y_920_, v___y_921_, v___y_922_);
lean_dec(v___y_922_);
lean_dec_ref(v___y_921_);
lean_dec(v___y_920_);
lean_dec_ref(v___y_919_);
lean_dec_ref(v___y_918_);
lean_dec(v___y_917_);
lean_dec_ref(v___y_916_);
lean_dec(v_as_x27_913_);
lean_dec(v_as_912_);
lean_dec(v_id_910_);
return v_res_925_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f(lean_object* v_ctx_926_, lean_object* v_declName_927_, lean_object* v_id_928_, uint8_t v_danglingDot_929_, lean_object* v_a_930_, lean_object* v_a_931_, lean_object* v_a_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_){
_start:
{
lean_object* v_toCommandContextInfo_938_; lean_object* v_currNamespace_939_; lean_object* v_openDecls_940_; lean_object* v_a_942_; lean_object* v___x_945_; lean_object* v_matchUsingNamespace_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
v_toCommandContextInfo_938_ = lean_ctor_get(v_ctx_926_, 0);
lean_inc_ref(v_toCommandContextInfo_938_);
lean_dec_ref(v_ctx_926_);
v_currNamespace_939_ = lean_ctor_get(v_toCommandContextInfo_938_, 5);
lean_inc(v_currNamespace_939_);
v_openDecls_940_ = lean_ctor_get(v_toCommandContextInfo_938_, 6);
lean_inc(v_openDecls_940_);
lean_dec_ref(v_toCommandContextInfo_938_);
v___x_945_ = lean_box(v_danglingDot_929_);
lean_inc(v_declName_927_);
lean_inc(v_id_928_);
v_matchUsingNamespace_946_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0___boxed), 13, 3);
lean_closure_set(v_matchUsingNamespace_946_, 0, v_id_928_);
lean_closure_set(v_matchUsingNamespace_946_, 1, v___x_945_);
lean_closure_set(v_matchUsingNamespace_946_, 2, v_declName_927_);
v___x_947_ = lean_box(0);
v___x_948_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_visitNamespaces(v_matchUsingNamespace_946_, v_currNamespace_939_, v___x_947_, v_a_930_, v_a_931_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_);
if (lean_obj_tag(v___x_948_) == 0)
{
lean_object* v_a_949_; 
v_a_949_ = lean_ctor_get(v___x_948_, 0);
lean_inc(v_a_949_);
lean_dec_ref_known(v___x_948_, 1);
if (lean_obj_tag(v_a_949_) == 0)
{
lean_object* v_a_950_; 
lean_dec(v_openDecls_940_);
lean_dec(v_id_928_);
lean_dec(v_declName_927_);
v_a_950_ = lean_ctor_get(v_a_949_, 0);
lean_inc(v_a_950_);
lean_dec_ref_known(v_a_949_, 1);
v_a_942_ = v_a_950_;
goto v___jp_941_;
}
else
{
lean_object* v_a_951_; lean_object* v_snd_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v_a_951_ = lean_ctor_get(v_a_949_, 0);
lean_inc(v_a_951_);
lean_dec_ref_known(v_a_949_, 1);
v_snd_952_ = lean_ctor_get(v_a_951_, 1);
lean_inc(v_snd_952_);
lean_dec(v_a_951_);
v___x_953_ = lean_box(0);
lean_inc(v_declName_927_);
v___x_954_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg(v_declName_927_, v_id_928_, v_danglingDot_929_, v_openDecls_940_, v_openDecls_940_, v___x_953_, v_snd_952_, v_a_930_, v_a_931_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_);
lean_dec(v_openDecls_940_);
if (lean_obj_tag(v___x_954_) == 0)
{
lean_object* v_a_955_; lean_object* v_a_956_; lean_object* v_snd_957_; lean_object* v___x_958_; lean_object* v___x_959_; 
v_a_955_ = lean_ctor_get(v___x_954_, 0);
lean_inc(v_a_955_);
lean_dec_ref_known(v___x_954_, 1);
v_a_956_ = lean_ctor_get(v_a_955_, 0);
lean_inc(v_a_956_);
lean_dec(v_a_955_);
v_snd_957_ = lean_ctor_get(v_a_956_, 1);
lean_inc(v_snd_957_);
lean_dec(v_a_956_);
v___x_958_ = lean_box(0);
v___x_959_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___lam__0(v_id_928_, v_danglingDot_929_, v_declName_927_, v___x_958_, v_snd_957_, v_a_930_, v_a_931_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_);
lean_dec(v_id_928_);
if (lean_obj_tag(v___x_959_) == 0)
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_976_; 
v_a_960_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_976_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_976_ == 0)
{
v___x_962_ = v___x_959_;
v_isShared_963_ = v_isSharedCheck_976_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_959_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_976_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v_a_964_; lean_object* v___x_966_; uint8_t v_isShared_967_; uint8_t v_isSharedCheck_975_; 
v_a_964_ = lean_ctor_get(v_a_960_, 0);
v_isSharedCheck_975_ = !lean_is_exclusive(v_a_960_);
if (v_isSharedCheck_975_ == 0)
{
v___x_966_ = v_a_960_;
v_isShared_967_ = v_isSharedCheck_975_;
goto v_resetjp_965_;
}
else
{
lean_inc(v_a_964_);
lean_dec(v_a_960_);
v___x_966_ = lean_box(0);
v_isShared_967_ = v_isSharedCheck_975_;
goto v_resetjp_965_;
}
v_resetjp_965_:
{
lean_object* v_snd_968_; lean_object* v___x_970_; 
v_snd_968_ = lean_ctor_get(v_a_964_, 1);
lean_inc(v_snd_968_);
lean_dec(v_a_964_);
if (v_isShared_967_ == 0)
{
lean_ctor_set(v___x_966_, 0, v_snd_968_);
v___x_970_ = v___x_966_;
goto v_reusejp_969_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v_snd_968_);
v___x_970_ = v_reuseFailAlloc_974_;
goto v_reusejp_969_;
}
v_reusejp_969_:
{
lean_object* v___x_972_; 
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 0, v___x_970_);
v___x_972_ = v___x_962_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_970_);
v___x_972_ = v_reuseFailAlloc_973_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
return v___x_972_;
}
}
}
}
}
else
{
lean_object* v_a_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_984_; 
v_a_977_ = lean_ctor_get(v___x_959_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v___x_959_);
if (v_isSharedCheck_984_ == 0)
{
v___x_979_ = v___x_959_;
v_isShared_980_ = v_isSharedCheck_984_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_a_977_);
lean_dec(v___x_959_);
v___x_979_ = lean_box(0);
v_isShared_980_ = v_isSharedCheck_984_;
goto v_resetjp_978_;
}
v_resetjp_978_:
{
lean_object* v___x_982_; 
if (v_isShared_980_ == 0)
{
v___x_982_ = v___x_979_;
goto v_reusejp_981_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v_a_977_);
v___x_982_ = v_reuseFailAlloc_983_;
goto v_reusejp_981_;
}
v_reusejp_981_:
{
return v___x_982_;
}
}
}
}
else
{
lean_object* v_a_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_992_; 
lean_dec(v_id_928_);
lean_dec(v_declName_927_);
v_a_985_ = lean_ctor_get(v___x_954_, 0);
v_isSharedCheck_992_ = !lean_is_exclusive(v___x_954_);
if (v_isSharedCheck_992_ == 0)
{
v___x_987_ = v___x_954_;
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_a_985_);
lean_dec(v___x_954_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_992_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_990_; 
if (v_isShared_988_ == 0)
{
v___x_990_ = v___x_987_;
goto v_reusejp_989_;
}
else
{
lean_object* v_reuseFailAlloc_991_; 
v_reuseFailAlloc_991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_991_, 0, v_a_985_);
v___x_990_ = v_reuseFailAlloc_991_;
goto v_reusejp_989_;
}
v_reusejp_989_:
{
return v___x_990_;
}
}
}
}
}
else
{
lean_object* v_a_993_; lean_object* v___x_995_; uint8_t v_isShared_996_; uint8_t v_isSharedCheck_1000_; 
lean_dec(v_openDecls_940_);
lean_dec(v_id_928_);
lean_dec(v_declName_927_);
v_a_993_ = lean_ctor_get(v___x_948_, 0);
v_isSharedCheck_1000_ = !lean_is_exclusive(v___x_948_);
if (v_isSharedCheck_1000_ == 0)
{
v___x_995_ = v___x_948_;
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
else
{
lean_inc(v_a_993_);
lean_dec(v___x_948_);
v___x_995_ = lean_box(0);
v_isShared_996_ = v_isSharedCheck_1000_;
goto v_resetjp_994_;
}
v_resetjp_994_:
{
lean_object* v___x_998_; 
if (v_isShared_996_ == 0)
{
v___x_998_ = v___x_995_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v_a_993_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
v___jp_941_:
{
lean_object* v___x_943_; lean_object* v___x_944_; 
v___x_943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_943_, 0, v_a_942_);
v___x_944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_944_, 0, v___x_943_);
return v___x_944_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f___boxed(lean_object* v_ctx_1001_, lean_object* v_declName_1002_, lean_object* v_id_1003_, lean_object* v_danglingDot_1004_, lean_object* v_a_1005_, lean_object* v_a_1006_, lean_object* v_a_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_){
_start:
{
uint8_t v_danglingDot_boxed_1013_; lean_object* v_res_1014_; 
v_danglingDot_boxed_1013_ = lean_unbox(v_danglingDot_1004_);
v_res_1014_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f(v_ctx_1001_, v_declName_1002_, v_id_1003_, v_danglingDot_boxed_1013_, v_a_1005_, v_a_1006_, v_a_1007_, v_a_1008_, v_a_1009_, v_a_1010_, v_a_1011_);
lean_dec(v_a_1011_);
lean_dec_ref(v_a_1010_);
lean_dec(v_a_1009_);
lean_dec_ref(v_a_1008_);
lean_dec_ref(v_a_1007_);
lean_dec(v_a_1006_);
lean_dec_ref(v_a_1005_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1(lean_object* v_declName_1015_, lean_object* v_id_1016_, uint8_t v_danglingDot_1017_, lean_object* v_as_1018_, lean_object* v_as_x27_1019_, lean_object* v_b_1020_, lean_object* v_a_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_, lean_object* v___y_1026_, lean_object* v___y_1027_, lean_object* v___y_1028_, lean_object* v___y_1029_){
_start:
{
lean_object* v___x_1031_; 
v___x_1031_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___redArg(v_declName_1015_, v_id_1016_, v_danglingDot_1017_, v_as_1018_, v_as_x27_1019_, v_b_1020_, v___y_1022_, v___y_1023_, v___y_1024_, v___y_1025_, v___y_1026_, v___y_1027_, v___y_1028_, v___y_1029_);
return v___x_1031_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1___boxed(lean_object* v_declName_1032_, lean_object* v_id_1033_, lean_object* v_danglingDot_1034_, lean_object* v_as_1035_, lean_object* v_as_x27_1036_, lean_object* v_b_1037_, lean_object* v_a_1038_, lean_object* v___y_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_){
_start:
{
uint8_t v_danglingDot_boxed_1048_; lean_object* v_res_1049_; 
v_danglingDot_boxed_1048_ = lean_unbox(v_danglingDot_1034_);
v_res_1049_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1(v_declName_1032_, v_id_1033_, v_danglingDot_boxed_1048_, v_as_1035_, v_as_x27_1036_, v_b_1037_, v_a_1038_, v___y_1039_, v___y_1040_, v___y_1041_, v___y_1042_, v___y_1043_, v___y_1044_, v___y_1045_, v___y_1046_);
lean_dec(v___y_1046_);
lean_dec_ref(v___y_1045_);
lean_dec(v___y_1044_);
lean_dec_ref(v___y_1043_);
lean_dec_ref(v___y_1042_);
lean_dec(v___y_1041_);
lean_dec_ref(v___y_1040_);
lean_dec(v_as_x27_1036_);
lean_dec(v_as_1035_);
lean_dec(v_id_1033_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1(lean_object* v_declName_1050_, lean_object* v_id_1051_, uint8_t v_danglingDot_1052_, lean_object* v_as_1053_, lean_object* v_as_x27_1054_, lean_object* v_b_1055_, lean_object* v_a_1056_, lean_object* v___y_1057_, lean_object* v___y_1058_, lean_object* v___y_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_){
_start:
{
lean_object* v___x_1066_; 
v___x_1066_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___redArg(v_declName_1050_, v_id_1051_, v_danglingDot_1052_, v_as_x27_1054_, v_b_1055_, v___y_1057_, v___y_1064_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1___boxed(lean_object* v_declName_1067_, lean_object* v_id_1068_, lean_object* v_danglingDot_1069_, lean_object* v_as_1070_, lean_object* v_as_x27_1071_, lean_object* v_b_1072_, lean_object* v_a_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_, lean_object* v___y_1078_, lean_object* v___y_1079_, lean_object* v___y_1080_, lean_object* v___y_1081_, lean_object* v___y_1082_){
_start:
{
uint8_t v_danglingDot_boxed_1083_; lean_object* v_res_1084_; 
v_danglingDot_boxed_1083_ = lean_unbox(v_danglingDot_1069_);
v_res_1084_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f_spec__1_spec__1(v_declName_1067_, v_id_1068_, v_danglingDot_boxed_1083_, v_as_1070_, v_as_x27_1071_, v_b_1072_, v_a_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_, v___y_1078_, v___y_1079_, v___y_1080_, v___y_1081_);
lean_dec(v___y_1081_);
lean_dec_ref(v___y_1080_);
lean_dec(v___y_1079_);
lean_dec_ref(v___y_1078_);
lean_dec_ref(v___y_1077_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v_as_x27_1071_);
lean_dec(v_as_1070_);
lean_dec(v_id_1068_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg(lean_object* v___x_1085_, lean_object* v_ctx_1086_, lean_object* v_id_1087_, uint8_t v_danglingDot_1088_, lean_object* v_a_1089_, lean_object* v_b_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_, lean_object* v___y_1096_, lean_object* v___y_1097_){
_start:
{
lean_object* v_a_1100_; lean_object* v___x_1103_; lean_object* v_it_1105_; lean_object* v_fst_1106_; 
v___x_1103_ = lean_box(0);
if (lean_obj_tag(v_a_1089_) == 0)
{
lean_object* v_a_1130_; lean_object* v_a_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1185_; 
v_a_1130_ = lean_ctor_get(v_a_1089_, 0);
v_a_1131_ = lean_ctor_get(v_a_1089_, 1);
v_isSharedCheck_1185_ = !lean_is_exclusive(v_a_1089_);
if (v_isSharedCheck_1185_ == 0)
{
v___x_1133_ = v_a_1089_;
v_isShared_1134_ = v_isSharedCheck_1185_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_a_1131_);
lean_inc(v_a_1130_);
lean_dec(v_a_1089_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1185_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v_it_u2081_1135_; lean_object* v_it_u2082_1136_; lean_object* v___x_1138_; uint8_t v_isShared_1139_; uint8_t v_isSharedCheck_1184_; 
v_it_u2081_1135_ = lean_ctor_get(v_a_1130_, 0);
v_it_u2082_1136_ = lean_ctor_get(v_a_1130_, 1);
v_isSharedCheck_1184_ = !lean_is_exclusive(v_a_1130_);
if (v_isSharedCheck_1184_ == 0)
{
v___x_1138_ = v_a_1130_;
v_isShared_1139_ = v_isSharedCheck_1184_;
goto v_resetjp_1137_;
}
else
{
lean_inc(v_it_u2082_1136_);
lean_inc(v_it_u2081_1135_);
lean_dec(v_a_1130_);
v___x_1138_ = lean_box(0);
v_isShared_1139_ = v_isSharedCheck_1184_;
goto v_resetjp_1137_;
}
v_resetjp_1137_:
{
lean_object* v_it_1141_; 
if (lean_obj_tag(v_it_u2082_1136_) == 0)
{
lean_object* v_array_1146_; lean_object* v_pos_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1165_; 
v_array_1146_ = lean_ctor_get(v_it_u2081_1135_, 0);
v_pos_1147_ = lean_ctor_get(v_it_u2081_1135_, 1);
v_isSharedCheck_1165_ = !lean_is_exclusive(v_it_u2081_1135_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1149_ = v_it_u2081_1135_;
v_isShared_1150_ = v_isSharedCheck_1165_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_pos_1147_);
lean_inc(v_array_1146_);
lean_dec(v_it_u2081_1135_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1165_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___x_1151_; uint8_t v___x_1152_; 
v___x_1151_ = lean_array_get_size(v_array_1146_);
v___x_1152_ = lean_nat_dec_lt(v_pos_1147_, v___x_1151_);
if (v___x_1152_ == 0)
{
lean_object* v___x_1153_; 
lean_del_object(v___x_1149_);
lean_dec(v_pos_1147_);
lean_dec_ref(v_array_1146_);
lean_del_object(v___x_1138_);
lean_del_object(v___x_1133_);
v___x_1153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1153_, 0, v_a_1131_);
v_a_1089_ = v___x_1153_;
goto _start;
}
else
{
lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1158_; 
v___x_1155_ = lean_unsigned_to_nat(1u);
v___x_1156_ = lean_nat_add(v_pos_1147_, v___x_1155_);
lean_inc_ref(v_array_1146_);
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 1, v___x_1156_);
v___x_1158_ = v___x_1149_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_array_1146_);
lean_ctor_set(v_reuseFailAlloc_1164_, 1, v___x_1156_);
v___x_1158_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1162_; 
v___x_1159_ = lean_array_fget(v_array_1146_, v_pos_1147_);
lean_dec(v_pos_1147_);
lean_dec_ref(v_array_1146_);
v___x_1160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1160_, 0, v___x_1159_);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v___x_1160_);
lean_ctor_set(v___x_1138_, 0, v___x_1158_);
v___x_1162_ = v___x_1138_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v___x_1158_);
lean_ctor_set(v_reuseFailAlloc_1163_, 1, v___x_1160_);
v___x_1162_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
v_it_1141_ = v___x_1162_;
goto v___jp_1140_;
}
}
}
}
}
else
{
lean_object* v_val_1166_; lean_object* v___x_1168_; uint8_t v_isShared_1169_; uint8_t v_isSharedCheck_1183_; 
v_val_1166_ = lean_ctor_get(v_it_u2082_1136_, 0);
v_isSharedCheck_1183_ = !lean_is_exclusive(v_it_u2082_1136_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1168_ = v_it_u2082_1136_;
v_isShared_1169_ = v_isSharedCheck_1183_;
goto v_resetjp_1167_;
}
else
{
lean_inc(v_val_1166_);
lean_dec(v_it_u2082_1136_);
v___x_1168_ = lean_box(0);
v_isShared_1169_ = v_isSharedCheck_1183_;
goto v_resetjp_1167_;
}
v_resetjp_1167_:
{
if (lean_obj_tag(v_val_1166_) == 0)
{
lean_object* v___x_1170_; lean_object* v___x_1172_; 
lean_del_object(v___x_1168_);
v___x_1170_ = lean_box(0);
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v___x_1170_);
v___x_1172_ = v___x_1138_;
goto v_reusejp_1171_;
}
else
{
lean_object* v_reuseFailAlloc_1173_; 
v_reuseFailAlloc_1173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1173_, 0, v_it_u2081_1135_);
lean_ctor_set(v_reuseFailAlloc_1173_, 1, v___x_1170_);
v___x_1172_ = v_reuseFailAlloc_1173_;
goto v_reusejp_1171_;
}
v_reusejp_1171_:
{
v_it_1141_ = v___x_1172_;
goto v___jp_1140_;
}
}
else
{
lean_object* v_key_1174_; lean_object* v_tail_1175_; lean_object* v___x_1177_; 
lean_del_object(v___x_1133_);
v_key_1174_ = lean_ctor_get(v_val_1166_, 0);
lean_inc(v_key_1174_);
v_tail_1175_ = lean_ctor_get(v_val_1166_, 2);
lean_inc(v_tail_1175_);
lean_dec_ref_known(v_val_1166_, 3);
if (v_isShared_1169_ == 0)
{
lean_ctor_set(v___x_1168_, 0, v_tail_1175_);
v___x_1177_ = v___x_1168_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_tail_1175_);
v___x_1177_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
lean_object* v___x_1179_; 
if (v_isShared_1139_ == 0)
{
lean_ctor_set(v___x_1138_, 1, v___x_1177_);
v___x_1179_ = v___x_1138_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1181_; 
v_reuseFailAlloc_1181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1181_, 0, v_it_u2081_1135_);
lean_ctor_set(v_reuseFailAlloc_1181_, 1, v___x_1177_);
v___x_1179_ = v_reuseFailAlloc_1181_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1179_);
lean_ctor_set(v___x_1180_, 1, v_a_1131_);
v_it_1105_ = v___x_1180_;
v_fst_1106_ = v_key_1174_;
goto v___jp_1104_;
}
}
}
}
}
v___jp_1140_:
{
lean_object* v___x_1143_; 
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 0, v_it_1141_);
v___x_1143_ = v___x_1133_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_it_1141_);
lean_ctor_set(v_reuseFailAlloc_1145_, 1, v_a_1131_);
v___x_1143_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
v_a_1089_ = v___x_1143_;
goto _start;
}
}
}
}
}
else
{
lean_object* v_a_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1241_; 
v_a_1186_ = lean_ctor_get(v_a_1089_, 0);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_a_1089_);
if (v_isSharedCheck_1241_ == 0)
{
v___x_1188_ = v_a_1089_;
v_isShared_1189_ = v_isSharedCheck_1241_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_a_1186_);
lean_dec(v_a_1089_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1241_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v_it_1191_; lean_object* v_it_1197_; lean_object* v_fst_1198_; 
switch(lean_obj_tag(v_a_1186_))
{
case 0:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; 
lean_del_object(v___x_1188_);
lean_dec(v_id_1087_);
lean_dec_ref(v_ctx_1086_);
lean_dec_ref(v___x_1085_);
v___x_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1200_, 0, v_b_1090_);
v___x_1201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
return v___x_1201_;
}
case 1:
{
lean_object* v_a_1202_; lean_object* v_a_1203_; lean_object* v___x_1205_; uint8_t v_isShared_1206_; uint8_t v_isSharedCheck_1221_; 
v_a_1202_ = lean_ctor_get(v_a_1186_, 0);
v_a_1203_ = lean_ctor_get(v_a_1186_, 1);
v_isSharedCheck_1221_ = !lean_is_exclusive(v_a_1186_);
if (v_isSharedCheck_1221_ == 0)
{
v___x_1205_ = v_a_1186_;
v_isShared_1206_ = v_isSharedCheck_1221_;
goto v_resetjp_1204_;
}
else
{
lean_inc(v_a_1203_);
lean_inc(v_a_1202_);
lean_dec(v_a_1186_);
v___x_1205_ = lean_box(0);
v_isShared_1206_ = v_isSharedCheck_1221_;
goto v_resetjp_1204_;
}
v_resetjp_1204_:
{
lean_object* v_start_1207_; lean_object* v_stop_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v_start_1207_ = lean_ctor_get(v_a_1202_, 1);
v_stop_1208_ = lean_ctor_get(v_a_1202_, 2);
v___x_1209_ = lean_unsigned_to_nat(0u);
v___x_1210_ = lean_nat_sub(v_stop_1208_, v_start_1207_);
v___x_1211_ = lean_nat_dec_lt(v___x_1209_, v___x_1210_);
lean_dec(v___x_1210_);
if (v___x_1211_ == 0)
{
lean_del_object(v___x_1205_);
lean_dec_ref(v_a_1202_);
v_it_1191_ = v_a_1203_;
goto v___jp_1190_;
}
else
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v_z_1215_; 
v___x_1212_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_a_1202_);
v___x_1213_ = l_Subarray_drop___redArg(v_a_1202_, v___x_1212_);
if (v_isShared_1206_ == 0)
{
lean_ctor_set(v___x_1205_, 0, v___x_1213_);
v_z_1215_ = v___x_1205_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v___x_1213_);
lean_ctor_set(v_reuseFailAlloc_1220_, 1, v_a_1203_);
v_z_1215_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
lean_object* v___x_1216_; 
v___x_1216_ = l_Subarray_get___redArg(v_a_1202_, v___x_1209_);
lean_dec_ref(v_a_1202_);
switch(lean_obj_tag(v___x_1216_))
{
case 0:
{
lean_object* v_key_1217_; 
lean_del_object(v___x_1188_);
v_key_1217_ = lean_ctor_get(v___x_1216_, 0);
lean_inc(v_key_1217_);
lean_dec_ref_known(v___x_1216_, 2);
v_it_1197_ = v_z_1215_;
v_fst_1198_ = v_key_1217_;
goto v___jp_1196_;
}
case 1:
{
lean_object* v_node_1218_; lean_object* v___x_1219_; 
v_node_1218_ = lean_ctor_get(v___x_1216_, 0);
lean_inc(v_node_1218_);
lean_dec_ref_known(v___x_1216_, 1);
v___x_1219_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_node_1218_, v_z_1215_);
v_it_1191_ = v___x_1219_;
goto v___jp_1190_;
}
default: 
{
v_it_1191_ = v_z_1215_;
goto v___jp_1190_;
}
}
}
}
}
}
default: 
{
lean_object* v_vals_1222_; lean_object* v_keys_1223_; lean_object* v_a_1224_; lean_object* v___x_1226_; uint8_t v_isShared_1227_; uint8_t v_isSharedCheck_1240_; 
v_vals_1222_ = lean_ctor_get(v_a_1186_, 1);
v_keys_1223_ = lean_ctor_get(v_a_1186_, 0);
v_a_1224_ = lean_ctor_get(v_a_1186_, 2);
v_isSharedCheck_1240_ = !lean_is_exclusive(v_a_1186_);
if (v_isSharedCheck_1240_ == 0)
{
v___x_1226_ = v_a_1186_;
v_isShared_1227_ = v_isSharedCheck_1240_;
goto v_resetjp_1225_;
}
else
{
lean_inc(v_a_1224_);
lean_inc(v_vals_1222_);
lean_inc(v_keys_1223_);
lean_dec(v_a_1186_);
v___x_1226_ = lean_box(0);
v_isShared_1227_ = v_isSharedCheck_1240_;
goto v_resetjp_1225_;
}
v_resetjp_1225_:
{
lean_object* v_start_1228_; lean_object* v_stop_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; uint8_t v___x_1232_; 
v_start_1228_ = lean_ctor_get(v_vals_1222_, 1);
v_stop_1229_ = lean_ctor_get(v_vals_1222_, 2);
v___x_1230_ = lean_unsigned_to_nat(0u);
v___x_1231_ = lean_nat_sub(v_stop_1229_, v_start_1228_);
v___x_1232_ = lean_nat_dec_lt(v___x_1230_, v___x_1231_);
lean_dec(v___x_1231_);
if (v___x_1232_ == 0)
{
lean_del_object(v___x_1226_);
lean_dec_ref(v_keys_1223_);
lean_dec_ref(v_vals_1222_);
v_it_1191_ = v_a_1224_;
goto v___jp_1190_;
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1237_; 
lean_del_object(v___x_1188_);
v___x_1233_ = lean_unsigned_to_nat(1u);
lean_inc_ref(v_keys_1223_);
v___x_1234_ = l_Subarray_drop___redArg(v_keys_1223_, v___x_1233_);
v___x_1235_ = l_Subarray_drop___redArg(v_vals_1222_, v___x_1233_);
if (v_isShared_1227_ == 0)
{
lean_ctor_set(v___x_1226_, 1, v___x_1235_);
lean_ctor_set(v___x_1226_, 0, v___x_1234_);
v___x_1237_ = v___x_1226_;
goto v_reusejp_1236_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(2, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1234_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v___x_1235_);
lean_ctor_set(v_reuseFailAlloc_1239_, 2, v_a_1224_);
v___x_1237_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1236_;
}
v_reusejp_1236_:
{
lean_object* v___x_1238_; 
v___x_1238_ = l_Subarray_get___redArg(v_keys_1223_, v___x_1230_);
lean_dec_ref(v_keys_1223_);
v_it_1197_ = v___x_1237_;
v_fst_1198_ = v___x_1238_;
goto v___jp_1196_;
}
}
}
}
}
v___jp_1190_:
{
lean_object* v___x_1193_; 
if (v_isShared_1189_ == 0)
{
lean_ctor_set(v___x_1188_, 0, v_it_1191_);
v___x_1193_ = v___x_1188_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_it_1191_);
v___x_1193_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
v_a_1089_ = v___x_1193_;
goto _start;
}
}
v___jp_1196_:
{
lean_object* v___x_1199_; 
v___x_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1199_, 0, v_it_1197_);
v_it_1105_ = v___x_1199_;
v_fst_1106_ = v_fst_1198_;
goto v___jp_1104_;
}
}
}
v___jp_1099_:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; 
v___x_1101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1101_, 0, v_a_1100_);
v___x_1102_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1102_, 0, v___x_1101_);
return v___x_1102_;
}
v___jp_1104_:
{
uint8_t v___x_1107_; 
v___x_1107_ = l_Lean_Name_isInternal(v_fst_1106_);
if (v___x_1107_ == 0)
{
uint8_t v___x_1108_; uint8_t v___x_1109_; 
v___x_1108_ = 1;
lean_inc(v_fst_1106_);
lean_inc_ref(v___x_1085_);
v___x_1109_ = l_Lean_Environment_contains(v___x_1085_, v_fst_1106_, v___x_1108_);
if (v___x_1109_ == 0)
{
lean_object* v___x_1110_; 
lean_inc(v_id_1087_);
lean_inc_ref(v_ctx_1086_);
v___x_1110_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f(v_ctx_1086_, v_fst_1106_, v_id_1087_, v_danglingDot_1088_, v___y_1091_, v___y_1092_, v___y_1093_, v___y_1094_, v___y_1095_, v___y_1096_, v___y_1097_);
if (lean_obj_tag(v___x_1110_) == 0)
{
lean_object* v_a_1111_; 
v_a_1111_ = lean_ctor_get(v___x_1110_, 0);
lean_inc(v_a_1111_);
lean_dec_ref_known(v___x_1110_, 1);
if (lean_obj_tag(v_a_1111_) == 0)
{
lean_object* v_a_1112_; 
lean_dec_ref(v_it_1105_);
lean_dec(v_id_1087_);
lean_dec_ref(v_ctx_1086_);
lean_dec_ref(v___x_1085_);
v_a_1112_ = lean_ctor_get(v_a_1111_, 0);
lean_inc(v_a_1112_);
lean_dec_ref_known(v_a_1111_, 1);
v_a_1100_ = v_a_1112_;
goto v___jp_1099_;
}
else
{
lean_object* v_a_1113_; 
v_a_1113_ = lean_ctor_get(v_a_1111_, 0);
lean_inc(v_a_1113_);
lean_dec_ref_known(v_a_1111_, 1);
if (lean_obj_tag(v_a_1113_) == 1)
{
lean_object* v_val_1114_; lean_object* v___x_1115_; 
v_val_1114_ = lean_ctor_get(v_a_1113_, 0);
lean_inc(v_val_1114_);
lean_dec_ref_known(v_a_1113_, 1);
v___x_1115_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg(v_val_1114_, v___y_1091_, v___y_1092_);
if (lean_obj_tag(v___x_1115_) == 0)
{
lean_object* v_a_1116_; 
v_a_1116_ = lean_ctor_get(v___x_1115_, 0);
lean_inc(v_a_1116_);
lean_dec_ref_known(v___x_1115_, 1);
if (lean_obj_tag(v_a_1116_) == 0)
{
lean_object* v_a_1117_; 
lean_dec_ref(v_it_1105_);
lean_dec(v_id_1087_);
lean_dec_ref(v_ctx_1086_);
lean_dec_ref(v___x_1085_);
v_a_1117_ = lean_ctor_get(v_a_1116_, 0);
lean_inc(v_a_1117_);
lean_dec_ref_known(v_a_1116_, 1);
v_a_1100_ = v_a_1117_;
goto v___jp_1099_;
}
else
{
lean_dec_ref_known(v_a_1116_, 1);
v_a_1089_ = v_it_1105_;
v_b_1090_ = v___x_1103_;
goto _start;
}
}
else
{
lean_dec_ref(v_it_1105_);
lean_dec(v_id_1087_);
lean_dec_ref(v_ctx_1086_);
lean_dec_ref(v___x_1085_);
return v___x_1115_;
}
}
else
{
lean_dec(v_a_1113_);
v_a_1089_ = v_it_1105_;
v_b_1090_ = v___x_1103_;
goto _start;
}
}
}
else
{
lean_object* v_a_1120_; lean_object* v___x_1122_; uint8_t v_isShared_1123_; uint8_t v_isSharedCheck_1127_; 
lean_dec_ref(v_it_1105_);
lean_dec(v_id_1087_);
lean_dec_ref(v_ctx_1086_);
lean_dec_ref(v___x_1085_);
v_a_1120_ = lean_ctor_get(v___x_1110_, 0);
v_isSharedCheck_1127_ = !lean_is_exclusive(v___x_1110_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1122_ = v___x_1110_;
v_isShared_1123_ = v_isSharedCheck_1127_;
goto v_resetjp_1121_;
}
else
{
lean_inc(v_a_1120_);
lean_dec(v___x_1110_);
v___x_1122_ = lean_box(0);
v_isShared_1123_ = v_isSharedCheck_1127_;
goto v_resetjp_1121_;
}
v_resetjp_1121_:
{
lean_object* v___x_1125_; 
if (v_isShared_1123_ == 0)
{
v___x_1125_ = v___x_1122_;
goto v_reusejp_1124_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_a_1120_);
v___x_1125_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1124_;
}
v_reusejp_1124_:
{
return v___x_1125_;
}
}
}
}
else
{
lean_dec(v_fst_1106_);
v_a_1089_ = v_it_1105_;
v_b_1090_ = v___x_1103_;
goto _start;
}
}
else
{
lean_dec(v_fst_1106_);
v_a_1089_ = v_it_1105_;
v_b_1090_ = v___x_1103_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg___boxed(lean_object* v___x_1242_, lean_object* v_ctx_1243_, lean_object* v_id_1244_, lean_object* v_danglingDot_1245_, lean_object* v_a_1246_, lean_object* v_b_1247_, lean_object* v___y_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_){
_start:
{
uint8_t v_danglingDot_boxed_1256_; lean_object* v_res_1257_; 
v_danglingDot_boxed_1256_ = lean_unbox(v_danglingDot_1245_);
v_res_1257_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg(v___x_1242_, v_ctx_1243_, v_id_1244_, v_danglingDot_boxed_1256_, v_a_1246_, v_b_1247_, v___y_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_, v___y_1254_);
lean_dec(v___y_1254_);
lean_dec_ref(v___y_1253_);
lean_dec(v___y_1252_);
lean_dec_ref(v___y_1251_);
lean_dec_ref(v___y_1250_);
lean_dec(v___y_1249_);
lean_dec_ref(v___y_1248_);
return v_res_1257_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(lean_object* v_ctx_1258_, lean_object* v_id_1259_, uint8_t v_danglingDot_1260_, lean_object* v_a_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_){
_start:
{
lean_object* v___x_1269_; lean_object* v_env_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; 
v___x_1269_ = lean_st_ref_get(v_a_1267_);
v_env_1270_ = lean_ctor_get(v___x_1269_, 0);
lean_inc_ref_n(v_env_1270_, 2);
lean_dec(v___x_1269_);
v___x_1271_ = l_Lean_Environment_getNamespaces(v_env_1270_);
v___x_1272_ = lean_box(0);
v___x_1273_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg(v_env_1270_, v_ctx_1258_, v_id_1259_, v_danglingDot_1260_, v___x_1271_, v___x_1272_, v_a_1261_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1273_) == 0)
{
lean_object* v_a_1274_; 
v_a_1274_ = lean_ctor_get(v___x_1273_, 0);
if (lean_obj_tag(v_a_1274_) == 0)
{
return v___x_1273_;
}
else
{
lean_object* v___x_1276_; uint8_t v_isShared_1277_; uint8_t v_isSharedCheck_1282_; 
v_isSharedCheck_1282_ = !lean_is_exclusive(v___x_1273_);
if (v_isSharedCheck_1282_ == 0)
{
lean_object* v_unused_1283_; 
v_unused_1283_ = lean_ctor_get(v___x_1273_, 0);
lean_dec(v_unused_1283_);
v___x_1276_ = v___x_1273_;
v_isShared_1277_ = v_isSharedCheck_1282_;
goto v_resetjp_1275_;
}
else
{
lean_dec(v___x_1273_);
v___x_1276_ = lean_box(0);
v_isShared_1277_ = v_isSharedCheck_1282_;
goto v_resetjp_1275_;
}
v_resetjp_1275_:
{
lean_object* v___x_1278_; lean_object* v___x_1280_; 
v___x_1278_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_1277_ == 0)
{
lean_ctor_set(v___x_1276_, 0, v___x_1278_);
v___x_1280_ = v___x_1276_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1281_; 
v_reuseFailAlloc_1281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1281_, 0, v___x_1278_);
v___x_1280_ = v_reuseFailAlloc_1281_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
return v___x_1280_;
}
}
}
}
else
{
return v___x_1273_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces___boxed(lean_object* v_ctx_1284_, lean_object* v_id_1285_, lean_object* v_danglingDot_1286_, lean_object* v_a_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_){
_start:
{
uint8_t v_danglingDot_boxed_1295_; lean_object* v_res_1296_; 
v_danglingDot_boxed_1295_ = lean_unbox(v_danglingDot_1286_);
v_res_1296_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(v_ctx_1284_, v_id_1285_, v_danglingDot_boxed_1295_, v_a_1287_, v_a_1288_, v_a_1289_, v_a_1290_, v_a_1291_, v_a_1292_, v_a_1293_);
lean_dec(v_a_1293_);
lean_dec_ref(v_a_1292_);
lean_dec(v_a_1291_);
lean_dec_ref(v_a_1290_);
lean_dec_ref(v_a_1289_);
lean_dec(v_a_1288_);
lean_dec_ref(v_a_1287_);
return v_res_1296_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0(lean_object* v___x_1297_, lean_object* v_ctx_1298_, lean_object* v_id_1299_, uint8_t v_danglingDot_1300_, lean_object* v_inst_1301_, lean_object* v_R_1302_, lean_object* v_a_1303_, lean_object* v_b_1304_, lean_object* v_c_1305_, lean_object* v___y_1306_, lean_object* v___y_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_){
_start:
{
lean_object* v___x_1314_; 
v___x_1314_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___redArg(v___x_1297_, v_ctx_1298_, v_id_1299_, v_danglingDot_1300_, v_a_1303_, v_b_1304_, v___y_1306_, v___y_1307_, v___y_1308_, v___y_1309_, v___y_1310_, v___y_1311_, v___y_1312_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0___boxed(lean_object** _args){
lean_object* v___x_1315_ = _args[0];
lean_object* v_ctx_1316_ = _args[1];
lean_object* v_id_1317_ = _args[2];
lean_object* v_danglingDot_1318_ = _args[3];
lean_object* v_inst_1319_ = _args[4];
lean_object* v_R_1320_ = _args[5];
lean_object* v_a_1321_ = _args[6];
lean_object* v_b_1322_ = _args[7];
lean_object* v_c_1323_ = _args[8];
lean_object* v___y_1324_ = _args[9];
lean_object* v___y_1325_ = _args[10];
lean_object* v___y_1326_ = _args[11];
lean_object* v___y_1327_ = _args[12];
lean_object* v___y_1328_ = _args[13];
lean_object* v___y_1329_ = _args[14];
lean_object* v___y_1330_ = _args[15];
lean_object* v___y_1331_ = _args[16];
_start:
{
uint8_t v_danglingDot_boxed_1332_; lean_object* v_res_1333_; 
v_danglingDot_boxed_1332_ = lean_unbox(v_danglingDot_1318_);
v_res_1333_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces_spec__0(v___x_1315_, v_ctx_1316_, v_id_1317_, v_danglingDot_boxed_1332_, v_inst_1319_, v_R_1320_, v_a_1321_, v_b_1322_, v_c_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_, v___y_1328_, v___y_1329_, v___y_1330_);
lean_dec(v___y_1330_);
lean_dec_ref(v___y_1329_);
lean_dec(v___y_1328_);
lean_dec_ref(v___y_1327_);
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1325_);
lean_dec_ref(v___y_1324_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix(lean_object* v_n_1334_){
_start:
{
if (lean_obj_tag(v_n_1334_) == 2)
{
lean_object* v_pre_1335_; lean_object* v_i_1336_; lean_object* v___x_1337_; uint8_t v___x_1338_; 
v_pre_1335_ = lean_ctor_get(v_n_1334_, 0);
v_i_1336_ = lean_ctor_get(v_n_1334_, 1);
v___x_1337_ = lean_unsigned_to_nat(0u);
v___x_1338_ = lean_nat_dec_eq(v_i_1336_, v___x_1337_);
if (v___x_1338_ == 0)
{
lean_inc_ref(v_n_1334_);
return v_n_1334_;
}
else
{
uint8_t v___x_1339_; 
v___x_1339_ = l___private_Lean_PrivateName_0__Lean_isPrivatePrefix_go(v_pre_1335_);
if (v___x_1339_ == 0)
{
lean_inc_ref(v_n_1334_);
return v_n_1334_;
}
else
{
lean_object* v___x_1340_; 
v___x_1340_ = lean_box(0);
return v___x_1340_;
}
}
}
else
{
lean_inc(v_n_1334_);
return v_n_1334_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix___boxed(lean_object* v_n_1341_){
_start:
{
lean_object* v_res_1342_; 
v_res_1342_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix(v_n_1341_);
lean_dec(v_n_1341_);
return v_res_1342_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate(lean_object* v_n_u2081_1343_, lean_object* v_n_u2082_1344_){
_start:
{
lean_object* v_n_u2081_1345_; lean_object* v_n_u2082_1346_; 
v_n_u2081_1345_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix(v_n_u2081_1343_);
lean_dec(v_n_u2081_1343_);
v_n_u2082_1346_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_stripPrivatePrefix(v_n_u2082_1344_);
lean_dec(v_n_u2082_1344_);
switch(lean_obj_tag(v_n_u2081_1345_))
{
case 0:
{
if (lean_obj_tag(v_n_u2082_1346_) == 0)
{
uint8_t v___x_1347_; 
v___x_1347_ = 1;
return v___x_1347_;
}
else
{
uint8_t v___x_1348_; 
lean_dec(v_n_u2082_1346_);
v___x_1348_ = 0;
return v___x_1348_;
}
}
case 1:
{
if (lean_obj_tag(v_n_u2082_1346_) == 1)
{
lean_object* v_pre_1349_; lean_object* v_str_1350_; lean_object* v_pre_1351_; lean_object* v_str_1352_; uint8_t v___x_1353_; 
v_pre_1349_ = lean_ctor_get(v_n_u2081_1345_, 0);
lean_inc(v_pre_1349_);
v_str_1350_ = lean_ctor_get(v_n_u2081_1345_, 1);
lean_inc_ref(v_str_1350_);
lean_dec_ref_known(v_n_u2081_1345_, 2);
v_pre_1351_ = lean_ctor_get(v_n_u2082_1346_, 0);
lean_inc(v_pre_1351_);
v_str_1352_ = lean_ctor_get(v_n_u2082_1346_, 1);
lean_inc_ref(v_str_1352_);
lean_dec_ref_known(v_n_u2082_1346_, 2);
v___x_1353_ = lean_string_compare(v_str_1350_, v_str_1352_);
lean_dec_ref(v_str_1352_);
lean_dec_ref(v_str_1350_);
if (v___x_1353_ == 1)
{
v_n_u2081_1343_ = v_pre_1349_;
v_n_u2082_1344_ = v_pre_1351_;
goto _start;
}
else
{
lean_dec(v_pre_1351_);
lean_dec(v_pre_1349_);
return v___x_1353_;
}
}
else
{
uint8_t v___x_1355_; 
lean_dec_ref_known(v_n_u2081_1345_, 2);
lean_dec(v_n_u2082_1346_);
v___x_1355_ = 2;
return v___x_1355_;
}
}
default: 
{
switch(lean_obj_tag(v_n_u2082_1346_))
{
case 0:
{
uint8_t v___x_1356_; 
lean_dec_ref_known(v_n_u2081_1345_, 2);
v___x_1356_ = 2;
return v___x_1356_;
}
case 1:
{
uint8_t v___x_1357_; 
lean_dec_ref_known(v_n_u2082_1346_, 2);
lean_dec_ref_known(v_n_u2081_1345_, 2);
v___x_1357_ = 0;
return v___x_1357_;
}
default: 
{
lean_object* v_pre_1358_; lean_object* v_i_1359_; lean_object* v_pre_1360_; lean_object* v_i_1361_; uint8_t v___x_1362_; 
v_pre_1358_ = lean_ctor_get(v_n_u2081_1345_, 0);
lean_inc(v_pre_1358_);
v_i_1359_ = lean_ctor_get(v_n_u2081_1345_, 1);
lean_inc(v_i_1359_);
lean_dec_ref_known(v_n_u2081_1345_, 2);
v_pre_1360_ = lean_ctor_get(v_n_u2082_1346_, 0);
lean_inc(v_pre_1360_);
v_i_1361_ = lean_ctor_get(v_n_u2082_1346_, 1);
lean_inc(v_i_1361_);
lean_dec_ref_known(v_n_u2082_1346_, 2);
v___x_1362_ = lean_nat_dec_lt(v_i_1359_, v_i_1361_);
if (v___x_1362_ == 0)
{
uint8_t v___x_1363_; 
v___x_1363_ = lean_nat_dec_eq(v_i_1359_, v_i_1361_);
lean_dec(v_i_1361_);
lean_dec(v_i_1359_);
if (v___x_1363_ == 0)
{
uint8_t v___x_1364_; 
lean_dec(v_pre_1360_);
lean_dec(v_pre_1358_);
v___x_1364_ = 2;
return v___x_1364_;
}
else
{
v_n_u2081_1343_ = v_pre_1358_;
v_n_u2082_1344_ = v_pre_1360_;
goto _start;
}
}
else
{
uint8_t v___x_1366_; 
lean_dec(v_i_1361_);
lean_dec(v_pre_1360_);
lean_dec(v_i_1359_);
lean_dec(v_pre_1358_);
v___x_1366_ = 0;
return v___x_1366_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate___boxed(lean_object* v_n_u2081_1367_, lean_object* v_n_u2082_1368_){
_start:
{
uint8_t v_res_1369_; lean_object* v_r_1370_; 
v_res_1369_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate(v_n_u2081_1367_, v_n_u2082_1368_);
v_r_1370_ = lean_box(v_res_1369_);
return v_r_1370_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray(lean_object* v_names_1372_){
_start:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; 
v___x_1373_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___closed__0));
v___x_1374_ = l_Std_TreeSet_ofArray___redArg(v_names_1372_, v___x_1373_);
return v___x_1374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray___boxed(lean_object* v_names_1375_){
_start:
{
lean_object* v_res_1376_; 
v_res_1376_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray(v_names_1375_);
lean_dec_ref(v_names_1375_);
return v_res_1376_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(lean_object* v_k_1377_, lean_object* v_t_1378_){
_start:
{
if (lean_obj_tag(v_t_1378_) == 0)
{
lean_object* v_k_1379_; lean_object* v_l_1380_; lean_object* v_r_1381_; uint8_t v___x_1382_; 
v_k_1379_ = lean_ctor_get(v_t_1378_, 1);
lean_inc(v_k_1379_);
v_l_1380_ = lean_ctor_get(v_t_1378_, 3);
lean_inc(v_l_1380_);
v_r_1381_ = lean_ctor_get(v_t_1378_, 4);
lean_inc(v_r_1381_);
lean_dec_ref_known(v_t_1378_, 5);
lean_inc(v_k_1377_);
v___x_1382_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate(v_k_1377_, v_k_1379_);
switch(v___x_1382_)
{
case 0:
{
lean_dec(v_r_1381_);
v_t_1378_ = v_l_1380_;
goto _start;
}
case 1:
{
uint8_t v___x_1384_; 
lean_dec(v_r_1381_);
lean_dec(v_l_1380_);
lean_dec(v_k_1377_);
v___x_1384_ = 1;
return v___x_1384_;
}
default: 
{
lean_dec(v_l_1380_);
v_t_1378_ = v_r_1381_;
goto _start;
}
}
}
else
{
uint8_t v___x_1386_; 
lean_dec(v_k_1377_);
v___x_1386_ = 0;
return v___x_1386_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg___boxed(lean_object* v_k_1387_, lean_object* v_t_1388_){
_start:
{
uint8_t v_res_1389_; lean_object* v_r_1390_; 
v_res_1389_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v_k_1387_, v_t_1388_);
v_r_1390_ = lean_box(v_res_1389_);
return v_r_1390_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(lean_object* v_k_1391_, lean_object* v_v_1392_, lean_object* v_t_1393_){
_start:
{
if (lean_obj_tag(v_t_1393_) == 0)
{
lean_object* v_size_1394_; lean_object* v_k_1395_; lean_object* v_v_1396_; lean_object* v_l_1397_; lean_object* v_r_1398_; lean_object* v___x_1400_; uint8_t v_isShared_1401_; uint8_t v_isSharedCheck_1678_; 
v_size_1394_ = lean_ctor_get(v_t_1393_, 0);
v_k_1395_ = lean_ctor_get(v_t_1393_, 1);
v_v_1396_ = lean_ctor_get(v_t_1393_, 2);
v_l_1397_ = lean_ctor_get(v_t_1393_, 3);
v_r_1398_ = lean_ctor_get(v_t_1393_, 4);
v_isSharedCheck_1678_ = !lean_is_exclusive(v_t_1393_);
if (v_isSharedCheck_1678_ == 0)
{
v___x_1400_ = v_t_1393_;
v_isShared_1401_ = v_isSharedCheck_1678_;
goto v_resetjp_1399_;
}
else
{
lean_inc(v_r_1398_);
lean_inc(v_l_1397_);
lean_inc(v_v_1396_);
lean_inc(v_k_1395_);
lean_inc(v_size_1394_);
lean_dec(v_t_1393_);
v___x_1400_ = lean_box(0);
v_isShared_1401_ = v_isSharedCheck_1678_;
goto v_resetjp_1399_;
}
v_resetjp_1399_:
{
uint8_t v___x_1402_; 
lean_inc(v_k_1395_);
lean_inc(v_k_1391_);
v___x_1402_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_cmpModPrivate(v_k_1391_, v_k_1395_);
switch(v___x_1402_)
{
case 0:
{
lean_object* v_impl_1403_; lean_object* v___x_1404_; 
lean_dec(v_size_1394_);
v_impl_1403_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(v_k_1391_, v_v_1392_, v_l_1397_);
v___x_1404_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_1398_) == 0)
{
lean_object* v_size_1405_; lean_object* v_size_1406_; lean_object* v_k_1407_; lean_object* v_v_1408_; lean_object* v_l_1409_; lean_object* v_r_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; uint8_t v___x_1413_; 
v_size_1405_ = lean_ctor_get(v_r_1398_, 0);
v_size_1406_ = lean_ctor_get(v_impl_1403_, 0);
v_k_1407_ = lean_ctor_get(v_impl_1403_, 1);
v_v_1408_ = lean_ctor_get(v_impl_1403_, 2);
v_l_1409_ = lean_ctor_get(v_impl_1403_, 3);
v_r_1410_ = lean_ctor_get(v_impl_1403_, 4);
lean_inc(v_r_1410_);
v___x_1411_ = lean_unsigned_to_nat(3u);
v___x_1412_ = lean_nat_mul(v___x_1411_, v_size_1405_);
v___x_1413_ = lean_nat_dec_lt(v___x_1412_, v_size_1406_);
lean_dec(v___x_1412_);
if (v___x_1413_ == 0)
{
lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1417_; 
lean_dec(v_r_1410_);
v___x_1414_ = lean_nat_add(v___x_1404_, v_size_1406_);
v___x_1415_ = lean_nat_add(v___x_1414_, v_size_1405_);
lean_dec(v___x_1414_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 3, v_impl_1403_);
lean_ctor_set(v___x_1400_, 0, v___x_1415_);
v___x_1417_ = v___x_1400_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v___x_1415_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1418_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1418_, 3, v_impl_1403_);
lean_ctor_set(v_reuseFailAlloc_1418_, 4, v_r_1398_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
else
{
lean_object* v___x_1420_; uint8_t v_isShared_1421_; uint8_t v_isSharedCheck_1484_; 
lean_inc(v_l_1409_);
lean_inc(v_v_1408_);
lean_inc(v_k_1407_);
lean_inc(v_size_1406_);
v_isSharedCheck_1484_ = !lean_is_exclusive(v_impl_1403_);
if (v_isSharedCheck_1484_ == 0)
{
lean_object* v_unused_1485_; lean_object* v_unused_1486_; lean_object* v_unused_1487_; lean_object* v_unused_1488_; lean_object* v_unused_1489_; 
v_unused_1485_ = lean_ctor_get(v_impl_1403_, 4);
lean_dec(v_unused_1485_);
v_unused_1486_ = lean_ctor_get(v_impl_1403_, 3);
lean_dec(v_unused_1486_);
v_unused_1487_ = lean_ctor_get(v_impl_1403_, 2);
lean_dec(v_unused_1487_);
v_unused_1488_ = lean_ctor_get(v_impl_1403_, 1);
lean_dec(v_unused_1488_);
v_unused_1489_ = lean_ctor_get(v_impl_1403_, 0);
lean_dec(v_unused_1489_);
v___x_1420_ = v_impl_1403_;
v_isShared_1421_ = v_isSharedCheck_1484_;
goto v_resetjp_1419_;
}
else
{
lean_dec(v_impl_1403_);
v___x_1420_ = lean_box(0);
v_isShared_1421_ = v_isSharedCheck_1484_;
goto v_resetjp_1419_;
}
v_resetjp_1419_:
{
lean_object* v_size_1422_; lean_object* v_size_1423_; lean_object* v_k_1424_; lean_object* v_v_1425_; lean_object* v_l_1426_; lean_object* v_r_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; uint8_t v___x_1430_; 
v_size_1422_ = lean_ctor_get(v_l_1409_, 0);
v_size_1423_ = lean_ctor_get(v_r_1410_, 0);
v_k_1424_ = lean_ctor_get(v_r_1410_, 1);
v_v_1425_ = lean_ctor_get(v_r_1410_, 2);
v_l_1426_ = lean_ctor_get(v_r_1410_, 3);
v_r_1427_ = lean_ctor_get(v_r_1410_, 4);
v___x_1428_ = lean_unsigned_to_nat(2u);
v___x_1429_ = lean_nat_mul(v___x_1428_, v_size_1422_);
v___x_1430_ = lean_nat_dec_lt(v_size_1423_, v___x_1429_);
lean_dec(v___x_1429_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1432_; uint8_t v_isShared_1433_; uint8_t v_isSharedCheck_1459_; 
lean_inc(v_r_1427_);
lean_inc(v_l_1426_);
lean_inc(v_v_1425_);
lean_inc(v_k_1424_);
v_isSharedCheck_1459_ = !lean_is_exclusive(v_r_1410_);
if (v_isSharedCheck_1459_ == 0)
{
lean_object* v_unused_1460_; lean_object* v_unused_1461_; lean_object* v_unused_1462_; lean_object* v_unused_1463_; lean_object* v_unused_1464_; 
v_unused_1460_ = lean_ctor_get(v_r_1410_, 4);
lean_dec(v_unused_1460_);
v_unused_1461_ = lean_ctor_get(v_r_1410_, 3);
lean_dec(v_unused_1461_);
v_unused_1462_ = lean_ctor_get(v_r_1410_, 2);
lean_dec(v_unused_1462_);
v_unused_1463_ = lean_ctor_get(v_r_1410_, 1);
lean_dec(v_unused_1463_);
v_unused_1464_ = lean_ctor_get(v_r_1410_, 0);
lean_dec(v_unused_1464_);
v___x_1432_ = v_r_1410_;
v_isShared_1433_ = v_isSharedCheck_1459_;
goto v_resetjp_1431_;
}
else
{
lean_dec(v_r_1410_);
v___x_1432_ = lean_box(0);
v_isShared_1433_ = v_isSharedCheck_1459_;
goto v_resetjp_1431_;
}
v_resetjp_1431_:
{
lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___y_1437_; lean_object* v___y_1438_; lean_object* v___y_1439_; lean_object* v___x_1447_; lean_object* v___y_1449_; 
v___x_1434_ = lean_nat_add(v___x_1404_, v_size_1406_);
lean_dec(v_size_1406_);
v___x_1435_ = lean_nat_add(v___x_1434_, v_size_1405_);
lean_dec(v___x_1434_);
v___x_1447_ = lean_nat_add(v___x_1404_, v_size_1422_);
if (lean_obj_tag(v_l_1426_) == 0)
{
lean_object* v_size_1457_; 
v_size_1457_ = lean_ctor_get(v_l_1426_, 0);
lean_inc(v_size_1457_);
v___y_1449_ = v_size_1457_;
goto v___jp_1448_;
}
else
{
lean_object* v___x_1458_; 
v___x_1458_ = lean_unsigned_to_nat(0u);
v___y_1449_ = v___x_1458_;
goto v___jp_1448_;
}
v___jp_1436_:
{
lean_object* v___x_1440_; lean_object* v___x_1442_; 
v___x_1440_ = lean_nat_add(v___y_1437_, v___y_1439_);
lean_dec(v___y_1439_);
lean_dec(v___y_1437_);
if (v_isShared_1433_ == 0)
{
lean_ctor_set(v___x_1432_, 4, v_r_1398_);
lean_ctor_set(v___x_1432_, 3, v_r_1427_);
lean_ctor_set(v___x_1432_, 2, v_v_1396_);
lean_ctor_set(v___x_1432_, 1, v_k_1395_);
lean_ctor_set(v___x_1432_, 0, v___x_1440_);
v___x_1442_ = v___x_1432_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v___x_1440_);
lean_ctor_set(v_reuseFailAlloc_1446_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1446_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1446_, 3, v_r_1427_);
lean_ctor_set(v_reuseFailAlloc_1446_, 4, v_r_1398_);
v___x_1442_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
lean_object* v___x_1444_; 
if (v_isShared_1421_ == 0)
{
lean_ctor_set(v___x_1420_, 4, v___x_1442_);
lean_ctor_set(v___x_1420_, 3, v___y_1438_);
lean_ctor_set(v___x_1420_, 2, v_v_1425_);
lean_ctor_set(v___x_1420_, 1, v_k_1424_);
lean_ctor_set(v___x_1420_, 0, v___x_1435_);
v___x_1444_ = v___x_1420_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1435_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_k_1424_);
lean_ctor_set(v_reuseFailAlloc_1445_, 2, v_v_1425_);
lean_ctor_set(v_reuseFailAlloc_1445_, 3, v___y_1438_);
lean_ctor_set(v_reuseFailAlloc_1445_, 4, v___x_1442_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
return v___x_1444_;
}
}
}
v___jp_1448_:
{
lean_object* v___x_1450_; lean_object* v___x_1452_; 
v___x_1450_ = lean_nat_add(v___x_1447_, v___y_1449_);
lean_dec(v___y_1449_);
lean_dec(v___x_1447_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_l_1426_);
lean_ctor_set(v___x_1400_, 3, v_l_1409_);
lean_ctor_set(v___x_1400_, 2, v_v_1408_);
lean_ctor_set(v___x_1400_, 1, v_k_1407_);
lean_ctor_set(v___x_1400_, 0, v___x_1450_);
v___x_1452_ = v___x_1400_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v___x_1450_);
lean_ctor_set(v_reuseFailAlloc_1456_, 1, v_k_1407_);
lean_ctor_set(v_reuseFailAlloc_1456_, 2, v_v_1408_);
lean_ctor_set(v_reuseFailAlloc_1456_, 3, v_l_1409_);
lean_ctor_set(v_reuseFailAlloc_1456_, 4, v_l_1426_);
v___x_1452_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
lean_object* v___x_1453_; 
v___x_1453_ = lean_nat_add(v___x_1404_, v_size_1405_);
if (lean_obj_tag(v_r_1427_) == 0)
{
lean_object* v_size_1454_; 
v_size_1454_ = lean_ctor_get(v_r_1427_, 0);
lean_inc(v_size_1454_);
v___y_1437_ = v___x_1453_;
v___y_1438_ = v___x_1452_;
v___y_1439_ = v_size_1454_;
goto v___jp_1436_;
}
else
{
lean_object* v___x_1455_; 
v___x_1455_ = lean_unsigned_to_nat(0u);
v___y_1437_ = v___x_1453_;
v___y_1438_ = v___x_1452_;
v___y_1439_ = v___x_1455_;
goto v___jp_1436_;
}
}
}
}
}
else
{
lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1470_; 
lean_del_object(v___x_1400_);
v___x_1465_ = lean_nat_add(v___x_1404_, v_size_1406_);
lean_dec(v_size_1406_);
v___x_1466_ = lean_nat_add(v___x_1465_, v_size_1405_);
lean_dec(v___x_1465_);
v___x_1467_ = lean_nat_add(v___x_1404_, v_size_1405_);
v___x_1468_ = lean_nat_add(v___x_1467_, v_size_1423_);
lean_dec(v___x_1467_);
lean_inc_ref(v_r_1398_);
if (v_isShared_1421_ == 0)
{
lean_ctor_set(v___x_1420_, 4, v_r_1398_);
lean_ctor_set(v___x_1420_, 3, v_r_1410_);
lean_ctor_set(v___x_1420_, 2, v_v_1396_);
lean_ctor_set(v___x_1420_, 1, v_k_1395_);
lean_ctor_set(v___x_1420_, 0, v___x_1468_);
v___x_1470_ = v___x_1420_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1483_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1483_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1483_, 3, v_r_1410_);
lean_ctor_set(v_reuseFailAlloc_1483_, 4, v_r_1398_);
v___x_1470_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
lean_object* v___x_1472_; uint8_t v_isShared_1473_; uint8_t v_isSharedCheck_1477_; 
v_isSharedCheck_1477_ = !lean_is_exclusive(v_r_1398_);
if (v_isSharedCheck_1477_ == 0)
{
lean_object* v_unused_1478_; lean_object* v_unused_1479_; lean_object* v_unused_1480_; lean_object* v_unused_1481_; lean_object* v_unused_1482_; 
v_unused_1478_ = lean_ctor_get(v_r_1398_, 4);
lean_dec(v_unused_1478_);
v_unused_1479_ = lean_ctor_get(v_r_1398_, 3);
lean_dec(v_unused_1479_);
v_unused_1480_ = lean_ctor_get(v_r_1398_, 2);
lean_dec(v_unused_1480_);
v_unused_1481_ = lean_ctor_get(v_r_1398_, 1);
lean_dec(v_unused_1481_);
v_unused_1482_ = lean_ctor_get(v_r_1398_, 0);
lean_dec(v_unused_1482_);
v___x_1472_ = v_r_1398_;
v_isShared_1473_ = v_isSharedCheck_1477_;
goto v_resetjp_1471_;
}
else
{
lean_dec(v_r_1398_);
v___x_1472_ = lean_box(0);
v_isShared_1473_ = v_isSharedCheck_1477_;
goto v_resetjp_1471_;
}
v_resetjp_1471_:
{
lean_object* v___x_1475_; 
if (v_isShared_1473_ == 0)
{
lean_ctor_set(v___x_1472_, 4, v___x_1470_);
lean_ctor_set(v___x_1472_, 3, v_l_1409_);
lean_ctor_set(v___x_1472_, 2, v_v_1408_);
lean_ctor_set(v___x_1472_, 1, v_k_1407_);
lean_ctor_set(v___x_1472_, 0, v___x_1466_);
v___x_1475_ = v___x_1472_;
goto v_reusejp_1474_;
}
else
{
lean_object* v_reuseFailAlloc_1476_; 
v_reuseFailAlloc_1476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1476_, 0, v___x_1466_);
lean_ctor_set(v_reuseFailAlloc_1476_, 1, v_k_1407_);
lean_ctor_set(v_reuseFailAlloc_1476_, 2, v_v_1408_);
lean_ctor_set(v_reuseFailAlloc_1476_, 3, v_l_1409_);
lean_ctor_set(v_reuseFailAlloc_1476_, 4, v___x_1470_);
v___x_1475_ = v_reuseFailAlloc_1476_;
goto v_reusejp_1474_;
}
v_reusejp_1474_:
{
return v___x_1475_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1490_; 
v_l_1490_ = lean_ctor_get(v_impl_1403_, 3);
if (lean_obj_tag(v_l_1490_) == 0)
{
lean_object* v_r_1491_; lean_object* v_k_1492_; lean_object* v_v_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1504_; 
lean_inc_ref(v_l_1490_);
v_r_1491_ = lean_ctor_get(v_impl_1403_, 4);
v_k_1492_ = lean_ctor_get(v_impl_1403_, 1);
v_v_1493_ = lean_ctor_get(v_impl_1403_, 2);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_impl_1403_);
if (v_isSharedCheck_1504_ == 0)
{
lean_object* v_unused_1505_; lean_object* v_unused_1506_; 
v_unused_1505_ = lean_ctor_get(v_impl_1403_, 3);
lean_dec(v_unused_1505_);
v_unused_1506_ = lean_ctor_get(v_impl_1403_, 0);
lean_dec(v_unused_1506_);
v___x_1495_ = v_impl_1403_;
v_isShared_1496_ = v_isSharedCheck_1504_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_r_1491_);
lean_inc(v_v_1493_);
lean_inc(v_k_1492_);
lean_dec(v_impl_1403_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1504_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1497_; lean_object* v___x_1499_; 
v___x_1497_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1491_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 3, v_r_1491_);
lean_ctor_set(v___x_1495_, 2, v_v_1396_);
lean_ctor_set(v___x_1495_, 1, v_k_1395_);
lean_ctor_set(v___x_1495_, 0, v___x_1404_);
v___x_1499_ = v___x_1495_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v___x_1404_);
lean_ctor_set(v_reuseFailAlloc_1503_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1503_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1503_, 3, v_r_1491_);
lean_ctor_set(v_reuseFailAlloc_1503_, 4, v_r_1491_);
v___x_1499_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
lean_object* v___x_1501_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v___x_1499_);
lean_ctor_set(v___x_1400_, 3, v_l_1490_);
lean_ctor_set(v___x_1400_, 2, v_v_1493_);
lean_ctor_set(v___x_1400_, 1, v_k_1492_);
lean_ctor_set(v___x_1400_, 0, v___x_1497_);
v___x_1501_ = v___x_1400_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v___x_1497_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v_k_1492_);
lean_ctor_set(v_reuseFailAlloc_1502_, 2, v_v_1493_);
lean_ctor_set(v_reuseFailAlloc_1502_, 3, v_l_1490_);
lean_ctor_set(v_reuseFailAlloc_1502_, 4, v___x_1499_);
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
lean_object* v_r_1507_; 
v_r_1507_ = lean_ctor_get(v_impl_1403_, 4);
lean_inc(v_r_1507_);
if (lean_obj_tag(v_r_1507_) == 0)
{
lean_object* v_k_1508_; lean_object* v_v_1509_; lean_object* v___x_1511_; uint8_t v_isShared_1512_; uint8_t v_isSharedCheck_1532_; 
lean_inc(v_l_1490_);
v_k_1508_ = lean_ctor_get(v_impl_1403_, 1);
v_v_1509_ = lean_ctor_get(v_impl_1403_, 2);
v_isSharedCheck_1532_ = !lean_is_exclusive(v_impl_1403_);
if (v_isSharedCheck_1532_ == 0)
{
lean_object* v_unused_1533_; lean_object* v_unused_1534_; lean_object* v_unused_1535_; 
v_unused_1533_ = lean_ctor_get(v_impl_1403_, 4);
lean_dec(v_unused_1533_);
v_unused_1534_ = lean_ctor_get(v_impl_1403_, 3);
lean_dec(v_unused_1534_);
v_unused_1535_ = lean_ctor_get(v_impl_1403_, 0);
lean_dec(v_unused_1535_);
v___x_1511_ = v_impl_1403_;
v_isShared_1512_ = v_isSharedCheck_1532_;
goto v_resetjp_1510_;
}
else
{
lean_inc(v_v_1509_);
lean_inc(v_k_1508_);
lean_dec(v_impl_1403_);
v___x_1511_ = lean_box(0);
v_isShared_1512_ = v_isSharedCheck_1532_;
goto v_resetjp_1510_;
}
v_resetjp_1510_:
{
lean_object* v_k_1513_; lean_object* v_v_1514_; lean_object* v___x_1516_; uint8_t v_isShared_1517_; uint8_t v_isSharedCheck_1528_; 
v_k_1513_ = lean_ctor_get(v_r_1507_, 1);
v_v_1514_ = lean_ctor_get(v_r_1507_, 2);
v_isSharedCheck_1528_ = !lean_is_exclusive(v_r_1507_);
if (v_isSharedCheck_1528_ == 0)
{
lean_object* v_unused_1529_; lean_object* v_unused_1530_; lean_object* v_unused_1531_; 
v_unused_1529_ = lean_ctor_get(v_r_1507_, 4);
lean_dec(v_unused_1529_);
v_unused_1530_ = lean_ctor_get(v_r_1507_, 3);
lean_dec(v_unused_1530_);
v_unused_1531_ = lean_ctor_get(v_r_1507_, 0);
lean_dec(v_unused_1531_);
v___x_1516_ = v_r_1507_;
v_isShared_1517_ = v_isSharedCheck_1528_;
goto v_resetjp_1515_;
}
else
{
lean_inc(v_v_1514_);
lean_inc(v_k_1513_);
lean_dec(v_r_1507_);
v___x_1516_ = lean_box(0);
v_isShared_1517_ = v_isSharedCheck_1528_;
goto v_resetjp_1515_;
}
v_resetjp_1515_:
{
lean_object* v___x_1518_; lean_object* v___x_1520_; 
v___x_1518_ = lean_unsigned_to_nat(3u);
if (v_isShared_1517_ == 0)
{
lean_ctor_set(v___x_1516_, 4, v_l_1490_);
lean_ctor_set(v___x_1516_, 3, v_l_1490_);
lean_ctor_set(v___x_1516_, 2, v_v_1509_);
lean_ctor_set(v___x_1516_, 1, v_k_1508_);
lean_ctor_set(v___x_1516_, 0, v___x_1404_);
v___x_1520_ = v___x_1516_;
goto v_reusejp_1519_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v___x_1404_);
lean_ctor_set(v_reuseFailAlloc_1527_, 1, v_k_1508_);
lean_ctor_set(v_reuseFailAlloc_1527_, 2, v_v_1509_);
lean_ctor_set(v_reuseFailAlloc_1527_, 3, v_l_1490_);
lean_ctor_set(v_reuseFailAlloc_1527_, 4, v_l_1490_);
v___x_1520_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1519_;
}
v_reusejp_1519_:
{
lean_object* v___x_1522_; 
if (v_isShared_1512_ == 0)
{
lean_ctor_set(v___x_1511_, 4, v_l_1490_);
lean_ctor_set(v___x_1511_, 2, v_v_1396_);
lean_ctor_set(v___x_1511_, 1, v_k_1395_);
lean_ctor_set(v___x_1511_, 0, v___x_1404_);
v___x_1522_ = v___x_1511_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v___x_1404_);
lean_ctor_set(v_reuseFailAlloc_1526_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1526_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1526_, 3, v_l_1490_);
lean_ctor_set(v_reuseFailAlloc_1526_, 4, v_l_1490_);
v___x_1522_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
lean_object* v___x_1524_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v___x_1522_);
lean_ctor_set(v___x_1400_, 3, v___x_1520_);
lean_ctor_set(v___x_1400_, 2, v_v_1514_);
lean_ctor_set(v___x_1400_, 1, v_k_1513_);
lean_ctor_set(v___x_1400_, 0, v___x_1518_);
v___x_1524_ = v___x_1400_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v___x_1518_);
lean_ctor_set(v_reuseFailAlloc_1525_, 1, v_k_1513_);
lean_ctor_set(v_reuseFailAlloc_1525_, 2, v_v_1514_);
lean_ctor_set(v_reuseFailAlloc_1525_, 3, v___x_1520_);
lean_ctor_set(v_reuseFailAlloc_1525_, 4, v___x_1522_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
}
}
}
else
{
lean_object* v___x_1536_; lean_object* v___x_1538_; 
v___x_1536_ = lean_unsigned_to_nat(2u);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_r_1507_);
lean_ctor_set(v___x_1400_, 3, v_impl_1403_);
lean_ctor_set(v___x_1400_, 0, v___x_1536_);
v___x_1538_ = v___x_1400_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1539_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1539_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1539_, 3, v_impl_1403_);
lean_ctor_set(v_reuseFailAlloc_1539_, 4, v_r_1507_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1541_; 
lean_dec(v_v_1396_);
lean_dec(v_k_1395_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 2, v_v_1392_);
lean_ctor_set(v___x_1400_, 1, v_k_1391_);
v___x_1541_ = v___x_1400_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_size_1394_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_k_1391_);
lean_ctor_set(v_reuseFailAlloc_1542_, 2, v_v_1392_);
lean_ctor_set(v_reuseFailAlloc_1542_, 3, v_l_1397_);
lean_ctor_set(v_reuseFailAlloc_1542_, 4, v_r_1398_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
default: 
{
lean_object* v_impl_1543_; lean_object* v___x_1544_; 
lean_dec(v_size_1394_);
v_impl_1543_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(v_k_1391_, v_v_1392_, v_r_1398_);
v___x_1544_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_1397_) == 0)
{
lean_object* v_size_1545_; lean_object* v_size_1546_; lean_object* v_k_1547_; lean_object* v_v_1548_; lean_object* v_l_1549_; lean_object* v_r_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; uint8_t v___x_1553_; 
v_size_1545_ = lean_ctor_get(v_l_1397_, 0);
v_size_1546_ = lean_ctor_get(v_impl_1543_, 0);
v_k_1547_ = lean_ctor_get(v_impl_1543_, 1);
v_v_1548_ = lean_ctor_get(v_impl_1543_, 2);
v_l_1549_ = lean_ctor_get(v_impl_1543_, 3);
lean_inc(v_l_1549_);
v_r_1550_ = lean_ctor_get(v_impl_1543_, 4);
v___x_1551_ = lean_unsigned_to_nat(3u);
v___x_1552_ = lean_nat_mul(v___x_1551_, v_size_1545_);
v___x_1553_ = lean_nat_dec_lt(v___x_1552_, v_size_1546_);
lean_dec(v___x_1552_);
if (v___x_1553_ == 0)
{
lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1557_; 
lean_dec(v_l_1549_);
v___x_1554_ = lean_nat_add(v___x_1544_, v_size_1545_);
v___x_1555_ = lean_nat_add(v___x_1554_, v_size_1546_);
lean_dec(v___x_1554_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_impl_1543_);
lean_ctor_set(v___x_1400_, 0, v___x_1555_);
v___x_1557_ = v___x_1400_;
goto v_reusejp_1556_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v___x_1555_);
lean_ctor_set(v_reuseFailAlloc_1558_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1558_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1558_, 3, v_l_1397_);
lean_ctor_set(v_reuseFailAlloc_1558_, 4, v_impl_1543_);
v___x_1557_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1556_;
}
v_reusejp_1556_:
{
return v___x_1557_;
}
}
else
{
lean_object* v___x_1560_; uint8_t v_isShared_1561_; uint8_t v_isSharedCheck_1622_; 
lean_inc(v_r_1550_);
lean_inc(v_v_1548_);
lean_inc(v_k_1547_);
lean_inc(v_size_1546_);
v_isSharedCheck_1622_ = !lean_is_exclusive(v_impl_1543_);
if (v_isSharedCheck_1622_ == 0)
{
lean_object* v_unused_1623_; lean_object* v_unused_1624_; lean_object* v_unused_1625_; lean_object* v_unused_1626_; lean_object* v_unused_1627_; 
v_unused_1623_ = lean_ctor_get(v_impl_1543_, 4);
lean_dec(v_unused_1623_);
v_unused_1624_ = lean_ctor_get(v_impl_1543_, 3);
lean_dec(v_unused_1624_);
v_unused_1625_ = lean_ctor_get(v_impl_1543_, 2);
lean_dec(v_unused_1625_);
v_unused_1626_ = lean_ctor_get(v_impl_1543_, 1);
lean_dec(v_unused_1626_);
v_unused_1627_ = lean_ctor_get(v_impl_1543_, 0);
lean_dec(v_unused_1627_);
v___x_1560_ = v_impl_1543_;
v_isShared_1561_ = v_isSharedCheck_1622_;
goto v_resetjp_1559_;
}
else
{
lean_dec(v_impl_1543_);
v___x_1560_ = lean_box(0);
v_isShared_1561_ = v_isSharedCheck_1622_;
goto v_resetjp_1559_;
}
v_resetjp_1559_:
{
lean_object* v_size_1562_; lean_object* v_k_1563_; lean_object* v_v_1564_; lean_object* v_l_1565_; lean_object* v_r_1566_; lean_object* v_size_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; uint8_t v___x_1570_; 
v_size_1562_ = lean_ctor_get(v_l_1549_, 0);
v_k_1563_ = lean_ctor_get(v_l_1549_, 1);
v_v_1564_ = lean_ctor_get(v_l_1549_, 2);
v_l_1565_ = lean_ctor_get(v_l_1549_, 3);
v_r_1566_ = lean_ctor_get(v_l_1549_, 4);
v_size_1567_ = lean_ctor_get(v_r_1550_, 0);
v___x_1568_ = lean_unsigned_to_nat(2u);
v___x_1569_ = lean_nat_mul(v___x_1568_, v_size_1567_);
v___x_1570_ = lean_nat_dec_lt(v_size_1562_, v___x_1569_);
lean_dec(v___x_1569_);
if (v___x_1570_ == 0)
{
lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1598_; 
lean_inc(v_r_1566_);
lean_inc(v_l_1565_);
lean_inc(v_v_1564_);
lean_inc(v_k_1563_);
v_isSharedCheck_1598_ = !lean_is_exclusive(v_l_1549_);
if (v_isSharedCheck_1598_ == 0)
{
lean_object* v_unused_1599_; lean_object* v_unused_1600_; lean_object* v_unused_1601_; lean_object* v_unused_1602_; lean_object* v_unused_1603_; 
v_unused_1599_ = lean_ctor_get(v_l_1549_, 4);
lean_dec(v_unused_1599_);
v_unused_1600_ = lean_ctor_get(v_l_1549_, 3);
lean_dec(v_unused_1600_);
v_unused_1601_ = lean_ctor_get(v_l_1549_, 2);
lean_dec(v_unused_1601_);
v_unused_1602_ = lean_ctor_get(v_l_1549_, 1);
lean_dec(v_unused_1602_);
v_unused_1603_ = lean_ctor_get(v_l_1549_, 0);
lean_dec(v_unused_1603_);
v___x_1572_ = v_l_1549_;
v_isShared_1573_ = v_isSharedCheck_1598_;
goto v_resetjp_1571_;
}
else
{
lean_dec(v_l_1549_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1598_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___y_1577_; lean_object* v___y_1578_; lean_object* v___y_1579_; lean_object* v___y_1588_; 
v___x_1574_ = lean_nat_add(v___x_1544_, v_size_1545_);
v___x_1575_ = lean_nat_add(v___x_1574_, v_size_1546_);
lean_dec(v_size_1546_);
if (lean_obj_tag(v_l_1565_) == 0)
{
lean_object* v_size_1596_; 
v_size_1596_ = lean_ctor_get(v_l_1565_, 0);
lean_inc(v_size_1596_);
v___y_1588_ = v_size_1596_;
goto v___jp_1587_;
}
else
{
lean_object* v___x_1597_; 
v___x_1597_ = lean_unsigned_to_nat(0u);
v___y_1588_ = v___x_1597_;
goto v___jp_1587_;
}
v___jp_1576_:
{
lean_object* v___x_1580_; lean_object* v___x_1582_; 
v___x_1580_ = lean_nat_add(v___y_1578_, v___y_1579_);
lean_dec(v___y_1579_);
lean_dec(v___y_1578_);
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 4, v_r_1550_);
lean_ctor_set(v___x_1572_, 3, v_r_1566_);
lean_ctor_set(v___x_1572_, 2, v_v_1548_);
lean_ctor_set(v___x_1572_, 1, v_k_1547_);
lean_ctor_set(v___x_1572_, 0, v___x_1580_);
v___x_1582_ = v___x_1572_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1586_; 
v_reuseFailAlloc_1586_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1586_, 0, v___x_1580_);
lean_ctor_set(v_reuseFailAlloc_1586_, 1, v_k_1547_);
lean_ctor_set(v_reuseFailAlloc_1586_, 2, v_v_1548_);
lean_ctor_set(v_reuseFailAlloc_1586_, 3, v_r_1566_);
lean_ctor_set(v_reuseFailAlloc_1586_, 4, v_r_1550_);
v___x_1582_ = v_reuseFailAlloc_1586_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
lean_object* v___x_1584_; 
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 4, v___x_1582_);
lean_ctor_set(v___x_1560_, 3, v___y_1577_);
lean_ctor_set(v___x_1560_, 2, v_v_1564_);
lean_ctor_set(v___x_1560_, 1, v_k_1563_);
lean_ctor_set(v___x_1560_, 0, v___x_1575_);
v___x_1584_ = v___x_1560_;
goto v_reusejp_1583_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1575_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_k_1563_);
lean_ctor_set(v_reuseFailAlloc_1585_, 2, v_v_1564_);
lean_ctor_set(v_reuseFailAlloc_1585_, 3, v___y_1577_);
lean_ctor_set(v_reuseFailAlloc_1585_, 4, v___x_1582_);
v___x_1584_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1583_;
}
v_reusejp_1583_:
{
return v___x_1584_;
}
}
}
v___jp_1587_:
{
lean_object* v___x_1589_; lean_object* v___x_1591_; 
v___x_1589_ = lean_nat_add(v___x_1574_, v___y_1588_);
lean_dec(v___y_1588_);
lean_dec(v___x_1574_);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_l_1565_);
lean_ctor_set(v___x_1400_, 0, v___x_1589_);
v___x_1591_ = v___x_1400_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v___x_1589_);
lean_ctor_set(v_reuseFailAlloc_1595_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1595_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1595_, 3, v_l_1397_);
lean_ctor_set(v_reuseFailAlloc_1595_, 4, v_l_1565_);
v___x_1591_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
lean_object* v___x_1592_; 
v___x_1592_ = lean_nat_add(v___x_1544_, v_size_1567_);
if (lean_obj_tag(v_r_1566_) == 0)
{
lean_object* v_size_1593_; 
v_size_1593_ = lean_ctor_get(v_r_1566_, 0);
lean_inc(v_size_1593_);
v___y_1577_ = v___x_1591_;
v___y_1578_ = v___x_1592_;
v___y_1579_ = v_size_1593_;
goto v___jp_1576_;
}
else
{
lean_object* v___x_1594_; 
v___x_1594_ = lean_unsigned_to_nat(0u);
v___y_1577_ = v___x_1591_;
v___y_1578_ = v___x_1592_;
v___y_1579_ = v___x_1594_;
goto v___jp_1576_;
}
}
}
}
}
else
{
lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1608_; 
lean_del_object(v___x_1400_);
v___x_1604_ = lean_nat_add(v___x_1544_, v_size_1545_);
v___x_1605_ = lean_nat_add(v___x_1604_, v_size_1546_);
lean_dec(v_size_1546_);
v___x_1606_ = lean_nat_add(v___x_1604_, v_size_1562_);
lean_dec(v___x_1604_);
lean_inc_ref(v_l_1397_);
if (v_isShared_1561_ == 0)
{
lean_ctor_set(v___x_1560_, 4, v_l_1549_);
lean_ctor_set(v___x_1560_, 3, v_l_1397_);
lean_ctor_set(v___x_1560_, 2, v_v_1396_);
lean_ctor_set(v___x_1560_, 1, v_k_1395_);
lean_ctor_set(v___x_1560_, 0, v___x_1606_);
v___x_1608_ = v___x_1560_;
goto v_reusejp_1607_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1621_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1621_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1621_, 3, v_l_1397_);
lean_ctor_set(v_reuseFailAlloc_1621_, 4, v_l_1549_);
v___x_1608_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1607_;
}
v_reusejp_1607_:
{
lean_object* v___x_1610_; uint8_t v_isShared_1611_; uint8_t v_isSharedCheck_1615_; 
v_isSharedCheck_1615_ = !lean_is_exclusive(v_l_1397_);
if (v_isSharedCheck_1615_ == 0)
{
lean_object* v_unused_1616_; lean_object* v_unused_1617_; lean_object* v_unused_1618_; lean_object* v_unused_1619_; lean_object* v_unused_1620_; 
v_unused_1616_ = lean_ctor_get(v_l_1397_, 4);
lean_dec(v_unused_1616_);
v_unused_1617_ = lean_ctor_get(v_l_1397_, 3);
lean_dec(v_unused_1617_);
v_unused_1618_ = lean_ctor_get(v_l_1397_, 2);
lean_dec(v_unused_1618_);
v_unused_1619_ = lean_ctor_get(v_l_1397_, 1);
lean_dec(v_unused_1619_);
v_unused_1620_ = lean_ctor_get(v_l_1397_, 0);
lean_dec(v_unused_1620_);
v___x_1610_ = v_l_1397_;
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
else
{
lean_dec(v_l_1397_);
v___x_1610_ = lean_box(0);
v_isShared_1611_ = v_isSharedCheck_1615_;
goto v_resetjp_1609_;
}
v_resetjp_1609_:
{
lean_object* v___x_1613_; 
if (v_isShared_1611_ == 0)
{
lean_ctor_set(v___x_1610_, 4, v_r_1550_);
lean_ctor_set(v___x_1610_, 3, v___x_1608_);
lean_ctor_set(v___x_1610_, 2, v_v_1548_);
lean_ctor_set(v___x_1610_, 1, v_k_1547_);
lean_ctor_set(v___x_1610_, 0, v___x_1605_);
v___x_1613_ = v___x_1610_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1605_);
lean_ctor_set(v_reuseFailAlloc_1614_, 1, v_k_1547_);
lean_ctor_set(v_reuseFailAlloc_1614_, 2, v_v_1548_);
lean_ctor_set(v_reuseFailAlloc_1614_, 3, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1614_, 4, v_r_1550_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1628_; 
v_l_1628_ = lean_ctor_get(v_impl_1543_, 3);
lean_inc(v_l_1628_);
if (lean_obj_tag(v_l_1628_) == 0)
{
lean_object* v_r_1629_; lean_object* v_k_1630_; lean_object* v_v_1631_; lean_object* v___x_1633_; uint8_t v_isShared_1634_; uint8_t v_isSharedCheck_1654_; 
v_r_1629_ = lean_ctor_get(v_impl_1543_, 4);
v_k_1630_ = lean_ctor_get(v_impl_1543_, 1);
v_v_1631_ = lean_ctor_get(v_impl_1543_, 2);
v_isSharedCheck_1654_ = !lean_is_exclusive(v_impl_1543_);
if (v_isSharedCheck_1654_ == 0)
{
lean_object* v_unused_1655_; lean_object* v_unused_1656_; 
v_unused_1655_ = lean_ctor_get(v_impl_1543_, 3);
lean_dec(v_unused_1655_);
v_unused_1656_ = lean_ctor_get(v_impl_1543_, 0);
lean_dec(v_unused_1656_);
v___x_1633_ = v_impl_1543_;
v_isShared_1634_ = v_isSharedCheck_1654_;
goto v_resetjp_1632_;
}
else
{
lean_inc(v_r_1629_);
lean_inc(v_v_1631_);
lean_inc(v_k_1630_);
lean_dec(v_impl_1543_);
v___x_1633_ = lean_box(0);
v_isShared_1634_ = v_isSharedCheck_1654_;
goto v_resetjp_1632_;
}
v_resetjp_1632_:
{
lean_object* v_k_1635_; lean_object* v_v_1636_; lean_object* v___x_1638_; uint8_t v_isShared_1639_; uint8_t v_isSharedCheck_1650_; 
v_k_1635_ = lean_ctor_get(v_l_1628_, 1);
v_v_1636_ = lean_ctor_get(v_l_1628_, 2);
v_isSharedCheck_1650_ = !lean_is_exclusive(v_l_1628_);
if (v_isSharedCheck_1650_ == 0)
{
lean_object* v_unused_1651_; lean_object* v_unused_1652_; lean_object* v_unused_1653_; 
v_unused_1651_ = lean_ctor_get(v_l_1628_, 4);
lean_dec(v_unused_1651_);
v_unused_1652_ = lean_ctor_get(v_l_1628_, 3);
lean_dec(v_unused_1652_);
v_unused_1653_ = lean_ctor_get(v_l_1628_, 0);
lean_dec(v_unused_1653_);
v___x_1638_ = v_l_1628_;
v_isShared_1639_ = v_isSharedCheck_1650_;
goto v_resetjp_1637_;
}
else
{
lean_inc(v_v_1636_);
lean_inc(v_k_1635_);
lean_dec(v_l_1628_);
v___x_1638_ = lean_box(0);
v_isShared_1639_ = v_isSharedCheck_1650_;
goto v_resetjp_1637_;
}
v_resetjp_1637_:
{
lean_object* v___x_1640_; lean_object* v___x_1642_; 
v___x_1640_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1629_, 2);
if (v_isShared_1639_ == 0)
{
lean_ctor_set(v___x_1638_, 4, v_r_1629_);
lean_ctor_set(v___x_1638_, 3, v_r_1629_);
lean_ctor_set(v___x_1638_, 2, v_v_1396_);
lean_ctor_set(v___x_1638_, 1, v_k_1395_);
lean_ctor_set(v___x_1638_, 0, v___x_1544_);
v___x_1642_ = v___x_1638_;
goto v_reusejp_1641_;
}
else
{
lean_object* v_reuseFailAlloc_1649_; 
v_reuseFailAlloc_1649_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1649_, 0, v___x_1544_);
lean_ctor_set(v_reuseFailAlloc_1649_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1649_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1649_, 3, v_r_1629_);
lean_ctor_set(v_reuseFailAlloc_1649_, 4, v_r_1629_);
v___x_1642_ = v_reuseFailAlloc_1649_;
goto v_reusejp_1641_;
}
v_reusejp_1641_:
{
lean_object* v___x_1644_; 
lean_inc(v_r_1629_);
if (v_isShared_1634_ == 0)
{
lean_ctor_set(v___x_1633_, 3, v_r_1629_);
lean_ctor_set(v___x_1633_, 0, v___x_1544_);
v___x_1644_ = v___x_1633_;
goto v_reusejp_1643_;
}
else
{
lean_object* v_reuseFailAlloc_1648_; 
v_reuseFailAlloc_1648_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1648_, 0, v___x_1544_);
lean_ctor_set(v_reuseFailAlloc_1648_, 1, v_k_1630_);
lean_ctor_set(v_reuseFailAlloc_1648_, 2, v_v_1631_);
lean_ctor_set(v_reuseFailAlloc_1648_, 3, v_r_1629_);
lean_ctor_set(v_reuseFailAlloc_1648_, 4, v_r_1629_);
v___x_1644_ = v_reuseFailAlloc_1648_;
goto v_reusejp_1643_;
}
v_reusejp_1643_:
{
lean_object* v___x_1646_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v___x_1644_);
lean_ctor_set(v___x_1400_, 3, v___x_1642_);
lean_ctor_set(v___x_1400_, 2, v_v_1636_);
lean_ctor_set(v___x_1400_, 1, v_k_1635_);
lean_ctor_set(v___x_1400_, 0, v___x_1640_);
v___x_1646_ = v___x_1400_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v___x_1640_);
lean_ctor_set(v_reuseFailAlloc_1647_, 1, v_k_1635_);
lean_ctor_set(v_reuseFailAlloc_1647_, 2, v_v_1636_);
lean_ctor_set(v_reuseFailAlloc_1647_, 3, v___x_1642_);
lean_ctor_set(v_reuseFailAlloc_1647_, 4, v___x_1644_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
return v___x_1646_;
}
}
}
}
}
}
else
{
lean_object* v_r_1657_; 
v_r_1657_ = lean_ctor_get(v_impl_1543_, 4);
lean_inc(v_r_1657_);
if (lean_obj_tag(v_r_1657_) == 0)
{
lean_object* v_k_1658_; lean_object* v_v_1659_; lean_object* v___x_1661_; uint8_t v_isShared_1662_; uint8_t v_isSharedCheck_1670_; 
v_k_1658_ = lean_ctor_get(v_impl_1543_, 1);
v_v_1659_ = lean_ctor_get(v_impl_1543_, 2);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_impl_1543_);
if (v_isSharedCheck_1670_ == 0)
{
lean_object* v_unused_1671_; lean_object* v_unused_1672_; lean_object* v_unused_1673_; 
v_unused_1671_ = lean_ctor_get(v_impl_1543_, 4);
lean_dec(v_unused_1671_);
v_unused_1672_ = lean_ctor_get(v_impl_1543_, 3);
lean_dec(v_unused_1672_);
v_unused_1673_ = lean_ctor_get(v_impl_1543_, 0);
lean_dec(v_unused_1673_);
v___x_1661_ = v_impl_1543_;
v_isShared_1662_ = v_isSharedCheck_1670_;
goto v_resetjp_1660_;
}
else
{
lean_inc(v_v_1659_);
lean_inc(v_k_1658_);
lean_dec(v_impl_1543_);
v___x_1661_ = lean_box(0);
v_isShared_1662_ = v_isSharedCheck_1670_;
goto v_resetjp_1660_;
}
v_resetjp_1660_:
{
lean_object* v___x_1663_; lean_object* v___x_1665_; 
v___x_1663_ = lean_unsigned_to_nat(3u);
if (v_isShared_1662_ == 0)
{
lean_ctor_set(v___x_1661_, 4, v_l_1628_);
lean_ctor_set(v___x_1661_, 2, v_v_1396_);
lean_ctor_set(v___x_1661_, 1, v_k_1395_);
lean_ctor_set(v___x_1661_, 0, v___x_1544_);
v___x_1665_ = v___x_1661_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___x_1544_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1669_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1669_, 3, v_l_1628_);
lean_ctor_set(v_reuseFailAlloc_1669_, 4, v_l_1628_);
v___x_1665_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
lean_object* v___x_1667_; 
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_r_1657_);
lean_ctor_set(v___x_1400_, 3, v___x_1665_);
lean_ctor_set(v___x_1400_, 2, v_v_1659_);
lean_ctor_set(v___x_1400_, 1, v_k_1658_);
lean_ctor_set(v___x_1400_, 0, v___x_1663_);
v___x_1667_ = v___x_1400_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1663_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v_k_1658_);
lean_ctor_set(v_reuseFailAlloc_1668_, 2, v_v_1659_);
lean_ctor_set(v_reuseFailAlloc_1668_, 3, v___x_1665_);
lean_ctor_set(v_reuseFailAlloc_1668_, 4, v_r_1657_);
v___x_1667_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
return v___x_1667_;
}
}
}
}
else
{
lean_object* v___x_1674_; lean_object* v___x_1676_; 
v___x_1674_ = lean_unsigned_to_nat(2u);
if (v_isShared_1401_ == 0)
{
lean_ctor_set(v___x_1400_, 4, v_impl_1543_);
lean_ctor_set(v___x_1400_, 3, v_r_1657_);
lean_ctor_set(v___x_1400_, 0, v___x_1674_);
v___x_1676_ = v___x_1400_;
goto v_reusejp_1675_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1674_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_k_1395_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_v_1396_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v_r_1657_);
lean_ctor_set(v_reuseFailAlloc_1677_, 4, v_impl_1543_);
v___x_1676_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1675_;
}
v_reusejp_1675_:
{
return v___x_1676_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_1679_; lean_object* v___x_1680_; 
v___x_1679_ = lean_unsigned_to_nat(1u);
v___x_1680_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1680_, 0, v___x_1679_);
lean_ctor_set(v___x_1680_, 1, v_k_1391_);
lean_ctor_set(v___x_1680_, 2, v_v_1392_);
lean_ctor_set(v___x_1680_, 3, v_t_1393_);
lean_ctor_set(v___x_1680_, 4, v_t_1393_);
return v___x_1680_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg(lean_object* v_as_1681_, size_t v_sz_1682_, size_t v_i_1683_, lean_object* v_b_1684_){
_start:
{
uint8_t v___x_1686_; 
v___x_1686_ = lean_usize_dec_lt(v_i_1683_, v_sz_1682_);
if (v___x_1686_ == 0)
{
lean_object* v___x_1687_; 
v___x_1687_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1687_, 0, v_b_1684_);
return v___x_1687_;
}
else
{
lean_object* v___y_1689_; lean_object* v_a_1693_; uint8_t v___x_1694_; 
v_a_1693_ = lean_array_uget_borrowed(v_as_1681_, v_i_1683_);
lean_inc(v_b_1684_);
lean_inc(v_a_1693_);
v___x_1694_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v_a_1693_, v_b_1684_);
if (v___x_1694_ == 0)
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = lean_box(0);
lean_inc(v_a_1693_);
v___x_1696_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(v_a_1693_, v___x_1695_, v_b_1684_);
v___y_1689_ = v___x_1696_;
goto v___jp_1688_;
}
else
{
v___y_1689_ = v_b_1684_;
goto v___jp_1688_;
}
v___jp_1688_:
{
size_t v___x_1690_; size_t v___x_1691_; 
v___x_1690_ = ((size_t)1ULL);
v___x_1691_ = lean_usize_add(v_i_1683_, v___x_1690_);
v_i_1683_ = v___x_1691_;
v_b_1684_ = v___y_1689_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg___boxed(lean_object* v_as_1697_, lean_object* v_sz_1698_, lean_object* v_i_1699_, lean_object* v_b_1700_, lean_object* v___y_1701_){
_start:
{
size_t v_sz_boxed_1702_; size_t v_i_boxed_1703_; lean_object* v_res_1704_; 
v_sz_boxed_1702_ = lean_unbox_usize(v_sz_1698_);
lean_dec(v_sz_1698_);
v_i_boxed_1703_ = lean_unbox_usize(v_i_1699_);
lean_dec(v_i_1699_);
v_res_1704_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg(v_as_1697_, v_sz_boxed_1702_, v_i_boxed_1703_, v_b_1700_);
lean_dec_ref(v_as_1697_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet(lean_object* v_type_1705_, lean_object* v_a_1706_, lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_){
_start:
{
lean_object* v_set_1711_; lean_object* v___x_1712_; 
v_set_1711_ = lean_box(1);
v___x_1712_ = l_Lean_Server_Completion_getDotCompletionTypeNames(v_type_1705_, v_a_1706_, v_a_1707_, v_a_1708_, v_a_1709_);
if (lean_obj_tag(v___x_1712_) == 0)
{
lean_object* v_a_1713_; size_t v_sz_1714_; size_t v___x_1715_; lean_object* v___x_1716_; 
v_a_1713_ = lean_ctor_get(v___x_1712_, 0);
lean_inc(v_a_1713_);
lean_dec_ref_known(v___x_1712_, 1);
v_sz_1714_ = lean_array_size(v_a_1713_);
v___x_1715_ = ((size_t)0ULL);
v___x_1716_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg(v_a_1713_, v_sz_1714_, v___x_1715_, v_set_1711_);
lean_dec(v_a_1713_);
return v___x_1716_;
}
else
{
lean_object* v_a_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1724_; 
v_a_1717_ = lean_ctor_get(v___x_1712_, 0);
v_isSharedCheck_1724_ = !lean_is_exclusive(v___x_1712_);
if (v_isSharedCheck_1724_ == 0)
{
v___x_1719_ = v___x_1712_;
v_isShared_1720_ = v_isSharedCheck_1724_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_a_1717_);
lean_dec(v___x_1712_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1724_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v___x_1722_; 
if (v_isShared_1720_ == 0)
{
v___x_1722_ = v___x_1719_;
goto v_reusejp_1721_;
}
else
{
lean_object* v_reuseFailAlloc_1723_; 
v_reuseFailAlloc_1723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1723_, 0, v_a_1717_);
v___x_1722_ = v_reuseFailAlloc_1723_;
goto v_reusejp_1721_;
}
v_reusejp_1721_:
{
return v___x_1722_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet___boxed(lean_object* v_type_1725_, lean_object* v_a_1726_, lean_object* v_a_1727_, lean_object* v_a_1728_, lean_object* v_a_1729_, lean_object* v_a_1730_){
_start:
{
lean_object* v_res_1731_; 
v_res_1731_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet(v_type_1725_, v_a_1726_, v_a_1727_, v_a_1728_, v_a_1729_);
lean_dec(v_a_1729_);
lean_dec_ref(v_a_1728_);
lean_dec(v_a_1727_);
lean_dec_ref(v_a_1726_);
return v_res_1731_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0(lean_object* v_00_u03b2_1732_, lean_object* v_k_1733_, lean_object* v_t_1734_){
_start:
{
uint8_t v___x_1735_; 
v___x_1735_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v_k_1733_, v_t_1734_);
return v___x_1735_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___boxed(lean_object* v_00_u03b2_1736_, lean_object* v_k_1737_, lean_object* v_t_1738_){
_start:
{
uint8_t v_res_1739_; lean_object* v_r_1740_; 
v_res_1739_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0(v_00_u03b2_1736_, v_k_1737_, v_t_1738_);
v_r_1740_ = lean_box(v_res_1739_);
return v_r_1740_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1(lean_object* v_00_u03b2_1741_, lean_object* v_k_1742_, lean_object* v_v_1743_, lean_object* v_t_1744_, lean_object* v_hl_1745_){
_start:
{
lean_object* v___x_1746_; 
v___x_1746_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__1___redArg(v_k_1742_, v_v_1743_, v_t_1744_);
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2(lean_object* v_as_1747_, size_t v_sz_1748_, size_t v_i_1749_, lean_object* v_b_1750_, lean_object* v___y_1751_, lean_object* v___y_1752_, lean_object* v___y_1753_, lean_object* v___y_1754_){
_start:
{
lean_object* v___x_1756_; 
v___x_1756_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___redArg(v_as_1747_, v_sz_1748_, v_i_1749_, v_b_1750_);
return v___x_1756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2___boxed(lean_object* v_as_1757_, lean_object* v_sz_1758_, lean_object* v_i_1759_, lean_object* v_b_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_){
_start:
{
size_t v_sz_boxed_1766_; size_t v_i_boxed_1767_; lean_object* v_res_1768_; 
v_sz_boxed_1766_ = lean_unbox_usize(v_sz_1758_);
lean_dec(v_sz_1758_);
v_i_boxed_1767_ = lean_unbox_usize(v_i_1759_);
lean_dec(v_i_1759_);
v_res_1768_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__2(v_as_1757_, v_sz_boxed_1766_, v_i_boxed_1767_, v_b_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_);
lean_dec(v___y_1764_);
lean_dec_ref(v___y_1763_);
lean_dec(v___y_1762_);
lean_dec_ref(v___y_1761_);
lean_dec_ref(v_as_1757_);
return v_res_1768_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf(lean_object* v_e_1769_, lean_object* v_declName_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_, lean_object* v_a_1774_){
_start:
{
uint8_t v___y_1777_; lean_object* v___x_1798_; 
v___x_1798_ = l_Lean_Expr_getAppFn(v_e_1769_);
if (lean_obj_tag(v___x_1798_) == 4)
{
lean_object* v_declName_1799_; uint8_t v___y_1801_; lean_object* v___x_1804_; 
v_declName_1799_ = lean_ctor_get(v___x_1798_, 0);
lean_inc_n(v_declName_1799_, 2);
lean_dec_ref_known(v___x_1798_, 2);
v___x_1804_ = l_Lean_privateToUserName_x3f(v_declName_1799_);
if (lean_obj_tag(v___x_1804_) == 0)
{
uint8_t v___x_1805_; 
v___x_1805_ = lean_name_eq(v_declName_1799_, v_declName_1770_);
lean_dec(v_declName_1799_);
v___y_1801_ = v___x_1805_;
goto v___jp_1800_;
}
else
{
lean_object* v_val_1806_; uint8_t v___x_1807_; 
lean_dec(v_declName_1799_);
v_val_1806_ = lean_ctor_get(v___x_1804_, 0);
lean_inc(v_val_1806_);
lean_dec_ref_known(v___x_1804_, 1);
v___x_1807_ = lean_name_eq(v_val_1806_, v_declName_1770_);
lean_dec(v_val_1806_);
v___y_1801_ = v___x_1807_;
goto v___jp_1800_;
}
v___jp_1800_:
{
if (v___y_1801_ == 0)
{
v___y_1777_ = v___y_1801_;
goto v___jp_1776_;
}
else
{
lean_object* v___x_1802_; lean_object* v___x_1803_; 
lean_dec_ref(v_e_1769_);
v___x_1802_ = lean_box(v___y_1801_);
v___x_1803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1802_);
return v___x_1803_;
}
}
}
else
{
uint8_t v___x_1808_; 
lean_dec_ref(v___x_1798_);
v___x_1808_ = 0;
v___y_1777_ = v___x_1808_;
goto v___jp_1776_;
}
v___jp_1776_:
{
lean_object* v___x_1778_; 
v___x_1778_ = l_Lean_Server_Completion_unfoldDefinitionGuarded_x3f(v_e_1769_, v_a_1771_, v_a_1772_, v_a_1773_, v_a_1774_);
if (lean_obj_tag(v___x_1778_) == 0)
{
lean_object* v_a_1779_; lean_object* v___x_1781_; uint8_t v_isShared_1782_; uint8_t v_isSharedCheck_1789_; 
v_a_1779_ = lean_ctor_get(v___x_1778_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1781_ = v___x_1778_;
v_isShared_1782_ = v_isSharedCheck_1789_;
goto v_resetjp_1780_;
}
else
{
lean_inc(v_a_1779_);
lean_dec(v___x_1778_);
v___x_1781_ = lean_box(0);
v_isShared_1782_ = v_isSharedCheck_1789_;
goto v_resetjp_1780_;
}
v_resetjp_1780_:
{
if (lean_obj_tag(v_a_1779_) == 1)
{
lean_object* v_val_1783_; 
lean_del_object(v___x_1781_);
v_val_1783_ = lean_ctor_get(v_a_1779_, 0);
lean_inc(v_val_1783_);
lean_dec_ref_known(v_a_1779_, 1);
v_e_1769_ = v_val_1783_;
goto _start;
}
else
{
lean_object* v___x_1785_; lean_object* v___x_1787_; 
lean_dec(v_a_1779_);
v___x_1785_ = lean_box(v___y_1777_);
if (v_isShared_1782_ == 0)
{
lean_ctor_set(v___x_1781_, 0, v___x_1785_);
v___x_1787_ = v___x_1781_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1788_; 
v_reuseFailAlloc_1788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1788_, 0, v___x_1785_);
v___x_1787_ = v_reuseFailAlloc_1788_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
return v___x_1787_;
}
}
}
}
else
{
lean_object* v_a_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1797_; 
v_a_1790_ = lean_ctor_get(v___x_1778_, 0);
v_isSharedCheck_1797_ = !lean_is_exclusive(v___x_1778_);
if (v_isSharedCheck_1797_ == 0)
{
v___x_1792_ = v___x_1778_;
v_isShared_1793_ = v_isSharedCheck_1797_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_a_1790_);
lean_dec(v___x_1778_);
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
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v_a_1790_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf___boxed(lean_object* v_e_1809_, lean_object* v_declName_1810_, lean_object* v_a_1811_, lean_object* v_a_1812_, lean_object* v_a_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_){
_start:
{
lean_object* v_res_1816_; 
v_res_1816_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf(v_e_1809_, v_declName_1810_, v_a_1811_, v_a_1812_, v_a_1813_, v_a_1814_);
lean_dec(v_a_1814_);
lean_dec_ref(v_a_1813_);
lean_dec(v_a_1812_);
lean_dec_ref(v_a_1811_);
lean_dec(v_declName_1810_);
return v_res_1816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0(lean_object* v_k_1817_, lean_object* v_b_1818_, lean_object* v_c_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_){
_start:
{
lean_object* v___x_1825_; 
lean_inc(v___y_1823_);
lean_inc_ref(v___y_1822_);
lean_inc(v___y_1821_);
lean_inc_ref(v___y_1820_);
v___x_1825_ = lean_apply_7(v_k_1817_, v_b_1818_, v_c_1819_, v___y_1820_, v___y_1821_, v___y_1822_, v___y_1823_, lean_box(0));
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0___boxed(lean_object* v_k_1826_, lean_object* v_b_1827_, lean_object* v_c_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0(v_k_1826_, v_b_1827_, v_c_1828_, v___y_1829_, v___y_1830_, v___y_1831_, v___y_1832_);
lean_dec(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1829_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg(lean_object* v_type_1835_, lean_object* v_k_1836_, uint8_t v_cleanupAnnotations_1837_, uint8_t v_whnfType_1838_, lean_object* v___y_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_, lean_object* v___y_1842_){
_start:
{
lean_object* v___f_1844_; lean_object* v___x_1845_; 
v___f_1844_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1844_, 0, v_k_1836_);
v___x_1845_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingImp(lean_box(0), v_type_1835_, v___f_1844_, v_cleanupAnnotations_1837_, v_whnfType_1838_, v___y_1839_, v___y_1840_, v___y_1841_, v___y_1842_);
if (lean_obj_tag(v___x_1845_) == 0)
{
lean_object* v_a_1846_; lean_object* v___x_1848_; uint8_t v_isShared_1849_; uint8_t v_isSharedCheck_1853_; 
v_a_1846_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1853_ == 0)
{
v___x_1848_ = v___x_1845_;
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
else
{
lean_inc(v_a_1846_);
lean_dec(v___x_1845_);
v___x_1848_ = lean_box(0);
v_isShared_1849_ = v_isSharedCheck_1853_;
goto v_resetjp_1847_;
}
v_resetjp_1847_:
{
lean_object* v___x_1851_; 
if (v_isShared_1849_ == 0)
{
v___x_1851_ = v___x_1848_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v_a_1846_);
v___x_1851_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
return v___x_1851_;
}
}
}
else
{
lean_object* v_a_1854_; lean_object* v___x_1856_; uint8_t v_isShared_1857_; uint8_t v_isSharedCheck_1861_; 
v_a_1854_ = lean_ctor_get(v___x_1845_, 0);
v_isSharedCheck_1861_ = !lean_is_exclusive(v___x_1845_);
if (v_isSharedCheck_1861_ == 0)
{
v___x_1856_ = v___x_1845_;
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
else
{
lean_inc(v_a_1854_);
lean_dec(v___x_1845_);
v___x_1856_ = lean_box(0);
v_isShared_1857_ = v_isSharedCheck_1861_;
goto v_resetjp_1855_;
}
v_resetjp_1855_:
{
lean_object* v___x_1859_; 
if (v_isShared_1857_ == 0)
{
v___x_1859_ = v___x_1856_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1860_; 
v_reuseFailAlloc_1860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1860_, 0, v_a_1854_);
v___x_1859_ = v_reuseFailAlloc_1860_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
return v___x_1859_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___boxed(lean_object* v_type_1862_, lean_object* v_k_1863_, lean_object* v_cleanupAnnotations_1864_, lean_object* v_whnfType_1865_, lean_object* v___y_1866_, lean_object* v___y_1867_, lean_object* v___y_1868_, lean_object* v___y_1869_, lean_object* v___y_1870_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1871_; uint8_t v_whnfType_boxed_1872_; lean_object* v_res_1873_; 
v_cleanupAnnotations_boxed_1871_ = lean_unbox(v_cleanupAnnotations_1864_);
v_whnfType_boxed_1872_ = lean_unbox(v_whnfType_1865_);
v_res_1873_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg(v_type_1862_, v_k_1863_, v_cleanupAnnotations_boxed_1871_, v_whnfType_boxed_1872_, v___y_1866_, v___y_1867_, v___y_1868_, v___y_1869_);
lean_dec(v___y_1869_);
lean_dec_ref(v___y_1868_);
lean_dec(v___y_1867_);
lean_dec_ref(v___y_1866_);
return v_res_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1(lean_object* v_00_u03b1_1874_, lean_object* v_type_1875_, lean_object* v_k_1876_, uint8_t v_cleanupAnnotations_1877_, uint8_t v_whnfType_1878_, lean_object* v___y_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_){
_start:
{
lean_object* v___x_1884_; 
v___x_1884_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg(v_type_1875_, v_k_1876_, v_cleanupAnnotations_1877_, v_whnfType_1878_, v___y_1879_, v___y_1880_, v___y_1881_, v___y_1882_);
return v___x_1884_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___boxed(lean_object* v_00_u03b1_1885_, lean_object* v_type_1886_, lean_object* v_k_1887_, lean_object* v_cleanupAnnotations_1888_, lean_object* v_whnfType_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___y_1894_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_1895_; uint8_t v_whnfType_boxed_1896_; lean_object* v_res_1897_; 
v_cleanupAnnotations_boxed_1895_ = lean_unbox(v_cleanupAnnotations_1888_);
v_whnfType_boxed_1896_ = lean_unbox(v_whnfType_1889_);
v_res_1897_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1(v_00_u03b1_1885_, v_type_1886_, v_k_1887_, v_cleanupAnnotations_boxed_1895_, v_whnfType_boxed_1896_, v___y_1890_, v___y_1891_, v___y_1892_, v___y_1893_);
lean_dec(v___y_1893_);
lean_dec_ref(v___y_1892_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
return v_res_1897_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0(lean_object* v_typeName_1901_, lean_object* v_as_1902_, size_t v_sz_1903_, size_t v_i_1904_, lean_object* v_b_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_){
_start:
{
uint8_t v___x_1911_; 
v___x_1911_ = lean_usize_dec_lt(v_i_1904_, v_sz_1903_);
if (v___x_1911_ == 0)
{
lean_object* v___x_1912_; 
v___x_1912_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1912_, 0, v_b_1905_);
return v___x_1912_;
}
else
{
lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v_a_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; 
lean_dec_ref(v_b_1905_);
v___x_1913_ = lean_box(0);
v___x_1914_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___closed__0));
v_a_1915_ = lean_array_uget_borrowed(v_as_1902_, v_i_1904_);
v___x_1916_ = l_Lean_Expr_fvarId_x21(v_a_1915_);
v___x_1917_ = l_Lean_FVarId_getDecl___redArg(v___x_1916_, v___y_1906_, v___y_1908_, v___y_1909_);
if (lean_obj_tag(v___x_1917_) == 0)
{
lean_object* v_a_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v_a_1918_ = lean_ctor_get(v___x_1917_, 0);
lean_inc(v_a_1918_);
lean_dec_ref_known(v___x_1917_, 1);
v___x_1919_ = l_Lean_LocalDecl_type(v_a_1918_);
lean_dec(v_a_1918_);
v___x_1920_ = l_Lean_Expr_consumeMData(v___x_1919_);
lean_dec_ref(v___x_1919_);
v___x_1921_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDefEqToAppOf(v___x_1920_, v_typeName_1901_, v___y_1906_, v___y_1907_, v___y_1908_, v___y_1909_);
if (lean_obj_tag(v___x_1921_) == 0)
{
lean_object* v_a_1922_; lean_object* v___x_1924_; uint8_t v_isShared_1925_; uint8_t v_isSharedCheck_1935_; 
v_a_1922_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_1935_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1935_ == 0)
{
v___x_1924_ = v___x_1921_;
v_isShared_1925_ = v_isSharedCheck_1935_;
goto v_resetjp_1923_;
}
else
{
lean_inc(v_a_1922_);
lean_dec(v___x_1921_);
v___x_1924_ = lean_box(0);
v_isShared_1925_ = v_isSharedCheck_1935_;
goto v_resetjp_1923_;
}
v_resetjp_1923_:
{
uint8_t v___x_1926_; 
v___x_1926_ = lean_unbox(v_a_1922_);
if (v___x_1926_ == 0)
{
size_t v___x_1927_; size_t v___x_1928_; 
lean_del_object(v___x_1924_);
lean_dec(v_a_1922_);
v___x_1927_ = ((size_t)1ULL);
v___x_1928_ = lean_usize_add(v_i_1904_, v___x_1927_);
v_i_1904_ = v___x_1928_;
v_b_1905_ = v___x_1914_;
goto _start;
}
else
{
lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1933_; 
v___x_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1930_, 0, v_a_1922_);
v___x_1931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1931_, 0, v___x_1930_);
lean_ctor_set(v___x_1931_, 1, v___x_1913_);
if (v_isShared_1925_ == 0)
{
lean_ctor_set(v___x_1924_, 0, v___x_1931_);
v___x_1933_ = v___x_1924_;
goto v_reusejp_1932_;
}
else
{
lean_object* v_reuseFailAlloc_1934_; 
v_reuseFailAlloc_1934_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1934_, 0, v___x_1931_);
v___x_1933_ = v_reuseFailAlloc_1934_;
goto v_reusejp_1932_;
}
v_reusejp_1932_:
{
return v___x_1933_;
}
}
}
}
else
{
lean_object* v_a_1936_; lean_object* v___x_1938_; uint8_t v_isShared_1939_; uint8_t v_isSharedCheck_1943_; 
v_a_1936_ = lean_ctor_get(v___x_1921_, 0);
v_isSharedCheck_1943_ = !lean_is_exclusive(v___x_1921_);
if (v_isSharedCheck_1943_ == 0)
{
v___x_1938_ = v___x_1921_;
v_isShared_1939_ = v_isSharedCheck_1943_;
goto v_resetjp_1937_;
}
else
{
lean_inc(v_a_1936_);
lean_dec(v___x_1921_);
v___x_1938_ = lean_box(0);
v_isShared_1939_ = v_isSharedCheck_1943_;
goto v_resetjp_1937_;
}
v_resetjp_1937_:
{
lean_object* v___x_1941_; 
if (v_isShared_1939_ == 0)
{
v___x_1941_ = v___x_1938_;
goto v_reusejp_1940_;
}
else
{
lean_object* v_reuseFailAlloc_1942_; 
v_reuseFailAlloc_1942_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1942_, 0, v_a_1936_);
v___x_1941_ = v_reuseFailAlloc_1942_;
goto v_reusejp_1940_;
}
v_reusejp_1940_:
{
return v___x_1941_;
}
}
}
}
else
{
lean_object* v_a_1944_; lean_object* v___x_1946_; uint8_t v_isShared_1947_; uint8_t v_isSharedCheck_1951_; 
v_a_1944_ = lean_ctor_get(v___x_1917_, 0);
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1917_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1946_ = v___x_1917_;
v_isShared_1947_ = v_isSharedCheck_1951_;
goto v_resetjp_1945_;
}
else
{
lean_inc(v_a_1944_);
lean_dec(v___x_1917_);
v___x_1946_ = lean_box(0);
v_isShared_1947_ = v_isSharedCheck_1951_;
goto v_resetjp_1945_;
}
v_resetjp_1945_:
{
lean_object* v___x_1949_; 
if (v_isShared_1947_ == 0)
{
v___x_1949_ = v___x_1946_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_a_1944_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___boxed(lean_object* v_typeName_1952_, lean_object* v_as_1953_, lean_object* v_sz_1954_, lean_object* v_i_1955_, lean_object* v_b_1956_, lean_object* v___y_1957_, lean_object* v___y_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_, lean_object* v___y_1961_){
_start:
{
size_t v_sz_boxed_1962_; size_t v_i_boxed_1963_; lean_object* v_res_1964_; 
v_sz_boxed_1962_ = lean_unbox_usize(v_sz_1954_);
lean_dec(v_sz_1954_);
v_i_boxed_1963_ = lean_unbox_usize(v_i_1955_);
lean_dec(v_i_1955_);
v_res_1964_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0(v_typeName_1952_, v_as_1953_, v_sz_boxed_1962_, v_i_boxed_1963_, v_b_1956_, v___y_1957_, v___y_1958_, v___y_1959_, v___y_1960_);
lean_dec(v___y_1960_);
lean_dec_ref(v___y_1959_);
lean_dec(v___y_1958_);
lean_dec_ref(v___y_1957_);
lean_dec_ref(v_as_1953_);
lean_dec(v_typeName_1952_);
return v_res_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0(lean_object* v_typeName_1965_, lean_object* v_xs_1966_, lean_object* v_x_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_){
_start:
{
lean_object* v___x_1973_; size_t v_sz_1974_; size_t v___x_1975_; lean_object* v___x_1976_; 
v___x_1973_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0___closed__0));
v_sz_1974_ = lean_array_size(v_xs_1966_);
v___x_1975_ = ((size_t)0ULL);
v___x_1976_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__0(v_typeName_1965_, v_xs_1966_, v_sz_1974_, v___x_1975_, v___x_1973_, v___y_1968_, v___y_1969_, v___y_1970_, v___y_1971_);
if (lean_obj_tag(v___x_1976_) == 0)
{
lean_object* v_a_1977_; lean_object* v___x_1979_; uint8_t v_isShared_1980_; uint8_t v_isSharedCheck_1991_; 
v_a_1977_ = lean_ctor_get(v___x_1976_, 0);
v_isSharedCheck_1991_ = !lean_is_exclusive(v___x_1976_);
if (v_isSharedCheck_1991_ == 0)
{
v___x_1979_ = v___x_1976_;
v_isShared_1980_ = v_isSharedCheck_1991_;
goto v_resetjp_1978_;
}
else
{
lean_inc(v_a_1977_);
lean_dec(v___x_1976_);
v___x_1979_ = lean_box(0);
v_isShared_1980_ = v_isSharedCheck_1991_;
goto v_resetjp_1978_;
}
v_resetjp_1978_:
{
lean_object* v_fst_1981_; 
v_fst_1981_ = lean_ctor_get(v_a_1977_, 0);
lean_inc(v_fst_1981_);
lean_dec(v_a_1977_);
if (lean_obj_tag(v_fst_1981_) == 0)
{
uint8_t v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1985_; 
v___x_1982_ = 0;
v___x_1983_ = lean_box(v___x_1982_);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 0, v___x_1983_);
v___x_1985_ = v___x_1979_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1986_; 
v_reuseFailAlloc_1986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1986_, 0, v___x_1983_);
v___x_1985_ = v_reuseFailAlloc_1986_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
return v___x_1985_;
}
}
else
{
lean_object* v_val_1987_; lean_object* v___x_1989_; 
v_val_1987_ = lean_ctor_get(v_fst_1981_, 0);
lean_inc(v_val_1987_);
lean_dec_ref_known(v_fst_1981_, 1);
if (v_isShared_1980_ == 0)
{
lean_ctor_set(v___x_1979_, 0, v_val_1987_);
v___x_1989_ = v___x_1979_;
goto v_reusejp_1988_;
}
else
{
lean_object* v_reuseFailAlloc_1990_; 
v_reuseFailAlloc_1990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1990_, 0, v_val_1987_);
v___x_1989_ = v_reuseFailAlloc_1990_;
goto v_reusejp_1988_;
}
v_reusejp_1988_:
{
return v___x_1989_;
}
}
}
}
else
{
lean_object* v_a_1992_; lean_object* v___x_1994_; uint8_t v_isShared_1995_; uint8_t v_isSharedCheck_1999_; 
v_a_1992_ = lean_ctor_get(v___x_1976_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1976_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1994_ = v___x_1976_;
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
else
{
lean_inc(v_a_1992_);
lean_dec(v___x_1976_);
v___x_1994_ = lean_box(0);
v_isShared_1995_ = v_isSharedCheck_1999_;
goto v_resetjp_1993_;
}
v_resetjp_1993_:
{
lean_object* v___x_1997_; 
if (v_isShared_1995_ == 0)
{
v___x_1997_ = v___x_1994_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v_a_1992_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0___boxed(lean_object* v_typeName_2000_, lean_object* v_xs_2001_, lean_object* v_x_2002_, lean_object* v___y_2003_, lean_object* v___y_2004_, lean_object* v___y_2005_, lean_object* v___y_2006_, lean_object* v___y_2007_){
_start:
{
lean_object* v_res_2008_; 
v_res_2008_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0(v_typeName_2000_, v_xs_2001_, v_x_2002_, v___y_2003_, v___y_2004_, v___y_2005_, v___y_2006_);
lean_dec(v___y_2006_);
lean_dec_ref(v___y_2005_);
lean_dec(v___y_2004_);
lean_dec_ref(v___y_2003_);
lean_dec_ref(v_x_2002_);
lean_dec_ref(v_xs_2001_);
lean_dec(v_typeName_2000_);
return v_res_2008_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod(lean_object* v_typeName_2009_, lean_object* v_info_2010_, lean_object* v_a_2011_, lean_object* v_a_2012_, lean_object* v_a_2013_, lean_object* v_a_2014_){
_start:
{
lean_object* v___f_2016_; lean_object* v___x_2017_; uint8_t v___x_2018_; lean_object* v___x_2019_; 
v___f_2016_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2016_, 0, v_typeName_2009_);
v___x_2017_ = l_Lean_ConstantInfo_type(v_info_2010_);
v___x_2018_ = 0;
v___x_2019_ = l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg(v___x_2017_, v___f_2016_, v___x_2018_, v___x_2018_, v_a_2011_, v_a_2012_, v_a_2013_, v_a_2014_);
return v___x_2019_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod___boxed(lean_object* v_typeName_2020_, lean_object* v_info_2021_, lean_object* v_a_2022_, lean_object* v_a_2023_, lean_object* v_a_2024_, lean_object* v_a_2025_, lean_object* v_a_2026_){
_start:
{
lean_object* v_res_2027_; 
v_res_2027_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod(v_typeName_2020_, v_info_2021_, v_a_2022_, v_a_2023_, v_a_2024_, v_a_2025_);
lean_dec(v_a_2025_);
lean_dec_ref(v_a_2024_);
lean_dec(v_a_2023_);
lean_dec_ref(v_a_2022_);
lean_dec_ref(v_info_2021_);
return v_res_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg(lean_object* v_e_2028_, lean_object* v___y_2029_){
_start:
{
uint8_t v___x_2031_; 
v___x_2031_ = l_Lean_Expr_hasMVar(v_e_2028_);
if (v___x_2031_ == 0)
{
lean_object* v___x_2032_; 
v___x_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2032_, 0, v_e_2028_);
return v___x_2032_;
}
else
{
lean_object* v___x_2033_; lean_object* v_mctx_2034_; lean_object* v___x_2035_; lean_object* v_fst_2036_; lean_object* v_snd_2037_; lean_object* v___x_2038_; lean_object* v_cache_2039_; lean_object* v_zetaDeltaFVarIds_2040_; lean_object* v_postponed_2041_; lean_object* v_diag_2042_; lean_object* v___x_2044_; uint8_t v_isShared_2045_; uint8_t v_isSharedCheck_2051_; 
v___x_2033_ = lean_st_ref_get(v___y_2029_);
v_mctx_2034_ = lean_ctor_get(v___x_2033_, 0);
lean_inc_ref(v_mctx_2034_);
lean_dec(v___x_2033_);
v___x_2035_ = l_Lean_instantiateMVarsCore(v_mctx_2034_, v_e_2028_);
v_fst_2036_ = lean_ctor_get(v___x_2035_, 0);
lean_inc(v_fst_2036_);
v_snd_2037_ = lean_ctor_get(v___x_2035_, 1);
lean_inc(v_snd_2037_);
lean_dec_ref(v___x_2035_);
v___x_2038_ = lean_st_ref_take(v___y_2029_);
v_cache_2039_ = lean_ctor_get(v___x_2038_, 1);
v_zetaDeltaFVarIds_2040_ = lean_ctor_get(v___x_2038_, 2);
v_postponed_2041_ = lean_ctor_get(v___x_2038_, 3);
v_diag_2042_ = lean_ctor_get(v___x_2038_, 4);
v_isSharedCheck_2051_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2051_ == 0)
{
lean_object* v_unused_2052_; 
v_unused_2052_ = lean_ctor_get(v___x_2038_, 0);
lean_dec(v_unused_2052_);
v___x_2044_ = v___x_2038_;
v_isShared_2045_ = v_isSharedCheck_2051_;
goto v_resetjp_2043_;
}
else
{
lean_inc(v_diag_2042_);
lean_inc(v_postponed_2041_);
lean_inc(v_zetaDeltaFVarIds_2040_);
lean_inc(v_cache_2039_);
lean_dec(v___x_2038_);
v___x_2044_ = lean_box(0);
v_isShared_2045_ = v_isSharedCheck_2051_;
goto v_resetjp_2043_;
}
v_resetjp_2043_:
{
lean_object* v___x_2047_; 
if (v_isShared_2045_ == 0)
{
lean_ctor_set(v___x_2044_, 0, v_snd_2037_);
v___x_2047_ = v___x_2044_;
goto v_reusejp_2046_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v_snd_2037_);
lean_ctor_set(v_reuseFailAlloc_2050_, 1, v_cache_2039_);
lean_ctor_set(v_reuseFailAlloc_2050_, 2, v_zetaDeltaFVarIds_2040_);
lean_ctor_set(v_reuseFailAlloc_2050_, 3, v_postponed_2041_);
lean_ctor_set(v_reuseFailAlloc_2050_, 4, v_diag_2042_);
v___x_2047_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2046_;
}
v_reusejp_2046_:
{
lean_object* v___x_2048_; lean_object* v___x_2049_; 
v___x_2048_ = lean_st_ref_put(v___y_2029_, v___x_2047_);
v___x_2049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2049_, 0, v_fst_2036_);
return v___x_2049_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg___boxed(lean_object* v_e_2053_, lean_object* v___y_2054_, lean_object* v___y_2055_){
_start:
{
lean_object* v_res_2056_; 
v_res_2056_ = l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg(v_e_2053_, v___y_2054_);
lean_dec(v___y_2054_);
return v_res_2056_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0(lean_object* v_e_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_){
_start:
{
lean_object* v___x_2063_; 
v___x_2063_ = l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg(v_e_2057_, v___y_2059_);
return v___x_2063_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___boxed(lean_object* v_e_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_){
_start:
{
lean_object* v_res_2070_; 
v_res_2070_ = l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0(v_e_2064_, v___y_2065_, v___y_2066_, v___y_2067_, v___y_2068_);
lean_dec(v___y_2068_);
lean_dec_ref(v___y_2067_);
lean_dec(v___y_2066_);
lean_dec_ref(v___y_2065_);
return v_res_2070_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg(lean_object* v_type_2071_, lean_object* v_k_2072_, uint8_t v_cleanupAnnotations_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_){
_start:
{
lean_object* v___f_2079_; uint8_t v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; 
v___f_2079_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescopeReducing___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2079_, 0, v_k_2072_);
v___x_2080_ = 0;
v___x_2081_ = lean_box(0);
v___x_2082_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_2080_, v___x_2081_, v_type_2071_, v___f_2079_, v_cleanupAnnotations_2073_, v___x_2080_, v___y_2074_, v___y_2075_, v___y_2076_, v___y_2077_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v_a_2083_; lean_object* v___x_2085_; uint8_t v_isShared_2086_; uint8_t v_isSharedCheck_2090_; 
v_a_2083_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2090_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2090_ == 0)
{
v___x_2085_ = v___x_2082_;
v_isShared_2086_ = v_isSharedCheck_2090_;
goto v_resetjp_2084_;
}
else
{
lean_inc(v_a_2083_);
lean_dec(v___x_2082_);
v___x_2085_ = lean_box(0);
v_isShared_2086_ = v_isSharedCheck_2090_;
goto v_resetjp_2084_;
}
v_resetjp_2084_:
{
lean_object* v___x_2088_; 
if (v_isShared_2086_ == 0)
{
v___x_2088_ = v___x_2085_;
goto v_reusejp_2087_;
}
else
{
lean_object* v_reuseFailAlloc_2089_; 
v_reuseFailAlloc_2089_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2089_, 0, v_a_2083_);
v___x_2088_ = v_reuseFailAlloc_2089_;
goto v_reusejp_2087_;
}
v_reusejp_2087_:
{
return v___x_2088_;
}
}
}
else
{
lean_object* v_a_2091_; lean_object* v___x_2093_; uint8_t v_isShared_2094_; uint8_t v_isSharedCheck_2098_; 
v_a_2091_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2098_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2098_ == 0)
{
v___x_2093_ = v___x_2082_;
v_isShared_2094_ = v_isSharedCheck_2098_;
goto v_resetjp_2092_;
}
else
{
lean_inc(v_a_2091_);
lean_dec(v___x_2082_);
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
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v_a_2091_);
v___x_2096_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
return v___x_2096_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg___boxed(lean_object* v_type_2099_, lean_object* v_k_2100_, lean_object* v_cleanupAnnotations_2101_, lean_object* v___y_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2107_; lean_object* v_res_2108_; 
v_cleanupAnnotations_boxed_2107_ = lean_unbox(v_cleanupAnnotations_2101_);
v_res_2108_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg(v_type_2099_, v_k_2100_, v_cleanupAnnotations_boxed_2107_, v___y_2102_, v___y_2103_, v___y_2104_, v___y_2105_);
lean_dec(v___y_2105_);
lean_dec_ref(v___y_2104_);
lean_dec(v___y_2103_);
lean_dec_ref(v___y_2102_);
return v_res_2108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1(lean_object* v_00_u03b1_2109_, lean_object* v_type_2110_, lean_object* v_k_2111_, uint8_t v_cleanupAnnotations_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_){
_start:
{
lean_object* v___x_2118_; 
v___x_2118_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg(v_type_2110_, v_k_2111_, v_cleanupAnnotations_2112_, v___y_2113_, v___y_2114_, v___y_2115_, v___y_2116_);
return v___x_2118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___boxed(lean_object* v_00_u03b1_2119_, lean_object* v_type_2120_, lean_object* v_k_2121_, lean_object* v_cleanupAnnotations_2122_, lean_object* v___y_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2128_; lean_object* v_res_2129_; 
v_cleanupAnnotations_boxed_2128_ = lean_unbox(v_cleanupAnnotations_2122_);
v_res_2129_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1(v_00_u03b1_2119_, v_type_2120_, v_k_2121_, v_cleanupAnnotations_boxed_2128_, v___y_2123_, v___y_2124_, v___y_2125_, v___y_2126_);
lean_dec(v___y_2126_);
lean_dec_ref(v___y_2125_);
lean_dec(v___y_2124_);
lean_dec_ref(v___y_2123_);
return v_res_2129_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0___boxed(lean_object* v_typeNameSet_2130_, lean_object* v_x_2131_, lean_object* v_type_2132_, lean_object* v___y_2133_, lean_object* v___y_2134_, lean_object* v___y_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0(v_typeNameSet_2130_, v_x_2131_, v_type_2132_, v___y_2133_, v___y_2134_, v___y_2135_, v___y_2136_);
lean_dec(v___y_2136_);
lean_dec_ref(v___y_2135_);
lean_dec(v___y_2134_);
lean_dec_ref(v___y_2133_);
lean_dec_ref(v_x_2131_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit(lean_object* v_typeNameSet_2139_, lean_object* v_type_2140_, lean_object* v_a_2141_, lean_object* v_a_2142_, lean_object* v_a_2143_, lean_object* v_a_2144_){
_start:
{
lean_object* v___f_2146_; lean_object* v_a_2148_; lean_object* v___x_2198_; 
lean_inc(v_typeNameSet_2139_);
v___f_2146_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2146_, 0, v_typeNameSet_2139_);
lean_inc_ref(v_type_2140_);
v___x_2198_ = l_Lean_Meta_whnfCoreUnfoldingAnnotations(v_type_2140_, v_a_2141_, v_a_2142_, v_a_2143_, v_a_2144_);
if (lean_obj_tag(v___x_2198_) == 0)
{
lean_object* v_a_2199_; 
lean_dec_ref(v_type_2140_);
v_a_2199_ = lean_ctor_get(v___x_2198_, 0);
lean_inc(v_a_2199_);
lean_dec_ref_known(v___x_2198_, 1);
v_a_2148_ = v_a_2199_;
goto v___jp_2147_;
}
else
{
lean_object* v_a_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2212_; 
v_a_2200_ = lean_ctor_get(v___x_2198_, 0);
v_isSharedCheck_2212_ = !lean_is_exclusive(v___x_2198_);
if (v_isSharedCheck_2212_ == 0)
{
v___x_2202_ = v___x_2198_;
v_isShared_2203_ = v_isSharedCheck_2212_;
goto v_resetjp_2201_;
}
else
{
lean_inc(v_a_2200_);
lean_dec(v___x_2198_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2212_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
uint8_t v___x_2204_; 
v___x_2204_ = l_Lean_Exception_isInterrupt(v_a_2200_);
if (v___x_2204_ == 0)
{
uint8_t v___x_2205_; 
lean_inc(v_a_2200_);
v___x_2205_ = l_Lean_Exception_isRuntime(v_a_2200_);
if (v___x_2205_ == 0)
{
lean_del_object(v___x_2202_);
lean_dec(v_a_2200_);
v_a_2148_ = v_type_2140_;
goto v___jp_2147_;
}
else
{
lean_object* v___x_2207_; 
lean_dec_ref(v___f_2146_);
lean_dec_ref(v_type_2140_);
lean_dec(v_typeNameSet_2139_);
if (v_isShared_2203_ == 0)
{
v___x_2207_ = v___x_2202_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v_a_2200_);
v___x_2207_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
return v___x_2207_;
}
}
}
else
{
lean_object* v___x_2210_; 
lean_dec_ref(v___f_2146_);
lean_dec_ref(v_type_2140_);
lean_dec(v_typeNameSet_2139_);
if (v_isShared_2203_ == 0)
{
v___x_2210_ = v___x_2202_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v_a_2200_);
v___x_2210_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
return v___x_2210_;
}
}
}
}
v___jp_2147_:
{
uint8_t v___x_2149_; 
v___x_2149_ = l_Lean_Expr_isForall(v_a_2148_);
if (v___x_2149_ == 0)
{
uint8_t v___x_2150_; lean_object* v___x_2151_; 
lean_dec_ref(v___f_2146_);
v___x_2150_ = 1;
v___x_2151_ = l_Lean_instantiateMVars___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__0___redArg(v_a_2148_, v_a_2142_);
if (lean_obj_tag(v___x_2151_) == 0)
{
lean_object* v_a_2152_; lean_object* v___x_2154_; uint8_t v_isShared_2155_; uint8_t v_isSharedCheck_2187_; 
v_a_2152_ = lean_ctor_get(v___x_2151_, 0);
v_isSharedCheck_2187_ = !lean_is_exclusive(v___x_2151_);
if (v_isSharedCheck_2187_ == 0)
{
v___x_2154_ = v___x_2151_;
v_isShared_2155_ = v_isSharedCheck_2187_;
goto v_resetjp_2153_;
}
else
{
lean_inc(v_a_2152_);
lean_dec(v___x_2151_);
v___x_2154_ = lean_box(0);
v_isShared_2155_ = v_isSharedCheck_2187_;
goto v_resetjp_2153_;
}
v_resetjp_2153_:
{
lean_object* v___x_2156_; 
v___x_2156_ = l_Lean_Expr_getAppFn(v_a_2152_);
if (lean_obj_tag(v___x_2156_) == 4)
{
lean_object* v_declName_2157_; uint8_t v___x_2158_; 
v_declName_2157_ = lean_ctor_get(v___x_2156_, 0);
lean_inc(v_declName_2157_);
lean_dec_ref_known(v___x_2156_, 2);
lean_inc(v_typeNameSet_2139_);
v___x_2158_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v_declName_2157_, v_typeNameSet_2139_);
if (v___x_2158_ == 0)
{
lean_object* v___x_2159_; 
lean_del_object(v___x_2154_);
v___x_2159_ = l_Lean_Server_Completion_unfoldDefinitionGuarded_x3f(v_a_2152_, v_a_2141_, v_a_2142_, v_a_2143_, v_a_2144_);
if (lean_obj_tag(v___x_2159_) == 0)
{
lean_object* v_a_2160_; lean_object* v___x_2162_; uint8_t v_isShared_2163_; uint8_t v_isSharedCheck_2170_; 
v_a_2160_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2170_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2170_ == 0)
{
v___x_2162_ = v___x_2159_;
v_isShared_2163_ = v_isSharedCheck_2170_;
goto v_resetjp_2161_;
}
else
{
lean_inc(v_a_2160_);
lean_dec(v___x_2159_);
v___x_2162_ = lean_box(0);
v_isShared_2163_ = v_isSharedCheck_2170_;
goto v_resetjp_2161_;
}
v_resetjp_2161_:
{
if (lean_obj_tag(v_a_2160_) == 1)
{
lean_object* v_val_2164_; 
lean_del_object(v___x_2162_);
v_val_2164_ = lean_ctor_get(v_a_2160_, 0);
lean_inc(v_val_2164_);
lean_dec_ref_known(v_a_2160_, 1);
v_type_2140_ = v_val_2164_;
goto _start;
}
else
{
lean_object* v___x_2166_; lean_object* v___x_2168_; 
lean_dec(v_a_2160_);
lean_dec(v_typeNameSet_2139_);
v___x_2166_ = lean_box(v___x_2158_);
if (v_isShared_2163_ == 0)
{
lean_ctor_set(v___x_2162_, 0, v___x_2166_);
v___x_2168_ = v___x_2162_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2169_; 
v_reuseFailAlloc_2169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2169_, 0, v___x_2166_);
v___x_2168_ = v_reuseFailAlloc_2169_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
return v___x_2168_;
}
}
}
}
else
{
lean_object* v_a_2171_; lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2178_; 
lean_dec(v_typeNameSet_2139_);
v_a_2171_ = lean_ctor_get(v___x_2159_, 0);
v_isSharedCheck_2178_ = !lean_is_exclusive(v___x_2159_);
if (v_isSharedCheck_2178_ == 0)
{
v___x_2173_ = v___x_2159_;
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
else
{
lean_inc(v_a_2171_);
lean_dec(v___x_2159_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2178_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
lean_object* v___x_2176_; 
if (v_isShared_2174_ == 0)
{
v___x_2176_ = v___x_2173_;
goto v_reusejp_2175_;
}
else
{
lean_object* v_reuseFailAlloc_2177_; 
v_reuseFailAlloc_2177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2177_, 0, v_a_2171_);
v___x_2176_ = v_reuseFailAlloc_2177_;
goto v_reusejp_2175_;
}
v_reusejp_2175_:
{
return v___x_2176_;
}
}
}
}
else
{
lean_object* v___x_2179_; lean_object* v___x_2181_; 
lean_dec(v_a_2152_);
lean_dec(v_typeNameSet_2139_);
v___x_2179_ = lean_box(v___x_2150_);
if (v_isShared_2155_ == 0)
{
lean_ctor_set(v___x_2154_, 0, v___x_2179_);
v___x_2181_ = v___x_2154_;
goto v_reusejp_2180_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v___x_2179_);
v___x_2181_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2180_;
}
v_reusejp_2180_:
{
return v___x_2181_;
}
}
}
else
{
lean_object* v___x_2183_; lean_object* v___x_2185_; 
lean_dec_ref(v___x_2156_);
lean_dec(v_a_2152_);
lean_dec(v_typeNameSet_2139_);
v___x_2183_ = lean_box(v___x_2149_);
if (v_isShared_2155_ == 0)
{
lean_ctor_set(v___x_2154_, 0, v___x_2183_);
v___x_2185_ = v___x_2154_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v___x_2183_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
return v___x_2185_;
}
}
}
}
else
{
lean_object* v_a_2188_; lean_object* v___x_2190_; uint8_t v_isShared_2191_; uint8_t v_isSharedCheck_2195_; 
lean_dec(v_typeNameSet_2139_);
v_a_2188_ = lean_ctor_get(v___x_2151_, 0);
v_isSharedCheck_2195_ = !lean_is_exclusive(v___x_2151_);
if (v_isSharedCheck_2195_ == 0)
{
v___x_2190_ = v___x_2151_;
v_isShared_2191_ = v_isSharedCheck_2195_;
goto v_resetjp_2189_;
}
else
{
lean_inc(v_a_2188_);
lean_dec(v___x_2151_);
v___x_2190_ = lean_box(0);
v_isShared_2191_ = v_isSharedCheck_2195_;
goto v_resetjp_2189_;
}
v_resetjp_2189_:
{
lean_object* v___x_2193_; 
if (v_isShared_2191_ == 0)
{
v___x_2193_ = v___x_2190_;
goto v_reusejp_2192_;
}
else
{
lean_object* v_reuseFailAlloc_2194_; 
v_reuseFailAlloc_2194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2194_, 0, v_a_2188_);
v___x_2193_ = v_reuseFailAlloc_2194_;
goto v_reusejp_2192_;
}
v_reusejp_2192_:
{
return v___x_2193_;
}
}
}
}
else
{
uint8_t v___x_2196_; lean_object* v___x_2197_; 
lean_dec(v_typeNameSet_2139_);
v___x_2196_ = 0;
v___x_2197_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit_spec__1___redArg(v_a_2148_, v___f_2146_, v___x_2196_, v_a_2141_, v_a_2142_, v_a_2143_, v_a_2144_);
return v___x_2197_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___lam__0(lean_object* v_typeNameSet_2213_, lean_object* v_x_2214_, lean_object* v_type_2215_, lean_object* v___y_2216_, lean_object* v___y_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_){
_start:
{
lean_object* v___x_2221_; 
v___x_2221_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit(v_typeNameSet_2213_, v_type_2215_, v___y_2216_, v___y_2217_, v___y_2218_, v___y_2219_);
return v___x_2221_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit___boxed(lean_object* v_typeNameSet_2222_, lean_object* v_type_2223_, lean_object* v_a_2224_, lean_object* v_a_2225_, lean_object* v_a_2226_, lean_object* v_a_2227_, lean_object* v_a_2228_){
_start:
{
lean_object* v_res_2229_; 
v_res_2229_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit(v_typeNameSet_2222_, v_type_2223_, v_a_2224_, v_a_2225_, v_a_2226_, v_a_2227_);
lean_dec(v_a_2227_);
lean_dec_ref(v_a_2226_);
lean_dec(v_a_2225_);
lean_dec_ref(v_a_2224_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod(lean_object* v_typeNameSet_2230_, lean_object* v_info_2231_, lean_object* v_a_2232_, lean_object* v_a_2233_, lean_object* v_a_2234_, lean_object* v_a_2235_){
_start:
{
lean_object* v___x_2237_; lean_object* v___x_2238_; 
v___x_2237_ = l_Lean_ConstantInfo_type(v_info_2231_);
v___x_2238_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod_visit(v_typeNameSet_2230_, v___x_2237_, v_a_2232_, v_a_2233_, v_a_2234_, v_a_2235_);
return v___x_2238_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod___boxed(lean_object* v_typeNameSet_2239_, lean_object* v_info_2240_, lean_object* v_a_2241_, lean_object* v_a_2242_, lean_object* v_a_2243_, lean_object* v_a_2244_, lean_object* v_a_2245_){
_start:
{
lean_object* v_res_2246_; 
v_res_2246_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod(v_typeNameSet_2239_, v_info_2240_, v_a_2241_, v_a_2242_, v_a_2243_, v_a_2244_);
lean_dec(v_a_2244_);
lean_dec_ref(v_a_2243_);
lean_dec(v_a_2242_);
lean_dec_ref(v_a_2241_);
lean_dec_ref(v_info_2240_);
return v_res_2246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias(lean_object* v_matchAlias_2247_, lean_object* v_addAlias_2248_, lean_object* v_alias_2249_, lean_object* v_declNames_2250_, lean_object* v_ns_2251_, lean_object* v_a_2252_, lean_object* v_a_2253_, lean_object* v_a_2254_, lean_object* v_a_2255_, lean_object* v_a_2256_, lean_object* v_a_2257_, lean_object* v_a_2258_){
_start:
{
lean_object* v___x_2260_; uint8_t v___x_2261_; 
lean_inc_ref(v_matchAlias_2247_);
lean_inc(v_alias_2249_);
lean_inc(v_ns_2251_);
v___x_2260_ = lean_apply_2(v_matchAlias_2247_, v_ns_2251_, v_alias_2249_);
v___x_2261_ = lean_unbox(v___x_2260_);
if (v___x_2261_ == 0)
{
if (lean_obj_tag(v_ns_2251_) == 1)
{
lean_object* v_pre_2262_; 
v_pre_2262_ = lean_ctor_get(v_ns_2251_, 0);
lean_inc(v_pre_2262_);
lean_dec_ref_known(v_ns_2251_, 2);
v_ns_2251_ = v_pre_2262_;
goto _start;
}
else
{
lean_object* v___x_2264_; lean_object* v___x_2265_; 
lean_dec(v_ns_2251_);
lean_dec(v_declNames_2250_);
lean_dec(v_alias_2249_);
lean_dec_ref(v_addAlias_2248_);
lean_dec_ref(v_matchAlias_2247_);
v___x_2264_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_2265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2265_, 0, v___x_2264_);
return v___x_2265_;
}
}
else
{
lean_object* v___x_2266_; 
lean_dec(v_ns_2251_);
lean_dec_ref(v_matchAlias_2247_);
lean_inc(v_a_2258_);
lean_inc_ref(v_a_2257_);
lean_inc(v_a_2256_);
lean_inc_ref(v_a_2255_);
lean_inc_ref(v_a_2254_);
lean_inc(v_a_2253_);
lean_inc_ref(v_a_2252_);
v___x_2266_ = lean_apply_10(v_addAlias_2248_, v_alias_2249_, v_declNames_2250_, v_a_2252_, v_a_2253_, v_a_2254_, v_a_2255_, v_a_2256_, v_a_2257_, v_a_2258_, lean_box(0));
return v___x_2266_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias___boxed(lean_object* v_matchAlias_2267_, lean_object* v_addAlias_2268_, lean_object* v_alias_2269_, lean_object* v_declNames_2270_, lean_object* v_ns_2271_, lean_object* v_a_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_, lean_object* v_a_2278_, lean_object* v_a_2279_){
_start:
{
lean_object* v_res_2280_; 
v_res_2280_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias(v_matchAlias_2267_, v_addAlias_2268_, v_alias_2269_, v_declNames_2270_, v_ns_2271_, v_a_2272_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_, v_a_2277_, v_a_2278_);
lean_dec(v_a_2278_);
lean_dec_ref(v_a_2277_);
lean_dec(v_a_2276_);
lean_dec_ref(v_a_2275_);
lean_dec_ref(v_a_2274_);
lean_dec(v_a_2273_);
lean_dec_ref(v_a_2272_);
return v_res_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(lean_object* v_a_2283_){
_start:
{
uint8_t v___x_2285_; 
v___x_2285_ = l_Lean_Server_RequestCancellationToken_wasCancelledByCancelRequest(v_a_2283_);
if (v___x_2285_ == 0)
{
lean_object* v___x_2286_; lean_object* v___x_2287_; 
v___x_2286_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_2287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2287_, 0, v___x_2286_);
return v___x_2287_;
}
else
{
lean_object* v___x_2288_; lean_object* v___x_2289_; 
v___x_2288_ = ((lean_object*)(l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___closed__0));
v___x_2289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2289_, 0, v___x_2288_);
return v___x_2289_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg___boxed(lean_object* v_a_2290_, lean_object* v___y_2291_){
_start:
{
lean_object* v_res_2292_; 
v_res_2292_ = l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(v_a_2290_);
lean_dec_ref(v_a_2290_);
return v_res_2292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1(lean_object* v_a_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_){
_start:
{
lean_object* v___x_2299_; 
v___x_2299_ = l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(v_a_2293_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___boxed(lean_object* v_a_2300_, lean_object* v___y_2301_, lean_object* v___y_2302_, lean_object* v___y_2303_, lean_object* v___y_2304_, lean_object* v___y_2305_){
_start:
{
lean_object* v_res_2306_; 
v_res_2306_ = l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1(v_a_2300_, v___y_2301_, v___y_2302_, v___y_2303_, v___y_2304_);
lean_dec(v___y_2304_);
lean_dec_ref(v___y_2303_);
lean_dec(v___y_2302_);
lean_dec_ref(v___y_2301_);
lean_dec_ref(v_a_2300_);
return v_res_2306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0(lean_object* v_ctx_2307_, lean_object* v_id_2308_, uint8_t v_danglingDot_2309_, lean_object* v_declName_2310_, lean_object* v_decl_2311_, lean_object* v___y_2312_, lean_object* v___y_2313_, lean_object* v___y_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_){
_start:
{
lean_object* v___x_2320_; 
lean_inc(v_declName_2310_);
v___x_2320_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_bestLabelForDecl_x3f(v_ctx_2307_, v_declName_2310_, v_id_2308_, v_danglingDot_2309_, v___y_2312_, v___y_2313_, v___y_2314_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_);
if (lean_obj_tag(v___x_2320_) == 0)
{
lean_object* v_a_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2373_; 
v_a_2321_ = lean_ctor_get(v___x_2320_, 0);
v_isSharedCheck_2373_ = !lean_is_exclusive(v___x_2320_);
if (v_isSharedCheck_2373_ == 0)
{
v___x_2323_ = v___x_2320_;
v_isShared_2324_ = v_isSharedCheck_2373_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_a_2321_);
lean_dec(v___x_2320_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2373_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
if (lean_obj_tag(v_a_2321_) == 0)
{
lean_object* v_a_2325_; lean_object* v___x_2327_; uint8_t v_isShared_2328_; uint8_t v_isSharedCheck_2335_; 
lean_dec_ref(v_decl_2311_);
lean_dec(v_declName_2310_);
v_a_2325_ = lean_ctor_get(v_a_2321_, 0);
v_isSharedCheck_2335_ = !lean_is_exclusive(v_a_2321_);
if (v_isSharedCheck_2335_ == 0)
{
v___x_2327_ = v_a_2321_;
v_isShared_2328_ = v_isSharedCheck_2335_;
goto v_resetjp_2326_;
}
else
{
lean_inc(v_a_2325_);
lean_dec(v_a_2321_);
v___x_2327_ = lean_box(0);
v_isShared_2328_ = v_isSharedCheck_2335_;
goto v_resetjp_2326_;
}
v_resetjp_2326_:
{
lean_object* v___x_2330_; 
if (v_isShared_2328_ == 0)
{
v___x_2330_ = v___x_2327_;
goto v_reusejp_2329_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v_a_2325_);
v___x_2330_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2329_;
}
v_reusejp_2329_:
{
lean_object* v___x_2332_; 
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v___x_2330_);
v___x_2332_ = v___x_2323_;
goto v_reusejp_2331_;
}
else
{
lean_object* v_reuseFailAlloc_2333_; 
v_reuseFailAlloc_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2333_, 0, v___x_2330_);
v___x_2332_ = v_reuseFailAlloc_2333_;
goto v_reusejp_2331_;
}
v_reusejp_2331_:
{
return v___x_2332_;
}
}
}
}
else
{
lean_object* v_a_2336_; 
v_a_2336_ = lean_ctor_get(v_a_2321_, 0);
lean_inc(v_a_2336_);
lean_dec_ref_known(v_a_2321_, 1);
if (lean_obj_tag(v_a_2336_) == 1)
{
lean_object* v_val_2337_; lean_object* v___x_2339_; uint8_t v_isShared_2340_; uint8_t v_isSharedCheck_2368_; 
lean_del_object(v___x_2323_);
v_val_2337_ = lean_ctor_get(v_a_2336_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v_a_2336_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2339_ = v_a_2336_;
v_isShared_2340_ = v_isSharedCheck_2368_;
goto v_resetjp_2338_;
}
else
{
lean_inc(v_val_2337_);
lean_dec(v_a_2336_);
v___x_2339_ = lean_box(0);
v_isShared_2340_ = v_isSharedCheck_2368_;
goto v_resetjp_2338_;
}
v_resetjp_2338_:
{
lean_object* v_kind_2341_; lean_object* v_tags_2342_; lean_object* v___x_2343_; 
v_kind_2341_ = lean_ctor_get(v_decl_2311_, 1);
lean_inc_ref(v_kind_2341_);
v_tags_2342_ = lean_ctor_get(v_decl_2311_, 2);
lean_inc_ref(v_tags_2342_);
lean_dec_ref(v_decl_2311_);
lean_inc(v___y_2318_);
lean_inc_ref(v___y_2317_);
lean_inc(v___y_2316_);
lean_inc_ref(v___y_2315_);
v___x_2343_ = lean_apply_5(v_kind_2341_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_, lean_box(0));
if (lean_obj_tag(v___x_2343_) == 0)
{
lean_object* v_a_2344_; lean_object* v___x_2345_; 
v_a_2344_ = lean_ctor_get(v___x_2343_, 0);
lean_inc(v_a_2344_);
lean_dec_ref_known(v___x_2343_, 1);
lean_inc(v___y_2318_);
lean_inc_ref(v___y_2317_);
lean_inc(v___y_2316_);
lean_inc_ref(v___y_2315_);
v___x_2345_ = lean_apply_5(v_tags_2342_, v___y_2315_, v___y_2316_, v___y_2317_, v___y_2318_, lean_box(0));
if (lean_obj_tag(v___x_2345_) == 0)
{
lean_object* v_a_2346_; lean_object* v___x_2348_; 
v_a_2346_ = lean_ctor_get(v___x_2345_, 0);
lean_inc(v_a_2346_);
lean_dec_ref_known(v___x_2345_, 1);
if (v_isShared_2340_ == 0)
{
lean_ctor_set_tag(v___x_2339_, 0);
lean_ctor_set(v___x_2339_, 0, v_declName_2310_);
v___x_2348_ = v___x_2339_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v_declName_2310_);
v___x_2348_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
uint8_t v___x_2349_; lean_object* v___x_2350_; 
v___x_2349_ = lean_unbox(v_a_2344_);
lean_dec(v_a_2344_);
v___x_2350_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v_val_2337_, v___x_2348_, v___x_2349_, v_a_2346_, v___y_2312_, v___y_2313_);
return v___x_2350_;
}
}
else
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2359_; 
lean_dec(v_a_2344_);
lean_del_object(v___x_2339_);
lean_dec(v_val_2337_);
lean_dec(v_declName_2310_);
v_a_2352_ = lean_ctor_get(v___x_2345_, 0);
v_isSharedCheck_2359_ = !lean_is_exclusive(v___x_2345_);
if (v_isSharedCheck_2359_ == 0)
{
v___x_2354_ = v___x_2345_;
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2345_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2359_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2357_; 
if (v_isShared_2355_ == 0)
{
v___x_2357_ = v___x_2354_;
goto v_reusejp_2356_;
}
else
{
lean_object* v_reuseFailAlloc_2358_; 
v_reuseFailAlloc_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2358_, 0, v_a_2352_);
v___x_2357_ = v_reuseFailAlloc_2358_;
goto v_reusejp_2356_;
}
v_reusejp_2356_:
{
return v___x_2357_;
}
}
}
}
else
{
lean_object* v_a_2360_; lean_object* v___x_2362_; uint8_t v_isShared_2363_; uint8_t v_isSharedCheck_2367_; 
lean_dec_ref(v_tags_2342_);
lean_del_object(v___x_2339_);
lean_dec(v_val_2337_);
lean_dec(v_declName_2310_);
v_a_2360_ = lean_ctor_get(v___x_2343_, 0);
v_isSharedCheck_2367_ = !lean_is_exclusive(v___x_2343_);
if (v_isSharedCheck_2367_ == 0)
{
v___x_2362_ = v___x_2343_;
v_isShared_2363_ = v_isSharedCheck_2367_;
goto v_resetjp_2361_;
}
else
{
lean_inc(v_a_2360_);
lean_dec(v___x_2343_);
v___x_2362_ = lean_box(0);
v_isShared_2363_ = v_isSharedCheck_2367_;
goto v_resetjp_2361_;
}
v_resetjp_2361_:
{
lean_object* v___x_2365_; 
if (v_isShared_2363_ == 0)
{
v___x_2365_ = v___x_2362_;
goto v_reusejp_2364_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_a_2360_);
v___x_2365_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2364_;
}
v_reusejp_2364_:
{
return v___x_2365_;
}
}
}
}
}
else
{
lean_object* v___x_2369_; lean_object* v___x_2371_; 
lean_dec(v_a_2336_);
lean_dec_ref(v_decl_2311_);
lean_dec(v_declName_2310_);
v___x_2369_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 0, v___x_2369_);
v___x_2371_ = v___x_2323_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v___x_2369_);
v___x_2371_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
return v___x_2371_;
}
}
}
}
}
else
{
lean_object* v_a_2374_; lean_object* v___x_2376_; uint8_t v_isShared_2377_; uint8_t v_isSharedCheck_2381_; 
lean_dec_ref(v_decl_2311_);
lean_dec(v_declName_2310_);
v_a_2374_ = lean_ctor_get(v___x_2320_, 0);
v_isSharedCheck_2381_ = !lean_is_exclusive(v___x_2320_);
if (v_isSharedCheck_2381_ == 0)
{
v___x_2376_ = v___x_2320_;
v_isShared_2377_ = v_isSharedCheck_2381_;
goto v_resetjp_2375_;
}
else
{
lean_inc(v_a_2374_);
lean_dec(v___x_2320_);
v___x_2376_ = lean_box(0);
v_isShared_2377_ = v_isSharedCheck_2381_;
goto v_resetjp_2375_;
}
v_resetjp_2375_:
{
lean_object* v___x_2379_; 
if (v_isShared_2377_ == 0)
{
v___x_2379_ = v___x_2376_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v_a_2374_);
v___x_2379_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
return v___x_2379_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0___boxed(lean_object* v_ctx_2382_, lean_object* v_id_2383_, lean_object* v_danglingDot_2384_, lean_object* v_declName_2385_, lean_object* v_decl_2386_, lean_object* v___y_2387_, lean_object* v___y_2388_, lean_object* v___y_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_, lean_object* v___y_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_){
_start:
{
uint8_t v_danglingDot_boxed_2395_; lean_object* v_res_2396_; 
v_danglingDot_boxed_2395_ = lean_unbox(v_danglingDot_2384_);
v_res_2396_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0(v_ctx_2382_, v_id_2383_, v_danglingDot_boxed_2395_, v_declName_2385_, v_decl_2386_, v___y_2387_, v___y_2388_, v___y_2389_, v___y_2390_, v___y_2391_, v___y_2392_, v___y_2393_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec(v___y_2391_);
lean_dec_ref(v___y_2390_);
lean_dec_ref(v___y_2389_);
lean_dec(v___y_2388_);
lean_dec_ref(v___y_2387_);
return v_res_2396_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1(lean_object* v_id_2397_, uint8_t v_danglingDot_2398_, lean_object* v_ns_2399_, lean_object* v_alias_2400_){
_start:
{
uint8_t v___x_2401_; 
v___x_2401_ = l_Lean_Name_isPrefixOf(v_ns_2399_, v_alias_2400_);
if (v___x_2401_ == 0)
{
lean_dec(v_alias_2400_);
return v___x_2401_;
}
else
{
lean_object* v___x_2402_; lean_object* v___x_2403_; uint8_t v___x_2404_; 
v___x_2402_ = lean_box(0);
v___x_2403_ = l_Lean_Name_replacePrefix(v_alias_2400_, v_ns_2399_, v___x_2402_);
v___x_2404_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_2397_, v___x_2403_, v_danglingDot_2398_);
lean_dec(v___x_2403_);
return v___x_2404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1___boxed(lean_object* v_id_2405_, lean_object* v_danglingDot_2406_, lean_object* v_ns_2407_, lean_object* v_alias_2408_){
_start:
{
uint8_t v_danglingDot_boxed_2409_; uint8_t v_res_2410_; lean_object* v_r_2411_; 
v_danglingDot_boxed_2409_ = lean_unbox(v_danglingDot_2406_);
v_res_2410_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1(v_id_2405_, v_danglingDot_boxed_2409_, v_ns_2407_, v_alias_2408_);
lean_dec(v_ns_2407_);
lean_dec(v_id_2405_);
v_r_2411_ = lean_box(v_res_2410_);
return v_r_2411_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(lean_object* v_a_2412_, lean_object* v___x_2413_, lean_object* v_alias_2414_, lean_object* v_as_2415_, lean_object* v___y_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_, lean_object* v___y_2421_){
_start:
{
if (lean_obj_tag(v_as_2415_) == 0)
{
lean_object* v___x_2423_; lean_object* v___x_2424_; 
lean_dec_ref(v___x_2413_);
v___x_2423_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_2424_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2424_, 0, v___x_2423_);
return v___x_2424_;
}
else
{
lean_object* v_head_2425_; lean_object* v_tail_2426_; uint8_t v___x_2427_; 
v_head_2425_ = lean_ctor_get(v_as_2415_, 0);
lean_inc_n(v_head_2425_, 2);
v_tail_2426_ = lean_ctor_get(v_as_2415_, 1);
lean_inc(v_tail_2426_);
lean_dec_ref_known(v_as_2415_, 2);
lean_inc_ref(v___x_2413_);
v___x_2427_ = l_Lean_Server_Completion_allowCompletion(v_a_2412_, v___x_2413_, v_head_2425_);
if (v___x_2427_ == 0)
{
lean_dec(v_head_2425_);
v_as_2415_ = v_tail_2426_;
goto _start;
}
else
{
lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
v___x_2429_ = l_Lean_Name_getString_x21(v_alias_2414_);
v___x_2430_ = lean_box(0);
v___x_2431_ = l_Lean_Name_str___override(v___x_2430_, v___x_2429_);
v___x_2432_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(v___x_2431_, v_head_2425_, v___y_2416_, v___y_2417_, v___y_2418_, v___y_2419_, v___y_2420_, v___y_2421_);
if (lean_obj_tag(v___x_2432_) == 0)
{
lean_dec_ref_known(v___x_2432_, 1);
v_as_2415_ = v_tail_2426_;
goto _start;
}
else
{
lean_dec(v_tail_2426_);
lean_dec_ref(v___x_2413_);
return v___x_2432_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg___boxed(lean_object* v_a_2434_, lean_object* v___x_2435_, lean_object* v_alias_2436_, lean_object* v_as_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_){
_start:
{
lean_object* v_res_2445_; 
v_res_2445_ = l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(v_a_2434_, v___x_2435_, v_alias_2436_, v_as_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_, v___y_2442_, v___y_2443_);
lean_dec(v___y_2443_);
lean_dec_ref(v___y_2442_);
lean_dec(v___y_2441_);
lean_dec_ref(v___y_2440_);
lean_dec(v___y_2439_);
lean_dec_ref(v___y_2438_);
lean_dec(v_alias_2436_);
lean_dec_ref(v_a_2434_);
return v_res_2445_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2(lean_object* v_a_2446_, lean_object* v_env_2447_, lean_object* v_alias_2448_, lean_object* v_declNames_2449_, lean_object* v___y_2450_, lean_object* v___y_2451_, lean_object* v___y_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_, lean_object* v___y_2455_, lean_object* v___y_2456_){
_start:
{
lean_object* v___x_2458_; 
v___x_2458_ = l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(v_a_2446_, v_env_2447_, v_alias_2448_, v_declNames_2449_, v___y_2450_, v___y_2451_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_);
return v___x_2458_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2___boxed(lean_object* v_a_2459_, lean_object* v_env_2460_, lean_object* v_alias_2461_, lean_object* v_declNames_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_, lean_object* v___y_2465_, lean_object* v___y_2466_, lean_object* v___y_2467_, lean_object* v___y_2468_, lean_object* v___y_2469_, lean_object* v___y_2470_){
_start:
{
lean_object* v_res_2471_; 
v_res_2471_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2(v_a_2459_, v_env_2460_, v_alias_2461_, v_declNames_2462_, v___y_2463_, v___y_2464_, v___y_2465_, v___y_2466_, v___y_2467_, v___y_2468_, v___y_2469_);
lean_dec(v___y_2469_);
lean_dec_ref(v___y_2468_);
lean_dec(v___y_2467_);
lean_dec_ref(v___y_2466_);
lean_dec_ref(v___y_2465_);
lean_dec(v___y_2464_);
lean_dec_ref(v___y_2463_);
lean_dec(v_alias_2461_);
lean_dec_ref(v_a_2459_);
return v_res_2471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3(lean_object* v___f_2472_, lean_object* v___f_2473_, lean_object* v_currNamespace_2474_, lean_object* v_alias_2475_, lean_object* v_declNames_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v___y_2481_, lean_object* v___y_2482_, lean_object* v___y_2483_){
_start:
{
lean_object* v___x_2485_; 
v___x_2485_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_searchAlias(v___f_2472_, v___f_2473_, v_alias_2475_, v_declNames_2476_, v_currNamespace_2474_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_, v___y_2482_, v___y_2483_);
return v___x_2485_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3___boxed(lean_object* v___f_2486_, lean_object* v___f_2487_, lean_object* v_currNamespace_2488_, lean_object* v_alias_2489_, lean_object* v_declNames_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_, lean_object* v___y_2496_, lean_object* v___y_2497_, lean_object* v___y_2498_){
_start:
{
lean_object* v_res_2499_; 
v_res_2499_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3(v___f_2486_, v___f_2487_, v_currNamespace_2488_, v_alias_2489_, v_declNames_2490_, v___y_2491_, v___y_2492_, v___y_2493_, v___y_2494_, v___y_2495_, v___y_2496_, v___y_2497_);
lean_dec(v___y_2497_);
lean_dec_ref(v___y_2496_);
lean_dec(v___y_2495_);
lean_dec_ref(v___y_2494_);
lean_dec_ref(v___y_2493_);
lean_dec(v___y_2492_);
lean_dec_ref(v___y_2491_);
return v_res_2499_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg(lean_object* v_f_2500_, lean_object* v_x_2501_, lean_object* v_x_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_, lean_object* v___y_2509_){
_start:
{
if (lean_obj_tag(v_x_2502_) == 0)
{
lean_object* v___x_2511_; lean_object* v___x_2512_; 
lean_dec_ref(v_f_2500_);
v___x_2511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2511_, 0, v_x_2501_);
v___x_2512_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2512_, 0, v___x_2511_);
return v___x_2512_;
}
else
{
lean_object* v_key_2513_; lean_object* v_value_2514_; lean_object* v_tail_2515_; lean_object* v___x_2516_; 
v_key_2513_ = lean_ctor_get(v_x_2502_, 0);
lean_inc(v_key_2513_);
v_value_2514_ = lean_ctor_get(v_x_2502_, 1);
lean_inc(v_value_2514_);
v_tail_2515_ = lean_ctor_get(v_x_2502_, 2);
lean_inc(v_tail_2515_);
lean_dec_ref_known(v_x_2502_, 3);
lean_inc_ref(v_f_2500_);
lean_inc(v___y_2509_);
lean_inc_ref(v___y_2508_);
lean_inc(v___y_2507_);
lean_inc_ref(v___y_2506_);
lean_inc_ref(v___y_2505_);
lean_inc(v___y_2504_);
lean_inc_ref(v___y_2503_);
v___x_2516_ = lean_apply_10(v_f_2500_, v_key_2513_, v_value_2514_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_, v___y_2507_, v___y_2508_, v___y_2509_, lean_box(0));
if (lean_obj_tag(v___x_2516_) == 0)
{
lean_object* v_a_2517_; 
v_a_2517_ = lean_ctor_get(v___x_2516_, 0);
lean_inc(v_a_2517_);
if (lean_obj_tag(v_a_2517_) == 0)
{
lean_dec_ref_known(v_a_2517_, 1);
lean_dec(v_tail_2515_);
lean_dec_ref(v_f_2500_);
return v___x_2516_;
}
else
{
lean_object* v_a_2518_; 
lean_dec_ref_known(v___x_2516_, 1);
v_a_2518_ = lean_ctor_get(v_a_2517_, 0);
lean_inc(v_a_2518_);
lean_dec_ref_known(v_a_2517_, 1);
v_x_2501_ = v_a_2518_;
v_x_2502_ = v_tail_2515_;
goto _start;
}
}
else
{
lean_dec(v_tail_2515_);
lean_dec_ref(v_f_2500_);
return v___x_2516_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg___boxed(lean_object* v_f_2520_, lean_object* v_x_2521_, lean_object* v_x_2522_, lean_object* v___y_2523_, lean_object* v___y_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg(v_f_2520_, v_x_2521_, v_x_2522_, v___y_2523_, v___y_2524_, v___y_2525_, v___y_2526_, v___y_2527_, v___y_2528_, v___y_2529_);
lean_dec(v___y_2529_);
lean_dec_ref(v___y_2528_);
lean_dec(v___y_2527_);
lean_dec_ref(v___y_2526_);
lean_dec_ref(v___y_2525_);
lean_dec(v___y_2524_);
lean_dec_ref(v___y_2523_);
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg(lean_object* v_f_2532_, lean_object* v_as_2533_, size_t v_i_2534_, size_t v_stop_2535_, lean_object* v_b_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_){
_start:
{
uint8_t v___x_2545_; 
v___x_2545_ = lean_usize_dec_eq(v_i_2534_, v_stop_2535_);
if (v___x_2545_ == 0)
{
lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; 
v___x_2546_ = lean_array_uget_borrowed(v_as_2533_, v_i_2534_);
v___x_2547_ = lean_box(0);
lean_inc(v___x_2546_);
lean_inc_ref(v_f_2532_);
v___x_2548_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg(v_f_2532_, v___x_2547_, v___x_2546_, v___y_2537_, v___y_2538_, v___y_2539_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_);
if (lean_obj_tag(v___x_2548_) == 0)
{
lean_object* v_a_2549_; 
v_a_2549_ = lean_ctor_get(v___x_2548_, 0);
if (lean_obj_tag(v_a_2549_) == 0)
{
lean_dec_ref(v_f_2532_);
return v___x_2548_;
}
else
{
lean_object* v_a_2550_; size_t v___x_2551_; size_t v___x_2552_; 
lean_inc_ref(v_a_2549_);
lean_dec_ref_known(v___x_2548_, 1);
v_a_2550_ = lean_ctor_get(v_a_2549_, 0);
lean_inc(v_a_2550_);
lean_dec_ref_known(v_a_2549_, 1);
v___x_2551_ = ((size_t)1ULL);
v___x_2552_ = lean_usize_add(v_i_2534_, v___x_2551_);
v_i_2534_ = v___x_2552_;
v_b_2536_ = v_a_2550_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_2532_);
return v___x_2548_;
}
}
else
{
lean_object* v___x_2554_; lean_object* v___x_2555_; 
lean_dec_ref(v_f_2532_);
v___x_2554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2554_, 0, v_b_2536_);
v___x_2555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2555_, 0, v___x_2554_);
return v___x_2555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg___boxed(lean_object* v_f_2556_, lean_object* v_as_2557_, lean_object* v_i_2558_, lean_object* v_stop_2559_, lean_object* v_b_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_){
_start:
{
size_t v_i_boxed_2569_; size_t v_stop_boxed_2570_; lean_object* v_res_2571_; 
v_i_boxed_2569_ = lean_unbox_usize(v_i_2558_);
lean_dec(v_i_2558_);
v_stop_boxed_2570_ = lean_unbox_usize(v_stop_2559_);
lean_dec(v_stop_2559_);
v_res_2571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg(v_f_2556_, v_as_2557_, v_i_boxed_2569_, v_stop_boxed_2570_, v_b_2560_, v___y_2561_, v___y_2562_, v___y_2563_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_);
lean_dec(v___y_2567_);
lean_dec_ref(v___y_2566_);
lean_dec(v___y_2565_);
lean_dec_ref(v___y_2564_);
lean_dec_ref(v___y_2563_);
lean_dec(v___y_2562_);
lean_dec_ref(v___y_2561_);
lean_dec_ref(v_as_2557_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0(lean_object* v_f_2572_, lean_object* v_x_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_, lean_object* v___y_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_){
_start:
{
lean_object* v___x_2584_; 
lean_inc(v___y_2582_);
lean_inc_ref(v___y_2581_);
lean_inc(v___y_2580_);
lean_inc_ref(v___y_2579_);
lean_inc_ref(v___y_2578_);
lean_inc(v___y_2577_);
lean_inc_ref(v___y_2576_);
v___x_2584_ = lean_apply_10(v_f_2572_, v___y_2574_, v___y_2575_, v___y_2576_, v___y_2577_, v___y_2578_, v___y_2579_, v___y_2580_, v___y_2581_, v___y_2582_, lean_box(0));
return v___x_2584_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0___boxed(lean_object* v_f_2585_, lean_object* v_x_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_, lean_object* v___y_2596_){
_start:
{
lean_object* v_res_2597_; 
v_res_2597_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0(v_f_2585_, v_x_2586_, v___y_2587_, v___y_2588_, v___y_2589_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_, v___y_2595_);
lean_dec(v___y_2595_);
lean_dec_ref(v___y_2594_);
lean_dec(v___y_2593_);
lean_dec_ref(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec(v___y_2590_);
lean_dec_ref(v___y_2589_);
return v_res_2597_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize(lean_object* v_f_2598_, lean_object* v_keys_2599_, lean_object* v_vals_2600_, size_t v_i_2601_, lean_object* v_acc_2602_, lean_object* v___y_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_){
_start:
{
size_t v___x_2611_; uint8_t v___x_2612_; 
v___x_2611_ = lean_array_size(v_keys_2599_);
v___x_2612_ = lean_usize_dec_lt(v_i_2601_, v___x_2611_);
if (v___x_2612_ == 0)
{
lean_object* v___x_2613_; lean_object* v___x_2614_; 
lean_dec_ref(v_f_2598_);
v___x_2613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2613_, 0, v_acc_2602_);
v___x_2614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2614_, 0, v___x_2613_);
return v___x_2614_;
}
else
{
lean_object* v_k_2615_; lean_object* v_v_2616_; lean_object* v___x_2617_; 
v_k_2615_ = lean_array_uget_borrowed(v_keys_2599_, v_i_2601_);
v_v_2616_ = lean_array_uget_borrowed(v_vals_2600_, v_i_2601_);
lean_inc_ref(v_f_2598_);
lean_inc(v___y_2609_);
lean_inc_ref(v___y_2608_);
lean_inc(v___y_2607_);
lean_inc_ref(v___y_2606_);
lean_inc_ref(v___y_2605_);
lean_inc(v___y_2604_);
lean_inc_ref(v___y_2603_);
lean_inc(v_v_2616_);
lean_inc(v_k_2615_);
v___x_2617_ = lean_apply_11(v_f_2598_, v_acc_2602_, v_k_2615_, v_v_2616_, v___y_2603_, v___y_2604_, v___y_2605_, v___y_2606_, v___y_2607_, v___y_2608_, v___y_2609_, lean_box(0));
if (lean_obj_tag(v___x_2617_) == 0)
{
lean_object* v_a_2618_; 
v_a_2618_ = lean_ctor_get(v___x_2617_, 0);
lean_inc(v_a_2618_);
if (lean_obj_tag(v_a_2618_) == 0)
{
lean_dec_ref_known(v_a_2618_, 1);
lean_dec_ref(v_f_2598_);
return v___x_2617_;
}
else
{
lean_object* v_a_2619_; size_t v___x_2620_; size_t v___x_2621_; 
lean_dec_ref_known(v___x_2617_, 1);
v_a_2619_ = lean_ctor_get(v_a_2618_, 0);
lean_inc(v_a_2619_);
lean_dec_ref_known(v_a_2618_, 1);
v___x_2620_ = ((size_t)1ULL);
v___x_2621_ = lean_usize_add(v_i_2601_, v___x_2620_);
v_i_2601_ = v___x_2621_;
v_acc_2602_ = v_a_2619_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_2598_);
return v___x_2617_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg(lean_object* v_f_2623_, lean_object* v_keys_2624_, lean_object* v_vals_2625_, lean_object* v_i_2626_, lean_object* v_acc_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_){
_start:
{
uint8_t v___x_2636_; 
v___x_2636_ = lean_is_scalar(v_i_2626_);
if (v___x_2636_ == 0)
{
lean_object* v___x_2637_; uint8_t v___x_2638_; 
v___x_2637_ = lean_array_get_size(v_keys_2624_);
v___x_2638_ = lean_nat_dec_lt(v_i_2626_, v___x_2637_);
if (v___x_2638_ == 0)
{
lean_object* v___x_2639_; lean_object* v___x_2640_; 
lean_dec(v_i_2626_);
lean_dec_ref(v_f_2623_);
v___x_2639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2639_, 0, v_acc_2627_);
v___x_2640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2640_, 0, v___x_2639_);
return v___x_2640_;
}
else
{
lean_object* v_k_2641_; lean_object* v_v_2642_; lean_object* v___x_2643_; 
v_k_2641_ = lean_array_fget_borrowed(v_keys_2624_, v_i_2626_);
v_v_2642_ = lean_array_fget_borrowed(v_vals_2625_, v_i_2626_);
lean_inc_ref(v_f_2623_);
lean_inc(v___y_2634_);
lean_inc_ref(v___y_2633_);
lean_inc(v___y_2632_);
lean_inc_ref(v___y_2631_);
lean_inc_ref(v___y_2630_);
lean_inc(v___y_2629_);
lean_inc_ref(v___y_2628_);
lean_inc(v_v_2642_);
lean_inc(v_k_2641_);
v___x_2643_ = lean_apply_11(v_f_2623_, v_acc_2627_, v_k_2641_, v_v_2642_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_, lean_box(0));
if (lean_obj_tag(v___x_2643_) == 0)
{
lean_object* v_a_2644_; 
v_a_2644_ = lean_ctor_get(v___x_2643_, 0);
lean_inc(v_a_2644_);
if (lean_obj_tag(v_a_2644_) == 0)
{
lean_dec_ref_known(v_a_2644_, 1);
lean_dec(v_i_2626_);
lean_dec_ref(v_f_2623_);
return v___x_2643_;
}
else
{
lean_object* v_a_2645_; lean_object* v___x_2646_; lean_object* v___x_2647_; 
lean_dec_ref_known(v___x_2643_, 1);
v_a_2645_ = lean_ctor_get(v_a_2644_, 0);
lean_inc(v_a_2645_);
lean_dec_ref_known(v_a_2644_, 1);
v___x_2646_ = lean_unsigned_to_nat(1u);
v___x_2647_ = lean_nat_add(v_i_2626_, v___x_2646_);
lean_dec(v_i_2626_);
v_i_2626_ = v___x_2647_;
v_acc_2627_ = v_a_2645_;
goto _start;
}
}
else
{
lean_dec(v_i_2626_);
lean_dec_ref(v_f_2623_);
return v___x_2643_;
}
}
}
else
{
size_t v___x_2649_; lean_object* v___x_2650_; 
v___x_2649_ = lean_usize_of_nat(v_i_2626_);
lean_dec(v_i_2626_);
v___x_2650_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize(v_f_2623_, v_keys_2624_, v_vals_2625_, v___x_2649_, v_acc_2627_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_, v___y_2632_, v___y_2633_, v___y_2634_);
return v___x_2650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize___boxed(lean_object* v_f_2651_, lean_object* v_keys_2652_, lean_object* v_vals_2653_, lean_object* v_i_2654_, lean_object* v_acc_2655_, lean_object* v___y_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_){
_start:
{
size_t v_i_boxed_2664_; lean_object* v_res_2665_; 
v_i_boxed_2664_ = lean_unbox_usize(v_i_2654_);
lean_dec(v_i_2654_);
v_res_2665_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___usize(v_f_2651_, v_keys_2652_, v_vals_2653_, v_i_boxed_2664_, v_acc_2655_, v___y_2656_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_, v___y_2661_, v___y_2662_);
lean_dec(v___y_2662_);
lean_dec_ref(v___y_2661_);
lean_dec(v___y_2660_);
lean_dec_ref(v___y_2659_);
lean_dec_ref(v___y_2658_);
lean_dec(v___y_2657_);
lean_dec_ref(v___y_2656_);
lean_dec_ref(v_vals_2653_);
lean_dec_ref(v_keys_2652_);
return v_res_2665_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg___boxed(lean_object* v_f_2666_, lean_object* v_keys_2667_, lean_object* v_vals_2668_, lean_object* v_i_2669_, lean_object* v_acc_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_, lean_object* v___y_2673_, lean_object* v___y_2674_, lean_object* v___y_2675_, lean_object* v___y_2676_, lean_object* v___y_2677_, lean_object* v___y_2678_){
_start:
{
lean_object* v_res_2679_; 
v_res_2679_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg(v_f_2666_, v_keys_2667_, v_vals_2668_, v_i_2669_, v_acc_2670_, v___y_2671_, v___y_2672_, v___y_2673_, v___y_2674_, v___y_2675_, v___y_2676_, v___y_2677_);
lean_dec(v___y_2677_);
lean_dec_ref(v___y_2676_);
lean_dec(v___y_2675_);
lean_dec_ref(v___y_2674_);
lean_dec_ref(v___y_2673_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v_vals_2668_);
lean_dec_ref(v_keys_2667_);
return v_res_2679_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg(lean_object* v_f_2680_, lean_object* v_as_2681_, size_t v_i_2682_, size_t v_stop_2683_, lean_object* v_b_2684_, lean_object* v___y_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_){
_start:
{
uint8_t v___x_2693_; 
v___x_2693_ = lean_usize_dec_eq(v_i_2682_, v_stop_2683_);
if (v___x_2693_ == 0)
{
lean_object* v_a_2695_; lean_object* v___y_2700_; lean_object* v___x_2703_; 
v___x_2703_ = lean_array_uget_borrowed(v_as_2681_, v_i_2682_);
switch(lean_obj_tag(v___x_2703_))
{
case 0:
{
lean_object* v_key_2704_; lean_object* v_val_2705_; lean_object* v___x_2706_; 
v_key_2704_ = lean_ctor_get(v___x_2703_, 0);
v_val_2705_ = lean_ctor_get(v___x_2703_, 1);
lean_inc_ref(v_f_2680_);
lean_inc(v___y_2691_);
lean_inc_ref(v___y_2690_);
lean_inc(v___y_2689_);
lean_inc_ref(v___y_2688_);
lean_inc_ref(v___y_2687_);
lean_inc(v___y_2686_);
lean_inc_ref(v___y_2685_);
lean_inc(v_val_2705_);
lean_inc(v_key_2704_);
v___x_2706_ = lean_apply_11(v_f_2680_, v_b_2684_, v_key_2704_, v_val_2705_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_, lean_box(0));
v___y_2700_ = v___x_2706_;
goto v___jp_2699_;
}
case 1:
{
lean_object* v_node_2707_; lean_object* v___x_2708_; 
v_node_2707_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_node_2707_);
lean_inc_ref(v_f_2680_);
v___x_2708_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v_f_2680_, v_node_2707_, v_b_2684_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_);
v___y_2700_ = v___x_2708_;
goto v___jp_2699_;
}
default: 
{
v_a_2695_ = v_b_2684_;
goto v___jp_2694_;
}
}
v___jp_2694_:
{
size_t v___x_2696_; size_t v___x_2697_; 
v___x_2696_ = ((size_t)1ULL);
v___x_2697_ = lean_usize_add(v_i_2682_, v___x_2696_);
v_i_2682_ = v___x_2697_;
v_b_2684_ = v_a_2695_;
goto _start;
}
v___jp_2699_:
{
if (lean_obj_tag(v___y_2700_) == 0)
{
lean_object* v_a_2701_; 
v_a_2701_ = lean_ctor_get(v___y_2700_, 0);
if (lean_obj_tag(v_a_2701_) == 0)
{
lean_dec_ref(v_f_2680_);
return v___y_2700_;
}
else
{
lean_object* v_a_2702_; 
lean_inc_ref(v_a_2701_);
lean_dec_ref_known(v___y_2700_, 1);
v_a_2702_ = lean_ctor_get(v_a_2701_, 0);
lean_inc(v_a_2702_);
lean_dec_ref_known(v_a_2701_, 1);
v_a_2695_ = v_a_2702_;
goto v___jp_2694_;
}
}
else
{
lean_dec_ref(v_f_2680_);
return v___y_2700_;
}
}
}
else
{
lean_object* v___x_2709_; lean_object* v___x_2710_; 
lean_dec_ref(v_f_2680_);
v___x_2709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2709_, 0, v_b_2684_);
v___x_2710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2710_, 0, v___x_2709_);
return v___x_2710_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(lean_object* v_f_2711_, lean_object* v_x_2712_, lean_object* v_x_2713_, lean_object* v___y_2714_, lean_object* v___y_2715_, lean_object* v___y_2716_, lean_object* v___y_2717_, lean_object* v___y_2718_, lean_object* v___y_2719_, lean_object* v___y_2720_){
_start:
{
if (lean_obj_tag(v_x_2712_) == 0)
{
lean_object* v_es_2722_; lean_object* v___x_2724_; uint8_t v_isShared_2725_; uint8_t v_isSharedCheck_2736_; 
v_es_2722_ = lean_ctor_get(v_x_2712_, 0);
v_isSharedCheck_2736_ = !lean_is_exclusive(v_x_2712_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2724_ = v_x_2712_;
v_isShared_2725_ = v_isSharedCheck_2736_;
goto v_resetjp_2723_;
}
else
{
lean_inc(v_es_2722_);
lean_dec(v_x_2712_);
v___x_2724_ = lean_box(0);
v_isShared_2725_ = v_isSharedCheck_2736_;
goto v_resetjp_2723_;
}
v_resetjp_2723_:
{
lean_object* v___x_2726_; lean_object* v___x_2727_; uint8_t v___x_2728_; 
v___x_2726_ = lean_unsigned_to_nat(0u);
v___x_2727_ = lean_array_get_size(v_es_2722_);
v___x_2728_ = lean_nat_dec_lt(v___x_2726_, v___x_2727_);
if (v___x_2728_ == 0)
{
lean_object* v___x_2730_; 
lean_dec_ref(v_es_2722_);
lean_dec_ref(v_f_2711_);
if (v_isShared_2725_ == 0)
{
lean_ctor_set_tag(v___x_2724_, 1);
lean_ctor_set(v___x_2724_, 0, v_x_2713_);
v___x_2730_ = v___x_2724_;
goto v_reusejp_2729_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v_x_2713_);
v___x_2730_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2729_;
}
v_reusejp_2729_:
{
lean_object* v___x_2731_; 
v___x_2731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2731_, 0, v___x_2730_);
return v___x_2731_;
}
}
else
{
size_t v___x_2733_; size_t v___x_2734_; lean_object* v___x_2735_; 
lean_del_object(v___x_2724_);
v___x_2733_ = ((size_t)0ULL);
v___x_2734_ = lean_usize_of_nat(v___x_2727_);
v___x_2735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg(v_f_2711_, v_es_2722_, v___x_2733_, v___x_2734_, v_x_2713_, v___y_2714_, v___y_2715_, v___y_2716_, v___y_2717_, v___y_2718_, v___y_2719_, v___y_2720_);
lean_dec_ref(v_es_2722_);
return v___x_2735_;
}
}
}
else
{
lean_object* v_ks_2737_; lean_object* v_vs_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; 
v_ks_2737_ = lean_ctor_get(v_x_2712_, 0);
lean_inc_ref(v_ks_2737_);
v_vs_2738_ = lean_ctor_get(v_x_2712_, 1);
lean_inc_ref(v_vs_2738_);
lean_dec_ref_known(v_x_2712_, 2);
v___x_2739_ = lean_unsigned_to_nat(0u);
v___x_2740_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg(v_f_2711_, v_ks_2737_, v_vs_2738_, v___x_2739_, v_x_2713_, v___y_2714_, v___y_2715_, v___y_2716_, v___y_2717_, v___y_2718_, v___y_2719_, v___y_2720_);
lean_dec_ref(v_vs_2738_);
lean_dec_ref(v_ks_2737_);
return v___x_2740_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg___boxed(lean_object* v_f_2741_, lean_object* v_x_2742_, lean_object* v_x_2743_, lean_object* v___y_2744_, lean_object* v___y_2745_, lean_object* v___y_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_, lean_object* v___y_2751_){
_start:
{
lean_object* v_res_2752_; 
v_res_2752_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v_f_2741_, v_x_2742_, v_x_2743_, v___y_2744_, v___y_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_, v___y_2750_);
lean_dec(v___y_2750_);
lean_dec_ref(v___y_2749_);
lean_dec(v___y_2748_);
lean_dec_ref(v___y_2747_);
lean_dec_ref(v___y_2746_);
lean_dec(v___y_2745_);
lean_dec_ref(v___y_2744_);
return v_res_2752_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg___boxed(lean_object* v_f_2753_, lean_object* v_as_2754_, lean_object* v_i_2755_, lean_object* v_stop_2756_, lean_object* v_b_2757_, lean_object* v___y_2758_, lean_object* v___y_2759_, lean_object* v___y_2760_, lean_object* v___y_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_){
_start:
{
size_t v_i_boxed_2766_; size_t v_stop_boxed_2767_; lean_object* v_res_2768_; 
v_i_boxed_2766_ = lean_unbox_usize(v_i_2755_);
lean_dec(v_i_2755_);
v_stop_boxed_2767_ = lean_unbox_usize(v_stop_2756_);
lean_dec(v_stop_2756_);
v_res_2768_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg(v_f_2753_, v_as_2754_, v_i_boxed_2766_, v_stop_boxed_2767_, v_b_2757_, v___y_2758_, v___y_2759_, v___y_2760_, v___y_2761_, v___y_2762_, v___y_2763_, v___y_2764_);
lean_dec(v___y_2764_);
lean_dec_ref(v___y_2763_);
lean_dec(v___y_2762_);
lean_dec_ref(v___y_2761_);
lean_dec_ref(v___y_2760_);
lean_dec(v___y_2759_);
lean_dec_ref(v___y_2758_);
lean_dec_ref(v_as_2754_);
return v_res_2768_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(lean_object* v_map_2769_, lean_object* v_f_2770_, lean_object* v___y_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_, lean_object* v___y_2774_, lean_object* v___y_2775_, lean_object* v___y_2776_, lean_object* v___y_2777_){
_start:
{
lean_object* v___f_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___f_2779_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___lam__0___boxed), 12, 1);
lean_closure_set(v___f_2779_, 0, v_f_2770_);
v___x_2780_ = lean_box(0);
v___x_2781_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v___f_2779_, v_map_2769_, v___x_2780_, v___y_2771_, v___y_2772_, v___y_2773_, v___y_2774_, v___y_2775_, v___y_2776_, v___y_2777_);
return v___x_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg___boxed(lean_object* v_map_2782_, lean_object* v_f_2783_, lean_object* v___y_2784_, lean_object* v___y_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_, lean_object* v___y_2788_, lean_object* v___y_2789_, lean_object* v___y_2790_, lean_object* v___y_2791_){
_start:
{
lean_object* v_res_2792_; 
v_res_2792_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(v_map_2782_, v_f_2783_, v___y_2784_, v___y_2785_, v___y_2786_, v___y_2787_, v___y_2788_, v___y_2789_, v___y_2790_);
lean_dec(v___y_2790_);
lean_dec_ref(v___y_2789_);
lean_dec(v___y_2788_);
lean_dec_ref(v___y_2787_);
lean_dec_ref(v___y_2786_);
lean_dec(v___y_2785_);
lean_dec_ref(v___y_2784_);
return v_res_2792_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(lean_object* v_s_2793_, lean_object* v_f_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_){
_start:
{
lean_object* v_map_u2081_2803_; lean_object* v_map_u2082_2804_; lean_object* v_buckets_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; uint8_t v___x_2808_; 
v_map_u2081_2803_ = lean_ctor_get(v_s_2793_, 0);
lean_inc_ref(v_map_u2081_2803_);
v_map_u2082_2804_ = lean_ctor_get(v_s_2793_, 1);
lean_inc_ref(v_map_u2082_2804_);
lean_dec_ref(v_s_2793_);
v_buckets_2805_ = lean_ctor_get(v_map_u2081_2803_, 1);
lean_inc_ref(v_buckets_2805_);
lean_dec_ref(v_map_u2081_2803_);
v___x_2806_ = lean_unsigned_to_nat(0u);
v___x_2807_ = lean_array_get_size(v_buckets_2805_);
v___x_2808_ = lean_nat_dec_lt(v___x_2806_, v___x_2807_);
if (v___x_2808_ == 0)
{
lean_object* v___x_2809_; 
lean_dec_ref(v_buckets_2805_);
v___x_2809_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(v_map_u2082_2804_, v_f_2794_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_);
return v___x_2809_;
}
else
{
lean_object* v___x_2810_; size_t v___x_2811_; size_t v___x_2812_; lean_object* v___x_2813_; 
v___x_2810_ = lean_box(0);
v___x_2811_ = ((size_t)0ULL);
v___x_2812_ = lean_usize_of_nat(v___x_2807_);
lean_inc_ref(v_f_2794_);
v___x_2813_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg(v_f_2794_, v_buckets_2805_, v___x_2811_, v___x_2812_, v___x_2810_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_);
lean_dec_ref(v_buckets_2805_);
if (lean_obj_tag(v___x_2813_) == 0)
{
lean_object* v_a_2814_; 
v_a_2814_ = lean_ctor_get(v___x_2813_, 0);
if (lean_obj_tag(v_a_2814_) == 0)
{
lean_dec_ref(v_map_u2082_2804_);
lean_dec_ref(v_f_2794_);
return v___x_2813_;
}
else
{
lean_object* v___x_2815_; 
lean_dec_ref_known(v___x_2813_, 1);
v___x_2815_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(v_map_u2082_2804_, v_f_2794_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_);
return v___x_2815_;
}
}
else
{
lean_dec_ref(v_map_u2082_2804_);
lean_dec_ref(v_f_2794_);
return v___x_2813_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg___boxed(lean_object* v_s_2816_, lean_object* v_f_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_, lean_object* v___y_2823_, lean_object* v___y_2824_, lean_object* v___y_2825_){
_start:
{
lean_object* v_res_2826_; 
v_res_2826_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(v_s_2816_, v_f_2817_, v___y_2818_, v___y_2819_, v___y_2820_, v___y_2821_, v___y_2822_, v___y_2823_, v___y_2824_);
lean_dec(v___y_2824_);
lean_dec_ref(v___y_2823_);
lean_dec(v___y_2822_);
lean_dec_ref(v___y_2821_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec_ref(v___y_2818_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0(lean_object* v_f_2827_, lean_object* v_decl_2828_, lean_object* v_ci_2829_, lean_object* v___y_2830_, lean_object* v___y_2831_, lean_object* v___y_2832_, lean_object* v___y_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_, lean_object* v___y_2837_){
_start:
{
lean_object* v___y_2840_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; uint8_t v___x_2881_; 
v___x_2878_ = lean_unsigned_to_nat(1u);
v___x_2879_ = lean_nat_add(v___y_2830_, v___x_2878_);
v___x_2880_ = lean_unsigned_to_nat(10000u);
v___x_2881_ = lean_nat_dec_le(v___x_2880_, v___x_2879_);
if (v___x_2881_ == 0)
{
v___y_2840_ = v___x_2879_;
goto v___jp_2839_;
}
else
{
lean_object* v___x_2882_; lean_object* v_a_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2899_; 
lean_dec(v___x_2879_);
v___x_2882_ = l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(v___y_2833_);
v_a_2883_ = lean_ctor_get(v___x_2882_, 0);
v_isSharedCheck_2899_ = !lean_is_exclusive(v___x_2882_);
if (v_isSharedCheck_2899_ == 0)
{
v___x_2885_ = v___x_2882_;
v_isShared_2886_ = v_isSharedCheck_2899_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_a_2883_);
lean_dec(v___x_2882_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2899_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
if (lean_obj_tag(v_a_2883_) == 0)
{
lean_object* v_a_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2897_; 
lean_dec_ref(v_ci_2829_);
lean_dec(v_decl_2828_);
lean_dec_ref(v_f_2827_);
v_a_2887_ = lean_ctor_get(v_a_2883_, 0);
v_isSharedCheck_2897_ = !lean_is_exclusive(v_a_2883_);
if (v_isSharedCheck_2897_ == 0)
{
v___x_2889_ = v_a_2883_;
v_isShared_2890_ = v_isSharedCheck_2897_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_a_2887_);
lean_dec(v_a_2883_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2897_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2892_; 
if (v_isShared_2890_ == 0)
{
v___x_2892_ = v___x_2889_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2896_; 
v_reuseFailAlloc_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2896_, 0, v_a_2887_);
v___x_2892_ = v_reuseFailAlloc_2896_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
lean_object* v___x_2894_; 
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 0, v___x_2892_);
v___x_2894_ = v___x_2885_;
goto v_reusejp_2893_;
}
else
{
lean_object* v_reuseFailAlloc_2895_; 
v_reuseFailAlloc_2895_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2895_, 0, v___x_2892_);
v___x_2894_ = v_reuseFailAlloc_2895_;
goto v_reusejp_2893_;
}
v_reusejp_2893_:
{
return v___x_2894_;
}
}
}
}
else
{
lean_object* v___x_2898_; 
lean_dec_ref_known(v_a_2883_, 1);
lean_del_object(v___x_2885_);
v___x_2898_ = lean_unsigned_to_nat(0u);
v___y_2840_ = v___x_2898_;
goto v___jp_2839_;
}
}
}
v___jp_2839_:
{
lean_object* v___x_2841_; 
lean_inc(v___y_2837_);
lean_inc_ref(v___y_2836_);
lean_inc(v___y_2835_);
lean_inc_ref(v___y_2834_);
lean_inc_ref(v___y_2833_);
lean_inc(v___y_2832_);
lean_inc_ref(v___y_2831_);
v___x_2841_ = lean_apply_10(v_f_2827_, v_decl_2828_, v_ci_2829_, v___y_2831_, v___y_2832_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_, v___y_2837_, lean_box(0));
if (lean_obj_tag(v___x_2841_) == 0)
{
lean_object* v_a_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2869_; 
v_a_2842_ = lean_ctor_get(v___x_2841_, 0);
v_isSharedCheck_2869_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_2869_ == 0)
{
v___x_2844_ = v___x_2841_;
v_isShared_2845_ = v_isSharedCheck_2869_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_a_2842_);
lean_dec(v___x_2841_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2869_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
if (lean_obj_tag(v_a_2842_) == 0)
{
lean_object* v_a_2846_; lean_object* v___x_2848_; uint8_t v_isShared_2849_; uint8_t v_isSharedCheck_2856_; 
lean_dec(v___y_2840_);
v_a_2846_ = lean_ctor_get(v_a_2842_, 0);
v_isSharedCheck_2856_ = !lean_is_exclusive(v_a_2842_);
if (v_isSharedCheck_2856_ == 0)
{
v___x_2848_ = v_a_2842_;
v_isShared_2849_ = v_isSharedCheck_2856_;
goto v_resetjp_2847_;
}
else
{
lean_inc(v_a_2846_);
lean_dec(v_a_2842_);
v___x_2848_ = lean_box(0);
v_isShared_2849_ = v_isSharedCheck_2856_;
goto v_resetjp_2847_;
}
v_resetjp_2847_:
{
lean_object* v___x_2851_; 
if (v_isShared_2849_ == 0)
{
v___x_2851_ = v___x_2848_;
goto v_reusejp_2850_;
}
else
{
lean_object* v_reuseFailAlloc_2855_; 
v_reuseFailAlloc_2855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2855_, 0, v_a_2846_);
v___x_2851_ = v_reuseFailAlloc_2855_;
goto v_reusejp_2850_;
}
v_reusejp_2850_:
{
lean_object* v___x_2853_; 
if (v_isShared_2845_ == 0)
{
lean_ctor_set(v___x_2844_, 0, v___x_2851_);
v___x_2853_ = v___x_2844_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2851_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
}
else
{
lean_object* v_a_2857_; lean_object* v___x_2859_; uint8_t v_isShared_2860_; uint8_t v_isSharedCheck_2868_; 
v_a_2857_ = lean_ctor_get(v_a_2842_, 0);
v_isSharedCheck_2868_ = !lean_is_exclusive(v_a_2842_);
if (v_isSharedCheck_2868_ == 0)
{
v___x_2859_ = v_a_2842_;
v_isShared_2860_ = v_isSharedCheck_2868_;
goto v_resetjp_2858_;
}
else
{
lean_inc(v_a_2857_);
lean_dec(v_a_2842_);
v___x_2859_ = lean_box(0);
v_isShared_2860_ = v_isSharedCheck_2868_;
goto v_resetjp_2858_;
}
v_resetjp_2858_:
{
lean_object* v___x_2861_; lean_object* v___x_2863_; 
v___x_2861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2861_, 0, v_a_2857_);
lean_ctor_set(v___x_2861_, 1, v___y_2840_);
if (v_isShared_2860_ == 0)
{
lean_ctor_set(v___x_2859_, 0, v___x_2861_);
v___x_2863_ = v___x_2859_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2867_; 
v_reuseFailAlloc_2867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2867_, 0, v___x_2861_);
v___x_2863_ = v_reuseFailAlloc_2867_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
lean_object* v___x_2865_; 
if (v_isShared_2845_ == 0)
{
lean_ctor_set(v___x_2844_, 0, v___x_2863_);
v___x_2865_ = v___x_2844_;
goto v_reusejp_2864_;
}
else
{
lean_object* v_reuseFailAlloc_2866_; 
v_reuseFailAlloc_2866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2866_, 0, v___x_2863_);
v___x_2865_ = v_reuseFailAlloc_2866_;
goto v_reusejp_2864_;
}
v_reusejp_2864_:
{
return v___x_2865_;
}
}
}
}
}
}
else
{
lean_object* v_a_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2877_; 
lean_dec(v___y_2840_);
v_a_2870_ = lean_ctor_get(v___x_2841_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2872_ = v___x_2841_;
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_a_2870_);
lean_dec(v___x_2841_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2877_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v___x_2875_; 
if (v_isShared_2873_ == 0)
{
v___x_2875_ = v___x_2872_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v_a_2870_);
v___x_2875_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
return v___x_2875_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0___boxed(lean_object* v_f_2900_, lean_object* v_decl_2901_, lean_object* v_ci_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_, lean_object* v___y_2907_, lean_object* v___y_2908_, lean_object* v___y_2909_, lean_object* v___y_2910_, lean_object* v___y_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0(v_f_2900_, v_decl_2901_, v_ci_2902_, v___y_2903_, v___y_2904_, v___y_2905_, v___y_2906_, v___y_2907_, v___y_2908_, v___y_2909_, v___y_2910_);
lean_dec(v___y_2910_);
lean_dec_ref(v___y_2909_);
lean_dec(v___y_2908_);
lean_dec_ref(v___y_2907_);
lean_dec_ref(v___y_2906_);
lean_dec(v___y_2905_);
lean_dec_ref(v___y_2904_);
lean_dec(v___y_2903_);
return v_res_2912_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize(lean_object* v_f_2913_, lean_object* v_keys_2914_, lean_object* v_vals_2915_, size_t v_i_2916_, lean_object* v_acc_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_, lean_object* v___y_2921_, lean_object* v___y_2922_, lean_object* v___y_2923_, lean_object* v___y_2924_, lean_object* v___y_2925_){
_start:
{
size_t v___x_2927_; uint8_t v___x_2928_; 
v___x_2927_ = lean_array_size(v_keys_2914_);
v___x_2928_ = lean_usize_dec_lt(v_i_2916_, v___x_2927_);
if (v___x_2928_ == 0)
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; 
lean_dec_ref(v_f_2913_);
v___x_2929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2929_, 0, v_acc_2917_);
lean_ctor_set(v___x_2929_, 1, v___y_2918_);
v___x_2930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2930_, 0, v___x_2929_);
v___x_2931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2931_, 0, v___x_2930_);
return v___x_2931_;
}
else
{
lean_object* v_k_2932_; lean_object* v_v_2933_; lean_object* v___x_2934_; 
v_k_2932_ = lean_array_uget_borrowed(v_keys_2914_, v_i_2916_);
v_v_2933_ = lean_array_uget_borrowed(v_vals_2915_, v_i_2916_);
lean_inc_ref(v_f_2913_);
lean_inc(v___y_2925_);
lean_inc_ref(v___y_2924_);
lean_inc(v___y_2923_);
lean_inc_ref(v___y_2922_);
lean_inc_ref(v___y_2921_);
lean_inc(v___y_2920_);
lean_inc_ref(v___y_2919_);
lean_inc(v_v_2933_);
lean_inc(v_k_2932_);
v___x_2934_ = lean_apply_12(v_f_2913_, v_acc_2917_, v_k_2932_, v_v_2933_, v___y_2918_, v___y_2919_, v___y_2920_, v___y_2921_, v___y_2922_, v___y_2923_, v___y_2924_, v___y_2925_, lean_box(0));
if (lean_obj_tag(v___x_2934_) == 0)
{
lean_object* v_a_2935_; 
v_a_2935_ = lean_ctor_get(v___x_2934_, 0);
lean_inc(v_a_2935_);
if (lean_obj_tag(v_a_2935_) == 0)
{
lean_dec_ref_known(v_a_2935_, 1);
lean_dec_ref(v_f_2913_);
return v___x_2934_;
}
else
{
lean_object* v_a_2936_; lean_object* v_fst_2937_; lean_object* v_snd_2938_; size_t v___x_2939_; size_t v___x_2940_; 
lean_dec_ref_known(v___x_2934_, 1);
v_a_2936_ = lean_ctor_get(v_a_2935_, 0);
lean_inc(v_a_2936_);
lean_dec_ref_known(v_a_2935_, 1);
v_fst_2937_ = lean_ctor_get(v_a_2936_, 0);
lean_inc(v_fst_2937_);
v_snd_2938_ = lean_ctor_get(v_a_2936_, 1);
lean_inc(v_snd_2938_);
lean_dec(v_a_2936_);
v___x_2939_ = ((size_t)1ULL);
v___x_2940_ = lean_usize_add(v_i_2916_, v___x_2939_);
v_i_2916_ = v___x_2940_;
v_acc_2917_ = v_fst_2937_;
v___y_2918_ = v_snd_2938_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_2913_);
return v___x_2934_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg(lean_object* v_f_2942_, lean_object* v_keys_2943_, lean_object* v_vals_2944_, lean_object* v_i_2945_, lean_object* v_acc_2946_, lean_object* v___y_2947_, lean_object* v___y_2948_, lean_object* v___y_2949_, lean_object* v___y_2950_, lean_object* v___y_2951_, lean_object* v___y_2952_, lean_object* v___y_2953_, lean_object* v___y_2954_){
_start:
{
uint8_t v___x_2956_; 
v___x_2956_ = lean_is_scalar(v_i_2945_);
if (v___x_2956_ == 0)
{
lean_object* v___x_2957_; uint8_t v___x_2958_; 
v___x_2957_ = lean_array_get_size(v_keys_2943_);
v___x_2958_ = lean_nat_dec_lt(v_i_2945_, v___x_2957_);
if (v___x_2958_ == 0)
{
lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; 
lean_dec(v_i_2945_);
lean_dec_ref(v_f_2942_);
v___x_2959_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2959_, 0, v_acc_2946_);
lean_ctor_set(v___x_2959_, 1, v___y_2947_);
v___x_2960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2960_, 0, v___x_2959_);
v___x_2961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2961_, 0, v___x_2960_);
return v___x_2961_;
}
else
{
lean_object* v_k_2962_; lean_object* v_v_2963_; lean_object* v___x_2964_; 
v_k_2962_ = lean_array_fget_borrowed(v_keys_2943_, v_i_2945_);
v_v_2963_ = lean_array_fget_borrowed(v_vals_2944_, v_i_2945_);
lean_inc_ref(v_f_2942_);
lean_inc(v___y_2954_);
lean_inc_ref(v___y_2953_);
lean_inc(v___y_2952_);
lean_inc_ref(v___y_2951_);
lean_inc_ref(v___y_2950_);
lean_inc(v___y_2949_);
lean_inc_ref(v___y_2948_);
lean_inc(v_v_2963_);
lean_inc(v_k_2962_);
v___x_2964_ = lean_apply_12(v_f_2942_, v_acc_2946_, v_k_2962_, v_v_2963_, v___y_2947_, v___y_2948_, v___y_2949_, v___y_2950_, v___y_2951_, v___y_2952_, v___y_2953_, v___y_2954_, lean_box(0));
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v_a_2965_; 
v_a_2965_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_a_2965_);
if (lean_obj_tag(v_a_2965_) == 0)
{
lean_dec_ref_known(v_a_2965_, 1);
lean_dec(v_i_2945_);
lean_dec_ref(v_f_2942_);
return v___x_2964_;
}
else
{
lean_object* v_a_2966_; lean_object* v_fst_2967_; lean_object* v_snd_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
lean_dec_ref_known(v___x_2964_, 1);
v_a_2966_ = lean_ctor_get(v_a_2965_, 0);
lean_inc(v_a_2966_);
lean_dec_ref_known(v_a_2965_, 1);
v_fst_2967_ = lean_ctor_get(v_a_2966_, 0);
lean_inc(v_fst_2967_);
v_snd_2968_ = lean_ctor_get(v_a_2966_, 1);
lean_inc(v_snd_2968_);
lean_dec(v_a_2966_);
v___x_2969_ = lean_unsigned_to_nat(1u);
v___x_2970_ = lean_nat_add(v_i_2945_, v___x_2969_);
lean_dec(v_i_2945_);
v_i_2945_ = v___x_2970_;
v_acc_2946_ = v_fst_2967_;
v___y_2947_ = v_snd_2968_;
goto _start;
}
}
else
{
lean_dec(v_i_2945_);
lean_dec_ref(v_f_2942_);
return v___x_2964_;
}
}
}
else
{
size_t v___x_2972_; lean_object* v___x_2973_; 
v___x_2972_ = lean_usize_of_nat(v_i_2945_);
lean_dec(v_i_2945_);
v___x_2973_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize(v_f_2942_, v_keys_2943_, v_vals_2944_, v___x_2972_, v_acc_2946_, v___y_2947_, v___y_2948_, v___y_2949_, v___y_2950_, v___y_2951_, v___y_2952_, v___y_2953_, v___y_2954_);
return v___x_2973_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize___boxed(lean_object* v_f_2974_, lean_object* v_keys_2975_, lean_object* v_vals_2976_, lean_object* v_i_2977_, lean_object* v_acc_2978_, lean_object* v___y_2979_, lean_object* v___y_2980_, lean_object* v___y_2981_, lean_object* v___y_2982_, lean_object* v___y_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_, lean_object* v___y_2986_, lean_object* v___y_2987_){
_start:
{
size_t v_i_boxed_2988_; lean_object* v_res_2989_; 
v_i_boxed_2988_ = lean_unbox_usize(v_i_2977_);
lean_dec(v_i_2977_);
v_res_2989_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___usize(v_f_2974_, v_keys_2975_, v_vals_2976_, v_i_boxed_2988_, v_acc_2978_, v___y_2979_, v___y_2980_, v___y_2981_, v___y_2982_, v___y_2983_, v___y_2984_, v___y_2985_, v___y_2986_);
lean_dec(v___y_2986_);
lean_dec_ref(v___y_2985_);
lean_dec(v___y_2984_);
lean_dec_ref(v___y_2983_);
lean_dec_ref(v___y_2982_);
lean_dec(v___y_2981_);
lean_dec_ref(v___y_2980_);
lean_dec_ref(v_vals_2976_);
lean_dec_ref(v_keys_2975_);
return v_res_2989_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg___boxed(lean_object* v_f_2990_, lean_object* v_keys_2991_, lean_object* v_vals_2992_, lean_object* v_i_2993_, lean_object* v_acc_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v___y_2997_, lean_object* v___y_2998_, lean_object* v___y_2999_, lean_object* v___y_3000_, lean_object* v___y_3001_, lean_object* v___y_3002_, lean_object* v___y_3003_){
_start:
{
lean_object* v_res_3004_; 
v_res_3004_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg(v_f_2990_, v_keys_2991_, v_vals_2992_, v_i_2993_, v_acc_2994_, v___y_2995_, v___y_2996_, v___y_2997_, v___y_2998_, v___y_2999_, v___y_3000_, v___y_3001_, v___y_3002_);
lean_dec(v___y_3002_);
lean_dec_ref(v___y_3001_);
lean_dec(v___y_3000_);
lean_dec_ref(v___y_2999_);
lean_dec_ref(v___y_2998_);
lean_dec(v___y_2997_);
lean_dec_ref(v___y_2996_);
lean_dec_ref(v_vals_2992_);
lean_dec_ref(v_keys_2991_);
return v_res_3004_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg(lean_object* v_f_3005_, lean_object* v_as_3006_, size_t v_i_3007_, size_t v_stop_3008_, lean_object* v_b_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_, lean_object* v___y_3014_, lean_object* v___y_3015_, lean_object* v___y_3016_, lean_object* v___y_3017_){
_start:
{
uint8_t v___x_3019_; 
v___x_3019_ = lean_usize_dec_eq(v_i_3007_, v_stop_3008_);
if (v___x_3019_ == 0)
{
lean_object* v_fst_3021_; lean_object* v_snd_3022_; lean_object* v___y_3027_; lean_object* v___x_3032_; 
v___x_3032_ = lean_array_uget_borrowed(v_as_3006_, v_i_3007_);
switch(lean_obj_tag(v___x_3032_))
{
case 0:
{
lean_object* v_key_3033_; lean_object* v_val_3034_; lean_object* v___x_3035_; 
v_key_3033_ = lean_ctor_get(v___x_3032_, 0);
v_val_3034_ = lean_ctor_get(v___x_3032_, 1);
lean_inc_ref(v_f_3005_);
lean_inc(v___y_3017_);
lean_inc_ref(v___y_3016_);
lean_inc(v___y_3015_);
lean_inc_ref(v___y_3014_);
lean_inc_ref(v___y_3013_);
lean_inc(v___y_3012_);
lean_inc_ref(v___y_3011_);
lean_inc(v_val_3034_);
lean_inc(v_key_3033_);
v___x_3035_ = lean_apply_12(v_f_3005_, v_b_3009_, v_key_3033_, v_val_3034_, v___y_3010_, v___y_3011_, v___y_3012_, v___y_3013_, v___y_3014_, v___y_3015_, v___y_3016_, v___y_3017_, lean_box(0));
v___y_3027_ = v___x_3035_;
goto v___jp_3026_;
}
case 1:
{
lean_object* v_node_3036_; lean_object* v___x_3037_; 
v_node_3036_ = lean_ctor_get(v___x_3032_, 0);
lean_inc(v_node_3036_);
lean_inc_ref(v_f_3005_);
v___x_3037_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v_f_3005_, v_node_3036_, v_b_3009_, v___y_3010_, v___y_3011_, v___y_3012_, v___y_3013_, v___y_3014_, v___y_3015_, v___y_3016_, v___y_3017_);
v___y_3027_ = v___x_3037_;
goto v___jp_3026_;
}
default: 
{
v_fst_3021_ = v_b_3009_;
v_snd_3022_ = v___y_3010_;
goto v___jp_3020_;
}
}
v___jp_3020_:
{
size_t v___x_3023_; size_t v___x_3024_; 
v___x_3023_ = ((size_t)1ULL);
v___x_3024_ = lean_usize_add(v_i_3007_, v___x_3023_);
v_i_3007_ = v___x_3024_;
v_b_3009_ = v_fst_3021_;
v___y_3010_ = v_snd_3022_;
goto _start;
}
v___jp_3026_:
{
if (lean_obj_tag(v___y_3027_) == 0)
{
lean_object* v_a_3028_; 
v_a_3028_ = lean_ctor_get(v___y_3027_, 0);
if (lean_obj_tag(v_a_3028_) == 0)
{
lean_dec_ref(v_f_3005_);
return v___y_3027_;
}
else
{
lean_object* v_a_3029_; lean_object* v_fst_3030_; lean_object* v_snd_3031_; 
lean_inc_ref(v_a_3028_);
lean_dec_ref_known(v___y_3027_, 1);
v_a_3029_ = lean_ctor_get(v_a_3028_, 0);
lean_inc(v_a_3029_);
lean_dec_ref_known(v_a_3028_, 1);
v_fst_3030_ = lean_ctor_get(v_a_3029_, 0);
lean_inc(v_fst_3030_);
v_snd_3031_ = lean_ctor_get(v_a_3029_, 1);
lean_inc(v_snd_3031_);
lean_dec(v_a_3029_);
v_fst_3021_ = v_fst_3030_;
v_snd_3022_ = v_snd_3031_;
goto v___jp_3020_;
}
}
else
{
lean_dec_ref(v_f_3005_);
return v___y_3027_;
}
}
}
else
{
lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; 
lean_dec_ref(v_f_3005_);
v___x_3038_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3038_, 0, v_b_3009_);
lean_ctor_set(v___x_3038_, 1, v___y_3010_);
v___x_3039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3039_, 0, v___x_3038_);
v___x_3040_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3040_, 0, v___x_3039_);
return v___x_3040_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(lean_object* v_f_3041_, lean_object* v_x_3042_, lean_object* v_x_3043_, lean_object* v___y_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_, lean_object* v___y_3048_, lean_object* v___y_3049_, lean_object* v___y_3050_, lean_object* v___y_3051_){
_start:
{
if (lean_obj_tag(v_x_3042_) == 0)
{
lean_object* v_es_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3068_; 
v_es_3053_ = lean_ctor_get(v_x_3042_, 0);
v_isSharedCheck_3068_ = !lean_is_exclusive(v_x_3042_);
if (v_isSharedCheck_3068_ == 0)
{
v___x_3055_ = v_x_3042_;
v_isShared_3056_ = v_isSharedCheck_3068_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_es_3053_);
lean_dec(v_x_3042_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3068_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v___x_3057_; lean_object* v___x_3058_; uint8_t v___x_3059_; 
v___x_3057_ = lean_unsigned_to_nat(0u);
v___x_3058_ = lean_array_get_size(v_es_3053_);
v___x_3059_ = lean_nat_dec_lt(v___x_3057_, v___x_3058_);
if (v___x_3059_ == 0)
{
lean_object* v___x_3060_; lean_object* v___x_3062_; 
lean_dec_ref(v_es_3053_);
lean_dec_ref(v_f_3041_);
v___x_3060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3060_, 0, v_x_3043_);
lean_ctor_set(v___x_3060_, 1, v___y_3044_);
if (v_isShared_3056_ == 0)
{
lean_ctor_set_tag(v___x_3055_, 1);
lean_ctor_set(v___x_3055_, 0, v___x_3060_);
v___x_3062_ = v___x_3055_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v___x_3060_);
v___x_3062_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
lean_object* v___x_3063_; 
v___x_3063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3063_, 0, v___x_3062_);
return v___x_3063_;
}
}
else
{
size_t v___x_3065_; size_t v___x_3066_; lean_object* v___x_3067_; 
lean_del_object(v___x_3055_);
v___x_3065_ = ((size_t)0ULL);
v___x_3066_ = lean_usize_of_nat(v___x_3058_);
v___x_3067_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg(v_f_3041_, v_es_3053_, v___x_3065_, v___x_3066_, v_x_3043_, v___y_3044_, v___y_3045_, v___y_3046_, v___y_3047_, v___y_3048_, v___y_3049_, v___y_3050_, v___y_3051_);
lean_dec_ref(v_es_3053_);
return v___x_3067_;
}
}
}
else
{
lean_object* v_ks_3069_; lean_object* v_vs_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; 
v_ks_3069_ = lean_ctor_get(v_x_3042_, 0);
lean_inc_ref(v_ks_3069_);
v_vs_3070_ = lean_ctor_get(v_x_3042_, 1);
lean_inc_ref(v_vs_3070_);
lean_dec_ref_known(v_x_3042_, 2);
v___x_3071_ = lean_unsigned_to_nat(0u);
v___x_3072_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg(v_f_3041_, v_ks_3069_, v_vs_3070_, v___x_3071_, v_x_3043_, v___y_3044_, v___y_3045_, v___y_3046_, v___y_3047_, v___y_3048_, v___y_3049_, v___y_3050_, v___y_3051_);
lean_dec_ref(v_vs_3070_);
lean_dec_ref(v_ks_3069_);
return v___x_3072_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg___boxed(lean_object* v_f_3073_, lean_object* v_x_3074_, lean_object* v_x_3075_, lean_object* v___y_3076_, lean_object* v___y_3077_, lean_object* v___y_3078_, lean_object* v___y_3079_, lean_object* v___y_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_){
_start:
{
lean_object* v_res_3085_; 
v_res_3085_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v_f_3073_, v_x_3074_, v_x_3075_, v___y_3076_, v___y_3077_, v___y_3078_, v___y_3079_, v___y_3080_, v___y_3081_, v___y_3082_, v___y_3083_);
lean_dec(v___y_3083_);
lean_dec_ref(v___y_3082_);
lean_dec(v___y_3081_);
lean_dec_ref(v___y_3080_);
lean_dec_ref(v___y_3079_);
lean_dec(v___y_3078_);
lean_dec_ref(v___y_3077_);
return v_res_3085_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg___boxed(lean_object* v_f_3086_, lean_object* v_as_3087_, lean_object* v_i_3088_, lean_object* v_stop_3089_, lean_object* v_b_3090_, lean_object* v___y_3091_, lean_object* v___y_3092_, lean_object* v___y_3093_, lean_object* v___y_3094_, lean_object* v___y_3095_, lean_object* v___y_3096_, lean_object* v___y_3097_, lean_object* v___y_3098_, lean_object* v___y_3099_){
_start:
{
size_t v_i_boxed_3100_; size_t v_stop_boxed_3101_; lean_object* v_res_3102_; 
v_i_boxed_3100_ = lean_unbox_usize(v_i_3088_);
lean_dec(v_i_3088_);
v_stop_boxed_3101_ = lean_unbox_usize(v_stop_3089_);
lean_dec(v_stop_3089_);
v_res_3102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg(v_f_3086_, v_as_3087_, v_i_boxed_3100_, v_stop_boxed_3101_, v_b_3090_, v___y_3091_, v___y_3092_, v___y_3093_, v___y_3094_, v___y_3095_, v___y_3096_, v___y_3097_, v___y_3098_);
lean_dec(v___y_3098_);
lean_dec_ref(v___y_3097_);
lean_dec(v___y_3096_);
lean_dec_ref(v___y_3095_);
lean_dec_ref(v___y_3094_);
lean_dec(v___y_3093_);
lean_dec_ref(v___y_3092_);
lean_dec_ref(v_as_3087_);
return v_res_3102_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0(lean_object* v_f_3103_, lean_object* v_x_3104_, lean_object* v___y_3105_, lean_object* v___y_3106_, lean_object* v___y_3107_, lean_object* v___y_3108_, lean_object* v___y_3109_, lean_object* v___y_3110_, lean_object* v___y_3111_, lean_object* v___y_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_){
_start:
{
lean_object* v___x_3116_; 
lean_inc(v___y_3114_);
lean_inc_ref(v___y_3113_);
lean_inc(v___y_3112_);
lean_inc_ref(v___y_3111_);
lean_inc_ref(v___y_3110_);
lean_inc(v___y_3109_);
lean_inc_ref(v___y_3108_);
v___x_3116_ = lean_apply_11(v_f_3103_, v___y_3105_, v___y_3106_, v___y_3107_, v___y_3108_, v___y_3109_, v___y_3110_, v___y_3111_, v___y_3112_, v___y_3113_, v___y_3114_, lean_box(0));
return v___x_3116_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed(lean_object* v_f_3117_, lean_object* v_x_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_, lean_object* v___y_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_, lean_object* v___y_3129_){
_start:
{
lean_object* v_res_3130_; 
v_res_3130_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0(v_f_3117_, v_x_3118_, v___y_3119_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_, v___y_3124_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
lean_dec(v___y_3128_);
lean_dec_ref(v___y_3127_);
lean_dec(v___y_3126_);
lean_dec_ref(v___y_3125_);
lean_dec_ref(v___y_3124_);
lean_dec(v___y_3123_);
lean_dec_ref(v___y_3122_);
return v_res_3130_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(lean_object* v_map_3131_, lean_object* v_f_3132_, lean_object* v___y_3133_, lean_object* v___y_3134_, lean_object* v___y_3135_, lean_object* v___y_3136_, lean_object* v___y_3137_, lean_object* v___y_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_){
_start:
{
lean_object* v___f_3142_; lean_object* v___x_3143_; lean_object* v___x_3144_; 
v___f_3142_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed), 13, 1);
lean_closure_set(v___f_3142_, 0, v_f_3132_);
v___x_3143_ = lean_box(0);
v___x_3144_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v___f_3142_, v_map_3131_, v___x_3143_, v___y_3133_, v___y_3134_, v___y_3135_, v___y_3136_, v___y_3137_, v___y_3138_, v___y_3139_, v___y_3140_);
return v___x_3144_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_map_3145_, lean_object* v_f_3146_, lean_object* v___y_3147_, lean_object* v___y_3148_, lean_object* v___y_3149_, lean_object* v___y_3150_, lean_object* v___y_3151_, lean_object* v___y_3152_, lean_object* v___y_3153_, lean_object* v___y_3154_, lean_object* v___y_3155_){
_start:
{
lean_object* v_res_3156_; 
v_res_3156_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(v_map_3145_, v_f_3146_, v___y_3147_, v___y_3148_, v___y_3149_, v___y_3150_, v___y_3151_, v___y_3152_, v___y_3153_, v___y_3154_);
lean_dec(v___y_3154_);
lean_dec_ref(v___y_3153_);
lean_dec(v___y_3152_);
lean_dec_ref(v___y_3151_);
lean_dec_ref(v___y_3150_);
lean_dec(v___y_3149_);
lean_dec_ref(v___y_3148_);
return v_res_3156_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2(lean_object* v_f_3157_, lean_object* v_x_3158_, lean_object* v_x_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_, lean_object* v___y_3163_, lean_object* v___y_3164_, lean_object* v___y_3165_, lean_object* v___y_3166_, lean_object* v___y_3167_){
_start:
{
if (lean_obj_tag(v_x_3159_) == 0)
{
lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; 
lean_dec_ref(v_f_3157_);
v___x_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3169_, 0, v_x_3158_);
lean_ctor_set(v___x_3169_, 1, v___y_3160_);
v___x_3170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3170_, 0, v___x_3169_);
v___x_3171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3171_, 0, v___x_3170_);
return v___x_3171_;
}
else
{
lean_object* v_key_3172_; lean_object* v_value_3173_; lean_object* v_tail_3174_; lean_object* v___x_3175_; 
v_key_3172_ = lean_ctor_get(v_x_3159_, 0);
lean_inc(v_key_3172_);
v_value_3173_ = lean_ctor_get(v_x_3159_, 1);
lean_inc(v_value_3173_);
v_tail_3174_ = lean_ctor_get(v_x_3159_, 2);
lean_inc(v_tail_3174_);
lean_dec_ref_known(v_x_3159_, 3);
lean_inc_ref(v_f_3157_);
lean_inc(v___y_3167_);
lean_inc_ref(v___y_3166_);
lean_inc(v___y_3165_);
lean_inc_ref(v___y_3164_);
lean_inc_ref(v___y_3163_);
lean_inc(v___y_3162_);
lean_inc_ref(v___y_3161_);
v___x_3175_ = lean_apply_11(v_f_3157_, v_key_3172_, v_value_3173_, v___y_3160_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_, v___y_3165_, v___y_3166_, v___y_3167_, lean_box(0));
if (lean_obj_tag(v___x_3175_) == 0)
{
lean_object* v_a_3176_; 
v_a_3176_ = lean_ctor_get(v___x_3175_, 0);
lean_inc(v_a_3176_);
if (lean_obj_tag(v_a_3176_) == 0)
{
lean_dec_ref_known(v_a_3176_, 1);
lean_dec(v_tail_3174_);
lean_dec_ref(v_f_3157_);
return v___x_3175_;
}
else
{
lean_object* v_a_3177_; lean_object* v_fst_3178_; lean_object* v_snd_3179_; 
lean_dec_ref_known(v___x_3175_, 1);
v_a_3177_ = lean_ctor_get(v_a_3176_, 0);
lean_inc(v_a_3177_);
lean_dec_ref_known(v_a_3176_, 1);
v_fst_3178_ = lean_ctor_get(v_a_3177_, 0);
lean_inc(v_fst_3178_);
v_snd_3179_ = lean_ctor_get(v_a_3177_, 1);
lean_inc(v_snd_3179_);
lean_dec(v_a_3177_);
v_x_3158_ = v_fst_3178_;
v_x_3159_ = v_tail_3174_;
v___y_3160_ = v_snd_3179_;
goto _start;
}
}
else
{
lean_dec(v_tail_3174_);
lean_dec_ref(v_f_3157_);
return v___x_3175_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2___boxed(lean_object* v_f_3181_, lean_object* v_x_3182_, lean_object* v_x_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_, lean_object* v___y_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_, lean_object* v___y_3191_, lean_object* v___y_3192_){
_start:
{
lean_object* v_res_3193_; 
v_res_3193_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2(v_f_3181_, v_x_3182_, v_x_3183_, v___y_3184_, v___y_3185_, v___y_3186_, v___y_3187_, v___y_3188_, v___y_3189_, v___y_3190_, v___y_3191_);
lean_dec(v___y_3191_);
lean_dec_ref(v___y_3190_);
lean_dec(v___y_3189_);
lean_dec_ref(v___y_3188_);
lean_dec_ref(v___y_3187_);
lean_dec(v___y_3186_);
lean_dec_ref(v___y_3185_);
return v_res_3193_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4(lean_object* v_f_3194_, lean_object* v_as_3195_, size_t v_i_3196_, size_t v_stop_3197_, lean_object* v_b_3198_, lean_object* v___y_3199_, lean_object* v___y_3200_, lean_object* v___y_3201_, lean_object* v___y_3202_, lean_object* v___y_3203_, lean_object* v___y_3204_, lean_object* v___y_3205_, lean_object* v___y_3206_){
_start:
{
uint8_t v___x_3208_; 
v___x_3208_ = lean_usize_dec_eq(v_i_3196_, v_stop_3197_);
if (v___x_3208_ == 0)
{
lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; 
v___x_3209_ = lean_array_uget_borrowed(v_as_3195_, v_i_3196_);
v___x_3210_ = lean_box(0);
lean_inc(v___x_3209_);
lean_inc_ref(v_f_3194_);
v___x_3211_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__2(v_f_3194_, v___x_3210_, v___x_3209_, v___y_3199_, v___y_3200_, v___y_3201_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_);
if (lean_obj_tag(v___x_3211_) == 0)
{
lean_object* v_a_3212_; 
v_a_3212_ = lean_ctor_get(v___x_3211_, 0);
if (lean_obj_tag(v_a_3212_) == 0)
{
lean_dec_ref(v_f_3194_);
return v___x_3211_;
}
else
{
lean_object* v_a_3213_; lean_object* v_fst_3214_; lean_object* v_snd_3215_; size_t v___x_3216_; size_t v___x_3217_; 
lean_inc_ref(v_a_3212_);
lean_dec_ref_known(v___x_3211_, 1);
v_a_3213_ = lean_ctor_get(v_a_3212_, 0);
lean_inc(v_a_3213_);
lean_dec_ref_known(v_a_3212_, 1);
v_fst_3214_ = lean_ctor_get(v_a_3213_, 0);
lean_inc(v_fst_3214_);
v_snd_3215_ = lean_ctor_get(v_a_3213_, 1);
lean_inc(v_snd_3215_);
lean_dec(v_a_3213_);
v___x_3216_ = ((size_t)1ULL);
v___x_3217_ = lean_usize_add(v_i_3196_, v___x_3216_);
v_i_3196_ = v___x_3217_;
v_b_3198_ = v_fst_3214_;
v___y_3199_ = v_snd_3215_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_3194_);
return v___x_3211_;
}
}
else
{
lean_object* v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; 
lean_dec_ref(v_f_3194_);
v___x_3219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3219_, 0, v_b_3198_);
lean_ctor_set(v___x_3219_, 1, v___y_3199_);
v___x_3220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3220_, 0, v___x_3219_);
v___x_3221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3221_, 0, v___x_3220_);
return v___x_3221_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4___boxed(lean_object* v_f_3222_, lean_object* v_as_3223_, lean_object* v_i_3224_, lean_object* v_stop_3225_, lean_object* v_b_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_, lean_object* v___y_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_, lean_object* v___y_3235_){
_start:
{
size_t v_i_boxed_3236_; size_t v_stop_boxed_3237_; lean_object* v_res_3238_; 
v_i_boxed_3236_ = lean_unbox_usize(v_i_3224_);
lean_dec(v_i_3224_);
v_stop_boxed_3237_ = lean_unbox_usize(v_stop_3225_);
lean_dec(v_stop_3225_);
v_res_3238_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4(v_f_3222_, v_as_3223_, v_i_boxed_3236_, v_stop_boxed_3237_, v_b_3226_, v___y_3227_, v___y_3228_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_, v___y_3233_, v___y_3234_);
lean_dec(v___y_3234_);
lean_dec_ref(v___y_3233_);
lean_dec(v___y_3232_);
lean_dec_ref(v___y_3231_);
lean_dec_ref(v___y_3230_);
lean_dec(v___y_3229_);
lean_dec_ref(v___y_3228_);
lean_dec_ref(v_as_3223_);
return v_res_3238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0(lean_object* v_env_3239_, lean_object* v_f_3240_, lean_object* v_name_3241_, lean_object* v_c_3242_, lean_object* v___y_3243_, lean_object* v___y_3244_, lean_object* v___y_3245_, lean_object* v___y_3246_, lean_object* v___y_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_){
_start:
{
uint8_t v___x_3252_; 
lean_inc(v_name_3241_);
v___x_3252_ = l_Lean_Meta_allowCompletion(v_env_3239_, v_name_3241_);
if (v___x_3252_ == 0)
{
lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; 
lean_dec_ref(v_c_3242_);
lean_dec(v_name_3241_);
lean_dec_ref(v_f_3240_);
v___x_3253_ = lean_box(0);
v___x_3254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3254_, 0, v___x_3253_);
lean_ctor_set(v___x_3254_, 1, v___y_3243_);
v___x_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3255_, 0, v___x_3254_);
v___x_3256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3256_, 0, v___x_3255_);
return v___x_3256_;
}
else
{
lean_object* v___x_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; lean_object* v___x_3260_; 
lean_inc_ref(v_c_3242_);
v___x_3257_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_getCompletionKindForDecl___boxed), 6, 1);
lean_closure_set(v___x_3257_, 0, v_c_3242_);
lean_inc(v_name_3241_);
v___x_3258_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_getCompletionTagsForDecl___boxed), 6, 1);
lean_closure_set(v___x_3258_, 0, v_name_3241_);
v___x_3259_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3259_, 0, v_c_3242_);
lean_ctor_set(v___x_3259_, 1, v___x_3257_);
lean_ctor_set(v___x_3259_, 2, v___x_3258_);
lean_inc(v___y_3250_);
lean_inc_ref(v___y_3249_);
lean_inc(v___y_3248_);
lean_inc_ref(v___y_3247_);
lean_inc_ref(v___y_3246_);
lean_inc(v___y_3245_);
lean_inc_ref(v___y_3244_);
v___x_3260_ = lean_apply_11(v_f_3240_, v_name_3241_, v___x_3259_, v___y_3243_, v___y_3244_, v___y_3245_, v___y_3246_, v___y_3247_, v___y_3248_, v___y_3249_, v___y_3250_, lean_box(0));
return v___x_3260_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0___boxed(lean_object* v_env_3261_, lean_object* v_f_3262_, lean_object* v_name_3263_, lean_object* v_c_3264_, lean_object* v___y_3265_, lean_object* v___y_3266_, lean_object* v___y_3267_, lean_object* v___y_3268_, lean_object* v___y_3269_, lean_object* v___y_3270_, lean_object* v___y_3271_, lean_object* v___y_3272_, lean_object* v___y_3273_){
_start:
{
lean_object* v_res_3274_; 
v_res_3274_ = l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0(v_env_3261_, v_f_3262_, v_name_3263_, v_c_3264_, v___y_3265_, v___y_3266_, v___y_3267_, v___y_3268_, v___y_3269_, v___y_3270_, v___y_3271_, v___y_3272_);
lean_dec(v___y_3272_);
lean_dec_ref(v___y_3271_);
lean_dec(v___y_3270_);
lean_dec_ref(v___y_3269_);
lean_dec_ref(v___y_3268_);
lean_dec(v___y_3267_);
lean_dec_ref(v___y_3266_);
return v_res_3274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0(lean_object* v_f_3275_, lean_object* v___y_3276_, lean_object* v___y_3277_, lean_object* v___y_3278_, lean_object* v___y_3279_, lean_object* v___y_3280_, lean_object* v___y_3281_, lean_object* v___y_3282_, lean_object* v___y_3283_){
_start:
{
lean_object* v___x_3285_; lean_object* v_env_3286_; lean_object* v___f_3287_; lean_object* v___x_3288_; 
v___x_3285_ = lean_st_ref_get(v___y_3283_);
v_env_3286_ = lean_ctor_get(v___x_3285_, 0);
lean_inc_ref_n(v_env_3286_, 3);
lean_dec(v___x_3285_);
lean_inc_ref(v_f_3275_);
v___f_3287_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___lam__0___boxed), 13, 2);
lean_closure_set(v___f_3287_, 0, v_env_3286_);
lean_closure_set(v___f_3287_, 1, v_f_3275_);
v___x_3288_ = l_Lean_Server_Completion_getEligibleHeaderDecls(v_env_3286_, v___y_3280_, v___y_3281_, v___y_3282_, v___y_3283_);
if (lean_obj_tag(v___x_3288_) == 0)
{
lean_object* v_a_3289_; lean_object* v_buckets_3290_; lean_object* v___x_3291_; lean_object* v___x_3292_; uint8_t v___x_3293_; 
v_a_3289_ = lean_ctor_get(v___x_3288_, 0);
lean_inc(v_a_3289_);
lean_dec_ref_known(v___x_3288_, 1);
v_buckets_3290_ = lean_ctor_get(v_a_3289_, 1);
lean_inc_ref(v_buckets_3290_);
lean_dec(v_a_3289_);
v___x_3291_ = lean_unsigned_to_nat(0u);
v___x_3292_ = lean_array_get_size(v_buckets_3290_);
v___x_3293_ = lean_nat_dec_lt(v___x_3291_, v___x_3292_);
if (v___x_3293_ == 0)
{
lean_object* v___x_3294_; lean_object* v_map_u2082_3295_; lean_object* v___x_3296_; 
lean_dec_ref(v_buckets_3290_);
lean_dec_ref(v_f_3275_);
v___x_3294_ = l_Lean_Environment_constants(v_env_3286_);
v_map_u2082_3295_ = lean_ctor_get(v___x_3294_, 1);
lean_inc_ref(v_map_u2082_3295_);
lean_dec_ref(v___x_3294_);
v___x_3296_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(v_map_u2082_3295_, v___f_3287_, v___y_3276_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_, v___y_3282_, v___y_3283_);
return v___x_3296_;
}
else
{
lean_object* v___x_3297_; size_t v___x_3298_; size_t v___x_3299_; lean_object* v___x_3300_; 
v___x_3297_ = lean_box(0);
v___x_3298_ = ((size_t)0ULL);
v___x_3299_ = lean_usize_of_nat(v___x_3292_);
v___x_3300_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__4(v_f_3275_, v_buckets_3290_, v___x_3298_, v___x_3299_, v___x_3297_, v___y_3276_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_, v___y_3282_, v___y_3283_);
lean_dec_ref(v_buckets_3290_);
if (lean_obj_tag(v___x_3300_) == 0)
{
lean_object* v_a_3301_; 
v_a_3301_ = lean_ctor_get(v___x_3300_, 0);
if (lean_obj_tag(v_a_3301_) == 0)
{
lean_dec_ref(v___f_3287_);
lean_dec_ref(v_env_3286_);
return v___x_3300_;
}
else
{
lean_object* v_a_3302_; lean_object* v_snd_3303_; lean_object* v___x_3304_; lean_object* v_map_u2082_3305_; lean_object* v___x_3306_; 
lean_inc_ref(v_a_3301_);
lean_dec_ref_known(v___x_3300_, 1);
v_a_3302_ = lean_ctor_get(v_a_3301_, 0);
lean_inc(v_a_3302_);
lean_dec_ref_known(v_a_3301_, 1);
v_snd_3303_ = lean_ctor_get(v_a_3302_, 1);
lean_inc(v_snd_3303_);
lean_dec(v_a_3302_);
v___x_3304_ = l_Lean_Environment_constants(v_env_3286_);
v_map_u2082_3305_ = lean_ctor_get(v___x_3304_, 1);
lean_inc_ref(v_map_u2082_3305_);
lean_dec_ref(v___x_3304_);
v___x_3306_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(v_map_u2082_3305_, v___f_3287_, v_snd_3303_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_, v___y_3282_, v___y_3283_);
return v___x_3306_;
}
}
else
{
lean_dec_ref(v___f_3287_);
lean_dec_ref(v_env_3286_);
return v___x_3300_;
}
}
}
else
{
lean_object* v_a_3307_; lean_object* v___x_3309_; uint8_t v_isShared_3310_; uint8_t v_isSharedCheck_3314_; 
lean_dec_ref(v___f_3287_);
lean_dec_ref(v_env_3286_);
lean_dec(v___y_3276_);
lean_dec_ref(v_f_3275_);
v_a_3307_ = lean_ctor_get(v___x_3288_, 0);
v_isSharedCheck_3314_ = !lean_is_exclusive(v___x_3288_);
if (v_isSharedCheck_3314_ == 0)
{
v___x_3309_ = v___x_3288_;
v_isShared_3310_ = v_isSharedCheck_3314_;
goto v_resetjp_3308_;
}
else
{
lean_inc(v_a_3307_);
lean_dec(v___x_3288_);
v___x_3309_ = lean_box(0);
v_isShared_3310_ = v_isSharedCheck_3314_;
goto v_resetjp_3308_;
}
v_resetjp_3308_:
{
lean_object* v___x_3312_; 
if (v_isShared_3310_ == 0)
{
v___x_3312_ = v___x_3309_;
goto v_reusejp_3311_;
}
else
{
lean_object* v_reuseFailAlloc_3313_; 
v_reuseFailAlloc_3313_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3313_, 0, v_a_3307_);
v___x_3312_ = v_reuseFailAlloc_3313_;
goto v_reusejp_3311_;
}
v_reusejp_3311_:
{
return v___x_3312_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0___boxed(lean_object* v_f_3315_, lean_object* v___y_3316_, lean_object* v___y_3317_, lean_object* v___y_3318_, lean_object* v___y_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_, lean_object* v___y_3322_, lean_object* v___y_3323_, lean_object* v___y_3324_){
_start:
{
lean_object* v_res_3325_; 
v_res_3325_ = l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0(v_f_3315_, v___y_3316_, v___y_3317_, v___y_3318_, v___y_3319_, v___y_3320_, v___y_3321_, v___y_3322_, v___y_3323_);
lean_dec(v___y_3323_);
lean_dec_ref(v___y_3322_);
lean_dec(v___y_3321_);
lean_dec_ref(v___y_3320_);
lean_dec_ref(v___y_3319_);
lean_dec(v___y_3318_);
lean_dec_ref(v___y_3317_);
return v_res_3325_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(lean_object* v_f_3326_, lean_object* v___y_3327_, lean_object* v___y_3328_, lean_object* v___y_3329_, lean_object* v___y_3330_, lean_object* v___y_3331_, lean_object* v___y_3332_, lean_object* v___y_3333_){
_start:
{
lean_object* v___f_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
v___f_3335_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___lam__0___boxed), 12, 1);
lean_closure_set(v___f_3335_, 0, v_f_3326_);
v___x_3336_ = lean_unsigned_to_nat(0u);
v___x_3337_ = l_Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0(v___f_3335_, v___x_3336_, v___y_3327_, v___y_3328_, v___y_3329_, v___y_3330_, v___y_3331_, v___y_3332_, v___y_3333_);
if (lean_obj_tag(v___x_3337_) == 0)
{
lean_object* v_a_3338_; lean_object* v___x_3340_; uint8_t v_isShared_3341_; uint8_t v_isSharedCheck_3357_; 
v_a_3338_ = lean_ctor_get(v___x_3337_, 0);
v_isSharedCheck_3357_ = !lean_is_exclusive(v___x_3337_);
if (v_isSharedCheck_3357_ == 0)
{
v___x_3340_ = v___x_3337_;
v_isShared_3341_ = v_isSharedCheck_3357_;
goto v_resetjp_3339_;
}
else
{
lean_inc(v_a_3338_);
lean_dec(v___x_3337_);
v___x_3340_ = lean_box(0);
v_isShared_3341_ = v_isSharedCheck_3357_;
goto v_resetjp_3339_;
}
v_resetjp_3339_:
{
if (lean_obj_tag(v_a_3338_) == 0)
{
lean_object* v_a_3342_; lean_object* v___x_3344_; uint8_t v_isShared_3345_; uint8_t v_isSharedCheck_3352_; 
v_a_3342_ = lean_ctor_get(v_a_3338_, 0);
v_isSharedCheck_3352_ = !lean_is_exclusive(v_a_3338_);
if (v_isSharedCheck_3352_ == 0)
{
v___x_3344_ = v_a_3338_;
v_isShared_3345_ = v_isSharedCheck_3352_;
goto v_resetjp_3343_;
}
else
{
lean_inc(v_a_3342_);
lean_dec(v_a_3338_);
v___x_3344_ = lean_box(0);
v_isShared_3345_ = v_isSharedCheck_3352_;
goto v_resetjp_3343_;
}
v_resetjp_3343_:
{
lean_object* v___x_3347_; 
if (v_isShared_3345_ == 0)
{
v___x_3347_ = v___x_3344_;
goto v_reusejp_3346_;
}
else
{
lean_object* v_reuseFailAlloc_3351_; 
v_reuseFailAlloc_3351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3351_, 0, v_a_3342_);
v___x_3347_ = v_reuseFailAlloc_3351_;
goto v_reusejp_3346_;
}
v_reusejp_3346_:
{
lean_object* v___x_3349_; 
if (v_isShared_3341_ == 0)
{
lean_ctor_set(v___x_3340_, 0, v___x_3347_);
v___x_3349_ = v___x_3340_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3350_; 
v_reuseFailAlloc_3350_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3350_, 0, v___x_3347_);
v___x_3349_ = v_reuseFailAlloc_3350_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
return v___x_3349_;
}
}
}
}
else
{
lean_object* v___x_3353_; lean_object* v___x_3355_; 
lean_dec_ref_known(v_a_3338_, 1);
v___x_3353_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_3341_ == 0)
{
lean_ctor_set(v___x_3340_, 0, v___x_3353_);
v___x_3355_ = v___x_3340_;
goto v_reusejp_3354_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v___x_3353_);
v___x_3355_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3354_;
}
v_reusejp_3354_:
{
return v___x_3355_;
}
}
}
}
else
{
lean_object* v_a_3358_; lean_object* v___x_3360_; uint8_t v_isShared_3361_; uint8_t v_isSharedCheck_3365_; 
v_a_3358_ = lean_ctor_get(v___x_3337_, 0);
v_isSharedCheck_3365_ = !lean_is_exclusive(v___x_3337_);
if (v_isSharedCheck_3365_ == 0)
{
v___x_3360_ = v___x_3337_;
v_isShared_3361_ = v_isSharedCheck_3365_;
goto v_resetjp_3359_;
}
else
{
lean_inc(v_a_3358_);
lean_dec(v___x_3337_);
v___x_3360_ = lean_box(0);
v_isShared_3361_ = v_isSharedCheck_3365_;
goto v_resetjp_3359_;
}
v_resetjp_3359_:
{
lean_object* v___x_3363_; 
if (v_isShared_3361_ == 0)
{
v___x_3363_ = v___x_3360_;
goto v_reusejp_3362_;
}
else
{
lean_object* v_reuseFailAlloc_3364_; 
v_reuseFailAlloc_3364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3364_, 0, v_a_3358_);
v___x_3363_ = v_reuseFailAlloc_3364_;
goto v_reusejp_3362_;
}
v_reusejp_3362_:
{
return v___x_3363_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0___boxed(lean_object* v_f_3366_, lean_object* v___y_3367_, lean_object* v___y_3368_, lean_object* v___y_3369_, lean_object* v___y_3370_, lean_object* v___y_3371_, lean_object* v___y_3372_, lean_object* v___y_3373_, lean_object* v___y_3374_){
_start:
{
lean_object* v_res_3375_; 
v_res_3375_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(v_f_3366_, v___y_3367_, v___y_3368_, v___y_3369_, v___y_3370_, v___y_3371_, v___y_3372_, v___y_3373_);
lean_dec(v___y_3373_);
lean_dec_ref(v___y_3372_);
lean_dec(v___y_3371_);
lean_dec_ref(v___y_3370_);
lean_dec_ref(v___y_3369_);
lean_dec(v___y_3368_);
lean_dec_ref(v___y_3367_);
return v_res_3375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg(lean_object* v_id_3378_, uint8_t v_danglingDot_3379_, lean_object* v_as_3380_, size_t v_sz_3381_, size_t v_i_3382_, lean_object* v_b_3383_, lean_object* v___y_3384_, lean_object* v___y_3385_){
_start:
{
uint8_t v___x_3387_; 
v___x_3387_ = lean_usize_dec_lt(v_i_3382_, v_sz_3381_);
if (v___x_3387_ == 0)
{
lean_object* v___x_3388_; lean_object* v___x_3389_; 
v___x_3388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3388_, 0, v_b_3383_);
v___x_3389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3389_, 0, v___x_3388_);
return v___x_3389_;
}
else
{
lean_object* v_snd_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3443_; 
v_snd_3390_ = lean_ctor_get(v_b_3383_, 1);
v_isSharedCheck_3443_ = !lean_is_exclusive(v_b_3383_);
if (v_isSharedCheck_3443_ == 0)
{
lean_object* v_unused_3444_; 
v_unused_3444_ = lean_ctor_get(v_b_3383_, 0);
lean_dec(v_unused_3444_);
v___x_3392_ = v_b_3383_;
v_isShared_3393_ = v_isSharedCheck_3443_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_snd_3390_);
lean_dec(v_b_3383_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3443_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v___x_3394_; lean_object* v_a_3396_; lean_object* v_a_3403_; 
v___x_3394_ = lean_box(0);
v_a_3403_ = lean_array_uget(v_as_3380_, v_i_3382_);
if (lean_obj_tag(v_a_3403_) == 0)
{
v_a_3396_ = v_snd_3390_;
goto v___jp_3395_;
}
else
{
lean_object* v_val_3404_; lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3442_; 
lean_dec(v_snd_3390_);
v_val_3404_ = lean_ctor_get(v_a_3403_, 0);
v_isSharedCheck_3442_ = !lean_is_exclusive(v_a_3403_);
if (v_isSharedCheck_3442_ == 0)
{
v___x_3406_ = v_a_3403_;
v_isShared_3407_ = v_isSharedCheck_3442_;
goto v_resetjp_3405_;
}
else
{
lean_inc(v_val_3404_);
lean_dec(v_a_3403_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3442_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v___x_3408_; lean_object* v___x_3409_; uint8_t v___x_3410_; 
v___x_3408_ = lean_box(0);
v___x_3409_ = l_Lean_LocalDecl_userName(v_val_3404_);
v___x_3410_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_3378_, v___x_3409_, v_danglingDot_3379_);
if (v___x_3410_ == 0)
{
lean_dec(v___x_3409_);
lean_del_object(v___x_3406_);
lean_dec(v_val_3404_);
v_a_3396_ = v___x_3408_;
goto v___jp_3395_;
}
else
{
lean_object* v___x_3411_; lean_object* v___x_3413_; 
v___x_3411_ = l_Lean_LocalDecl_fvarId(v_val_3404_);
lean_dec(v_val_3404_);
if (v_isShared_3407_ == 0)
{
lean_ctor_set(v___x_3406_, 0, v___x_3411_);
v___x_3413_ = v___x_3406_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3441_; 
v_reuseFailAlloc_3441_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3441_, 0, v___x_3411_);
v___x_3413_ = v_reuseFailAlloc_3441_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
uint8_t v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; 
v___x_3414_ = 5;
v___x_3415_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0));
v___x_3416_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_3409_, v___x_3413_, v___x_3414_, v___x_3415_, v___y_3384_, v___y_3385_);
if (lean_obj_tag(v___x_3416_) == 0)
{
lean_object* v_a_3417_; lean_object* v___x_3419_; uint8_t v_isShared_3420_; uint8_t v_isSharedCheck_3432_; 
v_a_3417_ = lean_ctor_get(v___x_3416_, 0);
v_isSharedCheck_3432_ = !lean_is_exclusive(v___x_3416_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3419_ = v___x_3416_;
v_isShared_3420_ = v_isSharedCheck_3432_;
goto v_resetjp_3418_;
}
else
{
lean_inc(v_a_3417_);
lean_dec(v___x_3416_);
v___x_3419_ = lean_box(0);
v_isShared_3420_ = v_isSharedCheck_3432_;
goto v_resetjp_3418_;
}
v_resetjp_3418_:
{
if (lean_obj_tag(v_a_3417_) == 0)
{
lean_object* v_a_3421_; lean_object* v___x_3423_; uint8_t v_isShared_3424_; uint8_t v_isSharedCheck_3431_; 
lean_del_object(v___x_3392_);
v_a_3421_ = lean_ctor_get(v_a_3417_, 0);
v_isSharedCheck_3431_ = !lean_is_exclusive(v_a_3417_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3423_ = v_a_3417_;
v_isShared_3424_ = v_isSharedCheck_3431_;
goto v_resetjp_3422_;
}
else
{
lean_inc(v_a_3421_);
lean_dec(v_a_3417_);
v___x_3423_ = lean_box(0);
v_isShared_3424_ = v_isSharedCheck_3431_;
goto v_resetjp_3422_;
}
v_resetjp_3422_:
{
lean_object* v___x_3426_; 
if (v_isShared_3424_ == 0)
{
v___x_3426_ = v___x_3423_;
goto v_reusejp_3425_;
}
else
{
lean_object* v_reuseFailAlloc_3430_; 
v_reuseFailAlloc_3430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3430_, 0, v_a_3421_);
v___x_3426_ = v_reuseFailAlloc_3430_;
goto v_reusejp_3425_;
}
v_reusejp_3425_:
{
lean_object* v___x_3428_; 
if (v_isShared_3420_ == 0)
{
lean_ctor_set(v___x_3419_, 0, v___x_3426_);
v___x_3428_ = v___x_3419_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3429_; 
v_reuseFailAlloc_3429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3429_, 0, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3429_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
return v___x_3428_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_3417_, 1);
lean_del_object(v___x_3419_);
v_a_3396_ = v___x_3408_;
goto v___jp_3395_;
}
}
}
else
{
lean_object* v_a_3433_; lean_object* v___x_3435_; uint8_t v_isShared_3436_; uint8_t v_isSharedCheck_3440_; 
lean_del_object(v___x_3392_);
v_a_3433_ = lean_ctor_get(v___x_3416_, 0);
v_isSharedCheck_3440_ = !lean_is_exclusive(v___x_3416_);
if (v_isSharedCheck_3440_ == 0)
{
v___x_3435_ = v___x_3416_;
v_isShared_3436_ = v_isSharedCheck_3440_;
goto v_resetjp_3434_;
}
else
{
lean_inc(v_a_3433_);
lean_dec(v___x_3416_);
v___x_3435_ = lean_box(0);
v_isShared_3436_ = v_isSharedCheck_3440_;
goto v_resetjp_3434_;
}
v_resetjp_3434_:
{
lean_object* v___x_3438_; 
if (v_isShared_3436_ == 0)
{
v___x_3438_ = v___x_3435_;
goto v_reusejp_3437_;
}
else
{
lean_object* v_reuseFailAlloc_3439_; 
v_reuseFailAlloc_3439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3439_, 0, v_a_3433_);
v___x_3438_ = v_reuseFailAlloc_3439_;
goto v_reusejp_3437_;
}
v_reusejp_3437_:
{
return v___x_3438_;
}
}
}
}
}
}
}
v___jp_3395_:
{
lean_object* v___x_3398_; 
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 1, v_a_3396_);
lean_ctor_set(v___x_3392_, 0, v___x_3394_);
v___x_3398_ = v___x_3392_;
goto v_reusejp_3397_;
}
else
{
lean_object* v_reuseFailAlloc_3402_; 
v_reuseFailAlloc_3402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3402_, 0, v___x_3394_);
lean_ctor_set(v_reuseFailAlloc_3402_, 1, v_a_3396_);
v___x_3398_ = v_reuseFailAlloc_3402_;
goto v_reusejp_3397_;
}
v_reusejp_3397_:
{
size_t v___x_3399_; size_t v___x_3400_; 
v___x_3399_ = ((size_t)1ULL);
v___x_3400_ = lean_usize_add(v_i_3382_, v___x_3399_);
v_i_3382_ = v___x_3400_;
v_b_3383_ = v___x_3398_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___boxed(lean_object* v_id_3445_, lean_object* v_danglingDot_3446_, lean_object* v_as_3447_, lean_object* v_sz_3448_, lean_object* v_i_3449_, lean_object* v_b_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_){
_start:
{
uint8_t v_danglingDot_boxed_3454_; size_t v_sz_boxed_3455_; size_t v_i_boxed_3456_; lean_object* v_res_3457_; 
v_danglingDot_boxed_3454_ = lean_unbox(v_danglingDot_3446_);
v_sz_boxed_3455_ = lean_unbox_usize(v_sz_3448_);
lean_dec(v_sz_3448_);
v_i_boxed_3456_ = lean_unbox_usize(v_i_3449_);
lean_dec(v_i_3449_);
v_res_3457_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg(v_id_3445_, v_danglingDot_boxed_3454_, v_as_3447_, v_sz_boxed_3455_, v_i_boxed_3456_, v_b_3450_, v___y_3451_, v___y_3452_);
lean_dec(v___y_3452_);
lean_dec_ref(v___y_3451_);
lean_dec_ref(v_as_3447_);
lean_dec(v_id_3445_);
return v_res_3457_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17(lean_object* v_id_3458_, uint8_t v_danglingDot_3459_, lean_object* v_as_3460_, size_t v_sz_3461_, size_t v_i_3462_, lean_object* v_b_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_){
_start:
{
uint8_t v___x_3472_; 
v___x_3472_ = lean_usize_dec_lt(v_i_3462_, v_sz_3461_);
if (v___x_3472_ == 0)
{
lean_object* v___x_3473_; lean_object* v___x_3474_; 
v___x_3473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3473_, 0, v_b_3463_);
v___x_3474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3474_, 0, v___x_3473_);
return v___x_3474_;
}
else
{
lean_object* v_snd_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3528_; 
v_snd_3475_ = lean_ctor_get(v_b_3463_, 1);
v_isSharedCheck_3528_ = !lean_is_exclusive(v_b_3463_);
if (v_isSharedCheck_3528_ == 0)
{
lean_object* v_unused_3529_; 
v_unused_3529_ = lean_ctor_get(v_b_3463_, 0);
lean_dec(v_unused_3529_);
v___x_3477_ = v_b_3463_;
v_isShared_3478_ = v_isSharedCheck_3528_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_snd_3475_);
lean_dec(v_b_3463_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3528_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3479_; lean_object* v_a_3481_; lean_object* v_a_3488_; 
v___x_3479_ = lean_box(0);
v_a_3488_ = lean_array_uget(v_as_3460_, v_i_3462_);
if (lean_obj_tag(v_a_3488_) == 0)
{
v_a_3481_ = v_snd_3475_;
goto v___jp_3480_;
}
else
{
lean_object* v_val_3489_; lean_object* v___x_3491_; uint8_t v_isShared_3492_; uint8_t v_isSharedCheck_3527_; 
lean_dec(v_snd_3475_);
v_val_3489_ = lean_ctor_get(v_a_3488_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v_a_3488_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3491_ = v_a_3488_;
v_isShared_3492_ = v_isSharedCheck_3527_;
goto v_resetjp_3490_;
}
else
{
lean_inc(v_val_3489_);
lean_dec(v_a_3488_);
v___x_3491_ = lean_box(0);
v_isShared_3492_ = v_isSharedCheck_3527_;
goto v_resetjp_3490_;
}
v_resetjp_3490_:
{
lean_object* v___x_3493_; lean_object* v___x_3494_; uint8_t v___x_3495_; 
v___x_3493_ = lean_box(0);
v___x_3494_ = l_Lean_LocalDecl_userName(v_val_3489_);
v___x_3495_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_3458_, v___x_3494_, v_danglingDot_3459_);
if (v___x_3495_ == 0)
{
lean_dec(v___x_3494_);
lean_del_object(v___x_3491_);
lean_dec(v_val_3489_);
v_a_3481_ = v___x_3493_;
goto v___jp_3480_;
}
else
{
lean_object* v___x_3496_; lean_object* v___x_3498_; 
v___x_3496_ = l_Lean_LocalDecl_fvarId(v_val_3489_);
lean_dec(v_val_3489_);
if (v_isShared_3492_ == 0)
{
lean_ctor_set(v___x_3491_, 0, v___x_3496_);
v___x_3498_ = v___x_3491_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v___x_3496_);
v___x_3498_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
uint8_t v___x_3499_; lean_object* v___x_3500_; lean_object* v___x_3501_; 
v___x_3499_ = 5;
v___x_3500_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0));
v___x_3501_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_3494_, v___x_3498_, v___x_3499_, v___x_3500_, v___y_3464_, v___y_3465_);
if (lean_obj_tag(v___x_3501_) == 0)
{
lean_object* v_a_3502_; lean_object* v___x_3504_; uint8_t v_isShared_3505_; uint8_t v_isSharedCheck_3517_; 
v_a_3502_ = lean_ctor_get(v___x_3501_, 0);
v_isSharedCheck_3517_ = !lean_is_exclusive(v___x_3501_);
if (v_isSharedCheck_3517_ == 0)
{
v___x_3504_ = v___x_3501_;
v_isShared_3505_ = v_isSharedCheck_3517_;
goto v_resetjp_3503_;
}
else
{
lean_inc(v_a_3502_);
lean_dec(v___x_3501_);
v___x_3504_ = lean_box(0);
v_isShared_3505_ = v_isSharedCheck_3517_;
goto v_resetjp_3503_;
}
v_resetjp_3503_:
{
if (lean_obj_tag(v_a_3502_) == 0)
{
lean_object* v_a_3506_; lean_object* v___x_3508_; uint8_t v_isShared_3509_; uint8_t v_isSharedCheck_3516_; 
lean_del_object(v___x_3477_);
v_a_3506_ = lean_ctor_get(v_a_3502_, 0);
v_isSharedCheck_3516_ = !lean_is_exclusive(v_a_3502_);
if (v_isSharedCheck_3516_ == 0)
{
v___x_3508_ = v_a_3502_;
v_isShared_3509_ = v_isSharedCheck_3516_;
goto v_resetjp_3507_;
}
else
{
lean_inc(v_a_3506_);
lean_dec(v_a_3502_);
v___x_3508_ = lean_box(0);
v_isShared_3509_ = v_isSharedCheck_3516_;
goto v_resetjp_3507_;
}
v_resetjp_3507_:
{
lean_object* v___x_3511_; 
if (v_isShared_3509_ == 0)
{
v___x_3511_ = v___x_3508_;
goto v_reusejp_3510_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v_a_3506_);
v___x_3511_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3510_;
}
v_reusejp_3510_:
{
lean_object* v___x_3513_; 
if (v_isShared_3505_ == 0)
{
lean_ctor_set(v___x_3504_, 0, v___x_3511_);
v___x_3513_ = v___x_3504_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v___x_3511_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
return v___x_3513_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_3502_, 1);
lean_del_object(v___x_3504_);
v_a_3481_ = v___x_3493_;
goto v___jp_3480_;
}
}
}
else
{
lean_object* v_a_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3525_; 
lean_del_object(v___x_3477_);
v_a_3518_ = lean_ctor_get(v___x_3501_, 0);
v_isSharedCheck_3525_ = !lean_is_exclusive(v___x_3501_);
if (v_isSharedCheck_3525_ == 0)
{
v___x_3520_ = v___x_3501_;
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_a_3518_);
lean_dec(v___x_3501_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3525_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v___x_3523_; 
if (v_isShared_3521_ == 0)
{
v___x_3523_ = v___x_3520_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_a_3518_);
v___x_3523_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
return v___x_3523_;
}
}
}
}
}
}
}
v___jp_3480_:
{
lean_object* v___x_3483_; 
if (v_isShared_3478_ == 0)
{
lean_ctor_set(v___x_3477_, 1, v_a_3481_);
lean_ctor_set(v___x_3477_, 0, v___x_3479_);
v___x_3483_ = v___x_3477_;
goto v_reusejp_3482_;
}
else
{
lean_object* v_reuseFailAlloc_3487_; 
v_reuseFailAlloc_3487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3487_, 0, v___x_3479_);
lean_ctor_set(v_reuseFailAlloc_3487_, 1, v_a_3481_);
v___x_3483_ = v_reuseFailAlloc_3487_;
goto v_reusejp_3482_;
}
v_reusejp_3482_:
{
size_t v___x_3484_; size_t v___x_3485_; lean_object* v___x_3486_; 
v___x_3484_ = ((size_t)1ULL);
v___x_3485_ = lean_usize_add(v_i_3462_, v___x_3484_);
v___x_3486_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg(v_id_3458_, v_danglingDot_3459_, v_as_3460_, v_sz_3461_, v___x_3485_, v___x_3483_, v___y_3464_, v___y_3465_);
return v___x_3486_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17___boxed(lean_object* v_id_3530_, lean_object* v_danglingDot_3531_, lean_object* v_as_3532_, lean_object* v_sz_3533_, lean_object* v_i_3534_, lean_object* v_b_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_, lean_object* v___y_3543_){
_start:
{
uint8_t v_danglingDot_boxed_3544_; size_t v_sz_boxed_3545_; size_t v_i_boxed_3546_; lean_object* v_res_3547_; 
v_danglingDot_boxed_3544_ = lean_unbox(v_danglingDot_3531_);
v_sz_boxed_3545_ = lean_unbox_usize(v_sz_3533_);
lean_dec(v_sz_3533_);
v_i_boxed_3546_ = lean_unbox_usize(v_i_3534_);
lean_dec(v_i_3534_);
v_res_3547_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17(v_id_3530_, v_danglingDot_boxed_3544_, v_as_3532_, v_sz_boxed_3545_, v_i_boxed_3546_, v_b_3535_, v___y_3536_, v___y_3537_, v___y_3538_, v___y_3539_, v___y_3540_, v___y_3541_, v___y_3542_);
lean_dec(v___y_3542_);
lean_dec_ref(v___y_3541_);
lean_dec(v___y_3540_);
lean_dec_ref(v___y_3539_);
lean_dec_ref(v___y_3538_);
lean_dec(v___y_3537_);
lean_dec_ref(v___y_3536_);
lean_dec_ref(v_as_3532_);
lean_dec(v_id_3530_);
return v_res_3547_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11(lean_object* v_init_3548_, lean_object* v_id_3549_, uint8_t v_danglingDot_3550_, lean_object* v_n_3551_, lean_object* v_b_3552_, lean_object* v___y_3553_, lean_object* v___y_3554_, lean_object* v___y_3555_, lean_object* v___y_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_){
_start:
{
if (lean_obj_tag(v_n_3551_) == 0)
{
lean_object* v_cs_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; size_t v_sz_3564_; size_t v___x_3565_; lean_object* v___x_3566_; 
v_cs_3561_ = lean_ctor_get(v_n_3551_, 0);
v___x_3562_ = lean_box(0);
v___x_3563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3563_, 0, v___x_3562_);
lean_ctor_set(v___x_3563_, 1, v_b_3552_);
v_sz_3564_ = lean_array_size(v_cs_3561_);
v___x_3565_ = ((size_t)0ULL);
v___x_3566_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16(v_init_3548_, v_id_3549_, v_danglingDot_3550_, v_cs_3561_, v_sz_3564_, v___x_3565_, v___x_3563_, v___y_3553_, v___y_3554_, v___y_3555_, v___y_3556_, v___y_3557_, v___y_3558_, v___y_3559_);
if (lean_obj_tag(v___x_3566_) == 0)
{
lean_object* v_a_3567_; lean_object* v___x_3569_; uint8_t v_isShared_3570_; uint8_t v_isSharedCheck_3603_; 
v_a_3567_ = lean_ctor_get(v___x_3566_, 0);
v_isSharedCheck_3603_ = !lean_is_exclusive(v___x_3566_);
if (v_isSharedCheck_3603_ == 0)
{
v___x_3569_ = v___x_3566_;
v_isShared_3570_ = v_isSharedCheck_3603_;
goto v_resetjp_3568_;
}
else
{
lean_inc(v_a_3567_);
lean_dec(v___x_3566_);
v___x_3569_ = lean_box(0);
v_isShared_3570_ = v_isSharedCheck_3603_;
goto v_resetjp_3568_;
}
v_resetjp_3568_:
{
if (lean_obj_tag(v_a_3567_) == 0)
{
lean_object* v_a_3571_; lean_object* v___x_3573_; uint8_t v_isShared_3574_; uint8_t v_isSharedCheck_3581_; 
v_a_3571_ = lean_ctor_get(v_a_3567_, 0);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_a_3567_);
if (v_isSharedCheck_3581_ == 0)
{
v___x_3573_ = v_a_3567_;
v_isShared_3574_ = v_isSharedCheck_3581_;
goto v_resetjp_3572_;
}
else
{
lean_inc(v_a_3571_);
lean_dec(v_a_3567_);
v___x_3573_ = lean_box(0);
v_isShared_3574_ = v_isSharedCheck_3581_;
goto v_resetjp_3572_;
}
v_resetjp_3572_:
{
lean_object* v___x_3576_; 
if (v_isShared_3574_ == 0)
{
v___x_3576_ = v___x_3573_;
goto v_reusejp_3575_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_a_3571_);
v___x_3576_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3575_;
}
v_reusejp_3575_:
{
lean_object* v___x_3578_; 
if (v_isShared_3570_ == 0)
{
lean_ctor_set(v___x_3569_, 0, v___x_3576_);
v___x_3578_ = v___x_3569_;
goto v_reusejp_3577_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3576_);
v___x_3578_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3577_;
}
v_reusejp_3577_:
{
return v___x_3578_;
}
}
}
}
else
{
lean_object* v_a_3582_; lean_object* v___x_3584_; uint8_t v_isShared_3585_; uint8_t v_isSharedCheck_3602_; 
v_a_3582_ = lean_ctor_get(v_a_3567_, 0);
v_isSharedCheck_3602_ = !lean_is_exclusive(v_a_3567_);
if (v_isSharedCheck_3602_ == 0)
{
v___x_3584_ = v_a_3567_;
v_isShared_3585_ = v_isSharedCheck_3602_;
goto v_resetjp_3583_;
}
else
{
lean_inc(v_a_3582_);
lean_dec(v_a_3567_);
v___x_3584_ = lean_box(0);
v_isShared_3585_ = v_isSharedCheck_3602_;
goto v_resetjp_3583_;
}
v_resetjp_3583_:
{
lean_object* v_fst_3586_; 
v_fst_3586_ = lean_ctor_get(v_a_3582_, 0);
if (lean_obj_tag(v_fst_3586_) == 0)
{
lean_object* v_snd_3587_; lean_object* v___x_3588_; lean_object* v___x_3590_; 
v_snd_3587_ = lean_ctor_get(v_a_3582_, 1);
lean_inc(v_snd_3587_);
lean_dec(v_a_3582_);
v___x_3588_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3588_, 0, v_snd_3587_);
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 0, v___x_3588_);
v___x_3590_ = v___x_3584_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3594_; 
v_reuseFailAlloc_3594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3594_, 0, v___x_3588_);
v___x_3590_ = v_reuseFailAlloc_3594_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
lean_object* v___x_3592_; 
if (v_isShared_3570_ == 0)
{
lean_ctor_set(v___x_3569_, 0, v___x_3590_);
v___x_3592_ = v___x_3569_;
goto v_reusejp_3591_;
}
else
{
lean_object* v_reuseFailAlloc_3593_; 
v_reuseFailAlloc_3593_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3593_, 0, v___x_3590_);
v___x_3592_ = v_reuseFailAlloc_3593_;
goto v_reusejp_3591_;
}
v_reusejp_3591_:
{
return v___x_3592_;
}
}
}
else
{
lean_object* v_val_3595_; lean_object* v___x_3597_; 
lean_inc_ref(v_fst_3586_);
lean_dec(v_a_3582_);
v_val_3595_ = lean_ctor_get(v_fst_3586_, 0);
lean_inc(v_val_3595_);
lean_dec_ref_known(v_fst_3586_, 1);
if (v_isShared_3585_ == 0)
{
lean_ctor_set(v___x_3584_, 0, v_val_3595_);
v___x_3597_ = v___x_3584_;
goto v_reusejp_3596_;
}
else
{
lean_object* v_reuseFailAlloc_3601_; 
v_reuseFailAlloc_3601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3601_, 0, v_val_3595_);
v___x_3597_ = v_reuseFailAlloc_3601_;
goto v_reusejp_3596_;
}
v_reusejp_3596_:
{
lean_object* v___x_3599_; 
if (v_isShared_3570_ == 0)
{
lean_ctor_set(v___x_3569_, 0, v___x_3597_);
v___x_3599_ = v___x_3569_;
goto v_reusejp_3598_;
}
else
{
lean_object* v_reuseFailAlloc_3600_; 
v_reuseFailAlloc_3600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3600_, 0, v___x_3597_);
v___x_3599_ = v_reuseFailAlloc_3600_;
goto v_reusejp_3598_;
}
v_reusejp_3598_:
{
return v___x_3599_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3604_; lean_object* v___x_3606_; uint8_t v_isShared_3607_; uint8_t v_isSharedCheck_3611_; 
v_a_3604_ = lean_ctor_get(v___x_3566_, 0);
v_isSharedCheck_3611_ = !lean_is_exclusive(v___x_3566_);
if (v_isSharedCheck_3611_ == 0)
{
v___x_3606_ = v___x_3566_;
v_isShared_3607_ = v_isSharedCheck_3611_;
goto v_resetjp_3605_;
}
else
{
lean_inc(v_a_3604_);
lean_dec(v___x_3566_);
v___x_3606_ = lean_box(0);
v_isShared_3607_ = v_isSharedCheck_3611_;
goto v_resetjp_3605_;
}
v_resetjp_3605_:
{
lean_object* v___x_3609_; 
if (v_isShared_3607_ == 0)
{
v___x_3609_ = v___x_3606_;
goto v_reusejp_3608_;
}
else
{
lean_object* v_reuseFailAlloc_3610_; 
v_reuseFailAlloc_3610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3610_, 0, v_a_3604_);
v___x_3609_ = v_reuseFailAlloc_3610_;
goto v_reusejp_3608_;
}
v_reusejp_3608_:
{
return v___x_3609_;
}
}
}
}
else
{
lean_object* v_vs_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; size_t v_sz_3615_; size_t v___x_3616_; lean_object* v___x_3617_; 
v_vs_3612_ = lean_ctor_get(v_n_3551_, 0);
v___x_3613_ = lean_box(0);
v___x_3614_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3614_, 0, v___x_3613_);
lean_ctor_set(v___x_3614_, 1, v_b_3552_);
v_sz_3615_ = lean_array_size(v_vs_3612_);
v___x_3616_ = ((size_t)0ULL);
v___x_3617_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17(v_id_3549_, v_danglingDot_3550_, v_vs_3612_, v_sz_3615_, v___x_3616_, v___x_3614_, v___y_3553_, v___y_3554_, v___y_3555_, v___y_3556_, v___y_3557_, v___y_3558_, v___y_3559_);
if (lean_obj_tag(v___x_3617_) == 0)
{
lean_object* v_a_3618_; lean_object* v___x_3620_; uint8_t v_isShared_3621_; uint8_t v_isSharedCheck_3654_; 
v_a_3618_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3654_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3654_ == 0)
{
v___x_3620_ = v___x_3617_;
v_isShared_3621_ = v_isSharedCheck_3654_;
goto v_resetjp_3619_;
}
else
{
lean_inc(v_a_3618_);
lean_dec(v___x_3617_);
v___x_3620_ = lean_box(0);
v_isShared_3621_ = v_isSharedCheck_3654_;
goto v_resetjp_3619_;
}
v_resetjp_3619_:
{
if (lean_obj_tag(v_a_3618_) == 0)
{
lean_object* v_a_3622_; lean_object* v___x_3624_; uint8_t v_isShared_3625_; uint8_t v_isSharedCheck_3632_; 
v_a_3622_ = lean_ctor_get(v_a_3618_, 0);
v_isSharedCheck_3632_ = !lean_is_exclusive(v_a_3618_);
if (v_isSharedCheck_3632_ == 0)
{
v___x_3624_ = v_a_3618_;
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
else
{
lean_inc(v_a_3622_);
lean_dec(v_a_3618_);
v___x_3624_ = lean_box(0);
v_isShared_3625_ = v_isSharedCheck_3632_;
goto v_resetjp_3623_;
}
v_resetjp_3623_:
{
lean_object* v___x_3627_; 
if (v_isShared_3625_ == 0)
{
v___x_3627_ = v___x_3624_;
goto v_reusejp_3626_;
}
else
{
lean_object* v_reuseFailAlloc_3631_; 
v_reuseFailAlloc_3631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3631_, 0, v_a_3622_);
v___x_3627_ = v_reuseFailAlloc_3631_;
goto v_reusejp_3626_;
}
v_reusejp_3626_:
{
lean_object* v___x_3629_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 0, v___x_3627_);
v___x_3629_ = v___x_3620_;
goto v_reusejp_3628_;
}
else
{
lean_object* v_reuseFailAlloc_3630_; 
v_reuseFailAlloc_3630_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3630_, 0, v___x_3627_);
v___x_3629_ = v_reuseFailAlloc_3630_;
goto v_reusejp_3628_;
}
v_reusejp_3628_:
{
return v___x_3629_;
}
}
}
}
else
{
lean_object* v_a_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3653_; 
v_a_3633_ = lean_ctor_get(v_a_3618_, 0);
v_isSharedCheck_3653_ = !lean_is_exclusive(v_a_3618_);
if (v_isSharedCheck_3653_ == 0)
{
v___x_3635_ = v_a_3618_;
v_isShared_3636_ = v_isSharedCheck_3653_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_a_3633_);
lean_dec(v_a_3618_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3653_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
lean_object* v_fst_3637_; 
v_fst_3637_ = lean_ctor_get(v_a_3633_, 0);
if (lean_obj_tag(v_fst_3637_) == 0)
{
lean_object* v_snd_3638_; lean_object* v___x_3639_; lean_object* v___x_3641_; 
v_snd_3638_ = lean_ctor_get(v_a_3633_, 1);
lean_inc(v_snd_3638_);
lean_dec(v_a_3633_);
v___x_3639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3639_, 0, v_snd_3638_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 0, v___x_3639_);
v___x_3641_ = v___x_3635_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3645_; 
v_reuseFailAlloc_3645_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3645_, 0, v___x_3639_);
v___x_3641_ = v_reuseFailAlloc_3645_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
lean_object* v___x_3643_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 0, v___x_3641_);
v___x_3643_ = v___x_3620_;
goto v_reusejp_3642_;
}
else
{
lean_object* v_reuseFailAlloc_3644_; 
v_reuseFailAlloc_3644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3644_, 0, v___x_3641_);
v___x_3643_ = v_reuseFailAlloc_3644_;
goto v_reusejp_3642_;
}
v_reusejp_3642_:
{
return v___x_3643_;
}
}
}
else
{
lean_object* v_val_3646_; lean_object* v___x_3648_; 
lean_inc_ref(v_fst_3637_);
lean_dec(v_a_3633_);
v_val_3646_ = lean_ctor_get(v_fst_3637_, 0);
lean_inc(v_val_3646_);
lean_dec_ref_known(v_fst_3637_, 1);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 0, v_val_3646_);
v___x_3648_ = v___x_3635_;
goto v_reusejp_3647_;
}
else
{
lean_object* v_reuseFailAlloc_3652_; 
v_reuseFailAlloc_3652_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3652_, 0, v_val_3646_);
v___x_3648_ = v_reuseFailAlloc_3652_;
goto v_reusejp_3647_;
}
v_reusejp_3647_:
{
lean_object* v___x_3650_; 
if (v_isShared_3621_ == 0)
{
lean_ctor_set(v___x_3620_, 0, v___x_3648_);
v___x_3650_ = v___x_3620_;
goto v_reusejp_3649_;
}
else
{
lean_object* v_reuseFailAlloc_3651_; 
v_reuseFailAlloc_3651_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3651_, 0, v___x_3648_);
v___x_3650_ = v_reuseFailAlloc_3651_;
goto v_reusejp_3649_;
}
v_reusejp_3649_:
{
return v___x_3650_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3655_; lean_object* v___x_3657_; uint8_t v_isShared_3658_; uint8_t v_isSharedCheck_3662_; 
v_a_3655_ = lean_ctor_get(v___x_3617_, 0);
v_isSharedCheck_3662_ = !lean_is_exclusive(v___x_3617_);
if (v_isSharedCheck_3662_ == 0)
{
v___x_3657_ = v___x_3617_;
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
else
{
lean_inc(v_a_3655_);
lean_dec(v___x_3617_);
v___x_3657_ = lean_box(0);
v_isShared_3658_ = v_isSharedCheck_3662_;
goto v_resetjp_3656_;
}
v_resetjp_3656_:
{
lean_object* v___x_3660_; 
if (v_isShared_3658_ == 0)
{
v___x_3660_ = v___x_3657_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v_a_3655_);
v___x_3660_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
return v___x_3660_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16(lean_object* v_init_3663_, lean_object* v_id_3664_, uint8_t v_danglingDot_3665_, lean_object* v_as_3666_, size_t v_sz_3667_, size_t v_i_3668_, lean_object* v_b_3669_, lean_object* v___y_3670_, lean_object* v___y_3671_, lean_object* v___y_3672_, lean_object* v___y_3673_, lean_object* v___y_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_){
_start:
{
uint8_t v___x_3678_; 
v___x_3678_ = lean_usize_dec_lt(v_i_3668_, v_sz_3667_);
if (v___x_3678_ == 0)
{
lean_object* v___x_3679_; lean_object* v___x_3680_; 
v___x_3679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3679_, 0, v_b_3669_);
v___x_3680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3680_, 0, v___x_3679_);
return v___x_3680_;
}
else
{
lean_object* v_snd_3681_; lean_object* v___x_3683_; uint8_t v_isShared_3684_; uint8_t v_isSharedCheck_3734_; 
v_snd_3681_ = lean_ctor_get(v_b_3669_, 1);
v_isSharedCheck_3734_ = !lean_is_exclusive(v_b_3669_);
if (v_isSharedCheck_3734_ == 0)
{
lean_object* v_unused_3735_; 
v_unused_3735_ = lean_ctor_get(v_b_3669_, 0);
lean_dec(v_unused_3735_);
v___x_3683_ = v_b_3669_;
v_isShared_3684_ = v_isSharedCheck_3734_;
goto v_resetjp_3682_;
}
else
{
lean_inc(v_snd_3681_);
lean_dec(v_b_3669_);
v___x_3683_ = lean_box(0);
v_isShared_3684_ = v_isSharedCheck_3734_;
goto v_resetjp_3682_;
}
v_resetjp_3682_:
{
lean_object* v___x_3685_; lean_object* v_a_3686_; lean_object* v___x_3687_; 
v___x_3685_ = lean_box(0);
v_a_3686_ = lean_array_uget_borrowed(v_as_3666_, v_i_3668_);
lean_inc(v_snd_3681_);
v___x_3687_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11(v_init_3663_, v_id_3664_, v_danglingDot_3665_, v_a_3686_, v_snd_3681_, v___y_3670_, v___y_3671_, v___y_3672_, v___y_3673_, v___y_3674_, v___y_3675_, v___y_3676_);
if (lean_obj_tag(v___x_3687_) == 0)
{
lean_object* v_a_3688_; lean_object* v___x_3690_; uint8_t v_isShared_3691_; uint8_t v_isSharedCheck_3725_; 
v_a_3688_ = lean_ctor_get(v___x_3687_, 0);
v_isSharedCheck_3725_ = !lean_is_exclusive(v___x_3687_);
if (v_isSharedCheck_3725_ == 0)
{
v___x_3690_ = v___x_3687_;
v_isShared_3691_ = v_isSharedCheck_3725_;
goto v_resetjp_3689_;
}
else
{
lean_inc(v_a_3688_);
lean_dec(v___x_3687_);
v___x_3690_ = lean_box(0);
v_isShared_3691_ = v_isSharedCheck_3725_;
goto v_resetjp_3689_;
}
v_resetjp_3689_:
{
if (lean_obj_tag(v_a_3688_) == 0)
{
lean_object* v_a_3692_; lean_object* v___x_3694_; uint8_t v_isShared_3695_; uint8_t v_isSharedCheck_3702_; 
lean_del_object(v___x_3683_);
lean_dec(v_snd_3681_);
v_a_3692_ = lean_ctor_get(v_a_3688_, 0);
v_isSharedCheck_3702_ = !lean_is_exclusive(v_a_3688_);
if (v_isSharedCheck_3702_ == 0)
{
v___x_3694_ = v_a_3688_;
v_isShared_3695_ = v_isSharedCheck_3702_;
goto v_resetjp_3693_;
}
else
{
lean_inc(v_a_3692_);
lean_dec(v_a_3688_);
v___x_3694_ = lean_box(0);
v_isShared_3695_ = v_isSharedCheck_3702_;
goto v_resetjp_3693_;
}
v_resetjp_3693_:
{
lean_object* v___x_3697_; 
if (v_isShared_3695_ == 0)
{
v___x_3697_ = v___x_3694_;
goto v_reusejp_3696_;
}
else
{
lean_object* v_reuseFailAlloc_3701_; 
v_reuseFailAlloc_3701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3701_, 0, v_a_3692_);
v___x_3697_ = v_reuseFailAlloc_3701_;
goto v_reusejp_3696_;
}
v_reusejp_3696_:
{
lean_object* v___x_3699_; 
if (v_isShared_3691_ == 0)
{
lean_ctor_set(v___x_3690_, 0, v___x_3697_);
v___x_3699_ = v___x_3690_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v___x_3697_);
v___x_3699_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
return v___x_3699_;
}
}
}
}
else
{
lean_object* v_a_3703_; lean_object* v___x_3705_; uint8_t v_isShared_3706_; uint8_t v_isSharedCheck_3724_; 
v_a_3703_ = lean_ctor_get(v_a_3688_, 0);
v_isSharedCheck_3724_ = !lean_is_exclusive(v_a_3688_);
if (v_isSharedCheck_3724_ == 0)
{
v___x_3705_ = v_a_3688_;
v_isShared_3706_ = v_isSharedCheck_3724_;
goto v_resetjp_3704_;
}
else
{
lean_inc(v_a_3703_);
lean_dec(v_a_3688_);
v___x_3705_ = lean_box(0);
v_isShared_3706_ = v_isSharedCheck_3724_;
goto v_resetjp_3704_;
}
v_resetjp_3704_:
{
if (lean_obj_tag(v_a_3703_) == 0)
{
lean_object* v___x_3707_; lean_object* v___x_3709_; 
v___x_3707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3707_, 0, v_a_3703_);
if (v_isShared_3684_ == 0)
{
lean_ctor_set(v___x_3683_, 0, v___x_3707_);
v___x_3709_ = v___x_3683_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3716_; 
v_reuseFailAlloc_3716_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3716_, 0, v___x_3707_);
lean_ctor_set(v_reuseFailAlloc_3716_, 1, v_snd_3681_);
v___x_3709_ = v_reuseFailAlloc_3716_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
lean_object* v___x_3711_; 
if (v_isShared_3706_ == 0)
{
lean_ctor_set(v___x_3705_, 0, v___x_3709_);
v___x_3711_ = v___x_3705_;
goto v_reusejp_3710_;
}
else
{
lean_object* v_reuseFailAlloc_3715_; 
v_reuseFailAlloc_3715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3715_, 0, v___x_3709_);
v___x_3711_ = v_reuseFailAlloc_3715_;
goto v_reusejp_3710_;
}
v_reusejp_3710_:
{
lean_object* v___x_3713_; 
if (v_isShared_3691_ == 0)
{
lean_ctor_set(v___x_3690_, 0, v___x_3711_);
v___x_3713_ = v___x_3690_;
goto v_reusejp_3712_;
}
else
{
lean_object* v_reuseFailAlloc_3714_; 
v_reuseFailAlloc_3714_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3714_, 0, v___x_3711_);
v___x_3713_ = v_reuseFailAlloc_3714_;
goto v_reusejp_3712_;
}
v_reusejp_3712_:
{
return v___x_3713_;
}
}
}
}
else
{
lean_object* v_a_3717_; lean_object* v___x_3719_; 
lean_del_object(v___x_3705_);
lean_del_object(v___x_3690_);
lean_dec(v_snd_3681_);
v_a_3717_ = lean_ctor_get(v_a_3703_, 0);
lean_inc(v_a_3717_);
lean_dec_ref_known(v_a_3703_, 1);
if (v_isShared_3684_ == 0)
{
lean_ctor_set(v___x_3683_, 1, v_a_3717_);
lean_ctor_set(v___x_3683_, 0, v___x_3685_);
v___x_3719_ = v___x_3683_;
goto v_reusejp_3718_;
}
else
{
lean_object* v_reuseFailAlloc_3723_; 
v_reuseFailAlloc_3723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3723_, 0, v___x_3685_);
lean_ctor_set(v_reuseFailAlloc_3723_, 1, v_a_3717_);
v___x_3719_ = v_reuseFailAlloc_3723_;
goto v_reusejp_3718_;
}
v_reusejp_3718_:
{
size_t v___x_3720_; size_t v___x_3721_; 
v___x_3720_ = ((size_t)1ULL);
v___x_3721_ = lean_usize_add(v_i_3668_, v___x_3720_);
v_i_3668_ = v___x_3721_;
v_b_3669_ = v___x_3719_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_a_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3733_; 
lean_del_object(v___x_3683_);
lean_dec(v_snd_3681_);
v_a_3726_ = lean_ctor_get(v___x_3687_, 0);
v_isSharedCheck_3733_ = !lean_is_exclusive(v___x_3687_);
if (v_isSharedCheck_3733_ == 0)
{
v___x_3728_ = v___x_3687_;
v_isShared_3729_ = v_isSharedCheck_3733_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_a_3726_);
lean_dec(v___x_3687_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3733_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3731_; 
if (v_isShared_3729_ == 0)
{
v___x_3731_ = v___x_3728_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v_a_3726_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
return v___x_3731_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16___boxed(lean_object* v_init_3736_, lean_object* v_id_3737_, lean_object* v_danglingDot_3738_, lean_object* v_as_3739_, lean_object* v_sz_3740_, lean_object* v_i_3741_, lean_object* v_b_3742_, lean_object* v___y_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_, lean_object* v___y_3747_, lean_object* v___y_3748_, lean_object* v___y_3749_, lean_object* v___y_3750_){
_start:
{
uint8_t v_danglingDot_boxed_3751_; size_t v_sz_boxed_3752_; size_t v_i_boxed_3753_; lean_object* v_res_3754_; 
v_danglingDot_boxed_3751_ = lean_unbox(v_danglingDot_3738_);
v_sz_boxed_3752_ = lean_unbox_usize(v_sz_3740_);
lean_dec(v_sz_3740_);
v_i_boxed_3753_ = lean_unbox_usize(v_i_3741_);
lean_dec(v_i_3741_);
v_res_3754_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__16(v_init_3736_, v_id_3737_, v_danglingDot_boxed_3751_, v_as_3739_, v_sz_boxed_3752_, v_i_boxed_3753_, v_b_3742_, v___y_3743_, v___y_3744_, v___y_3745_, v___y_3746_, v___y_3747_, v___y_3748_, v___y_3749_);
lean_dec(v___y_3749_);
lean_dec_ref(v___y_3748_);
lean_dec(v___y_3747_);
lean_dec_ref(v___y_3746_);
lean_dec_ref(v___y_3745_);
lean_dec(v___y_3744_);
lean_dec_ref(v___y_3743_);
lean_dec_ref(v_as_3739_);
lean_dec(v_id_3737_);
return v_res_3754_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11___boxed(lean_object* v_init_3755_, lean_object* v_id_3756_, lean_object* v_danglingDot_3757_, lean_object* v_n_3758_, lean_object* v_b_3759_, lean_object* v___y_3760_, lean_object* v___y_3761_, lean_object* v___y_3762_, lean_object* v___y_3763_, lean_object* v___y_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_, lean_object* v___y_3767_){
_start:
{
uint8_t v_danglingDot_boxed_3768_; lean_object* v_res_3769_; 
v_danglingDot_boxed_3768_ = lean_unbox(v_danglingDot_3757_);
v_res_3769_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11(v_init_3755_, v_id_3756_, v_danglingDot_boxed_3768_, v_n_3758_, v_b_3759_, v___y_3760_, v___y_3761_, v___y_3762_, v___y_3763_, v___y_3764_, v___y_3765_, v___y_3766_);
lean_dec(v___y_3766_);
lean_dec_ref(v___y_3765_);
lean_dec(v___y_3764_);
lean_dec_ref(v___y_3763_);
lean_dec_ref(v___y_3762_);
lean_dec(v___y_3761_);
lean_dec_ref(v___y_3760_);
lean_dec_ref(v_n_3758_);
lean_dec(v_id_3756_);
return v_res_3769_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg(lean_object* v_id_3770_, uint8_t v_danglingDot_3771_, lean_object* v_as_3772_, size_t v_sz_3773_, size_t v_i_3774_, lean_object* v_b_3775_, lean_object* v___y_3776_, lean_object* v___y_3777_){
_start:
{
uint8_t v___x_3779_; 
v___x_3779_ = lean_usize_dec_lt(v_i_3774_, v_sz_3773_);
if (v___x_3779_ == 0)
{
lean_object* v___x_3780_; lean_object* v___x_3781_; 
v___x_3780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3780_, 0, v_b_3775_);
v___x_3781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3781_, 0, v___x_3780_);
return v___x_3781_;
}
else
{
lean_object* v_snd_3782_; lean_object* v___x_3784_; uint8_t v_isShared_3785_; uint8_t v_isSharedCheck_3835_; 
v_snd_3782_ = lean_ctor_get(v_b_3775_, 1);
v_isSharedCheck_3835_ = !lean_is_exclusive(v_b_3775_);
if (v_isSharedCheck_3835_ == 0)
{
lean_object* v_unused_3836_; 
v_unused_3836_ = lean_ctor_get(v_b_3775_, 0);
lean_dec(v_unused_3836_);
v___x_3784_ = v_b_3775_;
v_isShared_3785_ = v_isSharedCheck_3835_;
goto v_resetjp_3783_;
}
else
{
lean_inc(v_snd_3782_);
lean_dec(v_b_3775_);
v___x_3784_ = lean_box(0);
v_isShared_3785_ = v_isSharedCheck_3835_;
goto v_resetjp_3783_;
}
v_resetjp_3783_:
{
lean_object* v___x_3786_; lean_object* v_a_3788_; lean_object* v_a_3795_; 
v___x_3786_ = lean_box(0);
v_a_3795_ = lean_array_uget(v_as_3772_, v_i_3774_);
if (lean_obj_tag(v_a_3795_) == 0)
{
v_a_3788_ = v_snd_3782_;
goto v___jp_3787_;
}
else
{
lean_object* v_val_3796_; lean_object* v___x_3798_; uint8_t v_isShared_3799_; uint8_t v_isSharedCheck_3834_; 
lean_dec(v_snd_3782_);
v_val_3796_ = lean_ctor_get(v_a_3795_, 0);
v_isSharedCheck_3834_ = !lean_is_exclusive(v_a_3795_);
if (v_isSharedCheck_3834_ == 0)
{
v___x_3798_ = v_a_3795_;
v_isShared_3799_ = v_isSharedCheck_3834_;
goto v_resetjp_3797_;
}
else
{
lean_inc(v_val_3796_);
lean_dec(v_a_3795_);
v___x_3798_ = lean_box(0);
v_isShared_3799_ = v_isSharedCheck_3834_;
goto v_resetjp_3797_;
}
v_resetjp_3797_:
{
lean_object* v___x_3800_; lean_object* v___x_3801_; uint8_t v___x_3802_; 
v___x_3800_ = lean_box(0);
v___x_3801_ = l_Lean_LocalDecl_userName(v_val_3796_);
v___x_3802_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_3770_, v___x_3801_, v_danglingDot_3771_);
if (v___x_3802_ == 0)
{
lean_dec(v___x_3801_);
lean_del_object(v___x_3798_);
lean_dec(v_val_3796_);
v_a_3788_ = v___x_3800_;
goto v___jp_3787_;
}
else
{
lean_object* v___x_3803_; lean_object* v___x_3805_; 
v___x_3803_ = l_Lean_LocalDecl_fvarId(v_val_3796_);
lean_dec(v_val_3796_);
if (v_isShared_3799_ == 0)
{
lean_ctor_set(v___x_3798_, 0, v___x_3803_);
v___x_3805_ = v___x_3798_;
goto v_reusejp_3804_;
}
else
{
lean_object* v_reuseFailAlloc_3833_; 
v_reuseFailAlloc_3833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3833_, 0, v___x_3803_);
v___x_3805_ = v_reuseFailAlloc_3833_;
goto v_reusejp_3804_;
}
v_reusejp_3804_:
{
uint8_t v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; 
v___x_3806_ = 5;
v___x_3807_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0));
v___x_3808_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_3801_, v___x_3805_, v___x_3806_, v___x_3807_, v___y_3776_, v___y_3777_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v_a_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3824_; 
v_a_3809_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3824_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3824_ == 0)
{
v___x_3811_ = v___x_3808_;
v_isShared_3812_ = v_isSharedCheck_3824_;
goto v_resetjp_3810_;
}
else
{
lean_inc(v_a_3809_);
lean_dec(v___x_3808_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3824_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
if (lean_obj_tag(v_a_3809_) == 0)
{
lean_object* v_a_3813_; lean_object* v___x_3815_; uint8_t v_isShared_3816_; uint8_t v_isSharedCheck_3823_; 
lean_del_object(v___x_3784_);
v_a_3813_ = lean_ctor_get(v_a_3809_, 0);
v_isSharedCheck_3823_ = !lean_is_exclusive(v_a_3809_);
if (v_isSharedCheck_3823_ == 0)
{
v___x_3815_ = v_a_3809_;
v_isShared_3816_ = v_isSharedCheck_3823_;
goto v_resetjp_3814_;
}
else
{
lean_inc(v_a_3813_);
lean_dec(v_a_3809_);
v___x_3815_ = lean_box(0);
v_isShared_3816_ = v_isSharedCheck_3823_;
goto v_resetjp_3814_;
}
v_resetjp_3814_:
{
lean_object* v___x_3818_; 
if (v_isShared_3816_ == 0)
{
v___x_3818_ = v___x_3815_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3822_; 
v_reuseFailAlloc_3822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3822_, 0, v_a_3813_);
v___x_3818_ = v_reuseFailAlloc_3822_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
lean_object* v___x_3820_; 
if (v_isShared_3812_ == 0)
{
lean_ctor_set(v___x_3811_, 0, v___x_3818_);
v___x_3820_ = v___x_3811_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v___x_3818_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_3809_, 1);
lean_del_object(v___x_3811_);
v_a_3788_ = v___x_3800_;
goto v___jp_3787_;
}
}
}
else
{
lean_object* v_a_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3832_; 
lean_del_object(v___x_3784_);
v_a_3825_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3827_ = v___x_3808_;
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_a_3825_);
lean_dec(v___x_3808_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3830_; 
if (v_isShared_3828_ == 0)
{
v___x_3830_ = v___x_3827_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_a_3825_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
}
}
}
}
v___jp_3787_:
{
lean_object* v___x_3790_; 
if (v_isShared_3785_ == 0)
{
lean_ctor_set(v___x_3784_, 1, v_a_3788_);
lean_ctor_set(v___x_3784_, 0, v___x_3786_);
v___x_3790_ = v___x_3784_;
goto v_reusejp_3789_;
}
else
{
lean_object* v_reuseFailAlloc_3794_; 
v_reuseFailAlloc_3794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3794_, 0, v___x_3786_);
lean_ctor_set(v_reuseFailAlloc_3794_, 1, v_a_3788_);
v___x_3790_ = v_reuseFailAlloc_3794_;
goto v_reusejp_3789_;
}
v_reusejp_3789_:
{
size_t v___x_3791_; size_t v___x_3792_; 
v___x_3791_ = ((size_t)1ULL);
v___x_3792_ = lean_usize_add(v_i_3774_, v___x_3791_);
v_i_3774_ = v___x_3792_;
v_b_3775_ = v___x_3790_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg___boxed(lean_object* v_id_3837_, lean_object* v_danglingDot_3838_, lean_object* v_as_3839_, lean_object* v_sz_3840_, lean_object* v_i_3841_, lean_object* v_b_3842_, lean_object* v___y_3843_, lean_object* v___y_3844_, lean_object* v___y_3845_){
_start:
{
uint8_t v_danglingDot_boxed_3846_; size_t v_sz_boxed_3847_; size_t v_i_boxed_3848_; lean_object* v_res_3849_; 
v_danglingDot_boxed_3846_ = lean_unbox(v_danglingDot_3838_);
v_sz_boxed_3847_ = lean_unbox_usize(v_sz_3840_);
lean_dec(v_sz_3840_);
v_i_boxed_3848_ = lean_unbox_usize(v_i_3841_);
lean_dec(v_i_3841_);
v_res_3849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg(v_id_3837_, v_danglingDot_boxed_3846_, v_as_3839_, v_sz_boxed_3847_, v_i_boxed_3848_, v_b_3842_, v___y_3843_, v___y_3844_);
lean_dec(v___y_3844_);
lean_dec_ref(v___y_3843_);
lean_dec_ref(v_as_3839_);
lean_dec(v_id_3837_);
return v_res_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12(lean_object* v_id_3850_, uint8_t v_danglingDot_3851_, lean_object* v_as_3852_, size_t v_sz_3853_, size_t v_i_3854_, lean_object* v_b_3855_, lean_object* v___y_3856_, lean_object* v___y_3857_, lean_object* v___y_3858_, lean_object* v___y_3859_, lean_object* v___y_3860_, lean_object* v___y_3861_, lean_object* v___y_3862_){
_start:
{
uint8_t v___x_3864_; 
v___x_3864_ = lean_usize_dec_lt(v_i_3854_, v_sz_3853_);
if (v___x_3864_ == 0)
{
lean_object* v___x_3865_; lean_object* v___x_3866_; 
v___x_3865_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3865_, 0, v_b_3855_);
v___x_3866_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3866_, 0, v___x_3865_);
return v___x_3866_;
}
else
{
lean_object* v_snd_3867_; lean_object* v___x_3869_; uint8_t v_isShared_3870_; uint8_t v_isSharedCheck_3920_; 
v_snd_3867_ = lean_ctor_get(v_b_3855_, 1);
v_isSharedCheck_3920_ = !lean_is_exclusive(v_b_3855_);
if (v_isSharedCheck_3920_ == 0)
{
lean_object* v_unused_3921_; 
v_unused_3921_ = lean_ctor_get(v_b_3855_, 0);
lean_dec(v_unused_3921_);
v___x_3869_ = v_b_3855_;
v_isShared_3870_ = v_isSharedCheck_3920_;
goto v_resetjp_3868_;
}
else
{
lean_inc(v_snd_3867_);
lean_dec(v_b_3855_);
v___x_3869_ = lean_box(0);
v_isShared_3870_ = v_isSharedCheck_3920_;
goto v_resetjp_3868_;
}
v_resetjp_3868_:
{
lean_object* v___x_3871_; lean_object* v_a_3873_; lean_object* v_a_3880_; 
v___x_3871_ = lean_box(0);
v_a_3880_ = lean_array_uget(v_as_3852_, v_i_3854_);
if (lean_obj_tag(v_a_3880_) == 0)
{
v_a_3873_ = v_snd_3867_;
goto v___jp_3872_;
}
else
{
lean_object* v_val_3881_; lean_object* v___x_3883_; uint8_t v_isShared_3884_; uint8_t v_isSharedCheck_3919_; 
lean_dec(v_snd_3867_);
v_val_3881_ = lean_ctor_get(v_a_3880_, 0);
v_isSharedCheck_3919_ = !lean_is_exclusive(v_a_3880_);
if (v_isSharedCheck_3919_ == 0)
{
v___x_3883_ = v_a_3880_;
v_isShared_3884_ = v_isSharedCheck_3919_;
goto v_resetjp_3882_;
}
else
{
lean_inc(v_val_3881_);
lean_dec(v_a_3880_);
v___x_3883_ = lean_box(0);
v_isShared_3884_ = v_isSharedCheck_3919_;
goto v_resetjp_3882_;
}
v_resetjp_3882_:
{
lean_object* v___x_3885_; lean_object* v___x_3886_; uint8_t v___x_3887_; 
v___x_3885_ = lean_box(0);
v___x_3886_ = l_Lean_LocalDecl_userName(v_val_3881_);
v___x_3887_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_3850_, v___x_3886_, v_danglingDot_3851_);
if (v___x_3887_ == 0)
{
lean_dec(v___x_3886_);
lean_del_object(v___x_3883_);
lean_dec(v_val_3881_);
v_a_3873_ = v___x_3885_;
goto v___jp_3872_;
}
else
{
lean_object* v___x_3888_; lean_object* v___x_3890_; 
v___x_3888_ = l_Lean_LocalDecl_fvarId(v_val_3881_);
lean_dec(v_val_3881_);
if (v_isShared_3884_ == 0)
{
lean_ctor_set(v___x_3883_, 0, v___x_3888_);
v___x_3890_ = v___x_3883_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3918_; 
v_reuseFailAlloc_3918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3918_, 0, v___x_3888_);
v___x_3890_ = v_reuseFailAlloc_3918_;
goto v_reusejp_3889_;
}
v_reusejp_3889_:
{
uint8_t v___x_3891_; lean_object* v___x_3892_; lean_object* v___x_3893_; 
v___x_3891_ = 5;
v___x_3892_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg___closed__0));
v___x_3893_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_3886_, v___x_3890_, v___x_3891_, v___x_3892_, v___y_3856_, v___y_3857_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v_a_3894_; lean_object* v___x_3896_; uint8_t v_isShared_3897_; uint8_t v_isSharedCheck_3909_; 
v_a_3894_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3909_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3909_ == 0)
{
v___x_3896_ = v___x_3893_;
v_isShared_3897_ = v_isSharedCheck_3909_;
goto v_resetjp_3895_;
}
else
{
lean_inc(v_a_3894_);
lean_dec(v___x_3893_);
v___x_3896_ = lean_box(0);
v_isShared_3897_ = v_isSharedCheck_3909_;
goto v_resetjp_3895_;
}
v_resetjp_3895_:
{
if (lean_obj_tag(v_a_3894_) == 0)
{
lean_object* v_a_3898_; lean_object* v___x_3900_; uint8_t v_isShared_3901_; uint8_t v_isSharedCheck_3908_; 
lean_del_object(v___x_3869_);
v_a_3898_ = lean_ctor_get(v_a_3894_, 0);
v_isSharedCheck_3908_ = !lean_is_exclusive(v_a_3894_);
if (v_isSharedCheck_3908_ == 0)
{
v___x_3900_ = v_a_3894_;
v_isShared_3901_ = v_isSharedCheck_3908_;
goto v_resetjp_3899_;
}
else
{
lean_inc(v_a_3898_);
lean_dec(v_a_3894_);
v___x_3900_ = lean_box(0);
v_isShared_3901_ = v_isSharedCheck_3908_;
goto v_resetjp_3899_;
}
v_resetjp_3899_:
{
lean_object* v___x_3903_; 
if (v_isShared_3901_ == 0)
{
v___x_3903_ = v___x_3900_;
goto v_reusejp_3902_;
}
else
{
lean_object* v_reuseFailAlloc_3907_; 
v_reuseFailAlloc_3907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3907_, 0, v_a_3898_);
v___x_3903_ = v_reuseFailAlloc_3907_;
goto v_reusejp_3902_;
}
v_reusejp_3902_:
{
lean_object* v___x_3905_; 
if (v_isShared_3897_ == 0)
{
lean_ctor_set(v___x_3896_, 0, v___x_3903_);
v___x_3905_ = v___x_3896_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3906_; 
v_reuseFailAlloc_3906_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3906_, 0, v___x_3903_);
v___x_3905_ = v_reuseFailAlloc_3906_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
return v___x_3905_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_3894_, 1);
lean_del_object(v___x_3896_);
v_a_3873_ = v___x_3885_;
goto v___jp_3872_;
}
}
}
else
{
lean_object* v_a_3910_; lean_object* v___x_3912_; uint8_t v_isShared_3913_; uint8_t v_isSharedCheck_3917_; 
lean_del_object(v___x_3869_);
v_a_3910_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3917_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3917_ == 0)
{
v___x_3912_ = v___x_3893_;
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
else
{
lean_inc(v_a_3910_);
lean_dec(v___x_3893_);
v___x_3912_ = lean_box(0);
v_isShared_3913_ = v_isSharedCheck_3917_;
goto v_resetjp_3911_;
}
v_resetjp_3911_:
{
lean_object* v___x_3915_; 
if (v_isShared_3913_ == 0)
{
v___x_3915_ = v___x_3912_;
goto v_reusejp_3914_;
}
else
{
lean_object* v_reuseFailAlloc_3916_; 
v_reuseFailAlloc_3916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3916_, 0, v_a_3910_);
v___x_3915_ = v_reuseFailAlloc_3916_;
goto v_reusejp_3914_;
}
v_reusejp_3914_:
{
return v___x_3915_;
}
}
}
}
}
}
}
v___jp_3872_:
{
lean_object* v___x_3875_; 
if (v_isShared_3870_ == 0)
{
lean_ctor_set(v___x_3869_, 1, v_a_3873_);
lean_ctor_set(v___x_3869_, 0, v___x_3871_);
v___x_3875_ = v___x_3869_;
goto v_reusejp_3874_;
}
else
{
lean_object* v_reuseFailAlloc_3879_; 
v_reuseFailAlloc_3879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3879_, 0, v___x_3871_);
lean_ctor_set(v_reuseFailAlloc_3879_, 1, v_a_3873_);
v___x_3875_ = v_reuseFailAlloc_3879_;
goto v_reusejp_3874_;
}
v_reusejp_3874_:
{
size_t v___x_3876_; size_t v___x_3877_; lean_object* v___x_3878_; 
v___x_3876_ = ((size_t)1ULL);
v___x_3877_ = lean_usize_add(v_i_3854_, v___x_3876_);
v___x_3878_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg(v_id_3850_, v_danglingDot_3851_, v_as_3852_, v_sz_3853_, v___x_3877_, v___x_3875_, v___y_3856_, v___y_3857_);
return v___x_3878_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12___boxed(lean_object* v_id_3922_, lean_object* v_danglingDot_3923_, lean_object* v_as_3924_, lean_object* v_sz_3925_, lean_object* v_i_3926_, lean_object* v_b_3927_, lean_object* v___y_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_){
_start:
{
uint8_t v_danglingDot_boxed_3936_; size_t v_sz_boxed_3937_; size_t v_i_boxed_3938_; lean_object* v_res_3939_; 
v_danglingDot_boxed_3936_ = lean_unbox(v_danglingDot_3923_);
v_sz_boxed_3937_ = lean_unbox_usize(v_sz_3925_);
lean_dec(v_sz_3925_);
v_i_boxed_3938_ = lean_unbox_usize(v_i_3926_);
lean_dec(v_i_3926_);
v_res_3939_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12(v_id_3922_, v_danglingDot_boxed_3936_, v_as_3924_, v_sz_boxed_3937_, v_i_boxed_3938_, v_b_3927_, v___y_3928_, v___y_3929_, v___y_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_);
lean_dec(v___y_3934_);
lean_dec_ref(v___y_3933_);
lean_dec(v___y_3932_);
lean_dec_ref(v___y_3931_);
lean_dec_ref(v___y_3930_);
lean_dec(v___y_3929_);
lean_dec_ref(v___y_3928_);
lean_dec_ref(v_as_3924_);
lean_dec(v_id_3922_);
return v_res_3939_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6(lean_object* v_id_3940_, uint8_t v_danglingDot_3941_, lean_object* v_t_3942_, lean_object* v_init_3943_, lean_object* v___y_3944_, lean_object* v___y_3945_, lean_object* v___y_3946_, lean_object* v___y_3947_, lean_object* v___y_3948_, lean_object* v___y_3949_, lean_object* v___y_3950_){
_start:
{
lean_object* v_root_3952_; lean_object* v_tail_3953_; lean_object* v_b_3955_; lean_object* v___x_3958_; 
v_root_3952_ = lean_ctor_get(v_t_3942_, 0);
v_tail_3953_ = lean_ctor_get(v_t_3942_, 1);
v___x_3958_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11(v_init_3943_, v_id_3940_, v_danglingDot_3941_, v_root_3952_, v_init_3943_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
if (lean_obj_tag(v___x_3958_) == 0)
{
lean_object* v_a_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_4020_; 
v_a_3959_ = lean_ctor_get(v___x_3958_, 0);
v_isSharedCheck_4020_ = !lean_is_exclusive(v___x_3958_);
if (v_isSharedCheck_4020_ == 0)
{
v___x_3961_ = v___x_3958_;
v_isShared_3962_ = v_isSharedCheck_4020_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_a_3959_);
lean_dec(v___x_3958_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_4020_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
if (lean_obj_tag(v_a_3959_) == 0)
{
lean_object* v_a_3963_; lean_object* v___x_3965_; uint8_t v_isShared_3966_; uint8_t v_isSharedCheck_3973_; 
v_a_3963_ = lean_ctor_get(v_a_3959_, 0);
v_isSharedCheck_3973_ = !lean_is_exclusive(v_a_3959_);
if (v_isSharedCheck_3973_ == 0)
{
v___x_3965_ = v_a_3959_;
v_isShared_3966_ = v_isSharedCheck_3973_;
goto v_resetjp_3964_;
}
else
{
lean_inc(v_a_3963_);
lean_dec(v_a_3959_);
v___x_3965_ = lean_box(0);
v_isShared_3966_ = v_isSharedCheck_3973_;
goto v_resetjp_3964_;
}
v_resetjp_3964_:
{
lean_object* v___x_3968_; 
if (v_isShared_3966_ == 0)
{
v___x_3968_ = v___x_3965_;
goto v_reusejp_3967_;
}
else
{
lean_object* v_reuseFailAlloc_3972_; 
v_reuseFailAlloc_3972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3972_, 0, v_a_3963_);
v___x_3968_ = v_reuseFailAlloc_3972_;
goto v_reusejp_3967_;
}
v_reusejp_3967_:
{
lean_object* v___x_3970_; 
if (v_isShared_3962_ == 0)
{
lean_ctor_set(v___x_3961_, 0, v___x_3968_);
v___x_3970_ = v___x_3961_;
goto v_reusejp_3969_;
}
else
{
lean_object* v_reuseFailAlloc_3971_; 
v_reuseFailAlloc_3971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3971_, 0, v___x_3968_);
v___x_3970_ = v_reuseFailAlloc_3971_;
goto v_reusejp_3969_;
}
v_reusejp_3969_:
{
return v___x_3970_;
}
}
}
}
else
{
lean_object* v_a_3974_; 
lean_del_object(v___x_3961_);
v_a_3974_ = lean_ctor_get(v_a_3959_, 0);
lean_inc(v_a_3974_);
lean_dec_ref_known(v_a_3959_, 1);
if (lean_obj_tag(v_a_3974_) == 0)
{
lean_object* v_a_3975_; 
v_a_3975_ = lean_ctor_get(v_a_3974_, 0);
lean_inc(v_a_3975_);
lean_dec_ref_known(v_a_3974_, 1);
v_b_3955_ = v_a_3975_;
goto v___jp_3954_;
}
else
{
lean_object* v_a_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; size_t v_sz_3979_; size_t v___x_3980_; lean_object* v___x_3981_; 
v_a_3976_ = lean_ctor_get(v_a_3974_, 0);
lean_inc(v_a_3976_);
lean_dec_ref_known(v_a_3974_, 1);
v___x_3977_ = lean_box(0);
v___x_3978_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3978_, 0, v___x_3977_);
lean_ctor_set(v___x_3978_, 1, v_a_3976_);
v_sz_3979_ = lean_array_size(v_tail_3953_);
v___x_3980_ = ((size_t)0ULL);
v___x_3981_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12(v_id_3940_, v_danglingDot_3941_, v_tail_3953_, v_sz_3979_, v___x_3980_, v___x_3978_, v___y_3944_, v___y_3945_, v___y_3946_, v___y_3947_, v___y_3948_, v___y_3949_, v___y_3950_);
if (lean_obj_tag(v___x_3981_) == 0)
{
lean_object* v_a_3982_; lean_object* v___x_3984_; uint8_t v_isShared_3985_; uint8_t v_isSharedCheck_4011_; 
v_a_3982_ = lean_ctor_get(v___x_3981_, 0);
v_isSharedCheck_4011_ = !lean_is_exclusive(v___x_3981_);
if (v_isSharedCheck_4011_ == 0)
{
v___x_3984_ = v___x_3981_;
v_isShared_3985_ = v_isSharedCheck_4011_;
goto v_resetjp_3983_;
}
else
{
lean_inc(v_a_3982_);
lean_dec(v___x_3981_);
v___x_3984_ = lean_box(0);
v_isShared_3985_ = v_isSharedCheck_4011_;
goto v_resetjp_3983_;
}
v_resetjp_3983_:
{
if (lean_obj_tag(v_a_3982_) == 0)
{
lean_object* v_a_3986_; lean_object* v___x_3988_; uint8_t v_isShared_3989_; uint8_t v_isSharedCheck_3996_; 
v_a_3986_ = lean_ctor_get(v_a_3982_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v_a_3982_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3988_ = v_a_3982_;
v_isShared_3989_ = v_isSharedCheck_3996_;
goto v_resetjp_3987_;
}
else
{
lean_inc(v_a_3986_);
lean_dec(v_a_3982_);
v___x_3988_ = lean_box(0);
v_isShared_3989_ = v_isSharedCheck_3996_;
goto v_resetjp_3987_;
}
v_resetjp_3987_:
{
lean_object* v___x_3991_; 
if (v_isShared_3989_ == 0)
{
v___x_3991_ = v___x_3988_;
goto v_reusejp_3990_;
}
else
{
lean_object* v_reuseFailAlloc_3995_; 
v_reuseFailAlloc_3995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3995_, 0, v_a_3986_);
v___x_3991_ = v_reuseFailAlloc_3995_;
goto v_reusejp_3990_;
}
v_reusejp_3990_:
{
lean_object* v___x_3993_; 
if (v_isShared_3985_ == 0)
{
lean_ctor_set(v___x_3984_, 0, v___x_3991_);
v___x_3993_ = v___x_3984_;
goto v_reusejp_3992_;
}
else
{
lean_object* v_reuseFailAlloc_3994_; 
v_reuseFailAlloc_3994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3994_, 0, v___x_3991_);
v___x_3993_ = v_reuseFailAlloc_3994_;
goto v_reusejp_3992_;
}
v_reusejp_3992_:
{
return v___x_3993_;
}
}
}
}
else
{
lean_object* v_a_3997_; lean_object* v___x_3999_; uint8_t v_isShared_4000_; uint8_t v_isSharedCheck_4010_; 
v_a_3997_ = lean_ctor_get(v_a_3982_, 0);
v_isSharedCheck_4010_ = !lean_is_exclusive(v_a_3982_);
if (v_isSharedCheck_4010_ == 0)
{
v___x_3999_ = v_a_3982_;
v_isShared_4000_ = v_isSharedCheck_4010_;
goto v_resetjp_3998_;
}
else
{
lean_inc(v_a_3997_);
lean_dec(v_a_3982_);
v___x_3999_ = lean_box(0);
v_isShared_4000_ = v_isSharedCheck_4010_;
goto v_resetjp_3998_;
}
v_resetjp_3998_:
{
lean_object* v_fst_4001_; 
v_fst_4001_ = lean_ctor_get(v_a_3997_, 0);
if (lean_obj_tag(v_fst_4001_) == 0)
{
lean_object* v_snd_4002_; lean_object* v___x_4004_; 
v_snd_4002_ = lean_ctor_get(v_a_3997_, 1);
lean_inc(v_snd_4002_);
lean_dec(v_a_3997_);
if (v_isShared_4000_ == 0)
{
lean_ctor_set(v___x_3999_, 0, v_snd_4002_);
v___x_4004_ = v___x_3999_;
goto v_reusejp_4003_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_snd_4002_);
v___x_4004_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4003_;
}
v_reusejp_4003_:
{
lean_object* v___x_4006_; 
if (v_isShared_3985_ == 0)
{
lean_ctor_set(v___x_3984_, 0, v___x_4004_);
v___x_4006_ = v___x_3984_;
goto v_reusejp_4005_;
}
else
{
lean_object* v_reuseFailAlloc_4007_; 
v_reuseFailAlloc_4007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4007_, 0, v___x_4004_);
v___x_4006_ = v_reuseFailAlloc_4007_;
goto v_reusejp_4005_;
}
v_reusejp_4005_:
{
return v___x_4006_;
}
}
}
else
{
lean_object* v_val_4009_; 
lean_inc_ref(v_fst_4001_);
lean_del_object(v___x_3999_);
lean_dec(v_a_3997_);
lean_del_object(v___x_3984_);
v_val_4009_ = lean_ctor_get(v_fst_4001_, 0);
lean_inc(v_val_4009_);
lean_dec_ref_known(v_fst_4001_, 1);
v_b_3955_ = v_val_4009_;
goto v___jp_3954_;
}
}
}
}
}
else
{
lean_object* v_a_4012_; lean_object* v___x_4014_; uint8_t v_isShared_4015_; uint8_t v_isSharedCheck_4019_; 
v_a_4012_ = lean_ctor_get(v___x_3981_, 0);
v_isSharedCheck_4019_ = !lean_is_exclusive(v___x_3981_);
if (v_isSharedCheck_4019_ == 0)
{
v___x_4014_ = v___x_3981_;
v_isShared_4015_ = v_isSharedCheck_4019_;
goto v_resetjp_4013_;
}
else
{
lean_inc(v_a_4012_);
lean_dec(v___x_3981_);
v___x_4014_ = lean_box(0);
v_isShared_4015_ = v_isSharedCheck_4019_;
goto v_resetjp_4013_;
}
v_resetjp_4013_:
{
lean_object* v___x_4017_; 
if (v_isShared_4015_ == 0)
{
v___x_4017_ = v___x_4014_;
goto v_reusejp_4016_;
}
else
{
lean_object* v_reuseFailAlloc_4018_; 
v_reuseFailAlloc_4018_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4018_, 0, v_a_4012_);
v___x_4017_ = v_reuseFailAlloc_4018_;
goto v_reusejp_4016_;
}
v_reusejp_4016_:
{
return v___x_4017_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4021_; lean_object* v___x_4023_; uint8_t v_isShared_4024_; uint8_t v_isSharedCheck_4028_; 
v_a_4021_ = lean_ctor_get(v___x_3958_, 0);
v_isSharedCheck_4028_ = !lean_is_exclusive(v___x_3958_);
if (v_isSharedCheck_4028_ == 0)
{
v___x_4023_ = v___x_3958_;
v_isShared_4024_ = v_isSharedCheck_4028_;
goto v_resetjp_4022_;
}
else
{
lean_inc(v_a_4021_);
lean_dec(v___x_3958_);
v___x_4023_ = lean_box(0);
v_isShared_4024_ = v_isSharedCheck_4028_;
goto v_resetjp_4022_;
}
v_resetjp_4022_:
{
lean_object* v___x_4026_; 
if (v_isShared_4024_ == 0)
{
v___x_4026_ = v___x_4023_;
goto v_reusejp_4025_;
}
else
{
lean_object* v_reuseFailAlloc_4027_; 
v_reuseFailAlloc_4027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4027_, 0, v_a_4021_);
v___x_4026_ = v_reuseFailAlloc_4027_;
goto v_reusejp_4025_;
}
v_reusejp_4025_:
{
return v___x_4026_;
}
}
}
v___jp_3954_:
{
lean_object* v___x_3956_; lean_object* v___x_3957_; 
v___x_3956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3956_, 0, v_b_3955_);
v___x_3957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3957_, 0, v___x_3956_);
return v___x_3957_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6___boxed(lean_object* v_id_4029_, lean_object* v_danglingDot_4030_, lean_object* v_t_4031_, lean_object* v_init_4032_, lean_object* v___y_4033_, lean_object* v___y_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_, lean_object* v___y_4039_, lean_object* v___y_4040_){
_start:
{
uint8_t v_danglingDot_boxed_4041_; lean_object* v_res_4042_; 
v_danglingDot_boxed_4041_ = lean_unbox(v_danglingDot_4030_);
v_res_4042_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6(v_id_4029_, v_danglingDot_boxed_4041_, v_t_4031_, v_init_4032_, v___y_4033_, v___y_4034_, v___y_4035_, v___y_4036_, v___y_4037_, v___y_4038_, v___y_4039_);
lean_dec(v___y_4039_);
lean_dec_ref(v___y_4038_);
lean_dec(v___y_4037_);
lean_dec_ref(v___y_4036_);
lean_dec_ref(v___y_4035_);
lean_dec(v___y_4034_);
lean_dec_ref(v___y_4033_);
lean_dec_ref(v_t_4031_);
lean_dec(v_id_4029_);
return v_res_4042_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg(lean_object* v_as_4043_, size_t v_sz_4044_, size_t v_i_4045_, lean_object* v_b_4046_, lean_object* v___y_4047_, lean_object* v___y_4048_){
_start:
{
uint8_t v___x_4050_; 
v___x_4050_ = lean_usize_dec_lt(v_i_4045_, v_sz_4044_);
if (v___x_4050_ == 0)
{
lean_object* v___x_4051_; lean_object* v___x_4052_; 
v___x_4051_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4051_, 0, v_b_4046_);
v___x_4052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4052_, 0, v___x_4051_);
return v___x_4052_;
}
else
{
lean_object* v___x_4053_; lean_object* v_a_4054_; lean_object* v___x_4055_; 
v___x_4053_ = lean_box(0);
v_a_4054_ = lean_array_uget_borrowed(v_as_4043_, v_i_4045_);
lean_inc(v_a_4054_);
v___x_4055_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg(v_a_4054_, v___y_4047_, v___y_4048_);
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v_a_4056_; 
v_a_4056_ = lean_ctor_get(v___x_4055_, 0);
if (lean_obj_tag(v_a_4056_) == 0)
{
return v___x_4055_;
}
else
{
size_t v___x_4057_; size_t v___x_4058_; 
lean_dec_ref_known(v___x_4055_, 1);
v___x_4057_ = ((size_t)1ULL);
v___x_4058_ = lean_usize_add(v_i_4045_, v___x_4057_);
v_i_4045_ = v___x_4058_;
v_b_4046_ = v___x_4053_;
goto _start;
}
}
else
{
return v___x_4055_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg___boxed(lean_object* v_as_4060_, lean_object* v_sz_4061_, lean_object* v_i_4062_, lean_object* v_b_4063_, lean_object* v___y_4064_, lean_object* v___y_4065_, lean_object* v___y_4066_){
_start:
{
size_t v_sz_boxed_4067_; size_t v_i_boxed_4068_; lean_object* v_res_4069_; 
v_sz_boxed_4067_ = lean_unbox_usize(v_sz_4061_);
lean_dec(v_sz_4061_);
v_i_boxed_4068_ = lean_unbox_usize(v_i_4062_);
lean_dec(v_i_4062_);
v_res_4069_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg(v_as_4060_, v_sz_boxed_4067_, v_i_boxed_4068_, v_b_4063_, v___y_4064_, v___y_4065_);
lean_dec(v___y_4065_);
lean_dec_ref(v___y_4064_);
lean_dec_ref(v_as_4060_);
return v_res_4069_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0(lean_object* v___x_4070_, lean_object* v_ns_4071_, lean_object* v_id_4072_, uint8_t v_danglingDot_4073_, lean_object* v_a_4074_, lean_object* v___x_4075_, lean_object* v_alias_4076_, lean_object* v_declNames_4077_, lean_object* v___y_4078_, lean_object* v___y_4079_, lean_object* v___y_4080_, lean_object* v___y_4081_, lean_object* v___y_4082_, lean_object* v___y_4083_, lean_object* v___y_4084_){
_start:
{
uint8_t v___x_4089_; 
v___x_4089_ = l_Lean_Name_isPrefixOf(v_ns_4071_, v_alias_4076_);
if (v___x_4089_ == 0)
{
lean_dec(v_declNames_4077_);
lean_dec(v_alias_4076_);
lean_dec_ref(v___x_4075_);
goto v___jp_4086_;
}
else
{
lean_object* v___x_4090_; lean_object* v___x_4091_; uint8_t v___x_4092_; 
v___x_4090_ = lean_box(0);
lean_inc(v_alias_4076_);
v___x_4091_ = l_Lean_Name_replacePrefix(v_alias_4076_, v_ns_4071_, v___x_4090_);
v___x_4092_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_4072_, v___x_4091_, v_danglingDot_4073_);
lean_dec(v___x_4091_);
if (v___x_4092_ == 0)
{
lean_dec(v_declNames_4077_);
lean_dec(v_alias_4076_);
lean_dec_ref(v___x_4075_);
goto v___jp_4086_;
}
else
{
lean_object* v___x_4093_; 
v___x_4093_ = l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(v_a_4074_, v___x_4075_, v_alias_4076_, v_declNames_4077_, v___y_4078_, v___y_4079_, v___y_4081_, v___y_4082_, v___y_4083_, v___y_4084_);
lean_dec(v_alias_4076_);
return v___x_4093_;
}
}
v___jp_4086_:
{
lean_object* v___x_4087_; lean_object* v___x_4088_; 
v___x_4087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4087_, 0, v___x_4070_);
v___x_4088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4088_, 0, v___x_4087_);
return v___x_4088_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0___boxed(lean_object* v___x_4094_, lean_object* v_ns_4095_, lean_object* v_id_4096_, lean_object* v_danglingDot_4097_, lean_object* v_a_4098_, lean_object* v___x_4099_, lean_object* v_alias_4100_, lean_object* v_declNames_4101_, lean_object* v___y_4102_, lean_object* v___y_4103_, lean_object* v___y_4104_, lean_object* v___y_4105_, lean_object* v___y_4106_, lean_object* v___y_4107_, lean_object* v___y_4108_, lean_object* v___y_4109_){
_start:
{
uint8_t v_danglingDot_boxed_4110_; lean_object* v_res_4111_; 
v_danglingDot_boxed_4110_ = lean_unbox(v_danglingDot_4097_);
v_res_4111_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0(v___x_4094_, v_ns_4095_, v_id_4096_, v_danglingDot_boxed_4110_, v_a_4098_, v___x_4099_, v_alias_4100_, v_declNames_4101_, v___y_4102_, v___y_4103_, v___y_4104_, v___y_4105_, v___y_4106_, v___y_4107_, v___y_4108_);
lean_dec(v___y_4108_);
lean_dec_ref(v___y_4107_);
lean_dec(v___y_4106_);
lean_dec_ref(v___y_4105_);
lean_dec_ref(v___y_4104_);
lean_dec(v___y_4103_);
lean_dec_ref(v___y_4102_);
lean_dec_ref(v_a_4098_);
lean_dec(v_id_4096_);
lean_dec(v_ns_4095_);
return v_res_4111_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(lean_object* v_id_4112_, uint8_t v_danglingDot_4113_, lean_object* v_a_4114_, lean_object* v___x_4115_, lean_object* v_as_x27_4116_, lean_object* v_b_4117_, lean_object* v___y_4118_, lean_object* v___y_4119_, lean_object* v___y_4120_, lean_object* v___y_4121_, lean_object* v___y_4122_, lean_object* v___y_4123_, lean_object* v___y_4124_){
_start:
{
if (lean_obj_tag(v_as_x27_4116_) == 0)
{
lean_object* v___x_4126_; lean_object* v___x_4127_; 
lean_dec_ref(v___x_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_id_4112_);
v___x_4126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4126_, 0, v_b_4117_);
v___x_4127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4127_, 0, v___x_4126_);
return v___x_4127_;
}
else
{
lean_object* v_head_4128_; lean_object* v_tail_4129_; lean_object* v_a_4131_; lean_object* v___x_4134_; 
v_head_4128_ = lean_ctor_get(v_as_x27_4116_, 0);
v_tail_4129_ = lean_ctor_get(v_as_x27_4116_, 1);
v___x_4134_ = lean_box(0);
if (lean_obj_tag(v_head_4128_) == 0)
{
lean_object* v_ns_4135_; lean_object* v___x_4136_; lean_object* v___f_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; 
v_ns_4135_ = lean_ctor_get(v_head_4128_, 0);
v___x_4136_ = lean_box(v_danglingDot_4113_);
lean_inc_ref_n(v___x_4115_, 2);
lean_inc_ref(v_a_4114_);
lean_inc(v_id_4112_);
lean_inc(v_ns_4135_);
v___f_4137_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0___boxed), 16, 6);
lean_closure_set(v___f_4137_, 0, v___x_4134_);
lean_closure_set(v___f_4137_, 1, v_ns_4135_);
lean_closure_set(v___f_4137_, 2, v_id_4112_);
lean_closure_set(v___f_4137_, 3, v___x_4136_);
lean_closure_set(v___f_4137_, 4, v_a_4114_);
lean_closure_set(v___f_4137_, 5, v___x_4115_);
v___x_4138_ = l_Lean_getAliasState(v___x_4115_);
v___x_4139_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(v___x_4138_, v___f_4137_, v___y_4118_, v___y_4119_, v___y_4120_, v___y_4121_, v___y_4122_, v___y_4123_, v___y_4124_);
if (lean_obj_tag(v___x_4139_) == 0)
{
lean_object* v_a_4140_; 
v_a_4140_ = lean_ctor_get(v___x_4139_, 0);
lean_inc(v_a_4140_);
lean_dec_ref_known(v___x_4139_, 1);
if (lean_obj_tag(v_a_4140_) == 0)
{
lean_object* v_a_4141_; 
lean_dec_ref(v___x_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_id_4112_);
v_a_4141_ = lean_ctor_get(v_a_4140_, 0);
lean_inc(v_a_4141_);
lean_dec_ref_known(v_a_4140_, 1);
v_a_4131_ = v_a_4141_;
goto v___jp_4130_;
}
else
{
lean_dec_ref_known(v_a_4140_, 1);
v_as_x27_4116_ = v_tail_4129_;
v_b_4117_ = v___x_4134_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_id_4112_);
return v___x_4139_;
}
}
else
{
lean_object* v_id_4143_; lean_object* v_declName_4144_; uint8_t v___x_4145_; 
v_id_4143_ = lean_ctor_get(v_head_4128_, 0);
v_declName_4144_ = lean_ctor_get(v_head_4128_, 1);
lean_inc(v_declName_4144_);
lean_inc_ref(v___x_4115_);
v___x_4145_ = l_Lean_Server_Completion_allowCompletion(v_a_4114_, v___x_4115_, v_declName_4144_);
if (v___x_4145_ == 0)
{
v_as_x27_4116_ = v_tail_4129_;
v_b_4117_ = v___x_4134_;
goto _start;
}
else
{
uint8_t v___x_4147_; 
v___x_4147_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_4112_, v_id_4143_, v_danglingDot_4113_);
if (v___x_4147_ == 0)
{
v_as_x27_4116_ = v_tail_4129_;
v_b_4117_ = v___x_4134_;
goto _start;
}
else
{
lean_object* v___x_4149_; lean_object* v___x_4150_; lean_object* v___x_4151_; lean_object* v___x_4152_; 
v___x_4149_ = l_Lean_Name_getString_x21(v_id_4143_);
v___x_4150_ = lean_box(0);
v___x_4151_ = l_Lean_Name_str___override(v___x_4150_, v___x_4149_);
lean_inc(v_declName_4144_);
v___x_4152_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(v___x_4151_, v_declName_4144_, v___y_4118_, v___y_4119_, v___y_4121_, v___y_4122_, v___y_4123_, v___y_4124_);
if (lean_obj_tag(v___x_4152_) == 0)
{
lean_dec_ref_known(v___x_4152_, 1);
v_as_x27_4116_ = v_tail_4129_;
v_b_4117_ = v___x_4134_;
goto _start;
}
else
{
lean_dec_ref(v___x_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_id_4112_);
return v___x_4152_;
}
}
}
}
v___jp_4130_:
{
lean_object* v___x_4132_; lean_object* v___x_4133_; 
v___x_4132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4132_, 0, v_a_4131_);
v___x_4133_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4133_, 0, v___x_4132_);
return v___x_4133_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg___boxed(lean_object* v_id_4154_, lean_object* v_danglingDot_4155_, lean_object* v_a_4156_, lean_object* v___x_4157_, lean_object* v_as_x27_4158_, lean_object* v_b_4159_, lean_object* v___y_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_, lean_object* v___y_4163_, lean_object* v___y_4164_, lean_object* v___y_4165_, lean_object* v___y_4166_, lean_object* v___y_4167_){
_start:
{
uint8_t v_danglingDot_boxed_4168_; lean_object* v_res_4169_; 
v_danglingDot_boxed_4168_ = lean_unbox(v_danglingDot_4155_);
v_res_4169_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4154_, v_danglingDot_boxed_4168_, v_a_4156_, v___x_4157_, v_as_x27_4158_, v_b_4159_, v___y_4160_, v___y_4161_, v___y_4162_, v___y_4163_, v___y_4164_, v___y_4165_, v___y_4166_);
lean_dec(v___y_4166_);
lean_dec_ref(v___y_4165_);
lean_dec(v___y_4164_);
lean_dec_ref(v___y_4163_);
lean_dec_ref(v___y_4162_);
lean_dec(v___y_4161_);
lean_dec_ref(v___y_4160_);
lean_dec(v_as_x27_4158_);
return v_res_4169_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg(lean_object* v_id_4170_, uint8_t v_danglingDot_4171_, lean_object* v_a_4172_, lean_object* v___x_4173_, lean_object* v_as_4174_, lean_object* v_as_x27_4175_, lean_object* v_b_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_, lean_object* v___y_4180_, lean_object* v___y_4181_, lean_object* v___y_4182_, lean_object* v___y_4183_){
_start:
{
if (lean_obj_tag(v_as_x27_4175_) == 0)
{
lean_object* v___x_4185_; lean_object* v___x_4186_; 
lean_dec_ref(v___x_4173_);
lean_dec_ref(v_a_4172_);
lean_dec(v_id_4170_);
v___x_4185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4185_, 0, v_b_4176_);
v___x_4186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4186_, 0, v___x_4185_);
return v___x_4186_;
}
else
{
lean_object* v_head_4187_; lean_object* v_tail_4188_; lean_object* v_a_4190_; lean_object* v___x_4193_; 
v_head_4187_ = lean_ctor_get(v_as_x27_4175_, 0);
v_tail_4188_ = lean_ctor_get(v_as_x27_4175_, 1);
v___x_4193_ = lean_box(0);
if (lean_obj_tag(v_head_4187_) == 0)
{
lean_object* v_ns_4194_; lean_object* v___x_4195_; lean_object* v___f_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; 
v_ns_4194_ = lean_ctor_get(v_head_4187_, 0);
v___x_4195_ = lean_box(v_danglingDot_4171_);
lean_inc_ref_n(v___x_4173_, 2);
lean_inc_ref(v_a_4172_);
lean_inc(v_id_4170_);
lean_inc(v_ns_4194_);
v___f_4196_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___lam__0___boxed), 16, 6);
lean_closure_set(v___f_4196_, 0, v___x_4193_);
lean_closure_set(v___f_4196_, 1, v_ns_4194_);
lean_closure_set(v___f_4196_, 2, v_id_4170_);
lean_closure_set(v___f_4196_, 3, v___x_4195_);
lean_closure_set(v___f_4196_, 4, v_a_4172_);
lean_closure_set(v___f_4196_, 5, v___x_4173_);
v___x_4197_ = l_Lean_getAliasState(v___x_4173_);
v___x_4198_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(v___x_4197_, v___f_4196_, v___y_4177_, v___y_4178_, v___y_4179_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
if (lean_obj_tag(v___x_4198_) == 0)
{
lean_object* v_a_4199_; 
v_a_4199_ = lean_ctor_get(v___x_4198_, 0);
lean_inc(v_a_4199_);
lean_dec_ref_known(v___x_4198_, 1);
if (lean_obj_tag(v_a_4199_) == 0)
{
lean_object* v_a_4200_; 
lean_dec_ref(v___x_4173_);
lean_dec_ref(v_a_4172_);
lean_dec(v_id_4170_);
v_a_4200_ = lean_ctor_get(v_a_4199_, 0);
lean_inc(v_a_4200_);
lean_dec_ref_known(v_a_4199_, 1);
v_a_4190_ = v_a_4200_;
goto v___jp_4189_;
}
else
{
lean_object* v___x_4201_; 
lean_dec_ref_known(v_a_4199_, 1);
v___x_4201_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4170_, v_danglingDot_4171_, v_a_4172_, v___x_4173_, v_tail_4188_, v___x_4193_, v___y_4177_, v___y_4178_, v___y_4179_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
return v___x_4201_;
}
}
else
{
lean_dec_ref(v___x_4173_);
lean_dec_ref(v_a_4172_);
lean_dec(v_id_4170_);
return v___x_4198_;
}
}
else
{
lean_object* v_id_4202_; lean_object* v_declName_4203_; uint8_t v___x_4204_; 
v_id_4202_ = lean_ctor_get(v_head_4187_, 0);
v_declName_4203_ = lean_ctor_get(v_head_4187_, 1);
lean_inc(v_declName_4203_);
lean_inc_ref(v___x_4173_);
v___x_4204_ = l_Lean_Server_Completion_allowCompletion(v_a_4172_, v___x_4173_, v_declName_4203_);
if (v___x_4204_ == 0)
{
lean_object* v___x_4205_; 
v___x_4205_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4170_, v_danglingDot_4171_, v_a_4172_, v___x_4173_, v_tail_4188_, v___x_4193_, v___y_4177_, v___y_4178_, v___y_4179_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
return v___x_4205_;
}
else
{
uint8_t v___x_4206_; 
v___x_4206_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchAtomic(v_id_4170_, v_id_4202_, v_danglingDot_4171_);
if (v___x_4206_ == 0)
{
lean_object* v___x_4207_; 
v___x_4207_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4170_, v_danglingDot_4171_, v_a_4172_, v___x_4173_, v_tail_4188_, v___x_4193_, v___y_4177_, v___y_4178_, v___y_4179_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
return v___x_4207_;
}
else
{
lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
v___x_4208_ = l_Lean_Name_getString_x21(v_id_4202_);
v___x_4209_ = lean_box(0);
v___x_4210_ = l_Lean_Name_str___override(v___x_4209_, v___x_4208_);
lean_inc(v_declName_4203_);
v___x_4211_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItemForDecl___redArg(v___x_4210_, v_declName_4203_, v___y_4177_, v___y_4178_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
if (lean_obj_tag(v___x_4211_) == 0)
{
lean_object* v___x_4212_; 
lean_dec_ref_known(v___x_4211_, 1);
v___x_4212_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4170_, v_danglingDot_4171_, v_a_4172_, v___x_4173_, v_tail_4188_, v___x_4193_, v___y_4177_, v___y_4178_, v___y_4179_, v___y_4180_, v___y_4181_, v___y_4182_, v___y_4183_);
return v___x_4212_;
}
else
{
lean_dec_ref(v___x_4173_);
lean_dec_ref(v_a_4172_);
lean_dec(v_id_4170_);
return v___x_4211_;
}
}
}
}
v___jp_4189_:
{
lean_object* v___x_4191_; lean_object* v___x_4192_; 
v___x_4191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4191_, 0, v_a_4190_);
v___x_4192_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4192_, 0, v___x_4191_);
return v___x_4192_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg___boxed(lean_object* v_id_4213_, lean_object* v_danglingDot_4214_, lean_object* v_a_4215_, lean_object* v___x_4216_, lean_object* v_as_4217_, lean_object* v_as_x27_4218_, lean_object* v_b_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_, lean_object* v___y_4227_){
_start:
{
uint8_t v_danglingDot_boxed_4228_; lean_object* v_res_4229_; 
v_danglingDot_boxed_4228_ = lean_unbox(v_danglingDot_4214_);
v_res_4229_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg(v_id_4213_, v_danglingDot_boxed_4228_, v_a_4215_, v___x_4216_, v_as_4217_, v_as_x27_4218_, v_b_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_, v___y_4226_);
lean_dec(v___y_4226_);
lean_dec_ref(v___y_4225_);
lean_dec(v___y_4224_);
lean_dec_ref(v___y_4223_);
lean_dec_ref(v___y_4222_);
lean_dec(v___y_4221_);
lean_dec_ref(v___y_4220_);
lean_dec(v_as_x27_4218_);
lean_dec(v_as_4217_);
return v_res_4229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore(lean_object* v_ctx_4230_, lean_object* v_stx_4231_, lean_object* v_id_4232_, lean_object* v_hoverInfo_4233_, uint8_t v_danglingDot_4234_, lean_object* v_a_4235_, lean_object* v_a_4236_, lean_object* v_a_4237_, lean_object* v_a_4238_, lean_object* v_a_4239_, lean_object* v_a_4240_, lean_object* v_a_4241_){
_start:
{
lean_object* v___y_4244_; lean_object* v___y_4245_; lean_object* v___y_4246_; lean_object* v___y_4247_; lean_object* v___y_4248_; lean_object* v___y_4249_; uint8_t v___y_4250_; lean_object* v___y_4251_; lean_object* v___y_4252_; lean_object* v___y_4253_; lean_object* v___y_4254_; lean_object* v_id_4295_; uint8_t v_danglingDot_4296_; lean_object* v___y_4297_; lean_object* v___y_4298_; lean_object* v___y_4299_; lean_object* v___y_4300_; lean_object* v___y_4301_; lean_object* v___y_4302_; lean_object* v___y_4303_; lean_object* v_id_4315_; lean_object* v___y_4316_; lean_object* v___y_4317_; lean_object* v___y_4318_; lean_object* v___y_4319_; lean_object* v___y_4320_; lean_object* v___y_4321_; lean_object* v___y_4322_; uint8_t v___x_4326_; 
v___x_4326_ = l_Lean_Name_hasMacroScopes(v_id_4232_);
if (v___x_4326_ == 0)
{
v_id_4315_ = v_id_4232_;
v___y_4316_ = v_a_4235_;
v___y_4317_ = v_a_4236_;
v___y_4318_ = v_a_4237_;
v___y_4319_ = v_a_4238_;
v___y_4320_ = v_a_4239_;
v___y_4321_ = v_a_4240_;
v___y_4322_ = v_a_4241_;
goto v___jp_4314_;
}
else
{
lean_object* v___x_4327_; 
v___x_4327_ = l_Lean_Syntax_getHeadInfo(v_stx_4231_);
if (lean_obj_tag(v___x_4327_) == 0)
{
lean_object* v_id_4328_; 
lean_dec_ref_known(v___x_4327_, 4);
v_id_4328_ = l_Lean_Name_eraseMacroScopes(v_id_4232_);
lean_dec(v_id_4232_);
v_id_4315_ = v_id_4328_;
v___y_4316_ = v_a_4235_;
v___y_4317_ = v_a_4236_;
v___y_4318_ = v_a_4237_;
v___y_4319_ = v_a_4238_;
v___y_4320_ = v_a_4239_;
v___y_4321_ = v_a_4240_;
v___y_4322_ = v_a_4241_;
goto v___jp_4314_;
}
else
{
lean_object* v___x_4329_; lean_object* v___x_4330_; 
lean_dec(v___x_4327_);
lean_dec(v_hoverInfo_4233_);
lean_dec(v_id_4232_);
lean_dec_ref(v_ctx_4230_);
v___x_4329_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_4330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4330_, 0, v___x_4329_);
return v___x_4330_;
}
}
v___jp_4243_:
{
lean_object* v___x_4255_; lean_object* v_env_4256_; lean_object* v___x_4257_; 
v___x_4255_ = lean_st_ref_get(v___y_4245_);
v_env_4256_ = lean_ctor_get(v___x_4255_, 0);
lean_inc_ref(v_env_4256_);
lean_dec(v___x_4255_);
v___x_4257_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(v___y_4248_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
if (lean_obj_tag(v___x_4257_) == 0)
{
lean_object* v_a_4258_; 
v_a_4258_ = lean_ctor_get(v___x_4257_, 0);
if (lean_obj_tag(v_a_4258_) == 0)
{
lean_dec_ref(v_env_4256_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4257_;
}
else
{
lean_object* v___x_4259_; lean_object* v_a_4260_; 
lean_dec_ref_known(v___x_4257_, 1);
v___x_4259_ = l_Lean_Server_CancellableT_checkCancelled___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__1___redArg(v___y_4249_);
v_a_4260_ = lean_ctor_get(v___x_4259_, 0);
if (lean_obj_tag(v_a_4260_) == 0)
{
lean_dec_ref(v_env_4256_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4259_;
}
else
{
lean_object* v___x_4261_; 
lean_dec_ref(v___x_4259_);
lean_inc_ref(v_env_4256_);
v___x_4261_ = l_Lean_Server_Completion_getEligibleHeaderDecls(v_env_4256_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
if (lean_obj_tag(v___x_4261_) == 0)
{
lean_object* v_toCommandContextInfo_4262_; lean_object* v_a_4263_; lean_object* v_currNamespace_4264_; lean_object* v_openDecls_4265_; lean_object* v___f_4266_; lean_object* v___f_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; 
v_toCommandContextInfo_4262_ = lean_ctor_get(v_ctx_4230_, 0);
v_a_4263_ = lean_ctor_get(v___x_4261_, 0);
lean_inc_n(v_a_4263_, 2);
lean_dec_ref_known(v___x_4261_, 1);
v_currNamespace_4264_ = lean_ctor_get(v_toCommandContextInfo_4262_, 5);
v_openDecls_4265_ = lean_ctor_get(v_toCommandContextInfo_4262_, 6);
lean_inc_ref_n(v_env_4256_, 2);
v___f_4266_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__2___boxed), 12, 2);
lean_closure_set(v___f_4266_, 0, v_a_4263_);
lean_closure_set(v___f_4266_, 1, v_env_4256_);
lean_inc(v_currNamespace_4264_);
v___f_4267_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__3___boxed), 13, 3);
lean_closure_set(v___f_4267_, 0, v___y_4253_);
lean_closure_set(v___f_4267_, 1, v___f_4266_);
lean_closure_set(v___f_4267_, 2, v_currNamespace_4264_);
v___x_4268_ = lean_box(0);
lean_inc(v___y_4246_);
v___x_4269_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg(v___y_4246_, v___y_4250_, v_a_4263_, v_env_4256_, v_openDecls_4265_, v_openDecls_4265_, v___x_4268_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
if (lean_obj_tag(v___x_4269_) == 0)
{
lean_object* v_a_4270_; 
v_a_4270_ = lean_ctor_get(v___x_4269_, 0);
if (lean_obj_tag(v_a_4270_) == 0)
{
lean_dec_ref(v___f_4267_);
lean_dec_ref(v_env_4256_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4269_;
}
else
{
lean_object* v___x_4271_; lean_object* v___x_4272_; 
lean_dec_ref_known(v___x_4269_, 1);
lean_inc_ref(v_env_4256_);
v___x_4271_ = l_Lean_getAliasState(v_env_4256_);
v___x_4272_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(v___x_4271_, v___f_4267_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
if (lean_obj_tag(v___x_4272_) == 0)
{
lean_object* v_a_4273_; 
v_a_4273_ = lean_ctor_get(v___x_4272_, 0);
if (lean_obj_tag(v_a_4273_) == 0)
{
lean_dec_ref(v_env_4256_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4272_;
}
else
{
lean_dec_ref_known(v___x_4272_, 1);
if (v___y_4250_ == 0)
{
if (lean_obj_tag(v___y_4246_) == 1)
{
lean_object* v_pre_4274_; 
v_pre_4274_ = lean_ctor_get(v___y_4246_, 0);
if (lean_obj_tag(v_pre_4274_) == 0)
{
lean_object* v_str_4275_; lean_object* v___x_4276_; lean_object* v___x_4277_; size_t v_sz_4278_; size_t v___x_4279_; lean_object* v___x_4280_; 
v_str_4275_ = lean_ctor_get(v___y_4246_, 1);
v___x_4276_ = l_Lean_Parser_getTokenTable(v_env_4256_);
v___x_4277_ = l_Lean_Data_Trie_findPrefix___redArg(v___x_4276_, v_str_4275_);
lean_dec_ref(v___x_4276_);
v_sz_4278_ = lean_array_size(v___x_4277_);
v___x_4279_ = ((size_t)0ULL);
v___x_4280_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg(v___x_4277_, v_sz_4278_, v___x_4279_, v___x_4268_, v___y_4244_, v___y_4247_);
lean_dec_ref(v___x_4277_);
if (lean_obj_tag(v___x_4280_) == 0)
{
lean_object* v_a_4281_; 
v_a_4281_ = lean_ctor_get(v___x_4280_, 0);
if (lean_obj_tag(v_a_4281_) == 0)
{
lean_dec_ref_known(v___y_4246_, 2);
lean_dec_ref(v_ctx_4230_);
return v___x_4280_;
}
else
{
lean_object* v___x_4282_; 
lean_dec_ref_known(v___x_4280_, 1);
v___x_4282_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(v_ctx_4230_, v___y_4246_, v___y_4250_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
return v___x_4282_;
}
}
else
{
lean_dec_ref_known(v___y_4246_, 2);
lean_dec_ref(v_ctx_4230_);
return v___x_4280_;
}
}
else
{
lean_object* v___x_4283_; 
lean_dec_ref(v_env_4256_);
v___x_4283_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(v_ctx_4230_, v___y_4246_, v___y_4250_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
return v___x_4283_;
}
}
else
{
lean_object* v___x_4284_; 
lean_dec_ref(v_env_4256_);
v___x_4284_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(v_ctx_4230_, v___y_4246_, v___y_4250_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
return v___x_4284_;
}
}
else
{
lean_object* v___x_4285_; 
lean_dec_ref(v_env_4256_);
v___x_4285_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_completeNamespaces(v_ctx_4230_, v___y_4246_, v___y_4250_, v___y_4244_, v___y_4247_, v___y_4249_, v___y_4252_, v___y_4254_, v___y_4251_, v___y_4245_);
return v___x_4285_;
}
}
}
else
{
lean_dec_ref(v_env_4256_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4272_;
}
}
}
else
{
lean_dec_ref(v___f_4267_);
lean_dec_ref(v_env_4256_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4269_;
}
}
else
{
lean_object* v_a_4286_; lean_object* v___x_4288_; uint8_t v_isShared_4289_; uint8_t v_isSharedCheck_4293_; 
lean_dec_ref(v_env_4256_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
v_a_4286_ = lean_ctor_get(v___x_4261_, 0);
v_isSharedCheck_4293_ = !lean_is_exclusive(v___x_4261_);
if (v_isSharedCheck_4293_ == 0)
{
v___x_4288_ = v___x_4261_;
v_isShared_4289_ = v_isSharedCheck_4293_;
goto v_resetjp_4287_;
}
else
{
lean_inc(v_a_4286_);
lean_dec(v___x_4261_);
v___x_4288_ = lean_box(0);
v_isShared_4289_ = v_isSharedCheck_4293_;
goto v_resetjp_4287_;
}
v_resetjp_4287_:
{
lean_object* v___x_4291_; 
if (v_isShared_4289_ == 0)
{
v___x_4291_ = v___x_4288_;
goto v_reusejp_4290_;
}
else
{
lean_object* v_reuseFailAlloc_4292_; 
v_reuseFailAlloc_4292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4292_, 0, v_a_4286_);
v___x_4291_ = v_reuseFailAlloc_4292_;
goto v_reusejp_4290_;
}
v_reusejp_4290_:
{
return v___x_4291_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_env_4256_);
lean_dec_ref(v___y_4253_);
lean_dec(v___y_4246_);
lean_dec_ref(v_ctx_4230_);
return v___x_4257_;
}
}
v___jp_4294_:
{
lean_object* v___x_4304_; lean_object* v___f_4305_; lean_object* v___x_4306_; lean_object* v___f_4307_; uint8_t v___x_4308_; 
v___x_4304_ = lean_box(v_danglingDot_4296_);
lean_inc_n(v_id_4295_, 2);
lean_inc_ref(v_ctx_4230_);
v___f_4305_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__0___boxed), 13, 3);
lean_closure_set(v___f_4305_, 0, v_ctx_4230_);
lean_closure_set(v___f_4305_, 1, v_id_4295_);
lean_closure_set(v___f_4305_, 2, v___x_4304_);
v___x_4306_ = lean_box(v_danglingDot_4296_);
v___f_4307_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___lam__1___boxed), 4, 2);
lean_closure_set(v___f_4307_, 0, v_id_4295_);
lean_closure_set(v___f_4307_, 1, v___x_4306_);
v___x_4308_ = l_Lean_Name_isAtomic(v_id_4295_);
if (v___x_4308_ == 0)
{
v___y_4244_ = v___y_4297_;
v___y_4245_ = v___y_4303_;
v___y_4246_ = v_id_4295_;
v___y_4247_ = v___y_4298_;
v___y_4248_ = v___f_4305_;
v___y_4249_ = v___y_4299_;
v___y_4250_ = v_danglingDot_4296_;
v___y_4251_ = v___y_4302_;
v___y_4252_ = v___y_4300_;
v___y_4253_ = v___f_4307_;
v___y_4254_ = v___y_4301_;
goto v___jp_4243_;
}
else
{
lean_object* v_lctx_4309_; lean_object* v_decls_4310_; lean_object* v___x_4311_; lean_object* v___x_4312_; 
v_lctx_4309_ = lean_ctor_get(v___y_4300_, 2);
v_decls_4310_ = lean_ctor_get(v_lctx_4309_, 1);
v___x_4311_ = lean_box(0);
v___x_4312_ = l_Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6(v_id_4295_, v_danglingDot_4296_, v_decls_4310_, v___x_4311_, v___y_4297_, v___y_4298_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_, v___y_4303_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
if (lean_obj_tag(v_a_4313_) == 0)
{
lean_dec_ref(v___f_4307_);
lean_dec_ref(v___f_4305_);
lean_dec(v_id_4295_);
lean_dec_ref(v_ctx_4230_);
return v___x_4312_;
}
else
{
lean_dec_ref_known(v___x_4312_, 1);
v___y_4244_ = v___y_4297_;
v___y_4245_ = v___y_4303_;
v___y_4246_ = v_id_4295_;
v___y_4247_ = v___y_4298_;
v___y_4248_ = v___f_4305_;
v___y_4249_ = v___y_4299_;
v___y_4250_ = v_danglingDot_4296_;
v___y_4251_ = v___y_4302_;
v___y_4252_ = v___y_4300_;
v___y_4253_ = v___f_4307_;
v___y_4254_ = v___y_4301_;
goto v___jp_4243_;
}
}
else
{
lean_dec_ref(v___f_4307_);
lean_dec_ref(v___f_4305_);
lean_dec(v_id_4295_);
lean_dec_ref(v_ctx_4230_);
return v___x_4312_;
}
}
}
v___jp_4314_:
{
if (lean_obj_tag(v_hoverInfo_4233_) == 1)
{
lean_object* v_delta_4323_; lean_object* v_id_4324_; uint8_t v_danglingDot_4325_; 
v_delta_4323_ = lean_ctor_get(v_hoverInfo_4233_, 0);
lean_inc(v_delta_4323_);
lean_dec_ref_known(v_hoverInfo_4233_, 1);
v_id_4324_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_truncate(v_id_4315_, v_delta_4323_);
v_danglingDot_4325_ = 0;
v_id_4295_ = v_id_4324_;
v_danglingDot_4296_ = v_danglingDot_4325_;
v___y_4297_ = v___y_4316_;
v___y_4298_ = v___y_4317_;
v___y_4299_ = v___y_4318_;
v___y_4300_ = v___y_4319_;
v___y_4301_ = v___y_4320_;
v___y_4302_ = v___y_4321_;
v___y_4303_ = v___y_4322_;
goto v___jp_4294_;
}
else
{
lean_dec(v_hoverInfo_4233_);
v_id_4295_ = v_id_4315_;
v_danglingDot_4296_ = v_danglingDot_4234_;
v___y_4297_ = v___y_4316_;
v___y_4298_ = v___y_4317_;
v___y_4299_ = v___y_4318_;
v___y_4300_ = v___y_4319_;
v___y_4301_ = v___y_4320_;
v___y_4302_ = v___y_4321_;
v___y_4303_ = v___y_4322_;
goto v___jp_4294_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___boxed(lean_object* v_ctx_4331_, lean_object* v_stx_4332_, lean_object* v_id_4333_, lean_object* v_hoverInfo_4334_, lean_object* v_danglingDot_4335_, lean_object* v_a_4336_, lean_object* v_a_4337_, lean_object* v_a_4338_, lean_object* v_a_4339_, lean_object* v_a_4340_, lean_object* v_a_4341_, lean_object* v_a_4342_, lean_object* v_a_4343_){
_start:
{
uint8_t v_danglingDot_boxed_4344_; lean_object* v_res_4345_; 
v_danglingDot_boxed_4344_ = lean_unbox(v_danglingDot_4335_);
v_res_4345_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore(v_ctx_4331_, v_stx_4332_, v_id_4333_, v_hoverInfo_4334_, v_danglingDot_boxed_4344_, v_a_4336_, v_a_4337_, v_a_4338_, v_a_4339_, v_a_4340_, v_a_4341_, v_a_4342_);
lean_dec(v_a_4342_);
lean_dec_ref(v_a_4341_);
lean_dec(v_a_4340_);
lean_dec_ref(v_a_4339_);
lean_dec_ref(v_a_4338_);
lean_dec(v_a_4337_);
lean_dec_ref(v_a_4336_);
lean_dec(v_stx_4332_);
return v_res_4345_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2(lean_object* v_a_4346_, lean_object* v___x_4347_, lean_object* v_alias_4348_, lean_object* v_as_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_, lean_object* v___y_4354_, lean_object* v___y_4355_, lean_object* v___y_4356_){
_start:
{
lean_object* v___x_4358_; 
v___x_4358_ = l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___redArg(v_a_4346_, v___x_4347_, v_alias_4348_, v_as_4349_, v___y_4350_, v___y_4351_, v___y_4353_, v___y_4354_, v___y_4355_, v___y_4356_);
return v___x_4358_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2___boxed(lean_object* v_a_4359_, lean_object* v___x_4360_, lean_object* v_alias_4361_, lean_object* v_as_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_, lean_object* v___y_4365_, lean_object* v___y_4366_, lean_object* v___y_4367_, lean_object* v___y_4368_, lean_object* v___y_4369_, lean_object* v___y_4370_){
_start:
{
lean_object* v_res_4371_; 
v_res_4371_ = l_List_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__2(v_a_4359_, v___x_4360_, v_alias_4361_, v_as_4362_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_, v___y_4367_, v___y_4368_, v___y_4369_);
lean_dec(v___y_4369_);
lean_dec_ref(v___y_4368_);
lean_dec(v___y_4367_);
lean_dec_ref(v___y_4366_);
lean_dec_ref(v___y_4365_);
lean_dec(v___y_4364_);
lean_dec_ref(v___y_4363_);
lean_dec(v_alias_4361_);
lean_dec_ref(v_a_4359_);
return v_res_4371_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3(lean_object* v_00_u03b2_4372_, lean_object* v_s_4373_, lean_object* v_f_4374_, lean_object* v___y_4375_, lean_object* v___y_4376_, lean_object* v___y_4377_, lean_object* v___y_4378_, lean_object* v___y_4379_, lean_object* v___y_4380_, lean_object* v___y_4381_){
_start:
{
lean_object* v___x_4383_; 
v___x_4383_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___redArg(v_s_4373_, v_f_4374_, v___y_4375_, v___y_4376_, v___y_4377_, v___y_4378_, v___y_4379_, v___y_4380_, v___y_4381_);
return v___x_4383_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3___boxed(lean_object* v_00_u03b2_4384_, lean_object* v_s_4385_, lean_object* v_f_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_, lean_object* v___y_4389_, lean_object* v___y_4390_, lean_object* v___y_4391_, lean_object* v___y_4392_, lean_object* v___y_4393_, lean_object* v___y_4394_){
_start:
{
lean_object* v_res_4395_; 
v_res_4395_ = l_Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3(v_00_u03b2_4384_, v_s_4385_, v_f_4386_, v___y_4387_, v___y_4388_, v___y_4389_, v___y_4390_, v___y_4391_, v___y_4392_, v___y_4393_);
lean_dec(v___y_4393_);
lean_dec_ref(v___y_4392_);
lean_dec(v___y_4391_);
lean_dec_ref(v___y_4390_);
lean_dec_ref(v___y_4389_);
lean_dec(v___y_4388_);
lean_dec_ref(v___y_4387_);
return v_res_4395_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4(lean_object* v_id_4396_, uint8_t v_danglingDot_4397_, lean_object* v_a_4398_, lean_object* v___x_4399_, lean_object* v_as_4400_, lean_object* v_as_x27_4401_, lean_object* v_b_4402_, lean_object* v_a_4403_, lean_object* v___y_4404_, lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_, lean_object* v___y_4409_, lean_object* v___y_4410_){
_start:
{
lean_object* v___x_4412_; 
v___x_4412_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___redArg(v_id_4396_, v_danglingDot_4397_, v_a_4398_, v___x_4399_, v_as_4400_, v_as_x27_4401_, v_b_4402_, v___y_4404_, v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_, v___y_4409_, v___y_4410_);
return v___x_4412_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4___boxed(lean_object* v_id_4413_, lean_object* v_danglingDot_4414_, lean_object* v_a_4415_, lean_object* v___x_4416_, lean_object* v_as_4417_, lean_object* v_as_x27_4418_, lean_object* v_b_4419_, lean_object* v_a_4420_, lean_object* v___y_4421_, lean_object* v___y_4422_, lean_object* v___y_4423_, lean_object* v___y_4424_, lean_object* v___y_4425_, lean_object* v___y_4426_, lean_object* v___y_4427_, lean_object* v___y_4428_){
_start:
{
uint8_t v_danglingDot_boxed_4429_; lean_object* v_res_4430_; 
v_danglingDot_boxed_4429_ = lean_unbox(v_danglingDot_4414_);
v_res_4430_ = l_List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4(v_id_4413_, v_danglingDot_boxed_4429_, v_a_4415_, v___x_4416_, v_as_4417_, v_as_x27_4418_, v_b_4419_, v_a_4420_, v___y_4421_, v___y_4422_, v___y_4423_, v___y_4424_, v___y_4425_, v___y_4426_, v___y_4427_);
lean_dec(v___y_4427_);
lean_dec_ref(v___y_4426_);
lean_dec(v___y_4425_);
lean_dec_ref(v___y_4424_);
lean_dec_ref(v___y_4423_);
lean_dec(v___y_4422_);
lean_dec_ref(v___y_4421_);
lean_dec(v_as_x27_4418_);
lean_dec(v_as_4417_);
return v_res_4430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5(lean_object* v_as_4431_, size_t v_sz_4432_, size_t v_i_4433_, lean_object* v_b_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_, lean_object* v___y_4437_, lean_object* v___y_4438_, lean_object* v___y_4439_, lean_object* v___y_4440_, lean_object* v___y_4441_){
_start:
{
lean_object* v___x_4443_; 
v___x_4443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___redArg(v_as_4431_, v_sz_4432_, v_i_4433_, v_b_4434_, v___y_4435_, v___y_4436_);
return v___x_4443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5___boxed(lean_object* v_as_4444_, lean_object* v_sz_4445_, lean_object* v_i_4446_, lean_object* v_b_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_){
_start:
{
size_t v_sz_boxed_4456_; size_t v_i_boxed_4457_; lean_object* v_res_4458_; 
v_sz_boxed_4456_ = lean_unbox_usize(v_sz_4445_);
lean_dec(v_sz_4445_);
v_i_boxed_4457_ = lean_unbox_usize(v_i_4446_);
lean_dec(v_i_4446_);
v_res_4458_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__5(v_as_4444_, v_sz_boxed_4456_, v_i_boxed_4457_, v_b_4447_, v___y_4448_, v___y_4449_, v___y_4450_, v___y_4451_, v___y_4452_, v___y_4453_, v___y_4454_);
lean_dec(v___y_4454_);
lean_dec_ref(v___y_4453_);
lean_dec(v___y_4452_);
lean_dec_ref(v___y_4451_);
lean_dec_ref(v___y_4450_);
lean_dec(v___y_4449_);
lean_dec_ref(v___y_4448_);
lean_dec_ref(v_as_4444_);
return v_res_4458_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4(lean_object* v_00_u03b2_4459_, lean_object* v_f_4460_, lean_object* v_x_4461_, lean_object* v_x_4462_, lean_object* v___y_4463_, lean_object* v___y_4464_, lean_object* v___y_4465_, lean_object* v___y_4466_, lean_object* v___y_4467_, lean_object* v___y_4468_, lean_object* v___y_4469_){
_start:
{
lean_object* v___x_4471_; 
v___x_4471_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___redArg(v_f_4460_, v_x_4461_, v_x_4462_, v___y_4463_, v___y_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_);
return v___x_4471_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4___boxed(lean_object* v_00_u03b2_4472_, lean_object* v_f_4473_, lean_object* v_x_4474_, lean_object* v_x_4475_, lean_object* v___y_4476_, lean_object* v___y_4477_, lean_object* v___y_4478_, lean_object* v___y_4479_, lean_object* v___y_4480_, lean_object* v___y_4481_, lean_object* v___y_4482_, lean_object* v___y_4483_){
_start:
{
lean_object* v_res_4484_; 
v_res_4484_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__4(v_00_u03b2_4472_, v_f_4473_, v_x_4474_, v_x_4475_, v___y_4476_, v___y_4477_, v___y_4478_, v___y_4479_, v___y_4480_, v___y_4481_, v___y_4482_);
lean_dec(v___y_4482_);
lean_dec_ref(v___y_4481_);
lean_dec(v___y_4480_);
lean_dec_ref(v___y_4479_);
lean_dec_ref(v___y_4478_);
lean_dec(v___y_4477_);
lean_dec_ref(v___y_4476_);
return v_res_4484_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5(lean_object* v_00_u03b2_4485_, lean_object* v_map_4486_, lean_object* v_f_4487_, lean_object* v___y_4488_, lean_object* v___y_4489_, lean_object* v___y_4490_, lean_object* v___y_4491_, lean_object* v___y_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_){
_start:
{
lean_object* v___x_4496_; 
v___x_4496_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___redArg(v_map_4486_, v_f_4487_, v___y_4488_, v___y_4489_, v___y_4490_, v___y_4491_, v___y_4492_, v___y_4493_, v___y_4494_);
return v___x_4496_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5___boxed(lean_object* v_00_u03b2_4497_, lean_object* v_map_4498_, lean_object* v_f_4499_, lean_object* v___y_4500_, lean_object* v___y_4501_, lean_object* v___y_4502_, lean_object* v___y_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_, lean_object* v___y_4507_){
_start:
{
lean_object* v_res_4508_; 
v_res_4508_ = l_Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5(v_00_u03b2_4497_, v_map_4498_, v_f_4499_, v___y_4500_, v___y_4501_, v___y_4502_, v___y_4503_, v___y_4504_, v___y_4505_, v___y_4506_);
lean_dec(v___y_4506_);
lean_dec_ref(v___y_4505_);
lean_dec(v___y_4504_);
lean_dec_ref(v___y_4503_);
lean_dec_ref(v___y_4502_);
lean_dec(v___y_4501_);
lean_dec_ref(v___y_4500_);
return v_res_4508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6(lean_object* v_00_u03b2_4509_, lean_object* v_f_4510_, lean_object* v_as_4511_, size_t v_i_4512_, size_t v_stop_4513_, lean_object* v_b_4514_, lean_object* v___y_4515_, lean_object* v___y_4516_, lean_object* v___y_4517_, lean_object* v___y_4518_, lean_object* v___y_4519_, lean_object* v___y_4520_, lean_object* v___y_4521_){
_start:
{
lean_object* v___x_4523_; 
v___x_4523_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___redArg(v_f_4510_, v_as_4511_, v_i_4512_, v_stop_4513_, v_b_4514_, v___y_4515_, v___y_4516_, v___y_4517_, v___y_4518_, v___y_4519_, v___y_4520_, v___y_4521_);
return v___x_4523_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6___boxed(lean_object* v_00_u03b2_4524_, lean_object* v_f_4525_, lean_object* v_as_4526_, lean_object* v_i_4527_, lean_object* v_stop_4528_, lean_object* v_b_4529_, lean_object* v___y_4530_, lean_object* v___y_4531_, lean_object* v___y_4532_, lean_object* v___y_4533_, lean_object* v___y_4534_, lean_object* v___y_4535_, lean_object* v___y_4536_, lean_object* v___y_4537_){
_start:
{
size_t v_i_boxed_4538_; size_t v_stop_boxed_4539_; lean_object* v_res_4540_; 
v_i_boxed_4538_ = lean_unbox_usize(v_i_4527_);
lean_dec(v_i_4527_);
v_stop_boxed_4539_ = lean_unbox_usize(v_stop_4528_);
lean_dec(v_stop_4528_);
v_res_4540_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__6(v_00_u03b2_4524_, v_f_4525_, v_as_4526_, v_i_boxed_4538_, v_stop_boxed_4539_, v_b_4529_, v___y_4530_, v___y_4531_, v___y_4532_, v___y_4533_, v___y_4534_, v___y_4535_, v___y_4536_);
lean_dec(v___y_4536_);
lean_dec_ref(v___y_4535_);
lean_dec(v___y_4534_);
lean_dec_ref(v___y_4533_);
lean_dec_ref(v___y_4532_);
lean_dec(v___y_4531_);
lean_dec_ref(v___y_4530_);
lean_dec_ref(v_as_4526_);
return v_res_4540_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8(lean_object* v_id_4541_, uint8_t v_danglingDot_4542_, lean_object* v_a_4543_, lean_object* v___x_4544_, lean_object* v_as_4545_, lean_object* v_as_x27_4546_, lean_object* v_b_4547_, lean_object* v_a_4548_, lean_object* v___y_4549_, lean_object* v___y_4550_, lean_object* v___y_4551_, lean_object* v___y_4552_, lean_object* v___y_4553_, lean_object* v___y_4554_, lean_object* v___y_4555_){
_start:
{
lean_object* v___x_4557_; 
v___x_4557_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___redArg(v_id_4541_, v_danglingDot_4542_, v_a_4543_, v___x_4544_, v_as_x27_4546_, v_b_4547_, v___y_4549_, v___y_4550_, v___y_4551_, v___y_4552_, v___y_4553_, v___y_4554_, v___y_4555_);
return v___x_4557_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8___boxed(lean_object* v_id_4558_, lean_object* v_danglingDot_4559_, lean_object* v_a_4560_, lean_object* v___x_4561_, lean_object* v_as_4562_, lean_object* v_as_x27_4563_, lean_object* v_b_4564_, lean_object* v_a_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_, lean_object* v___y_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_){
_start:
{
uint8_t v_danglingDot_boxed_4574_; lean_object* v_res_4575_; 
v_danglingDot_boxed_4574_ = lean_unbox(v_danglingDot_4559_);
v_res_4575_ = l_List_forIn_x27_loop___at___00List_forIn_x27_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__4_spec__8(v_id_4558_, v_danglingDot_boxed_4574_, v_a_4560_, v___x_4561_, v_as_4562_, v_as_x27_4563_, v_b_4564_, v_a_4565_, v___y_4566_, v___y_4567_, v___y_4568_, v___y_4569_, v___y_4570_, v___y_4571_, v___y_4572_);
lean_dec(v___y_4572_);
lean_dec_ref(v___y_4571_);
lean_dec(v___y_4570_);
lean_dec_ref(v___y_4569_);
lean_dec_ref(v___y_4568_);
lean_dec(v___y_4567_);
lean_dec_ref(v___y_4566_);
lean_dec(v_as_x27_4563_);
lean_dec(v_as_4562_);
return v_res_4575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3(lean_object* v_00_u03b2_4576_, lean_object* v_map_4577_, lean_object* v_f_4578_, lean_object* v___y_4579_, lean_object* v___y_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_, lean_object* v___y_4585_, lean_object* v___y_4586_){
_start:
{
lean_object* v___x_4588_; 
v___x_4588_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___redArg(v_map_4577_, v_f_4578_, v___y_4579_, v___y_4580_, v___y_4581_, v___y_4582_, v___y_4583_, v___y_4584_, v___y_4585_, v___y_4586_);
return v___x_4588_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b2_4589_, lean_object* v_map_4590_, lean_object* v_f_4591_, lean_object* v___y_4592_, lean_object* v___y_4593_, lean_object* v___y_4594_, lean_object* v___y_4595_, lean_object* v___y_4596_, lean_object* v___y_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_){
_start:
{
lean_object* v_res_4601_; 
v_res_4601_ = l_Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3(v_00_u03b2_4589_, v_map_4590_, v_f_4591_, v___y_4592_, v___y_4593_, v___y_4594_, v___y_4595_, v___y_4596_, v___y_4597_, v___y_4598_, v___y_4599_);
lean_dec(v___y_4599_);
lean_dec_ref(v___y_4598_);
lean_dec(v___y_4597_);
lean_dec_ref(v___y_4596_);
lean_dec_ref(v___y_4595_);
lean_dec(v___y_4594_);
lean_dec_ref(v___y_4593_);
return v_res_4601_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___redArg(lean_object* v_map_4602_, lean_object* v_f_4603_, lean_object* v_init_4604_, lean_object* v___y_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_, lean_object* v___y_4611_){
_start:
{
lean_object* v___x_4613_; 
v___x_4613_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v_f_4603_, v_map_4602_, v_init_4604_, v___y_4605_, v___y_4606_, v___y_4607_, v___y_4608_, v___y_4609_, v___y_4610_, v___y_4611_);
return v___x_4613_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___redArg___boxed(lean_object* v_map_4614_, lean_object* v_f_4615_, lean_object* v_init_4616_, lean_object* v___y_4617_, lean_object* v___y_4618_, lean_object* v___y_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_){
_start:
{
lean_object* v_res_4625_; 
v_res_4625_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___redArg(v_map_4614_, v_f_4615_, v_init_4616_, v___y_4617_, v___y_4618_, v___y_4619_, v___y_4620_, v___y_4621_, v___y_4622_, v___y_4623_);
lean_dec(v___y_4623_);
lean_dec_ref(v___y_4622_);
lean_dec(v___y_4621_);
lean_dec_ref(v___y_4620_);
lean_dec_ref(v___y_4619_);
lean_dec(v___y_4618_);
lean_dec_ref(v___y_4617_);
return v_res_4625_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9(lean_object* v_00_u03c3_4626_, lean_object* v_00_u03b2_4627_, lean_object* v_map_4628_, lean_object* v_f_4629_, lean_object* v_init_4630_, lean_object* v___y_4631_, lean_object* v___y_4632_, lean_object* v___y_4633_, lean_object* v___y_4634_, lean_object* v___y_4635_, lean_object* v___y_4636_, lean_object* v___y_4637_){
_start:
{
lean_object* v___x_4639_; 
v___x_4639_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v_f_4629_, v_map_4628_, v_init_4630_, v___y_4631_, v___y_4632_, v___y_4633_, v___y_4634_, v___y_4635_, v___y_4636_, v___y_4637_);
return v___x_4639_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9___boxed(lean_object* v_00_u03c3_4640_, lean_object* v_00_u03b2_4641_, lean_object* v_map_4642_, lean_object* v_f_4643_, lean_object* v_init_4644_, lean_object* v___y_4645_, lean_object* v___y_4646_, lean_object* v___y_4647_, lean_object* v___y_4648_, lean_object* v___y_4649_, lean_object* v___y_4650_, lean_object* v___y_4651_, lean_object* v___y_4652_){
_start:
{
lean_object* v_res_4653_; 
v_res_4653_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9(v_00_u03c3_4640_, v_00_u03b2_4641_, v_map_4642_, v_f_4643_, v_init_4644_, v___y_4645_, v___y_4646_, v___y_4647_, v___y_4648_, v___y_4649_, v___y_4650_, v___y_4651_);
lean_dec(v___y_4651_);
lean_dec_ref(v___y_4650_);
lean_dec(v___y_4649_);
lean_dec_ref(v___y_4648_);
lean_dec_ref(v___y_4647_);
lean_dec(v___y_4646_);
lean_dec_ref(v___y_4645_);
return v_res_4653_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19(lean_object* v_id_4654_, uint8_t v_danglingDot_4655_, lean_object* v_as_4656_, size_t v_sz_4657_, size_t v_i_4658_, lean_object* v_b_4659_, lean_object* v___y_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_, lean_object* v___y_4663_, lean_object* v___y_4664_, lean_object* v___y_4665_, lean_object* v___y_4666_){
_start:
{
lean_object* v___x_4668_; 
v___x_4668_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___redArg(v_id_4654_, v_danglingDot_4655_, v_as_4656_, v_sz_4657_, v_i_4658_, v_b_4659_, v___y_4660_, v___y_4661_);
return v___x_4668_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19___boxed(lean_object* v_id_4669_, lean_object* v_danglingDot_4670_, lean_object* v_as_4671_, lean_object* v_sz_4672_, lean_object* v_i_4673_, lean_object* v_b_4674_, lean_object* v___y_4675_, lean_object* v___y_4676_, lean_object* v___y_4677_, lean_object* v___y_4678_, lean_object* v___y_4679_, lean_object* v___y_4680_, lean_object* v___y_4681_, lean_object* v___y_4682_){
_start:
{
uint8_t v_danglingDot_boxed_4683_; size_t v_sz_boxed_4684_; size_t v_i_boxed_4685_; lean_object* v_res_4686_; 
v_danglingDot_boxed_4683_ = lean_unbox(v_danglingDot_4670_);
v_sz_boxed_4684_ = lean_unbox_usize(v_sz_4672_);
lean_dec(v_sz_4672_);
v_i_boxed_4685_ = lean_unbox_usize(v_i_4673_);
lean_dec(v_i_4673_);
v_res_4686_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__12_spec__19(v_id_4669_, v_danglingDot_boxed_4683_, v_as_4671_, v_sz_boxed_4684_, v_i_boxed_4685_, v_b_4674_, v___y_4675_, v___y_4676_, v___y_4677_, v___y_4678_, v___y_4679_, v___y_4680_, v___y_4681_);
lean_dec(v___y_4681_);
lean_dec_ref(v___y_4680_);
lean_dec(v___y_4679_);
lean_dec_ref(v___y_4678_);
lean_dec_ref(v___y_4677_);
lean_dec(v___y_4676_);
lean_dec_ref(v___y_4675_);
lean_dec_ref(v_as_4671_);
lean_dec(v_id_4669_);
return v_res_4686_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___redArg(lean_object* v_map_4687_, lean_object* v_f_4688_, lean_object* v_init_4689_, lean_object* v___y_4690_, lean_object* v___y_4691_, lean_object* v___y_4692_, lean_object* v___y_4693_, lean_object* v___y_4694_, lean_object* v___y_4695_, lean_object* v___y_4696_, lean_object* v___y_4697_){
_start:
{
lean_object* v___x_4699_; 
v___x_4699_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v_f_4688_, v_map_4687_, v_init_4689_, v___y_4690_, v___y_4691_, v___y_4692_, v___y_4693_, v___y_4694_, v___y_4695_, v___y_4696_, v___y_4697_);
return v___x_4699_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___redArg___boxed(lean_object* v_map_4700_, lean_object* v_f_4701_, lean_object* v_init_4702_, lean_object* v___y_4703_, lean_object* v___y_4704_, lean_object* v___y_4705_, lean_object* v___y_4706_, lean_object* v___y_4707_, lean_object* v___y_4708_, lean_object* v___y_4709_, lean_object* v___y_4710_, lean_object* v___y_4711_){
_start:
{
lean_object* v_res_4712_; 
v_res_4712_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___redArg(v_map_4700_, v_f_4701_, v_init_4702_, v___y_4703_, v___y_4704_, v___y_4705_, v___y_4706_, v___y_4707_, v___y_4708_, v___y_4709_, v___y_4710_);
lean_dec(v___y_4710_);
lean_dec_ref(v___y_4709_);
lean_dec(v___y_4708_);
lean_dec_ref(v___y_4707_);
lean_dec_ref(v___y_4706_);
lean_dec(v___y_4705_);
lean_dec_ref(v___y_4704_);
return v_res_4712_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9(lean_object* v_00_u03c3_4713_, lean_object* v_00_u03b2_4714_, lean_object* v_map_4715_, lean_object* v_f_4716_, lean_object* v_init_4717_, lean_object* v___y_4718_, lean_object* v___y_4719_, lean_object* v___y_4720_, lean_object* v___y_4721_, lean_object* v___y_4722_, lean_object* v___y_4723_, lean_object* v___y_4724_, lean_object* v___y_4725_){
_start:
{
lean_object* v___x_4727_; 
v___x_4727_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v_f_4716_, v_map_4715_, v_init_4717_, v___y_4718_, v___y_4719_, v___y_4720_, v___y_4721_, v___y_4722_, v___y_4723_, v___y_4724_, v___y_4725_);
return v___x_4727_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9___boxed(lean_object* v_00_u03c3_4728_, lean_object* v_00_u03b2_4729_, lean_object* v_map_4730_, lean_object* v_f_4731_, lean_object* v_init_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_, lean_object* v___y_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_, lean_object* v___y_4739_, lean_object* v___y_4740_, lean_object* v___y_4741_){
_start:
{
lean_object* v_res_4742_; 
v_res_4742_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9(v_00_u03c3_4728_, v_00_u03b2_4729_, v_map_4730_, v_f_4731_, v_init_4732_, v___y_4733_, v___y_4734_, v___y_4735_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_, v___y_4740_);
lean_dec(v___y_4740_);
lean_dec_ref(v___y_4739_);
lean_dec(v___y_4738_);
lean_dec_ref(v___y_4737_);
lean_dec_ref(v___y_4736_);
lean_dec(v___y_4735_);
lean_dec_ref(v___y_4734_);
return v_res_4742_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14(lean_object* v_00_u03c3_4743_, lean_object* v_00_u03b1_4744_, lean_object* v_00_u03b2_4745_, lean_object* v_f_4746_, lean_object* v_x_4747_, lean_object* v_x_4748_, lean_object* v___y_4749_, lean_object* v___y_4750_, lean_object* v___y_4751_, lean_object* v___y_4752_, lean_object* v___y_4753_, lean_object* v___y_4754_, lean_object* v___y_4755_){
_start:
{
lean_object* v___x_4757_; 
v___x_4757_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___redArg(v_f_4746_, v_x_4747_, v_x_4748_, v___y_4749_, v___y_4750_, v___y_4751_, v___y_4752_, v___y_4753_, v___y_4754_, v___y_4755_);
return v___x_4757_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14___boxed(lean_object* v_00_u03c3_4758_, lean_object* v_00_u03b1_4759_, lean_object* v_00_u03b2_4760_, lean_object* v_f_4761_, lean_object* v_x_4762_, lean_object* v_x_4763_, lean_object* v___y_4764_, lean_object* v___y_4765_, lean_object* v___y_4766_, lean_object* v___y_4767_, lean_object* v___y_4768_, lean_object* v___y_4769_, lean_object* v___y_4770_, lean_object* v___y_4771_){
_start:
{
lean_object* v_res_4772_; 
v_res_4772_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14(v_00_u03c3_4758_, v_00_u03b1_4759_, v_00_u03b2_4760_, v_f_4761_, v_x_4762_, v_x_4763_, v___y_4764_, v___y_4765_, v___y_4766_, v___y_4767_, v___y_4768_, v___y_4769_, v___y_4770_);
lean_dec(v___y_4770_);
lean_dec_ref(v___y_4769_);
lean_dec(v___y_4768_);
lean_dec_ref(v___y_4767_);
lean_dec_ref(v___y_4766_);
lean_dec(v___y_4765_);
lean_dec_ref(v___y_4764_);
return v_res_4772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20(lean_object* v_id_4773_, uint8_t v_danglingDot_4774_, lean_object* v_as_4775_, size_t v_sz_4776_, size_t v_i_4777_, lean_object* v_b_4778_, lean_object* v___y_4779_, lean_object* v___y_4780_, lean_object* v___y_4781_, lean_object* v___y_4782_, lean_object* v___y_4783_, lean_object* v___y_4784_, lean_object* v___y_4785_){
_start:
{
lean_object* v___x_4787_; 
v___x_4787_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___redArg(v_id_4773_, v_danglingDot_4774_, v_as_4775_, v_sz_4776_, v_i_4777_, v_b_4778_, v___y_4779_, v___y_4780_);
return v___x_4787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20___boxed(lean_object* v_id_4788_, lean_object* v_danglingDot_4789_, lean_object* v_as_4790_, lean_object* v_sz_4791_, lean_object* v_i_4792_, lean_object* v_b_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_, lean_object* v___y_4796_, lean_object* v___y_4797_, lean_object* v___y_4798_, lean_object* v___y_4799_, lean_object* v___y_4800_, lean_object* v___y_4801_){
_start:
{
uint8_t v_danglingDot_boxed_4802_; size_t v_sz_boxed_4803_; size_t v_i_boxed_4804_; lean_object* v_res_4805_; 
v_danglingDot_boxed_4802_ = lean_unbox(v_danglingDot_4789_);
v_sz_boxed_4803_ = lean_unbox_usize(v_sz_4791_);
lean_dec(v_sz_4791_);
v_i_boxed_4804_ = lean_unbox_usize(v_i_4792_);
lean_dec(v_i_4792_);
v_res_4805_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__6_spec__11_spec__17_spec__20(v_id_4788_, v_danglingDot_boxed_4802_, v_as_4790_, v_sz_boxed_4803_, v_i_boxed_4804_, v_b_4793_, v___y_4794_, v___y_4795_, v___y_4796_, v___y_4797_, v___y_4798_, v___y_4799_, v___y_4800_);
lean_dec(v___y_4800_);
lean_dec_ref(v___y_4799_);
lean_dec(v___y_4798_);
lean_dec_ref(v___y_4797_);
lean_dec_ref(v___y_4796_);
lean_dec(v___y_4795_);
lean_dec_ref(v___y_4794_);
lean_dec_ref(v_as_4790_);
lean_dec(v_id_4788_);
return v_res_4805_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16(lean_object* v_00_u03c3_4806_, lean_object* v_00_u03b1_4807_, lean_object* v_00_u03b2_4808_, lean_object* v_f_4809_, lean_object* v_x_4810_, lean_object* v_x_4811_, lean_object* v___y_4812_, lean_object* v___y_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_, lean_object* v___y_4816_, lean_object* v___y_4817_, lean_object* v___y_4818_, lean_object* v___y_4819_){
_start:
{
lean_object* v___x_4821_; 
v___x_4821_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___redArg(v_f_4809_, v_x_4810_, v_x_4811_, v___y_4812_, v___y_4813_, v___y_4814_, v___y_4815_, v___y_4816_, v___y_4817_, v___y_4818_, v___y_4819_);
return v___x_4821_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16___boxed(lean_object* v_00_u03c3_4822_, lean_object* v_00_u03b1_4823_, lean_object* v_00_u03b2_4824_, lean_object* v_f_4825_, lean_object* v_x_4826_, lean_object* v_x_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_, lean_object* v___y_4830_, lean_object* v___y_4831_, lean_object* v___y_4832_, lean_object* v___y_4833_, lean_object* v___y_4834_, lean_object* v___y_4835_, lean_object* v___y_4836_){
_start:
{
lean_object* v_res_4837_; 
v_res_4837_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16(v_00_u03c3_4822_, v_00_u03b1_4823_, v_00_u03b2_4824_, v_f_4825_, v_x_4826_, v_x_4827_, v___y_4828_, v___y_4829_, v___y_4830_, v___y_4831_, v___y_4832_, v___y_4833_, v___y_4834_, v___y_4835_);
lean_dec(v___y_4835_);
lean_dec_ref(v___y_4834_);
lean_dec(v___y_4833_);
lean_dec_ref(v___y_4832_);
lean_dec_ref(v___y_4831_);
lean_dec(v___y_4830_);
lean_dec_ref(v___y_4829_);
return v_res_4837_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20(lean_object* v_00_u03b1_4838_, lean_object* v_00_u03b2_4839_, lean_object* v_00_u03c3_4840_, lean_object* v_f_4841_, lean_object* v_as_4842_, size_t v_i_4843_, size_t v_stop_4844_, lean_object* v_b_4845_, lean_object* v___y_4846_, lean_object* v___y_4847_, lean_object* v___y_4848_, lean_object* v___y_4849_, lean_object* v___y_4850_, lean_object* v___y_4851_, lean_object* v___y_4852_){
_start:
{
lean_object* v___x_4854_; 
v___x_4854_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___redArg(v_f_4841_, v_as_4842_, v_i_4843_, v_stop_4844_, v_b_4845_, v___y_4846_, v___y_4847_, v___y_4848_, v___y_4849_, v___y_4850_, v___y_4851_, v___y_4852_);
return v___x_4854_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20___boxed(lean_object* v_00_u03b1_4855_, lean_object* v_00_u03b2_4856_, lean_object* v_00_u03c3_4857_, lean_object* v_f_4858_, lean_object* v_as_4859_, lean_object* v_i_4860_, lean_object* v_stop_4861_, lean_object* v_b_4862_, lean_object* v___y_4863_, lean_object* v___y_4864_, lean_object* v___y_4865_, lean_object* v___y_4866_, lean_object* v___y_4867_, lean_object* v___y_4868_, lean_object* v___y_4869_, lean_object* v___y_4870_){
_start:
{
size_t v_i_boxed_4871_; size_t v_stop_boxed_4872_; lean_object* v_res_4873_; 
v_i_boxed_4871_ = lean_unbox_usize(v_i_4860_);
lean_dec(v_i_4860_);
v_stop_boxed_4872_ = lean_unbox_usize(v_stop_4861_);
lean_dec(v_stop_4861_);
v_res_4873_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__20(v_00_u03b1_4855_, v_00_u03b2_4856_, v_00_u03c3_4857_, v_f_4858_, v_as_4859_, v_i_boxed_4871_, v_stop_boxed_4872_, v_b_4862_, v___y_4863_, v___y_4864_, v___y_4865_, v___y_4866_, v___y_4867_, v___y_4868_, v___y_4869_);
lean_dec(v___y_4869_);
lean_dec_ref(v___y_4868_);
lean_dec(v___y_4867_);
lean_dec_ref(v___y_4866_);
lean_dec_ref(v___y_4865_);
lean_dec(v___y_4864_);
lean_dec_ref(v___y_4863_);
lean_dec_ref(v_as_4859_);
return v_res_4873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21(lean_object* v_00_u03c3_4874_, lean_object* v_00_u03b1_4875_, lean_object* v_00_u03b2_4876_, lean_object* v_f_4877_, lean_object* v_keys_4878_, lean_object* v_vals_4879_, lean_object* v_heq_4880_, lean_object* v_i_4881_, lean_object* v_acc_4882_, lean_object* v___y_4883_, lean_object* v___y_4884_, lean_object* v___y_4885_, lean_object* v___y_4886_, lean_object* v___y_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_){
_start:
{
lean_object* v___x_4891_; 
v___x_4891_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___redArg(v_f_4877_, v_keys_4878_, v_vals_4879_, v_i_4881_, v_acc_4882_, v___y_4883_, v___y_4884_, v___y_4885_, v___y_4886_, v___y_4887_, v___y_4888_, v___y_4889_);
return v___x_4891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21___boxed(lean_object** _args){
lean_object* v_00_u03c3_4892_ = _args[0];
lean_object* v_00_u03b1_4893_ = _args[1];
lean_object* v_00_u03b2_4894_ = _args[2];
lean_object* v_f_4895_ = _args[3];
lean_object* v_keys_4896_ = _args[4];
lean_object* v_vals_4897_ = _args[5];
lean_object* v_heq_4898_ = _args[6];
lean_object* v_i_4899_ = _args[7];
lean_object* v_acc_4900_ = _args[8];
lean_object* v___y_4901_ = _args[9];
lean_object* v___y_4902_ = _args[10];
lean_object* v___y_4903_ = _args[11];
lean_object* v___y_4904_ = _args[12];
lean_object* v___y_4905_ = _args[13];
lean_object* v___y_4906_ = _args[14];
lean_object* v___y_4907_ = _args[15];
lean_object* v___y_4908_ = _args[16];
_start:
{
lean_object* v_res_4909_; 
v_res_4909_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_SMap_forM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__3_spec__5_spec__9_spec__14_spec__21(v_00_u03c3_4892_, v_00_u03b1_4893_, v_00_u03b2_4894_, v_f_4895_, v_keys_4896_, v_vals_4897_, v_heq_4898_, v_i_4899_, v_acc_4900_, v___y_4901_, v___y_4902_, v___y_4903_, v___y_4904_, v___y_4905_, v___y_4906_, v___y_4907_);
lean_dec(v___y_4907_);
lean_dec_ref(v___y_4906_);
lean_dec(v___y_4905_);
lean_dec_ref(v___y_4904_);
lean_dec_ref(v___y_4903_);
lean_dec(v___y_4902_);
lean_dec_ref(v___y_4901_);
lean_dec_ref(v_vals_4897_);
lean_dec_ref(v_keys_4896_);
return v_res_4909_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22(lean_object* v_00_u03b1_4910_, lean_object* v_00_u03b2_4911_, lean_object* v_00_u03c3_4912_, lean_object* v_f_4913_, lean_object* v_as_4914_, size_t v_i_4915_, size_t v_stop_4916_, lean_object* v_b_4917_, lean_object* v___y_4918_, lean_object* v___y_4919_, lean_object* v___y_4920_, lean_object* v___y_4921_, lean_object* v___y_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_, lean_object* v___y_4925_){
_start:
{
lean_object* v___x_4927_; 
v___x_4927_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___redArg(v_f_4913_, v_as_4914_, v_i_4915_, v_stop_4916_, v_b_4917_, v___y_4918_, v___y_4919_, v___y_4920_, v___y_4921_, v___y_4922_, v___y_4923_, v___y_4924_, v___y_4925_);
return v___x_4927_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22___boxed(lean_object** _args){
lean_object* v_00_u03b1_4928_ = _args[0];
lean_object* v_00_u03b2_4929_ = _args[1];
lean_object* v_00_u03c3_4930_ = _args[2];
lean_object* v_f_4931_ = _args[3];
lean_object* v_as_4932_ = _args[4];
lean_object* v_i_4933_ = _args[5];
lean_object* v_stop_4934_ = _args[6];
lean_object* v_b_4935_ = _args[7];
lean_object* v___y_4936_ = _args[8];
lean_object* v___y_4937_ = _args[9];
lean_object* v___y_4938_ = _args[10];
lean_object* v___y_4939_ = _args[11];
lean_object* v___y_4940_ = _args[12];
lean_object* v___y_4941_ = _args[13];
lean_object* v___y_4942_ = _args[14];
lean_object* v___y_4943_ = _args[15];
lean_object* v___y_4944_ = _args[16];
_start:
{
size_t v_i_boxed_4945_; size_t v_stop_boxed_4946_; lean_object* v_res_4947_; 
v_i_boxed_4945_ = lean_unbox_usize(v_i_4933_);
lean_dec(v_i_4933_);
v_stop_boxed_4946_ = lean_unbox_usize(v_stop_4934_);
lean_dec(v_stop_4934_);
v_res_4947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__22(v_00_u03b1_4928_, v_00_u03b2_4929_, v_00_u03c3_4930_, v_f_4931_, v_as_4932_, v_i_boxed_4945_, v_stop_boxed_4946_, v_b_4935_, v___y_4936_, v___y_4937_, v___y_4938_, v___y_4939_, v___y_4940_, v___y_4941_, v___y_4942_, v___y_4943_);
lean_dec(v___y_4943_);
lean_dec_ref(v___y_4942_);
lean_dec(v___y_4941_);
lean_dec_ref(v___y_4940_);
lean_dec_ref(v___y_4939_);
lean_dec(v___y_4938_);
lean_dec_ref(v___y_4937_);
lean_dec_ref(v_as_4932_);
return v_res_4947_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23(lean_object* v_00_u03c3_4948_, lean_object* v_00_u03b1_4949_, lean_object* v_00_u03b2_4950_, lean_object* v_f_4951_, lean_object* v_keys_4952_, lean_object* v_vals_4953_, lean_object* v_heq_4954_, lean_object* v_i_4955_, lean_object* v_acc_4956_, lean_object* v___y_4957_, lean_object* v___y_4958_, lean_object* v___y_4959_, lean_object* v___y_4960_, lean_object* v___y_4961_, lean_object* v___y_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_){
_start:
{
lean_object* v___x_4966_; 
v___x_4966_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___redArg(v_f_4951_, v_keys_4952_, v_vals_4953_, v_i_4955_, v_acc_4956_, v___y_4957_, v___y_4958_, v___y_4959_, v___y_4960_, v___y_4961_, v___y_4962_, v___y_4963_, v___y_4964_);
return v___x_4966_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23___boxed(lean_object** _args){
lean_object* v_00_u03c3_4967_ = _args[0];
lean_object* v_00_u03b1_4968_ = _args[1];
lean_object* v_00_u03b2_4969_ = _args[2];
lean_object* v_f_4970_ = _args[3];
lean_object* v_keys_4971_ = _args[4];
lean_object* v_vals_4972_ = _args[5];
lean_object* v_heq_4973_ = _args[6];
lean_object* v_i_4974_ = _args[7];
lean_object* v_acc_4975_ = _args[8];
lean_object* v___y_4976_ = _args[9];
lean_object* v___y_4977_ = _args[10];
lean_object* v___y_4978_ = _args[11];
lean_object* v___y_4979_ = _args[12];
lean_object* v___y_4980_ = _args[13];
lean_object* v___y_4981_ = _args[14];
lean_object* v___y_4982_ = _args[15];
lean_object* v___y_4983_ = _args[16];
lean_object* v___y_4984_ = _args[17];
_start:
{
lean_object* v_res_4985_; 
v_res_4985_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forM___at___00Lean_Server_Completion_forEligibleDeclsM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0_spec__0_spec__3_spec__9_spec__16_spec__23(v_00_u03c3_4967_, v_00_u03b1_4968_, v_00_u03b2_4969_, v_f_4970_, v_keys_4971_, v_vals_4972_, v_heq_4973_, v_i_4974_, v_acc_4975_, v___y_4976_, v___y_4977_, v___y_4978_, v___y_4979_, v___y_4980_, v___y_4981_, v___y_4982_, v___y_4983_);
lean_dec(v___y_4983_);
lean_dec_ref(v___y_4982_);
lean_dec(v___y_4981_);
lean_dec_ref(v___y_4980_);
lean_dec_ref(v___y_4979_);
lean_dec(v___y_4978_);
lean_dec_ref(v___y_4977_);
lean_dec_ref(v_vals_4972_);
lean_dec_ref(v_keys_4971_);
return v_res_4985_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_idCompletion(lean_object* v_uri_4986_, lean_object* v_pos_4987_, lean_object* v_completionInfoPos_4988_, lean_object* v_ctx_4989_, lean_object* v_lctx_4990_, lean_object* v_stx_4991_, lean_object* v_id_4992_, lean_object* v_hoverInfo_4993_, uint8_t v_danglingDot_4994_, lean_object* v_a_4995_){
_start:
{
lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; 
v___x_4997_ = lean_box(v_danglingDot_4994_);
lean_inc_ref(v_ctx_4989_);
v___x_4998_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore___boxed), 13, 5);
lean_closure_set(v___x_4998_, 0, v_ctx_4989_);
lean_closure_set(v___x_4998_, 1, v_stx_4991_);
lean_closure_set(v___x_4998_, 2, v_id_4992_);
lean_closure_set(v___x_4998_, 3, v_hoverInfo_4993_);
lean_closure_set(v___x_4998_, 4, v___x_4997_);
v___x_4999_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(v_uri_4986_, v_pos_4987_, v_completionInfoPos_4988_, v_ctx_4989_, v_lctx_4990_, v___x_4998_, v_a_4995_);
return v___x_4999_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_idCompletion___boxed(lean_object* v_uri_5000_, lean_object* v_pos_5001_, lean_object* v_completionInfoPos_5002_, lean_object* v_ctx_5003_, lean_object* v_lctx_5004_, lean_object* v_stx_5005_, lean_object* v_id_5006_, lean_object* v_hoverInfo_5007_, lean_object* v_danglingDot_5008_, lean_object* v_a_5009_, lean_object* v_a_5010_){
_start:
{
uint8_t v_danglingDot_boxed_5011_; lean_object* v_res_5012_; 
v_danglingDot_boxed_5011_ = lean_unbox(v_danglingDot_5008_);
v_res_5012_ = l_Lean_Server_Completion_idCompletion(v_uri_5000_, v_pos_5001_, v_completionInfoPos_5002_, v_ctx_5003_, v_lctx_5004_, v_stx_5005_, v_id_5006_, v_hoverInfo_5007_, v_danglingDot_boxed_5011_, v_a_5009_);
lean_dec_ref(v_a_5009_);
return v_res_5012_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg(lean_object* v_e_5013_, lean_object* v___y_5014_){
_start:
{
uint8_t v___x_5016_; 
v___x_5016_ = l_Lean_Expr_hasMVar(v_e_5013_);
if (v___x_5016_ == 0)
{
lean_object* v___x_5017_; lean_object* v___x_5018_; 
v___x_5017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5017_, 0, v_e_5013_);
v___x_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5018_, 0, v___x_5017_);
return v___x_5018_;
}
else
{
lean_object* v___x_5019_; lean_object* v_mctx_5020_; lean_object* v___x_5021_; lean_object* v_fst_5022_; lean_object* v_snd_5023_; lean_object* v___x_5024_; lean_object* v_cache_5025_; lean_object* v_zetaDeltaFVarIds_5026_; lean_object* v_postponed_5027_; lean_object* v_diag_5028_; lean_object* v___x_5030_; uint8_t v_isShared_5031_; uint8_t v_isSharedCheck_5038_; 
v___x_5019_ = lean_st_ref_get(v___y_5014_);
v_mctx_5020_ = lean_ctor_get(v___x_5019_, 0);
lean_inc_ref(v_mctx_5020_);
lean_dec(v___x_5019_);
v___x_5021_ = l_Lean_instantiateMVarsCore(v_mctx_5020_, v_e_5013_);
v_fst_5022_ = lean_ctor_get(v___x_5021_, 0);
lean_inc(v_fst_5022_);
v_snd_5023_ = lean_ctor_get(v___x_5021_, 1);
lean_inc(v_snd_5023_);
lean_dec_ref(v___x_5021_);
v___x_5024_ = lean_st_ref_take(v___y_5014_);
v_cache_5025_ = lean_ctor_get(v___x_5024_, 1);
v_zetaDeltaFVarIds_5026_ = lean_ctor_get(v___x_5024_, 2);
v_postponed_5027_ = lean_ctor_get(v___x_5024_, 3);
v_diag_5028_ = lean_ctor_get(v___x_5024_, 4);
v_isSharedCheck_5038_ = !lean_is_exclusive(v___x_5024_);
if (v_isSharedCheck_5038_ == 0)
{
lean_object* v_unused_5039_; 
v_unused_5039_ = lean_ctor_get(v___x_5024_, 0);
lean_dec(v_unused_5039_);
v___x_5030_ = v___x_5024_;
v_isShared_5031_ = v_isSharedCheck_5038_;
goto v_resetjp_5029_;
}
else
{
lean_inc(v_diag_5028_);
lean_inc(v_postponed_5027_);
lean_inc(v_zetaDeltaFVarIds_5026_);
lean_inc(v_cache_5025_);
lean_dec(v___x_5024_);
v___x_5030_ = lean_box(0);
v_isShared_5031_ = v_isSharedCheck_5038_;
goto v_resetjp_5029_;
}
v_resetjp_5029_:
{
lean_object* v___x_5033_; 
if (v_isShared_5031_ == 0)
{
lean_ctor_set(v___x_5030_, 0, v_snd_5023_);
v___x_5033_ = v___x_5030_;
goto v_reusejp_5032_;
}
else
{
lean_object* v_reuseFailAlloc_5037_; 
v_reuseFailAlloc_5037_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5037_, 0, v_snd_5023_);
lean_ctor_set(v_reuseFailAlloc_5037_, 1, v_cache_5025_);
lean_ctor_set(v_reuseFailAlloc_5037_, 2, v_zetaDeltaFVarIds_5026_);
lean_ctor_set(v_reuseFailAlloc_5037_, 3, v_postponed_5027_);
lean_ctor_set(v_reuseFailAlloc_5037_, 4, v_diag_5028_);
v___x_5033_ = v_reuseFailAlloc_5037_;
goto v_reusejp_5032_;
}
v_reusejp_5032_:
{
lean_object* v___x_5034_; lean_object* v___x_5035_; lean_object* v___x_5036_; 
v___x_5034_ = lean_st_ref_put(v___y_5014_, v___x_5033_);
v___x_5035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5035_, 0, v_fst_5022_);
v___x_5036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5036_, 0, v___x_5035_);
return v___x_5036_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg___boxed(lean_object* v_e_5040_, lean_object* v___y_5041_, lean_object* v___y_5042_){
_start:
{
lean_object* v_res_5043_; 
v_res_5043_ = l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg(v_e_5040_, v___y_5041_);
lean_dec(v___y_5041_);
return v_res_5043_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0(lean_object* v_e_5044_, lean_object* v___y_5045_, lean_object* v___y_5046_, lean_object* v___y_5047_, lean_object* v___y_5048_, lean_object* v___y_5049_, lean_object* v___y_5050_, lean_object* v___y_5051_){
_start:
{
lean_object* v___x_5053_; 
v___x_5053_ = l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg(v_e_5044_, v___y_5049_);
return v___x_5053_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___boxed(lean_object* v_e_5054_, lean_object* v___y_5055_, lean_object* v___y_5056_, lean_object* v___y_5057_, lean_object* v___y_5058_, lean_object* v___y_5059_, lean_object* v___y_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_){
_start:
{
lean_object* v_res_5063_; 
v_res_5063_ = l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0(v_e_5054_, v___y_5055_, v___y_5056_, v___y_5057_, v___y_5058_, v___y_5059_, v___y_5060_, v___y_5061_);
lean_dec(v___y_5061_);
lean_dec_ref(v___y_5060_);
lean_dec(v___y_5059_);
lean_dec_ref(v___y_5058_);
lean_dec_ref(v___y_5057_);
lean_dec(v___y_5056_);
lean_dec_ref(v___y_5055_);
return v_res_5063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__0(lean_object* v_a_5064_, lean_object* v_declName_5065_, lean_object* v_decl_5066_, lean_object* v___y_5067_, lean_object* v___y_5068_, lean_object* v___y_5069_, lean_object* v___y_5070_, lean_object* v___y_5071_, lean_object* v___y_5072_, lean_object* v___y_5073_){
_start:
{
lean_object* v_unnormedTypeName_5075_; uint8_t v___x_5076_; 
v_unnormedTypeName_5075_ = l_Lean_Name_getPrefix(v_declName_5065_);
v___x_5076_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v_unnormedTypeName_5075_, v_a_5064_);
if (v___x_5076_ == 0)
{
lean_object* v___x_5077_; lean_object* v___x_5078_; 
lean_dec_ref(v_decl_5066_);
lean_dec(v_declName_5065_);
v___x_5077_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_5078_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5078_, 0, v___x_5077_);
return v___x_5078_;
}
else
{
lean_object* v___x_5079_; lean_object* v_a_5080_; lean_object* v___x_5082_; uint8_t v_isShared_5083_; uint8_t v_isSharedCheck_5145_; 
v___x_5079_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(v_declName_5065_, v___y_5073_);
v_a_5080_ = lean_ctor_get(v___x_5079_, 0);
v_isSharedCheck_5145_ = !lean_is_exclusive(v___x_5079_);
if (v_isSharedCheck_5145_ == 0)
{
v___x_5082_ = v___x_5079_;
v_isShared_5083_ = v_isSharedCheck_5145_;
goto v_resetjp_5081_;
}
else
{
lean_inc(v_a_5080_);
lean_dec(v___x_5079_);
v___x_5082_ = lean_box(0);
v_isShared_5083_ = v_isSharedCheck_5145_;
goto v_resetjp_5081_;
}
v_resetjp_5081_:
{
if (lean_obj_tag(v_a_5080_) == 1)
{
lean_object* v_val_5084_; lean_object* v___x_5086_; uint8_t v_isShared_5087_; uint8_t v_isSharedCheck_5140_; 
lean_del_object(v___x_5082_);
v_val_5084_ = lean_ctor_get(v_a_5080_, 0);
v_isSharedCheck_5140_ = !lean_is_exclusive(v_a_5080_);
if (v_isSharedCheck_5140_ == 0)
{
v___x_5086_ = v_a_5080_;
v_isShared_5087_ = v_isSharedCheck_5140_;
goto v_resetjp_5085_;
}
else
{
lean_inc(v_val_5084_);
lean_dec(v_a_5080_);
v___x_5086_ = lean_box(0);
v_isShared_5087_ = v_isSharedCheck_5140_;
goto v_resetjp_5085_;
}
v_resetjp_5085_:
{
lean_object* v_info_5088_; lean_object* v_kind_5089_; lean_object* v_tags_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; 
v_info_5088_ = lean_ctor_get(v_decl_5066_, 0);
lean_inc_ref(v_info_5088_);
v_kind_5089_ = lean_ctor_get(v_decl_5066_, 1);
lean_inc_ref(v_kind_5089_);
v_tags_5090_ = lean_ctor_get(v_decl_5066_, 2);
lean_inc_ref(v_tags_5090_);
lean_dec_ref(v_decl_5066_);
v___x_5091_ = l_Lean_Name_getPrefix(v_val_5084_);
lean_dec(v_val_5084_);
v___x_5092_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotCompletionMethod(v___x_5091_, v_info_5088_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_);
if (lean_obj_tag(v___x_5092_) == 0)
{
lean_object* v_a_5093_; lean_object* v___x_5095_; uint8_t v_isShared_5096_; uint8_t v_isSharedCheck_5131_; 
v_a_5093_ = lean_ctor_get(v___x_5092_, 0);
v_isSharedCheck_5131_ = !lean_is_exclusive(v___x_5092_);
if (v_isSharedCheck_5131_ == 0)
{
v___x_5095_ = v___x_5092_;
v_isShared_5096_ = v_isSharedCheck_5131_;
goto v_resetjp_5094_;
}
else
{
lean_inc(v_a_5093_);
lean_dec(v___x_5092_);
v___x_5095_ = lean_box(0);
v_isShared_5096_ = v_isSharedCheck_5131_;
goto v_resetjp_5094_;
}
v_resetjp_5094_:
{
uint8_t v___x_5097_; 
v___x_5097_ = lean_unbox(v_a_5093_);
lean_dec(v_a_5093_);
if (v___x_5097_ == 0)
{
lean_object* v___x_5098_; lean_object* v___x_5100_; 
lean_dec_ref(v_tags_5090_);
lean_dec_ref(v_kind_5089_);
lean_dec_ref(v_info_5088_);
lean_del_object(v___x_5086_);
v___x_5098_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5096_ == 0)
{
lean_ctor_set(v___x_5095_, 0, v___x_5098_);
v___x_5100_ = v___x_5095_;
goto v_reusejp_5099_;
}
else
{
lean_object* v_reuseFailAlloc_5101_; 
v_reuseFailAlloc_5101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5101_, 0, v___x_5098_);
v___x_5100_ = v_reuseFailAlloc_5101_;
goto v_reusejp_5099_;
}
v_reusejp_5099_:
{
return v___x_5100_;
}
}
else
{
lean_object* v___x_5102_; 
lean_del_object(v___x_5095_);
lean_inc(v___y_5073_);
lean_inc_ref(v___y_5072_);
lean_inc(v___y_5071_);
lean_inc_ref(v___y_5070_);
v___x_5102_ = lean_apply_5(v_kind_5089_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, lean_box(0));
if (lean_obj_tag(v___x_5102_) == 0)
{
lean_object* v_a_5103_; lean_object* v___x_5104_; 
v_a_5103_ = lean_ctor_get(v___x_5102_, 0);
lean_inc(v_a_5103_);
lean_dec_ref_known(v___x_5102_, 1);
lean_inc(v___y_5073_);
lean_inc_ref(v___y_5072_);
lean_inc(v___y_5071_);
lean_inc_ref(v___y_5070_);
v___x_5104_ = lean_apply_5(v_tags_5090_, v___y_5070_, v___y_5071_, v___y_5072_, v___y_5073_, lean_box(0));
if (lean_obj_tag(v___x_5104_) == 0)
{
lean_object* v_a_5105_; lean_object* v___x_5106_; lean_object* v___x_5107_; lean_object* v___x_5108_; lean_object* v___x_5109_; lean_object* v___x_5111_; 
v_a_5105_ = lean_ctor_get(v___x_5104_, 0);
lean_inc(v_a_5105_);
lean_dec_ref_known(v___x_5104_, 1);
v___x_5106_ = l_Lean_ConstantInfo_name(v_info_5088_);
lean_dec_ref(v_info_5088_);
v___x_5107_ = l_Lean_Name_getString_x21(v___x_5106_);
v___x_5108_ = lean_box(0);
v___x_5109_ = l_Lean_Name_str___override(v___x_5108_, v___x_5107_);
if (v_isShared_5087_ == 0)
{
lean_ctor_set_tag(v___x_5086_, 0);
lean_ctor_set(v___x_5086_, 0, v___x_5106_);
v___x_5111_ = v___x_5086_;
goto v_reusejp_5110_;
}
else
{
lean_object* v_reuseFailAlloc_5114_; 
v_reuseFailAlloc_5114_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5114_, 0, v___x_5106_);
v___x_5111_ = v_reuseFailAlloc_5114_;
goto v_reusejp_5110_;
}
v_reusejp_5110_:
{
uint8_t v___x_5112_; lean_object* v___x_5113_; 
v___x_5112_ = lean_unbox(v_a_5103_);
lean_dec(v_a_5103_);
v___x_5113_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_5109_, v___x_5111_, v___x_5112_, v_a_5105_, v___y_5067_, v___y_5068_);
return v___x_5113_;
}
}
else
{
lean_object* v_a_5115_; lean_object* v___x_5117_; uint8_t v_isShared_5118_; uint8_t v_isSharedCheck_5122_; 
lean_dec(v_a_5103_);
lean_dec_ref(v_info_5088_);
lean_del_object(v___x_5086_);
v_a_5115_ = lean_ctor_get(v___x_5104_, 0);
v_isSharedCheck_5122_ = !lean_is_exclusive(v___x_5104_);
if (v_isSharedCheck_5122_ == 0)
{
v___x_5117_ = v___x_5104_;
v_isShared_5118_ = v_isSharedCheck_5122_;
goto v_resetjp_5116_;
}
else
{
lean_inc(v_a_5115_);
lean_dec(v___x_5104_);
v___x_5117_ = lean_box(0);
v_isShared_5118_ = v_isSharedCheck_5122_;
goto v_resetjp_5116_;
}
v_resetjp_5116_:
{
lean_object* v___x_5120_; 
if (v_isShared_5118_ == 0)
{
v___x_5120_ = v___x_5117_;
goto v_reusejp_5119_;
}
else
{
lean_object* v_reuseFailAlloc_5121_; 
v_reuseFailAlloc_5121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5121_, 0, v_a_5115_);
v___x_5120_ = v_reuseFailAlloc_5121_;
goto v_reusejp_5119_;
}
v_reusejp_5119_:
{
return v___x_5120_;
}
}
}
}
else
{
lean_object* v_a_5123_; lean_object* v___x_5125_; uint8_t v_isShared_5126_; uint8_t v_isSharedCheck_5130_; 
lean_dec_ref(v_tags_5090_);
lean_dec_ref(v_info_5088_);
lean_del_object(v___x_5086_);
v_a_5123_ = lean_ctor_get(v___x_5102_, 0);
v_isSharedCheck_5130_ = !lean_is_exclusive(v___x_5102_);
if (v_isSharedCheck_5130_ == 0)
{
v___x_5125_ = v___x_5102_;
v_isShared_5126_ = v_isSharedCheck_5130_;
goto v_resetjp_5124_;
}
else
{
lean_inc(v_a_5123_);
lean_dec(v___x_5102_);
v___x_5125_ = lean_box(0);
v_isShared_5126_ = v_isSharedCheck_5130_;
goto v_resetjp_5124_;
}
v_resetjp_5124_:
{
lean_object* v___x_5128_; 
if (v_isShared_5126_ == 0)
{
v___x_5128_ = v___x_5125_;
goto v_reusejp_5127_;
}
else
{
lean_object* v_reuseFailAlloc_5129_; 
v_reuseFailAlloc_5129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5129_, 0, v_a_5123_);
v___x_5128_ = v_reuseFailAlloc_5129_;
goto v_reusejp_5127_;
}
v_reusejp_5127_:
{
return v___x_5128_;
}
}
}
}
}
}
else
{
lean_object* v_a_5132_; lean_object* v___x_5134_; uint8_t v_isShared_5135_; uint8_t v_isSharedCheck_5139_; 
lean_dec_ref(v_tags_5090_);
lean_dec_ref(v_kind_5089_);
lean_dec_ref(v_info_5088_);
lean_del_object(v___x_5086_);
v_a_5132_ = lean_ctor_get(v___x_5092_, 0);
v_isSharedCheck_5139_ = !lean_is_exclusive(v___x_5092_);
if (v_isSharedCheck_5139_ == 0)
{
v___x_5134_ = v___x_5092_;
v_isShared_5135_ = v_isSharedCheck_5139_;
goto v_resetjp_5133_;
}
else
{
lean_inc(v_a_5132_);
lean_dec(v___x_5092_);
v___x_5134_ = lean_box(0);
v_isShared_5135_ = v_isSharedCheck_5139_;
goto v_resetjp_5133_;
}
v_resetjp_5133_:
{
lean_object* v___x_5137_; 
if (v_isShared_5135_ == 0)
{
v___x_5137_ = v___x_5134_;
goto v_reusejp_5136_;
}
else
{
lean_object* v_reuseFailAlloc_5138_; 
v_reuseFailAlloc_5138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5138_, 0, v_a_5132_);
v___x_5137_ = v_reuseFailAlloc_5138_;
goto v_reusejp_5136_;
}
v_reusejp_5136_:
{
return v___x_5137_;
}
}
}
}
}
else
{
lean_object* v___x_5141_; lean_object* v___x_5143_; 
lean_dec(v_a_5080_);
lean_dec_ref(v_decl_5066_);
v___x_5141_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5083_ == 0)
{
lean_ctor_set(v___x_5082_, 0, v___x_5141_);
v___x_5143_ = v___x_5082_;
goto v_reusejp_5142_;
}
else
{
lean_object* v_reuseFailAlloc_5144_; 
v_reuseFailAlloc_5144_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5144_, 0, v___x_5141_);
v___x_5143_ = v_reuseFailAlloc_5144_;
goto v_reusejp_5142_;
}
v_reusejp_5142_:
{
return v___x_5143_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__0___boxed(lean_object* v_a_5146_, lean_object* v_declName_5147_, lean_object* v_decl_5148_, lean_object* v___y_5149_, lean_object* v___y_5150_, lean_object* v___y_5151_, lean_object* v___y_5152_, lean_object* v___y_5153_, lean_object* v___y_5154_, lean_object* v___y_5155_, lean_object* v___y_5156_){
_start:
{
lean_object* v_res_5157_; 
v_res_5157_ = l_Lean_Server_Completion_dotCompletion___lam__0(v_a_5146_, v_declName_5147_, v_decl_5148_, v___y_5149_, v___y_5150_, v___y_5151_, v___y_5152_, v___y_5153_, v___y_5154_, v___y_5155_);
lean_dec(v___y_5155_);
lean_dec_ref(v___y_5154_);
lean_dec(v___y_5153_);
lean_dec_ref(v___y_5152_);
lean_dec_ref(v___y_5151_);
lean_dec(v___y_5150_);
lean_dec_ref(v___y_5149_);
return v_res_5157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__1(lean_object* v_expr_5158_, lean_object* v___y_5159_, lean_object* v___y_5160_, lean_object* v___y_5161_, lean_object* v___y_5162_, lean_object* v___y_5163_, lean_object* v___y_5164_, lean_object* v___y_5165_){
_start:
{
lean_object* v_a_5171_; lean_object* v___y_5175_; lean_object* v___y_5185_; lean_object* v_a_5186_; lean_object* v___x_5189_; 
lean_inc(v___y_5165_);
lean_inc_ref(v___y_5164_);
lean_inc(v___y_5163_);
lean_inc_ref(v___y_5162_);
v___x_5189_ = lean_infer_type(v_expr_5158_, v___y_5162_, v___y_5163_, v___y_5164_, v___y_5165_);
if (lean_obj_tag(v___x_5189_) == 0)
{
lean_object* v_a_5190_; lean_object* v___x_5191_; lean_object* v_a_5192_; lean_object* v_a_5193_; lean_object* v___x_5194_; 
v_a_5190_ = lean_ctor_get(v___x_5189_, 0);
lean_inc(v_a_5190_);
lean_dec_ref_known(v___x_5189_, 1);
v___x_5191_ = l_Lean_instantiateMVars___at___00Lean_Server_Completion_dotCompletion_spec__0___redArg(v_a_5190_, v___y_5163_);
v_a_5192_ = lean_ctor_get(v___x_5191_, 0);
lean_inc(v_a_5192_);
lean_dec_ref(v___x_5191_);
v_a_5193_ = lean_ctor_get(v_a_5192_, 0);
lean_inc(v_a_5193_);
lean_dec(v_a_5192_);
v___x_5194_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet(v_a_5193_, v___y_5162_, v___y_5163_, v___y_5164_, v___y_5165_);
if (lean_obj_tag(v___x_5194_) == 0)
{
lean_object* v_a_5195_; 
v_a_5195_ = lean_ctor_get(v___x_5194_, 0);
lean_inc(v_a_5195_);
lean_dec_ref_known(v___x_5194_, 1);
v_a_5171_ = v_a_5195_;
goto v___jp_5170_;
}
else
{
lean_object* v_a_5196_; lean_object* v___x_5198_; uint8_t v_isShared_5199_; uint8_t v_isSharedCheck_5203_; 
v_a_5196_ = lean_ctor_get(v___x_5194_, 0);
v_isSharedCheck_5203_ = !lean_is_exclusive(v___x_5194_);
if (v_isSharedCheck_5203_ == 0)
{
v___x_5198_ = v___x_5194_;
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
else
{
lean_inc(v_a_5196_);
lean_dec(v___x_5194_);
v___x_5198_ = lean_box(0);
v_isShared_5199_ = v_isSharedCheck_5203_;
goto v_resetjp_5197_;
}
v_resetjp_5197_:
{
lean_object* v___x_5201_; 
lean_inc(v_a_5196_);
if (v_isShared_5199_ == 0)
{
v___x_5201_ = v___x_5198_;
goto v_reusejp_5200_;
}
else
{
lean_object* v_reuseFailAlloc_5202_; 
v_reuseFailAlloc_5202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5202_, 0, v_a_5196_);
v___x_5201_ = v_reuseFailAlloc_5202_;
goto v_reusejp_5200_;
}
v_reusejp_5200_:
{
v___y_5185_ = v___x_5201_;
v_a_5186_ = v_a_5196_;
goto v___jp_5184_;
}
}
}
}
else
{
lean_object* v_a_5204_; lean_object* v___x_5206_; uint8_t v_isShared_5207_; uint8_t v_isSharedCheck_5211_; 
v_a_5204_ = lean_ctor_get(v___x_5189_, 0);
v_isSharedCheck_5211_ = !lean_is_exclusive(v___x_5189_);
if (v_isSharedCheck_5211_ == 0)
{
v___x_5206_ = v___x_5189_;
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
else
{
lean_inc(v_a_5204_);
lean_dec(v___x_5189_);
v___x_5206_ = lean_box(0);
v_isShared_5207_ = v_isSharedCheck_5211_;
goto v_resetjp_5205_;
}
v_resetjp_5205_:
{
lean_object* v___x_5209_; 
lean_inc(v_a_5204_);
if (v_isShared_5207_ == 0)
{
v___x_5209_ = v___x_5206_;
goto v_reusejp_5208_;
}
else
{
lean_object* v_reuseFailAlloc_5210_; 
v_reuseFailAlloc_5210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5210_, 0, v_a_5204_);
v___x_5209_ = v_reuseFailAlloc_5210_;
goto v_reusejp_5208_;
}
v_reusejp_5208_:
{
v___y_5185_ = v___x_5209_;
v_a_5186_ = v_a_5204_;
goto v___jp_5184_;
}
}
}
v___jp_5167_:
{
lean_object* v___x_5168_; lean_object* v___x_5169_; 
v___x_5168_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_5169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5169_, 0, v___x_5168_);
return v___x_5169_;
}
v___jp_5170_:
{
if (lean_obj_tag(v_a_5171_) == 0)
{
lean_object* v___f_5172_; lean_object* v___x_5173_; 
v___f_5172_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_dotCompletion___lam__0___boxed), 11, 1);
lean_closure_set(v___f_5172_, 0, v_a_5171_);
v___x_5173_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(v___f_5172_, v___y_5159_, v___y_5160_, v___y_5161_, v___y_5162_, v___y_5163_, v___y_5164_, v___y_5165_);
return v___x_5173_;
}
else
{
goto v___jp_5167_;
}
}
v___jp_5174_:
{
lean_object* v_a_5176_; lean_object* v___x_5178_; uint8_t v_isShared_5179_; uint8_t v_isSharedCheck_5183_; 
v_a_5176_ = lean_ctor_get(v___y_5175_, 0);
v_isSharedCheck_5183_ = !lean_is_exclusive(v___y_5175_);
if (v_isSharedCheck_5183_ == 0)
{
v___x_5178_ = v___y_5175_;
v_isShared_5179_ = v_isSharedCheck_5183_;
goto v_resetjp_5177_;
}
else
{
lean_inc(v_a_5176_);
lean_dec(v___y_5175_);
v___x_5178_ = lean_box(0);
v_isShared_5179_ = v_isSharedCheck_5183_;
goto v_resetjp_5177_;
}
v_resetjp_5177_:
{
lean_object* v___x_5181_; 
if (v_isShared_5179_ == 0)
{
v___x_5181_ = v___x_5178_;
goto v_reusejp_5180_;
}
else
{
lean_object* v_reuseFailAlloc_5182_; 
v_reuseFailAlloc_5182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5182_, 0, v_a_5176_);
v___x_5181_ = v_reuseFailAlloc_5182_;
goto v_reusejp_5180_;
}
v_reusejp_5180_:
{
return v___x_5181_;
}
}
}
v___jp_5184_:
{
uint8_t v___x_5187_; 
v___x_5187_ = l_Lean_Exception_isInterrupt(v_a_5186_);
if (v___x_5187_ == 0)
{
uint8_t v___x_5188_; 
v___x_5188_ = l_Lean_Exception_isRuntime(v_a_5186_);
if (v___x_5188_ == 0)
{
lean_dec_ref(v___y_5185_);
goto v___jp_5167_;
}
else
{
v___y_5175_ = v___y_5185_;
goto v___jp_5174_;
}
}
else
{
lean_dec_ref(v_a_5186_);
v___y_5175_ = v___y_5185_;
goto v___jp_5174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___lam__1___boxed(lean_object* v_expr_5212_, lean_object* v___y_5213_, lean_object* v___y_5214_, lean_object* v___y_5215_, lean_object* v___y_5216_, lean_object* v___y_5217_, lean_object* v___y_5218_, lean_object* v___y_5219_, lean_object* v___y_5220_){
_start:
{
lean_object* v_res_5221_; 
v_res_5221_ = l_Lean_Server_Completion_dotCompletion___lam__1(v_expr_5212_, v___y_5213_, v___y_5214_, v___y_5215_, v___y_5216_, v___y_5217_, v___y_5218_, v___y_5219_);
lean_dec(v___y_5219_);
lean_dec_ref(v___y_5218_);
lean_dec(v___y_5217_);
lean_dec_ref(v___y_5216_);
lean_dec_ref(v___y_5215_);
lean_dec(v___y_5214_);
lean_dec_ref(v___y_5213_);
return v_res_5221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion(lean_object* v_uri_5222_, lean_object* v_pos_5223_, lean_object* v_completionInfoPos_5224_, lean_object* v_ctx_5225_, lean_object* v_info_5226_, lean_object* v_a_5227_){
_start:
{
lean_object* v_lctx_5229_; lean_object* v_expr_5230_; lean_object* v___f_5231_; lean_object* v___x_5232_; 
v_lctx_5229_ = lean_ctor_get(v_info_5226_, 1);
lean_inc_ref(v_lctx_5229_);
v_expr_5230_ = lean_ctor_get(v_info_5226_, 3);
lean_inc_ref(v_expr_5230_);
lean_dec_ref(v_info_5226_);
v___f_5231_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_dotCompletion___lam__1___boxed), 9, 1);
lean_closure_set(v___f_5231_, 0, v_expr_5230_);
v___x_5232_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(v_uri_5222_, v_pos_5223_, v_completionInfoPos_5224_, v_ctx_5225_, v_lctx_5229_, v___f_5231_, v_a_5227_);
return v___x_5232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotCompletion___boxed(lean_object* v_uri_5233_, lean_object* v_pos_5234_, lean_object* v_completionInfoPos_5235_, lean_object* v_ctx_5236_, lean_object* v_info_5237_, lean_object* v_a_5238_, lean_object* v_a_5239_){
_start:
{
lean_object* v_res_5240_; 
v_res_5240_ = l_Lean_Server_Completion_dotCompletion(v_uri_5233_, v_pos_5234_, v_completionInfoPos_5235_, v_ctx_5236_, v_info_5237_, v_a_5238_);
lean_dec_ref(v_a_5238_);
return v_res_5240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__0(lean_object* v___x_5241_, lean_object* v_id_5242_, lean_object* v_declName_5243_, lean_object* v_decl_5244_, lean_object* v___y_5245_, lean_object* v___y_5246_, lean_object* v___y_5247_, lean_object* v___y_5248_, lean_object* v___y_5249_, lean_object* v___y_5250_, lean_object* v___y_5251_){
_start:
{
lean_object* v___x_5253_; uint8_t v___x_5254_; 
v___x_5253_ = l_Lean_Name_getPrefix(v_declName_5243_);
lean_inc(v___x_5241_);
v___x_5254_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_getDotCompletionTypeNameSet_spec__0___redArg(v___x_5253_, v___x_5241_);
if (v___x_5254_ == 0)
{
lean_object* v___x_5255_; lean_object* v___x_5256_; 
lean_dec_ref(v_decl_5244_);
lean_dec(v_declName_5243_);
lean_dec(v___x_5241_);
v___x_5255_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_5256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5256_, 0, v___x_5255_);
return v___x_5256_;
}
else
{
lean_object* v___x_5257_; lean_object* v_a_5258_; lean_object* v___x_5260_; uint8_t v_isShared_5261_; uint8_t v_isSharedCheck_5354_; 
v___x_5257_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_normPrivateName_x3f___redArg(v_declName_5243_, v___y_5251_);
v_a_5258_ = lean_ctor_get(v___x_5257_, 0);
v_isSharedCheck_5354_ = !lean_is_exclusive(v___x_5257_);
if (v_isSharedCheck_5354_ == 0)
{
v___x_5260_ = v___x_5257_;
v_isShared_5261_ = v_isSharedCheck_5354_;
goto v_resetjp_5259_;
}
else
{
lean_inc(v_a_5258_);
lean_dec(v___x_5257_);
v___x_5260_ = lean_box(0);
v_isShared_5261_ = v_isSharedCheck_5354_;
goto v_resetjp_5259_;
}
v_resetjp_5259_:
{
if (lean_obj_tag(v_a_5258_) == 1)
{
lean_object* v_val_5262_; lean_object* v___x_5264_; uint8_t v_isShared_5265_; uint8_t v_isSharedCheck_5349_; 
lean_del_object(v___x_5260_);
v_val_5262_ = lean_ctor_get(v_a_5258_, 0);
v_isSharedCheck_5349_ = !lean_is_exclusive(v_a_5258_);
if (v_isSharedCheck_5349_ == 0)
{
v___x_5264_ = v_a_5258_;
v_isShared_5265_ = v_isSharedCheck_5349_;
goto v_resetjp_5263_;
}
else
{
lean_inc(v_val_5262_);
lean_dec(v_a_5258_);
v___x_5264_ = lean_box(0);
v_isShared_5265_ = v_isSharedCheck_5349_;
goto v_resetjp_5263_;
}
v_resetjp_5263_:
{
lean_object* v_info_5266_; lean_object* v_kind_5267_; lean_object* v_tags_5268_; lean_object* v___x_5269_; 
v_info_5266_ = lean_ctor_get(v_decl_5244_, 0);
lean_inc_ref(v_info_5266_);
v_kind_5267_ = lean_ctor_get(v_decl_5244_, 1);
lean_inc_ref(v_kind_5267_);
v_tags_5268_ = lean_ctor_get(v_decl_5244_, 2);
lean_inc_ref(v_tags_5268_);
lean_dec_ref(v_decl_5244_);
v___x_5269_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_isDotIdCompletionMethod(v___x_5241_, v_info_5266_, v___y_5248_, v___y_5249_, v___y_5250_, v___y_5251_);
if (lean_obj_tag(v___x_5269_) == 0)
{
lean_object* v_a_5270_; lean_object* v___x_5272_; uint8_t v_isShared_5273_; uint8_t v_isSharedCheck_5340_; 
v_a_5270_ = lean_ctor_get(v___x_5269_, 0);
v_isSharedCheck_5340_ = !lean_is_exclusive(v___x_5269_);
if (v_isSharedCheck_5340_ == 0)
{
v___x_5272_ = v___x_5269_;
v_isShared_5273_ = v_isSharedCheck_5340_;
goto v_resetjp_5271_;
}
else
{
lean_inc(v_a_5270_);
lean_dec(v___x_5269_);
v___x_5272_ = lean_box(0);
v_isShared_5273_ = v_isSharedCheck_5340_;
goto v_resetjp_5271_;
}
v_resetjp_5271_:
{
uint8_t v___x_5274_; 
v___x_5274_ = lean_unbox(v_a_5270_);
lean_dec(v_a_5270_);
if (v___x_5274_ == 0)
{
lean_object* v___x_5275_; lean_object* v___x_5277_; 
lean_dec_ref(v_tags_5268_);
lean_dec_ref(v_kind_5267_);
lean_dec_ref(v_info_5266_);
lean_del_object(v___x_5264_);
lean_dec(v_val_5262_);
v___x_5275_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5273_ == 0)
{
lean_ctor_set(v___x_5272_, 0, v___x_5275_);
v___x_5277_ = v___x_5272_;
goto v_reusejp_5276_;
}
else
{
lean_object* v_reuseFailAlloc_5278_; 
v_reuseFailAlloc_5278_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5278_, 0, v___x_5275_);
v___x_5277_ = v_reuseFailAlloc_5278_;
goto v_reusejp_5276_;
}
v_reusejp_5276_:
{
return v___x_5277_;
}
}
else
{
lean_object* v___x_5279_; 
lean_del_object(v___x_5272_);
lean_inc(v___y_5251_);
lean_inc_ref(v___y_5250_);
lean_inc(v___y_5249_);
lean_inc_ref(v___y_5248_);
v___x_5279_ = lean_apply_5(v_kind_5267_, v___y_5248_, v___y_5249_, v___y_5250_, v___y_5251_, lean_box(0));
if (lean_obj_tag(v___x_5279_) == 0)
{
lean_object* v_a_5280_; lean_object* v___x_5281_; 
v_a_5280_ = lean_ctor_get(v___x_5279_, 0);
lean_inc(v_a_5280_);
lean_dec_ref_known(v___x_5279_, 1);
lean_inc(v___y_5251_);
lean_inc_ref(v___y_5250_);
lean_inc(v___y_5249_);
lean_inc_ref(v___y_5248_);
v___x_5281_ = lean_apply_5(v_tags_5268_, v___y_5248_, v___y_5249_, v___y_5250_, v___y_5251_, lean_box(0));
if (lean_obj_tag(v___x_5281_) == 0)
{
lean_object* v_a_5282_; uint8_t v___x_5283_; 
v_a_5282_ = lean_ctor_get(v___x_5281_, 0);
lean_inc(v_a_5282_);
lean_dec_ref_known(v___x_5281_, 1);
v___x_5283_ = l_Lean_Name_isAnonymous(v_id_5242_);
if (v___x_5283_ == 0)
{
lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v_a_5286_; lean_object* v___x_5288_; uint8_t v_isShared_5289_; uint8_t v_isSharedCheck_5305_; 
lean_del_object(v___x_5264_);
v___x_5284_ = l_Lean_Name_getPrefix(v_val_5262_);
v___x_5285_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_matchDecl_x3f___redArg(v___x_5284_, v_id_5242_, v___x_5283_, v_val_5262_, v___y_5251_);
lean_dec(v___x_5284_);
v_a_5286_ = lean_ctor_get(v___x_5285_, 0);
v_isSharedCheck_5305_ = !lean_is_exclusive(v___x_5285_);
if (v_isSharedCheck_5305_ == 0)
{
v___x_5288_ = v___x_5285_;
v_isShared_5289_ = v_isSharedCheck_5305_;
goto v_resetjp_5287_;
}
else
{
lean_inc(v_a_5286_);
lean_dec(v___x_5285_);
v___x_5288_ = lean_box(0);
v_isShared_5289_ = v_isSharedCheck_5305_;
goto v_resetjp_5287_;
}
v_resetjp_5287_:
{
if (lean_obj_tag(v_a_5286_) == 1)
{
lean_object* v_val_5290_; lean_object* v___x_5292_; uint8_t v_isShared_5293_; uint8_t v_isSharedCheck_5300_; 
lean_del_object(v___x_5288_);
v_val_5290_ = lean_ctor_get(v_a_5286_, 0);
v_isSharedCheck_5300_ = !lean_is_exclusive(v_a_5286_);
if (v_isSharedCheck_5300_ == 0)
{
v___x_5292_ = v_a_5286_;
v_isShared_5293_ = v_isSharedCheck_5300_;
goto v_resetjp_5291_;
}
else
{
lean_inc(v_val_5290_);
lean_dec(v_a_5286_);
v___x_5292_ = lean_box(0);
v_isShared_5293_ = v_isSharedCheck_5300_;
goto v_resetjp_5291_;
}
v_resetjp_5291_:
{
lean_object* v___x_5294_; lean_object* v___x_5296_; 
v___x_5294_ = l_Lean_ConstantInfo_name(v_info_5266_);
lean_dec_ref(v_info_5266_);
if (v_isShared_5293_ == 0)
{
lean_ctor_set_tag(v___x_5292_, 0);
lean_ctor_set(v___x_5292_, 0, v___x_5294_);
v___x_5296_ = v___x_5292_;
goto v_reusejp_5295_;
}
else
{
lean_object* v_reuseFailAlloc_5299_; 
v_reuseFailAlloc_5299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5299_, 0, v___x_5294_);
v___x_5296_ = v_reuseFailAlloc_5299_;
goto v_reusejp_5295_;
}
v_reusejp_5295_:
{
uint8_t v___x_5297_; lean_object* v___x_5298_; 
v___x_5297_ = lean_unbox(v_a_5280_);
lean_dec(v_a_5280_);
v___x_5298_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v_val_5290_, v___x_5296_, v___x_5297_, v_a_5282_, v___y_5245_, v___y_5246_);
return v___x_5298_;
}
}
}
else
{
lean_object* v___x_5301_; lean_object* v___x_5303_; 
lean_dec(v_a_5286_);
lean_dec(v_a_5282_);
lean_dec(v_a_5280_);
lean_dec_ref(v_info_5266_);
v___x_5301_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5289_ == 0)
{
lean_ctor_set(v___x_5288_, 0, v___x_5301_);
v___x_5303_ = v___x_5288_;
goto v_reusejp_5302_;
}
else
{
lean_object* v_reuseFailAlloc_5304_; 
v_reuseFailAlloc_5304_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5304_, 0, v___x_5301_);
v___x_5303_ = v_reuseFailAlloc_5304_;
goto v_reusejp_5302_;
}
v_reusejp_5302_:
{
return v___x_5303_;
}
}
}
}
else
{
lean_object* v___x_5306_; lean_object* v___x_5307_; lean_object* v___x_5308_; lean_object* v___x_5309_; lean_object* v___x_5311_; 
lean_dec(v_val_5262_);
v___x_5306_ = l_Lean_ConstantInfo_name(v_info_5266_);
lean_dec_ref(v_info_5266_);
v___x_5307_ = l_Lean_Name_getString_x21(v___x_5306_);
v___x_5308_ = lean_box(0);
v___x_5309_ = l_Lean_Name_str___override(v___x_5308_, v___x_5307_);
if (v_isShared_5265_ == 0)
{
lean_ctor_set_tag(v___x_5264_, 0);
lean_ctor_set(v___x_5264_, 0, v___x_5306_);
v___x_5311_ = v___x_5264_;
goto v_reusejp_5310_;
}
else
{
lean_object* v_reuseFailAlloc_5323_; 
v_reuseFailAlloc_5323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5323_, 0, v___x_5306_);
v___x_5311_ = v_reuseFailAlloc_5323_;
goto v_reusejp_5310_;
}
v_reusejp_5310_:
{
uint8_t v___x_5312_; lean_object* v___x_5313_; lean_object* v___x_5315_; uint8_t v_isShared_5316_; uint8_t v_isSharedCheck_5321_; 
v___x_5312_ = lean_unbox(v_a_5280_);
lean_dec(v_a_5280_);
v___x_5313_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addUnresolvedCompletionItem___redArg(v___x_5309_, v___x_5311_, v___x_5312_, v_a_5282_, v___y_5245_, v___y_5246_);
v_isSharedCheck_5321_ = !lean_is_exclusive(v___x_5313_);
if (v_isSharedCheck_5321_ == 0)
{
lean_object* v_unused_5322_; 
v_unused_5322_ = lean_ctor_get(v___x_5313_, 0);
lean_dec(v_unused_5322_);
v___x_5315_ = v___x_5313_;
v_isShared_5316_ = v_isSharedCheck_5321_;
goto v_resetjp_5314_;
}
else
{
lean_dec(v___x_5313_);
v___x_5315_ = lean_box(0);
v_isShared_5316_ = v_isSharedCheck_5321_;
goto v_resetjp_5314_;
}
v_resetjp_5314_:
{
lean_object* v___x_5317_; lean_object* v___x_5319_; 
v___x_5317_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5316_ == 0)
{
lean_ctor_set(v___x_5315_, 0, v___x_5317_);
v___x_5319_ = v___x_5315_;
goto v_reusejp_5318_;
}
else
{
lean_object* v_reuseFailAlloc_5320_; 
v_reuseFailAlloc_5320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5320_, 0, v___x_5317_);
v___x_5319_ = v_reuseFailAlloc_5320_;
goto v_reusejp_5318_;
}
v_reusejp_5318_:
{
return v___x_5319_;
}
}
}
}
}
else
{
lean_object* v_a_5324_; lean_object* v___x_5326_; uint8_t v_isShared_5327_; uint8_t v_isSharedCheck_5331_; 
lean_dec(v_a_5280_);
lean_dec_ref(v_info_5266_);
lean_del_object(v___x_5264_);
lean_dec(v_val_5262_);
v_a_5324_ = lean_ctor_get(v___x_5281_, 0);
v_isSharedCheck_5331_ = !lean_is_exclusive(v___x_5281_);
if (v_isSharedCheck_5331_ == 0)
{
v___x_5326_ = v___x_5281_;
v_isShared_5327_ = v_isSharedCheck_5331_;
goto v_resetjp_5325_;
}
else
{
lean_inc(v_a_5324_);
lean_dec(v___x_5281_);
v___x_5326_ = lean_box(0);
v_isShared_5327_ = v_isSharedCheck_5331_;
goto v_resetjp_5325_;
}
v_resetjp_5325_:
{
lean_object* v___x_5329_; 
if (v_isShared_5327_ == 0)
{
v___x_5329_ = v___x_5326_;
goto v_reusejp_5328_;
}
else
{
lean_object* v_reuseFailAlloc_5330_; 
v_reuseFailAlloc_5330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5330_, 0, v_a_5324_);
v___x_5329_ = v_reuseFailAlloc_5330_;
goto v_reusejp_5328_;
}
v_reusejp_5328_:
{
return v___x_5329_;
}
}
}
}
else
{
lean_object* v_a_5332_; lean_object* v___x_5334_; uint8_t v_isShared_5335_; uint8_t v_isSharedCheck_5339_; 
lean_dec_ref(v_tags_5268_);
lean_dec_ref(v_info_5266_);
lean_del_object(v___x_5264_);
lean_dec(v_val_5262_);
v_a_5332_ = lean_ctor_get(v___x_5279_, 0);
v_isSharedCheck_5339_ = !lean_is_exclusive(v___x_5279_);
if (v_isSharedCheck_5339_ == 0)
{
v___x_5334_ = v___x_5279_;
v_isShared_5335_ = v_isSharedCheck_5339_;
goto v_resetjp_5333_;
}
else
{
lean_inc(v_a_5332_);
lean_dec(v___x_5279_);
v___x_5334_ = lean_box(0);
v_isShared_5335_ = v_isSharedCheck_5339_;
goto v_resetjp_5333_;
}
v_resetjp_5333_:
{
lean_object* v___x_5337_; 
if (v_isShared_5335_ == 0)
{
v___x_5337_ = v___x_5334_;
goto v_reusejp_5336_;
}
else
{
lean_object* v_reuseFailAlloc_5338_; 
v_reuseFailAlloc_5338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5338_, 0, v_a_5332_);
v___x_5337_ = v_reuseFailAlloc_5338_;
goto v_reusejp_5336_;
}
v_reusejp_5336_:
{
return v___x_5337_;
}
}
}
}
}
}
else
{
lean_object* v_a_5341_; lean_object* v___x_5343_; uint8_t v_isShared_5344_; uint8_t v_isSharedCheck_5348_; 
lean_dec_ref(v_tags_5268_);
lean_dec_ref(v_kind_5267_);
lean_dec_ref(v_info_5266_);
lean_del_object(v___x_5264_);
lean_dec(v_val_5262_);
v_a_5341_ = lean_ctor_get(v___x_5269_, 0);
v_isSharedCheck_5348_ = !lean_is_exclusive(v___x_5269_);
if (v_isSharedCheck_5348_ == 0)
{
v___x_5343_ = v___x_5269_;
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
else
{
lean_inc(v_a_5341_);
lean_dec(v___x_5269_);
v___x_5343_ = lean_box(0);
v_isShared_5344_ = v_isSharedCheck_5348_;
goto v_resetjp_5342_;
}
v_resetjp_5342_:
{
lean_object* v___x_5346_; 
if (v_isShared_5344_ == 0)
{
v___x_5346_ = v___x_5343_;
goto v_reusejp_5345_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v_a_5341_);
v___x_5346_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5345_;
}
v_reusejp_5345_:
{
return v___x_5346_;
}
}
}
}
}
else
{
lean_object* v___x_5350_; lean_object* v___x_5352_; 
lean_dec(v_a_5258_);
lean_dec_ref(v_decl_5244_);
lean_dec(v___x_5241_);
v___x_5350_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5261_ == 0)
{
lean_ctor_set(v___x_5260_, 0, v___x_5350_);
v___x_5352_ = v___x_5260_;
goto v_reusejp_5351_;
}
else
{
lean_object* v_reuseFailAlloc_5353_; 
v_reuseFailAlloc_5353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5353_, 0, v___x_5350_);
v___x_5352_ = v_reuseFailAlloc_5353_;
goto v_reusejp_5351_;
}
v_reusejp_5351_:
{
return v___x_5352_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__0___boxed(lean_object* v___x_5355_, lean_object* v_id_5356_, lean_object* v_declName_5357_, lean_object* v_decl_5358_, lean_object* v___y_5359_, lean_object* v___y_5360_, lean_object* v___y_5361_, lean_object* v___y_5362_, lean_object* v___y_5363_, lean_object* v___y_5364_, lean_object* v___y_5365_, lean_object* v___y_5366_){
_start:
{
lean_object* v_res_5367_; 
v_res_5367_ = l_Lean_Server_Completion_dotIdCompletion___lam__0(v___x_5355_, v_id_5356_, v_declName_5357_, v_decl_5358_, v___y_5359_, v___y_5360_, v___y_5361_, v___y_5362_, v___y_5363_, v___y_5364_, v___y_5365_);
lean_dec(v___y_5365_);
lean_dec_ref(v___y_5364_);
lean_dec(v___y_5363_);
lean_dec_ref(v___y_5362_);
lean_dec_ref(v___y_5361_);
lean_dec(v___y_5360_);
lean_dec_ref(v___y_5359_);
lean_dec(v_id_5356_);
return v_res_5367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__1(lean_object* v_expectedType_x3f_5368_, lean_object* v_id_5369_, lean_object* v___y_5370_, lean_object* v___y_5371_, lean_object* v___y_5372_, lean_object* v___y_5373_, lean_object* v___y_5374_, lean_object* v___y_5375_, lean_object* v___y_5376_){
_start:
{
if (lean_obj_tag(v_expectedType_x3f_5368_) == 1)
{
lean_object* v_val_5378_; lean_object* v___x_5379_; 
v_val_5378_ = lean_ctor_get(v_expectedType_x3f_5368_, 0);
lean_inc(v_val_5378_);
lean_dec_ref_known(v_expectedType_x3f_5368_, 1);
v___x_5379_ = l_Lean_Server_Completion_getDotIdCompletionTypeNames(v_val_5378_, v___y_5373_, v___y_5374_, v___y_5375_, v___y_5376_);
if (lean_obj_tag(v___x_5379_) == 0)
{
lean_object* v_a_5380_; lean_object* v___x_5382_; uint8_t v_isShared_5383_; uint8_t v_isSharedCheck_5394_; 
v_a_5380_ = lean_ctor_get(v___x_5379_, 0);
v_isSharedCheck_5394_ = !lean_is_exclusive(v___x_5379_);
if (v_isSharedCheck_5394_ == 0)
{
v___x_5382_ = v___x_5379_;
v_isShared_5383_ = v_isSharedCheck_5394_;
goto v_resetjp_5381_;
}
else
{
lean_inc(v_a_5380_);
lean_dec(v___x_5379_);
v___x_5382_ = lean_box(0);
v_isShared_5383_ = v_isSharedCheck_5394_;
goto v_resetjp_5381_;
}
v_resetjp_5381_:
{
lean_object* v___x_5384_; lean_object* v___x_5385_; uint8_t v___x_5386_; 
v___x_5384_ = lean_array_get_size(v_a_5380_);
v___x_5385_ = lean_unsigned_to_nat(0u);
v___x_5386_ = lean_nat_dec_eq(v___x_5384_, v___x_5385_);
if (v___x_5386_ == 0)
{
lean_object* v___x_5387_; lean_object* v___f_5388_; lean_object* v___x_5389_; 
lean_del_object(v___x_5382_);
v___x_5387_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_NameSetModPrivate_ofArray(v_a_5380_);
lean_dec(v_a_5380_);
v___f_5388_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_dotIdCompletion___lam__0___boxed), 12, 2);
lean_closure_set(v___f_5388_, 0, v___x_5387_);
lean_closure_set(v___f_5388_, 1, v_id_5369_);
v___x_5389_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_forEligibleDeclsWithCancellationM___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_idCompletionCore_spec__0(v___f_5388_, v___y_5370_, v___y_5371_, v___y_5372_, v___y_5373_, v___y_5374_, v___y_5375_, v___y_5376_);
return v___x_5389_;
}
else
{
lean_object* v___x_5390_; lean_object* v___x_5392_; 
lean_dec(v_a_5380_);
lean_dec(v_id_5369_);
v___x_5390_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5383_ == 0)
{
lean_ctor_set(v___x_5382_, 0, v___x_5390_);
v___x_5392_ = v___x_5382_;
goto v_reusejp_5391_;
}
else
{
lean_object* v_reuseFailAlloc_5393_; 
v_reuseFailAlloc_5393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5393_, 0, v___x_5390_);
v___x_5392_ = v_reuseFailAlloc_5393_;
goto v_reusejp_5391_;
}
v_reusejp_5391_:
{
return v___x_5392_;
}
}
}
}
else
{
lean_object* v_a_5395_; lean_object* v___x_5397_; uint8_t v_isShared_5398_; uint8_t v_isSharedCheck_5402_; 
lean_dec(v_id_5369_);
v_a_5395_ = lean_ctor_get(v___x_5379_, 0);
v_isSharedCheck_5402_ = !lean_is_exclusive(v___x_5379_);
if (v_isSharedCheck_5402_ == 0)
{
v___x_5397_ = v___x_5379_;
v_isShared_5398_ = v_isSharedCheck_5402_;
goto v_resetjp_5396_;
}
else
{
lean_inc(v_a_5395_);
lean_dec(v___x_5379_);
v___x_5397_ = lean_box(0);
v_isShared_5398_ = v_isSharedCheck_5402_;
goto v_resetjp_5396_;
}
v_resetjp_5396_:
{
lean_object* v___x_5400_; 
if (v_isShared_5398_ == 0)
{
v___x_5400_ = v___x_5397_;
goto v_reusejp_5399_;
}
else
{
lean_object* v_reuseFailAlloc_5401_; 
v_reuseFailAlloc_5401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5401_, 0, v_a_5395_);
v___x_5400_ = v_reuseFailAlloc_5401_;
goto v_reusejp_5399_;
}
v_reusejp_5399_:
{
return v___x_5400_;
}
}
}
}
else
{
lean_object* v___x_5403_; lean_object* v___x_5404_; 
lean_dec(v_id_5369_);
lean_dec(v_expectedType_x3f_5368_);
v___x_5403_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
v___x_5404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5404_, 0, v___x_5403_);
return v___x_5404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___lam__1___boxed(lean_object* v_expectedType_x3f_5405_, lean_object* v_id_5406_, lean_object* v___y_5407_, lean_object* v___y_5408_, lean_object* v___y_5409_, lean_object* v___y_5410_, lean_object* v___y_5411_, lean_object* v___y_5412_, lean_object* v___y_5413_, lean_object* v___y_5414_){
_start:
{
lean_object* v_res_5415_; 
v_res_5415_ = l_Lean_Server_Completion_dotIdCompletion___lam__1(v_expectedType_x3f_5405_, v_id_5406_, v___y_5407_, v___y_5408_, v___y_5409_, v___y_5410_, v___y_5411_, v___y_5412_, v___y_5413_);
lean_dec(v___y_5413_);
lean_dec_ref(v___y_5412_);
lean_dec(v___y_5411_);
lean_dec_ref(v___y_5410_);
lean_dec_ref(v___y_5409_);
lean_dec(v___y_5408_);
lean_dec_ref(v___y_5407_);
return v_res_5415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion(lean_object* v_uri_5416_, lean_object* v_pos_5417_, lean_object* v_completionInfoPos_5418_, lean_object* v_ctx_5419_, lean_object* v_lctx_5420_, lean_object* v_id_5421_, lean_object* v_expectedType_x3f_5422_, lean_object* v_a_5423_){
_start:
{
lean_object* v___y_5425_; lean_object* v___x_5426_; 
v___y_5425_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_dotIdCompletion___lam__1___boxed), 10, 2);
lean_closure_set(v___y_5425_, 0, v_expectedType_x3f_5422_);
lean_closure_set(v___y_5425_, 1, v_id_5421_);
v___x_5426_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(v_uri_5416_, v_pos_5417_, v_completionInfoPos_5418_, v_ctx_5419_, v_lctx_5420_, v___y_5425_, v_a_5423_);
return v___x_5426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_dotIdCompletion___boxed(lean_object* v_uri_5427_, lean_object* v_pos_5428_, lean_object* v_completionInfoPos_5429_, lean_object* v_ctx_5430_, lean_object* v_lctx_5431_, lean_object* v_id_5432_, lean_object* v_expectedType_x3f_5433_, lean_object* v_a_5434_, lean_object* v_a_5435_){
_start:
{
lean_object* v_res_5436_; 
v_res_5436_ = l_Lean_Server_Completion_dotIdCompletion(v_uri_5427_, v_pos_5428_, v_completionInfoPos_5429_, v_ctx_5430_, v_lctx_5431_, v_id_5432_, v_expectedType_x3f_5433_, v_a_5434_);
lean_dec_ref(v_a_5434_);
return v_res_5436_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg(lean_object* v___y_5443_, lean_object* v_as_5444_, size_t v_sz_5445_, size_t v_i_5446_, lean_object* v_b_5447_, lean_object* v___y_5448_, lean_object* v___y_5449_){
_start:
{
uint8_t v___x_5451_; 
v___x_5451_ = lean_usize_dec_lt(v_i_5446_, v_sz_5445_);
if (v___x_5451_ == 0)
{
lean_object* v___x_5452_; lean_object* v___x_5453_; 
v___x_5452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5452_, 0, v_b_5447_);
v___x_5453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5453_, 0, v___x_5452_);
return v___x_5453_;
}
else
{
lean_object* v_a_5455_; lean_object* v___x_5459_; lean_object* v_a_5460_; 
v___x_5459_ = lean_box(0);
v_a_5460_ = lean_array_uget_borrowed(v_as_5444_, v_i_5446_);
if (lean_obj_tag(v_a_5460_) == 1)
{
lean_object* v_str_5461_; uint8_t v___x_5462_; 
v_str_5461_ = lean_ctor_get(v_a_5460_, 1);
v___x_5462_ = l_Lean_String_charactersIn(v___y_5443_, v_str_5461_);
if (v___x_5462_ == 0)
{
v_a_5455_ = v___x_5459_;
goto v___jp_5454_;
}
else
{
lean_object* v___x_5463_; lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5466_; lean_object* v___x_5467_; 
v___x_5463_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__1));
v___x_5464_ = lean_box(0);
v___x_5465_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___closed__2));
lean_inc_ref(v_str_5461_);
v___x_5466_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_5466_, 0, v_str_5461_);
lean_ctor_set(v___x_5466_, 1, v___x_5463_);
lean_ctor_set(v___x_5466_, 2, v___x_5464_);
lean_ctor_set(v___x_5466_, 3, v___x_5465_);
lean_ctor_set(v___x_5466_, 4, v___x_5464_);
lean_ctor_set(v___x_5466_, 5, v___x_5464_);
lean_ctor_set(v___x_5466_, 6, v___x_5464_);
lean_ctor_set(v___x_5466_, 7, v___x_5464_);
v___x_5467_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg(v___x_5466_, v___x_5464_, v___y_5448_, v___y_5449_);
if (lean_obj_tag(v___x_5467_) == 0)
{
lean_object* v_a_5468_; 
v_a_5468_ = lean_ctor_get(v___x_5467_, 0);
if (lean_obj_tag(v_a_5468_) == 0)
{
return v___x_5467_;
}
else
{
lean_dec_ref_known(v___x_5467_, 1);
v_a_5455_ = v___x_5459_;
goto v___jp_5454_;
}
}
else
{
return v___x_5467_;
}
}
}
else
{
v_a_5455_ = v___x_5459_;
goto v___jp_5454_;
}
v___jp_5454_:
{
size_t v___x_5456_; size_t v___x_5457_; 
v___x_5456_ = ((size_t)1ULL);
v___x_5457_ = lean_usize_add(v_i_5446_, v___x_5456_);
v_i_5446_ = v___x_5457_;
v_b_5447_ = v_a_5455_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg___boxed(lean_object* v___y_5469_, lean_object* v_as_5470_, lean_object* v_sz_5471_, lean_object* v_i_5472_, lean_object* v_b_5473_, lean_object* v___y_5474_, lean_object* v___y_5475_, lean_object* v___y_5476_){
_start:
{
size_t v_sz_boxed_5477_; size_t v_i_boxed_5478_; lean_object* v_res_5479_; 
v_sz_boxed_5477_ = lean_unbox_usize(v_sz_5471_);
lean_dec(v_sz_5471_);
v_i_boxed_5478_ = lean_unbox_usize(v_i_5472_);
lean_dec(v_i_5472_);
v_res_5479_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg(v___y_5469_, v_as_5470_, v_sz_boxed_5477_, v_i_boxed_5478_, v_b_5473_, v___y_5474_, v___y_5475_);
lean_dec(v___y_5475_);
lean_dec_ref(v___y_5474_);
lean_dec_ref(v_as_5470_);
lean_dec_ref(v___y_5469_);
return v_res_5479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___lam__0(lean_object* v_structName_5480_, lean_object* v___y_5481_, lean_object* v___y_5482_, lean_object* v___y_5483_, lean_object* v___y_5484_, lean_object* v___y_5485_, lean_object* v___y_5486_, lean_object* v___y_5487_, lean_object* v___y_5488_){
_start:
{
lean_object* v___x_5490_; lean_object* v_env_5491_; uint8_t v___x_5492_; lean_object* v_fieldNames_5493_; lean_object* v___x_5494_; size_t v_sz_5495_; size_t v___x_5496_; lean_object* v___x_5497_; 
v___x_5490_ = lean_st_ref_get(v___y_5488_);
v_env_5491_ = lean_ctor_get(v___x_5490_, 0);
lean_inc_ref(v_env_5491_);
lean_dec(v___x_5490_);
v___x_5492_ = 0;
v_fieldNames_5493_ = l_Lean_getStructureFieldsFlattened(v_env_5491_, v_structName_5480_, v___x_5492_);
v___x_5494_ = lean_box(0);
v_sz_5495_ = lean_array_size(v_fieldNames_5493_);
v___x_5496_ = ((size_t)0ULL);
v___x_5497_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg(v___y_5481_, v_fieldNames_5493_, v_sz_5495_, v___x_5496_, v___x_5494_, v___y_5482_, v___y_5483_);
lean_dec_ref(v_fieldNames_5493_);
if (lean_obj_tag(v___x_5497_) == 0)
{
lean_object* v_a_5498_; 
v_a_5498_ = lean_ctor_get(v___x_5497_, 0);
if (lean_obj_tag(v_a_5498_) == 0)
{
return v___x_5497_;
}
else
{
lean_object* v___x_5500_; uint8_t v_isShared_5501_; uint8_t v_isSharedCheck_5506_; 
v_isSharedCheck_5506_ = !lean_is_exclusive(v___x_5497_);
if (v_isSharedCheck_5506_ == 0)
{
lean_object* v_unused_5507_; 
v_unused_5507_ = lean_ctor_get(v___x_5497_, 0);
lean_dec(v_unused_5507_);
v___x_5500_ = v___x_5497_;
v_isShared_5501_ = v_isSharedCheck_5506_;
goto v_resetjp_5499_;
}
else
{
lean_dec(v___x_5497_);
v___x_5500_ = lean_box(0);
v_isShared_5501_ = v_isSharedCheck_5506_;
goto v_resetjp_5499_;
}
v_resetjp_5499_:
{
lean_object* v___x_5502_; lean_object* v___x_5504_; 
v___x_5502_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addItem___redArg___closed__0));
if (v_isShared_5501_ == 0)
{
lean_ctor_set(v___x_5500_, 0, v___x_5502_);
v___x_5504_ = v___x_5500_;
goto v_reusejp_5503_;
}
else
{
lean_object* v_reuseFailAlloc_5505_; 
v_reuseFailAlloc_5505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5505_, 0, v___x_5502_);
v___x_5504_ = v_reuseFailAlloc_5505_;
goto v_reusejp_5503_;
}
v_reusejp_5503_:
{
return v___x_5504_;
}
}
}
}
else
{
return v___x_5497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___lam__0___boxed(lean_object* v_structName_5508_, lean_object* v___y_5509_, lean_object* v___y_5510_, lean_object* v___y_5511_, lean_object* v___y_5512_, lean_object* v___y_5513_, lean_object* v___y_5514_, lean_object* v___y_5515_, lean_object* v___y_5516_, lean_object* v___y_5517_){
_start:
{
lean_object* v_res_5518_; 
v_res_5518_ = l_Lean_Server_Completion_fieldIdCompletion___lam__0(v_structName_5508_, v___y_5509_, v___y_5510_, v___y_5511_, v___y_5512_, v___y_5513_, v___y_5514_, v___y_5515_, v___y_5516_);
lean_dec(v___y_5516_);
lean_dec_ref(v___y_5515_);
lean_dec(v___y_5514_);
lean_dec_ref(v___y_5513_);
lean_dec_ref(v___y_5512_);
lean_dec(v___y_5511_);
lean_dec_ref(v___y_5510_);
lean_dec_ref(v___y_5509_);
return v_res_5518_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion(lean_object* v_uri_5520_, lean_object* v_pos_5521_, lean_object* v_completionInfoPos_5522_, lean_object* v_ctx_5523_, lean_object* v_lctx_5524_, lean_object* v_id_5525_, lean_object* v_structName_5526_, lean_object* v_a_5527_){
_start:
{
lean_object* v___y_5530_; 
if (lean_obj_tag(v_id_5525_) == 0)
{
lean_object* v___x_5533_; 
v___x_5533_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v___y_5530_ = v___x_5533_;
goto v___jp_5529_;
}
else
{
lean_object* v_val_5534_; uint8_t v___x_5535_; lean_object* v___x_5536_; 
v_val_5534_ = lean_ctor_get(v_id_5525_, 0);
lean_inc(v_val_5534_);
lean_dec_ref_known(v_id_5525_, 1);
v___x_5535_ = 1;
v___x_5536_ = l_Lean_Name_toString(v_val_5534_, v___x_5535_);
v___y_5530_ = v___x_5536_;
goto v___jp_5529_;
}
v___jp_5529_:
{
lean_object* v___f_5531_; lean_object* v___x_5532_; 
v___f_5531_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_fieldIdCompletion___lam__0___boxed), 10, 2);
lean_closure_set(v___f_5531_, 0, v_structName_5526_);
lean_closure_set(v___f_5531_, 1, v___y_5530_);
v___x_5532_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM(v_uri_5520_, v_pos_5521_, v_completionInfoPos_5522_, v_ctx_5523_, v_lctx_5524_, v___f_5531_, v_a_5527_);
return v___x_5532_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_fieldIdCompletion___boxed(lean_object* v_uri_5537_, lean_object* v_pos_5538_, lean_object* v_completionInfoPos_5539_, lean_object* v_ctx_5540_, lean_object* v_lctx_5541_, lean_object* v_id_5542_, lean_object* v_structName_5543_, lean_object* v_a_5544_, lean_object* v_a_5545_){
_start:
{
lean_object* v_res_5546_; 
v_res_5546_ = l_Lean_Server_Completion_fieldIdCompletion(v_uri_5537_, v_pos_5538_, v_completionInfoPos_5539_, v_ctx_5540_, v_lctx_5541_, v_id_5542_, v_structName_5543_, v_a_5544_);
lean_dec_ref(v_a_5544_);
return v_res_5546_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0(lean_object* v___y_5547_, lean_object* v_as_5548_, size_t v_sz_5549_, size_t v_i_5550_, lean_object* v_b_5551_, lean_object* v___y_5552_, lean_object* v___y_5553_, lean_object* v___y_5554_, lean_object* v___y_5555_, lean_object* v___y_5556_, lean_object* v___y_5557_, lean_object* v___y_5558_){
_start:
{
lean_object* v___x_5560_; 
v___x_5560_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___redArg(v___y_5547_, v_as_5548_, v_sz_5549_, v_i_5550_, v_b_5551_, v___y_5552_, v___y_5553_);
return v___x_5560_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0___boxed(lean_object* v___y_5561_, lean_object* v_as_5562_, lean_object* v_sz_5563_, lean_object* v_i_5564_, lean_object* v_b_5565_, lean_object* v___y_5566_, lean_object* v___y_5567_, lean_object* v___y_5568_, lean_object* v___y_5569_, lean_object* v___y_5570_, lean_object* v___y_5571_, lean_object* v___y_5572_, lean_object* v___y_5573_){
_start:
{
size_t v_sz_boxed_5574_; size_t v_i_boxed_5575_; lean_object* v_res_5576_; 
v_sz_boxed_5574_ = lean_unbox_usize(v_sz_5563_);
lean_dec(v_sz_5563_);
v_i_boxed_5575_ = lean_unbox_usize(v_i_5564_);
lean_dec(v_i_5564_);
v_res_5576_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_fieldIdCompletion_spec__0(v___y_5561_, v_as_5562_, v_sz_boxed_5574_, v_i_boxed_5575_, v_b_5565_, v___y_5566_, v___y_5567_, v___y_5568_, v___y_5569_, v___y_5570_, v___y_5571_, v___y_5572_);
lean_dec(v___y_5572_);
lean_dec_ref(v___y_5571_);
lean_dec(v___y_5570_);
lean_dec_ref(v___y_5569_);
lean_dec_ref(v___y_5568_);
lean_dec(v___y_5567_);
lean_dec_ref(v___y_5566_);
lean_dec_ref(v_as_5562_);
lean_dec_ref(v___y_5561_);
return v_res_5576_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0(lean_object* v_fst_5577_, lean_object* v_caps_5578_, lean_object* v_mkItem_5579_, lean_object* v_stx_5580_, lean_object* v_ctx_5581_, uint8_t v_snd_5582_, lean_object* v_x_5583_, lean_object* v_____s_5584_){
_start:
{
lean_object* v_fst_5585_; lean_object* v_snd_5586_; uint8_t v___x_5587_; lean_object* v___x_5588_; uint8_t v___x_5589_; 
v_fst_5585_ = lean_ctor_get(v_x_5583_, 0);
lean_inc_n(v_fst_5585_, 2);
v_snd_5586_ = lean_ctor_get(v_x_5583_, 1);
lean_inc(v_snd_5586_);
lean_dec_ref(v_x_5583_);
v___x_5587_ = 1;
v___x_5588_ = l_Lean_Name_toString(v_fst_5585_, v___x_5587_);
v___x_5589_ = l_Lean_String_charactersIn(v_fst_5577_, v___x_5588_);
if (v___x_5589_ == 0)
{
lean_object* v___x_5590_; 
lean_dec_ref(v___x_5588_);
lean_dec(v_snd_5586_);
lean_dec(v_fst_5585_);
lean_dec_ref(v_ctx_5581_);
lean_dec_ref(v_mkItem_5579_);
v___x_5590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5590_, 0, v_____s_5584_);
return v___x_5590_;
}
else
{
lean_object* v_textDocument_x3f_5591_; lean_object* v___y_5593_; 
v_textDocument_x3f_5591_ = lean_ctor_get(v_caps_5578_, 0);
if (lean_obj_tag(v_textDocument_x3f_5591_) == 0)
{
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
goto v___jp_5597_;
}
else
{
lean_object* v_val_5599_; lean_object* v_completion_x3f_5600_; 
v_val_5599_ = lean_ctor_get(v_textDocument_x3f_5591_, 0);
v_completion_x3f_5600_ = lean_ctor_get(v_val_5599_, 0);
if (lean_obj_tag(v_completion_x3f_5600_) == 0)
{
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
goto v___jp_5597_;
}
else
{
lean_object* v_val_5601_; 
v_val_5601_ = lean_ctor_get(v_completion_x3f_5600_, 0);
if (lean_obj_tag(v_val_5601_) == 0)
{
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
goto v___jp_5597_;
}
else
{
lean_object* v_val_5602_; 
v_val_5602_ = lean_ctor_get(v_val_5601_, 0);
if (lean_obj_tag(v_val_5602_) == 0)
{
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
goto v___jp_5597_;
}
else
{
lean_object* v_val_5603_; uint8_t v___x_5604_; 
v_val_5603_ = lean_ctor_get(v_val_5602_, 0);
v___x_5604_ = lean_unbox(v_val_5603_);
if (v___x_5604_ == 0)
{
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
goto v___jp_5597_;
}
else
{
uint8_t v___x_5605_; lean_object* v___x_5606_; 
v___x_5605_ = 0;
v___x_5606_ = l_Lean_Syntax_getRange_x3f(v_stx_5580_, v___x_5605_);
if (lean_obj_tag(v___x_5606_) == 1)
{
lean_object* v_val_5607_; lean_object* v___x_5609_; uint8_t v_isShared_5610_; uint8_t v_isSharedCheck_5641_; 
v_val_5607_ = lean_ctor_get(v___x_5606_, 0);
v_isSharedCheck_5641_ = !lean_is_exclusive(v___x_5606_);
if (v_isSharedCheck_5641_ == 0)
{
v___x_5609_ = v___x_5606_;
v_isShared_5610_ = v_isSharedCheck_5641_;
goto v_resetjp_5608_;
}
else
{
lean_inc(v_val_5607_);
lean_dec(v___x_5606_);
v___x_5609_ = lean_box(0);
v_isShared_5610_ = v_isSharedCheck_5641_;
goto v_resetjp_5608_;
}
v_resetjp_5608_:
{
lean_object* v_start_5611_; lean_object* v_stop_5612_; lean_object* v___x_5614_; uint8_t v_isShared_5615_; uint8_t v_isSharedCheck_5640_; 
v_start_5611_ = lean_ctor_get(v_val_5607_, 0);
v_stop_5612_ = lean_ctor_get(v_val_5607_, 1);
v_isSharedCheck_5640_ = !lean_is_exclusive(v_val_5607_);
if (v_isSharedCheck_5640_ == 0)
{
v___x_5614_ = v_val_5607_;
v_isShared_5615_ = v_isSharedCheck_5640_;
goto v_resetjp_5613_;
}
else
{
lean_inc(v_stop_5612_);
lean_inc(v_start_5611_);
lean_dec(v_val_5607_);
v___x_5614_ = lean_box(0);
v_isShared_5615_ = v_isSharedCheck_5640_;
goto v_resetjp_5613_;
}
v_resetjp_5613_:
{
lean_object* v___y_5617_; lean_object* v___y_5618_; 
if (v_snd_5582_ == 0)
{
v___y_5617_ = v_start_5611_;
v___y_5618_ = v_stop_5612_;
goto v___jp_5616_;
}
else
{
lean_object* v___x_5638_; lean_object* v___x_5639_; 
v___x_5638_ = lean_unsigned_to_nat(1u);
v___x_5639_ = lean_nat_add(v_stop_5612_, v___x_5638_);
lean_dec(v_stop_5612_);
v___y_5617_ = v_start_5611_;
v___y_5618_ = v___x_5639_;
goto v___jp_5616_;
}
v___jp_5616_:
{
lean_object* v_toCommandContextInfo_5619_; lean_object* v___x_5621_; uint8_t v_isShared_5622_; uint8_t v_isSharedCheck_5635_; 
v_toCommandContextInfo_5619_ = lean_ctor_get(v_ctx_5581_, 0);
v_isSharedCheck_5635_ = !lean_is_exclusive(v_ctx_5581_);
if (v_isSharedCheck_5635_ == 0)
{
lean_object* v_unused_5636_; lean_object* v_unused_5637_; 
v_unused_5636_ = lean_ctor_get(v_ctx_5581_, 2);
lean_dec(v_unused_5636_);
v_unused_5637_ = lean_ctor_get(v_ctx_5581_, 1);
lean_dec(v_unused_5637_);
v___x_5621_ = v_ctx_5581_;
v_isShared_5622_ = v_isSharedCheck_5635_;
goto v_resetjp_5620_;
}
else
{
lean_inc(v_toCommandContextInfo_5619_);
lean_dec(v_ctx_5581_);
v___x_5621_ = lean_box(0);
v_isShared_5622_ = v_isSharedCheck_5635_;
goto v_resetjp_5620_;
}
v_resetjp_5620_:
{
lean_object* v_fileMap_5623_; lean_object* v___x_5624_; lean_object* v___x_5625_; lean_object* v_range_5627_; 
v_fileMap_5623_ = lean_ctor_get(v_toCommandContextInfo_5619_, 2);
lean_inc_ref_n(v_fileMap_5623_, 2);
lean_dec_ref(v_toCommandContextInfo_5619_);
v___x_5624_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_5623_, v___y_5617_);
lean_dec(v___y_5617_);
v___x_5625_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_5623_, v___y_5618_);
lean_dec(v___y_5618_);
if (v_isShared_5615_ == 0)
{
lean_ctor_set(v___x_5614_, 1, v___x_5625_);
lean_ctor_set(v___x_5614_, 0, v___x_5624_);
v_range_5627_ = v___x_5614_;
goto v_reusejp_5626_;
}
else
{
lean_object* v_reuseFailAlloc_5634_; 
v_reuseFailAlloc_5634_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5634_, 0, v___x_5624_);
lean_ctor_set(v_reuseFailAlloc_5634_, 1, v___x_5625_);
v_range_5627_ = v_reuseFailAlloc_5634_;
goto v_reusejp_5626_;
}
v_reusejp_5626_:
{
lean_object* v___x_5629_; 
lean_inc_ref(v_range_5627_);
if (v_isShared_5622_ == 0)
{
lean_ctor_set(v___x_5621_, 2, v_range_5627_);
lean_ctor_set(v___x_5621_, 1, v_range_5627_);
lean_ctor_set(v___x_5621_, 0, v___x_5588_);
v___x_5629_ = v___x_5621_;
goto v_reusejp_5628_;
}
else
{
lean_object* v_reuseFailAlloc_5633_; 
v_reuseFailAlloc_5633_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5633_, 0, v___x_5588_);
lean_ctor_set(v_reuseFailAlloc_5633_, 1, v_range_5627_);
lean_ctor_set(v_reuseFailAlloc_5633_, 2, v_range_5627_);
v___x_5629_ = v_reuseFailAlloc_5633_;
goto v_reusejp_5628_;
}
v_reusejp_5628_:
{
lean_object* v___x_5631_; 
if (v_isShared_5610_ == 0)
{
lean_ctor_set(v___x_5609_, 0, v___x_5629_);
v___x_5631_ = v___x_5609_;
goto v_reusejp_5630_;
}
else
{
lean_object* v_reuseFailAlloc_5632_; 
v_reuseFailAlloc_5632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5632_, 0, v___x_5629_);
v___x_5631_ = v_reuseFailAlloc_5632_;
goto v_reusejp_5630_;
}
v_reusejp_5630_:
{
v___y_5593_ = v___x_5631_;
goto v___jp_5592_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_5642_; 
lean_dec(v___x_5606_);
lean_dec_ref(v___x_5588_);
lean_dec_ref(v_ctx_5581_);
v___x_5642_ = lean_box(0);
v___y_5593_ = v___x_5642_;
goto v___jp_5592_;
}
}
}
}
}
}
v___jp_5592_:
{
lean_object* v___x_5594_; lean_object* v_items_5595_; lean_object* v___x_5596_; 
v___x_5594_ = lean_apply_3(v_mkItem_5579_, v_fst_5585_, v_snd_5586_, v___y_5593_);
v_items_5595_ = lean_array_push(v_____s_5584_, v___x_5594_);
v___x_5596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5596_, 0, v_items_5595_);
return v___x_5596_;
}
v___jp_5597_:
{
lean_object* v___x_5598_; 
v___x_5598_ = lean_box(0);
v___y_5593_ = v___x_5598_;
goto v___jp_5592_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0___boxed(lean_object* v_fst_5643_, lean_object* v_caps_5644_, lean_object* v_mkItem_5645_, lean_object* v_stx_5646_, lean_object* v_ctx_5647_, lean_object* v_snd_5648_, lean_object* v_x_5649_, lean_object* v_____s_5650_){
_start:
{
uint8_t v_snd_949__boxed_5651_; lean_object* v_res_5652_; 
v_snd_949__boxed_5651_ = lean_unbox(v_snd_5648_);
v_res_5652_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0(v_fst_5643_, v_caps_5644_, v_mkItem_5645_, v_stx_5646_, v_ctx_5647_, v_snd_949__boxed_5651_, v_x_5649_, v_____s_5650_);
lean_dec(v_stx_5646_);
lean_dec_ref(v_caps_5644_);
lean_dec_ref(v_fst_5643_);
return v_res_5652_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg(lean_object* v_inst_5654_, lean_object* v_entries_5655_, lean_object* v_stx_5656_, lean_object* v_caps_5657_, lean_object* v_ctx_5658_, lean_object* v_mkItem_5659_){
_start:
{
lean_object* v_fst_5661_; uint8_t v_snd_5662_; uint8_t v___x_5667_; lean_object* v___x_5668_; 
v___x_5667_ = 0;
v___x_5668_ = l_Lean_Syntax_getSubstring_x3f(v_stx_5656_, v___x_5667_, v___x_5667_);
if (lean_obj_tag(v___x_5668_) == 0)
{
lean_object* v___x_5669_; 
v___x_5669_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v_fst_5661_ = v___x_5669_;
v_snd_5662_ = v___x_5667_;
goto v___jp_5660_;
}
else
{
lean_object* v_val_5670_; lean_object* v_str_5671_; lean_object* v_startPos_5672_; lean_object* v_stopPos_5673_; uint8_t v___y_5675_; uint8_t v___x_5677_; 
v_val_5670_ = lean_ctor_get(v___x_5668_, 0);
lean_inc(v_val_5670_);
lean_dec_ref_known(v___x_5668_, 1);
v_str_5671_ = lean_ctor_get(v_val_5670_, 0);
lean_inc_ref(v_str_5671_);
v_startPos_5672_ = lean_ctor_get(v_val_5670_, 1);
lean_inc(v_startPos_5672_);
v_stopPos_5673_ = lean_ctor_get(v_val_5670_, 2);
lean_inc(v_stopPos_5673_);
lean_dec(v_val_5670_);
v___x_5677_ = lean_string_utf8_at_end(v_str_5671_, v_stopPos_5673_);
if (v___x_5677_ == 0)
{
uint32_t v___x_5678_; uint32_t v___x_5679_; uint8_t v___x_5680_; 
v___x_5678_ = lean_string_utf8_get(v_str_5671_, v_stopPos_5673_);
v___x_5679_ = 46;
v___x_5680_ = lean_uint32_dec_eq(v___x_5678_, v___x_5679_);
if (v___x_5680_ == 0)
{
v___y_5675_ = v___x_5680_;
goto v___jp_5674_;
}
else
{
lean_object* v___x_5681_; lean_object* v___x_5682_; lean_object* v___x_5683_; 
v___x_5681_ = lean_string_utf8_extract(v_str_5671_, v_startPos_5672_, v_stopPos_5673_);
lean_dec(v_stopPos_5673_);
lean_dec(v_startPos_5672_);
lean_dec_ref(v_str_5671_);
v___x_5682_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0));
v___x_5683_ = lean_string_append(v___x_5681_, v___x_5682_);
v_fst_5661_ = v___x_5683_;
v_snd_5662_ = v___x_5680_;
goto v___jp_5660_;
}
}
else
{
v___y_5675_ = v___x_5667_;
goto v___jp_5674_;
}
v___jp_5674_:
{
lean_object* v___x_5676_; 
v___x_5676_ = lean_string_utf8_extract(v_str_5671_, v_startPos_5672_, v_stopPos_5673_);
lean_dec(v_stopPos_5673_);
lean_dec(v_startPos_5672_);
lean_dec_ref(v_str_5671_);
v_fst_5661_ = v___x_5676_;
v_snd_5662_ = v___y_5675_;
goto v___jp_5660_;
}
}
v___jp_5660_:
{
lean_object* v___x_5663_; lean_object* v___f_5664_; lean_object* v_items_5665_; lean_object* v___x_5666_; 
v___x_5663_ = lean_box(v_snd_5662_);
v___f_5664_ = lean_alloc_closure((void*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___lam__0___boxed), 8, 6);
lean_closure_set(v___f_5664_, 0, v_fst_5661_);
lean_closure_set(v___f_5664_, 1, v_caps_5657_);
lean_closure_set(v___f_5664_, 2, v_mkItem_5659_);
lean_closure_set(v___f_5664_, 3, v_stx_5656_);
lean_closure_set(v___f_5664_, 4, v_ctx_5658_);
lean_closure_set(v___f_5664_, 5, v___x_5663_);
v_items_5665_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0));
v___x_5666_ = lean_apply_4(v_inst_5654_, lean_box(0), v_entries_5655_, v_items_5665_, v___f_5664_);
return v___x_5666_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion(lean_object* v_Coll_5684_, lean_object* v_00_u03b1_5685_, lean_object* v_inst_5686_, lean_object* v_entries_5687_, lean_object* v_stx_5688_, lean_object* v_caps_5689_, lean_object* v_ctx_5690_, lean_object* v_mkItem_5691_){
_start:
{
lean_object* v___x_5692_; 
v___x_5692_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg(v_inst_5686_, v_entries_5687_, v_stx_5688_, v_caps_5689_, v_ctx_5690_, v_mkItem_5691_);
return v___x_5692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__0(lean_object* v___x_5698_, lean_object* v_completionInfoPos_5699_, lean_object* v_uri_5700_, lean_object* v_pos_5701_, lean_object* v_name_5702_, lean_object* v_decl_5703_, lean_object* v_textEdit_x3f_5704_){
_start:
{
lean_object* v_map_5705_; uint8_t v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___y_5710_; lean_object* v___x_5724_; 
v_map_5705_ = lean_ctor_get(v___x_5698_, 0);
v___x_5706_ = 1;
lean_inc(v_name_5702_);
v___x_5707_ = l_Lean_Name_toString(v_name_5702_, v___x_5706_);
v___x_5708_ = ((lean_object*)(l_Lean_Server_Completion_optionCompletion___lam__0___closed__0));
v___x_5724_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_5705_, v_name_5702_);
lean_dec(v_name_5702_);
if (lean_obj_tag(v___x_5724_) == 0)
{
lean_object* v_defValue_5725_; 
v_defValue_5725_ = lean_ctor_get(v_decl_5703_, 2);
lean_inc_ref(v_defValue_5725_);
v___y_5710_ = v_defValue_5725_;
goto v___jp_5709_;
}
else
{
lean_object* v_val_5726_; 
v_val_5726_ = lean_ctor_get(v___x_5724_, 0);
lean_inc(v_val_5726_);
lean_dec_ref_known(v___x_5724_, 1);
v___y_5710_ = v_val_5726_;
goto v___jp_5709_;
}
v___jp_5709_:
{
lean_object* v_descr_5711_; lean_object* v___x_5712_; lean_object* v___x_5713_; lean_object* v___x_5714_; lean_object* v___x_5715_; lean_object* v___x_5716_; lean_object* v___x_5717_; lean_object* v___x_5718_; lean_object* v___x_5719_; lean_object* v___x_5720_; lean_object* v___x_5721_; lean_object* v___x_5722_; lean_object* v___x_5723_; 
v_descr_5711_ = lean_ctor_get(v_decl_5703_, 3);
lean_inc_ref(v_descr_5711_);
lean_dec_ref(v_decl_5703_);
v___x_5712_ = l_Lean_DataValue_str(v___y_5710_);
v___x_5713_ = lean_string_append(v___x_5708_, v___x_5712_);
lean_dec_ref(v___x_5712_);
v___x_5714_ = ((lean_object*)(l_Lean_Server_Completion_optionCompletion___lam__0___closed__1));
v___x_5715_ = lean_string_append(v___x_5713_, v___x_5714_);
v___x_5716_ = lean_string_append(v___x_5715_, v_descr_5711_);
lean_dec_ref(v_descr_5711_);
v___x_5717_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5717_, 0, v___x_5716_);
v___x_5718_ = lean_box(0);
v___x_5719_ = ((lean_object*)(l_Lean_Server_Completion_optionCompletion___lam__0___closed__2));
v___x_5720_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5720_, 0, v_completionInfoPos_5699_);
v___x_5721_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5721_, 0, v_uri_5700_);
lean_ctor_set(v___x_5721_, 1, v_pos_5701_);
lean_ctor_set(v___x_5721_, 2, v___x_5720_);
lean_ctor_set(v___x_5721_, 3, v___x_5718_);
v___x_5722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5722_, 0, v___x_5721_);
v___x_5723_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_5723_, 0, v___x_5707_);
lean_ctor_set(v___x_5723_, 1, v___x_5717_);
lean_ctor_set(v___x_5723_, 2, v___x_5718_);
lean_ctor_set(v___x_5723_, 3, v___x_5719_);
lean_ctor_set(v___x_5723_, 4, v_textEdit_x3f_5704_);
lean_ctor_set(v___x_5723_, 5, v___x_5718_);
lean_ctor_set(v___x_5723_, 6, v___x_5722_);
lean_ctor_set(v___x_5723_, 7, v___x_5718_);
return v___x_5723_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__0___boxed(lean_object* v___x_5727_, lean_object* v_completionInfoPos_5728_, lean_object* v_uri_5729_, lean_object* v_pos_5730_, lean_object* v_name_5731_, lean_object* v_decl_5732_, lean_object* v_textEdit_x3f_5733_){
_start:
{
lean_object* v_res_5734_; 
v_res_5734_ = l_Lean_Server_Completion_optionCompletion___lam__0(v___x_5727_, v_completionInfoPos_5728_, v_uri_5729_, v_pos_5730_, v_name_5731_, v_decl_5732_, v_textEdit_x3f_5733_);
lean_dec_ref(v___x_5727_);
return v_res_5734_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(lean_object* v_mkItem_5735_, lean_object* v_stx_5736_, lean_object* v_env_5737_, lean_object* v_cmdEnv_x3f_5738_, lean_object* v_fileMap_5739_, lean_object* v_mctx_5740_, lean_object* v_options_5741_, lean_object* v_currNamespace_5742_, lean_object* v_openDecls_5743_, lean_object* v_ngen_5744_, lean_object* v_parentDecl_x3f_5745_, lean_object* v_autoImplicits_5746_, uint8_t v_snd_5747_, lean_object* v_fst_5748_, lean_object* v_textDocument_x3f_5749_, lean_object* v_window_x3f_5750_, lean_object* v_workspace_x3f_5751_, lean_object* v_lean_x3f_5752_, lean_object* v_init_5753_, lean_object* v_x_5754_){
_start:
{
if (lean_obj_tag(v_x_5754_) == 0)
{
lean_object* v_k_5755_; lean_object* v_v_5756_; lean_object* v_l_5757_; lean_object* v_r_5758_; lean_object* v___x_5759_; lean_object* v_a_5760_; uint8_t v___x_5761_; lean_object* v___x_5762_; uint8_t v___x_5763_; 
v_k_5755_ = lean_ctor_get(v_x_5754_, 1);
lean_inc_n(v_k_5755_, 2);
v_v_5756_ = lean_ctor_get(v_x_5754_, 2);
lean_inc(v_v_5756_);
v_l_5757_ = lean_ctor_get(v_x_5754_, 3);
lean_inc(v_l_5757_);
v_r_5758_ = lean_ctor_get(v_x_5754_, 4);
lean_inc(v_r_5758_);
lean_dec_ref_known(v_x_5754_, 5);
lean_inc(v_textDocument_x3f_5749_);
lean_inc_ref(v_fileMap_5739_);
lean_inc_ref(v_mkItem_5735_);
v___x_5759_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(v_mkItem_5735_, v_stx_5736_, v_env_5737_, v_cmdEnv_x3f_5738_, v_fileMap_5739_, v_mctx_5740_, v_options_5741_, v_currNamespace_5742_, v_openDecls_5743_, v_ngen_5744_, v_parentDecl_x3f_5745_, v_autoImplicits_5746_, v_snd_5747_, v_fst_5748_, v_textDocument_x3f_5749_, v_window_x3f_5750_, v_workspace_x3f_5751_, v_lean_x3f_5752_, v_init_5753_, v_l_5757_);
v_a_5760_ = lean_ctor_get(v___x_5759_, 0);
lean_inc(v_a_5760_);
lean_dec_ref(v___x_5759_);
v___x_5761_ = 1;
v___x_5762_ = l_Lean_Name_toString(v_k_5755_, v___x_5761_);
v___x_5763_ = l_Lean_String_charactersIn(v_fst_5748_, v___x_5762_);
if (v___x_5763_ == 0)
{
lean_dec_ref(v___x_5762_);
lean_dec(v_v_5756_);
lean_dec(v_k_5755_);
v_init_5753_ = v_a_5760_;
v_x_5754_ = v_r_5758_;
goto _start;
}
else
{
lean_object* v___y_5766_; 
if (lean_obj_tag(v_textDocument_x3f_5749_) == 0)
{
lean_dec_ref(v___x_5762_);
goto v___jp_5770_;
}
else
{
lean_object* v_val_5772_; lean_object* v_completion_x3f_5773_; lean_object* v___x_5775_; uint8_t v_isShared_5776_; uint8_t v_isSharedCheck_5811_; 
v_val_5772_ = lean_ctor_get(v_textDocument_x3f_5749_, 0);
lean_inc(v_val_5772_);
v_completion_x3f_5773_ = lean_ctor_get(v_val_5772_, 0);
v_isSharedCheck_5811_ = !lean_is_exclusive(v_val_5772_);
if (v_isSharedCheck_5811_ == 0)
{
lean_object* v_unused_5812_; lean_object* v_unused_5813_; 
v_unused_5812_ = lean_ctor_get(v_val_5772_, 2);
lean_dec(v_unused_5812_);
v_unused_5813_ = lean_ctor_get(v_val_5772_, 1);
lean_dec(v_unused_5813_);
v___x_5775_ = v_val_5772_;
v_isShared_5776_ = v_isSharedCheck_5811_;
goto v_resetjp_5774_;
}
else
{
lean_inc(v_completion_x3f_5773_);
lean_dec(v_val_5772_);
v___x_5775_ = lean_box(0);
v_isShared_5776_ = v_isSharedCheck_5811_;
goto v_resetjp_5774_;
}
v_resetjp_5774_:
{
if (lean_obj_tag(v_completion_x3f_5773_) == 0)
{
lean_del_object(v___x_5775_);
lean_dec_ref(v___x_5762_);
goto v___jp_5770_;
}
else
{
lean_object* v_val_5777_; 
v_val_5777_ = lean_ctor_get(v_completion_x3f_5773_, 0);
lean_inc(v_val_5777_);
lean_dec_ref_known(v_completion_x3f_5773_, 1);
if (lean_obj_tag(v_val_5777_) == 0)
{
lean_del_object(v___x_5775_);
lean_dec_ref(v___x_5762_);
goto v___jp_5770_;
}
else
{
lean_object* v_val_5778_; 
v_val_5778_ = lean_ctor_get(v_val_5777_, 0);
lean_inc(v_val_5778_);
lean_dec_ref_known(v_val_5777_, 1);
if (lean_obj_tag(v_val_5778_) == 0)
{
lean_del_object(v___x_5775_);
lean_dec_ref(v___x_5762_);
goto v___jp_5770_;
}
else
{
lean_object* v_val_5779_; uint8_t v___x_5780_; 
v_val_5779_ = lean_ctor_get(v_val_5778_, 0);
lean_inc(v_val_5779_);
lean_dec_ref_known(v_val_5778_, 1);
v___x_5780_ = lean_unbox(v_val_5779_);
lean_dec(v_val_5779_);
if (v___x_5780_ == 0)
{
lean_del_object(v___x_5775_);
lean_dec_ref(v___x_5762_);
goto v___jp_5770_;
}
else
{
uint8_t v___x_5781_; lean_object* v___x_5782_; 
v___x_5781_ = 0;
v___x_5782_ = l_Lean_Syntax_getRange_x3f(v_stx_5736_, v___x_5781_);
if (lean_obj_tag(v___x_5782_) == 1)
{
lean_object* v_val_5783_; lean_object* v___x_5785_; uint8_t v_isShared_5786_; uint8_t v_isSharedCheck_5809_; 
v_val_5783_ = lean_ctor_get(v___x_5782_, 0);
v_isSharedCheck_5809_ = !lean_is_exclusive(v___x_5782_);
if (v_isSharedCheck_5809_ == 0)
{
v___x_5785_ = v___x_5782_;
v_isShared_5786_ = v_isSharedCheck_5809_;
goto v_resetjp_5784_;
}
else
{
lean_inc(v_val_5783_);
lean_dec(v___x_5782_);
v___x_5785_ = lean_box(0);
v_isShared_5786_ = v_isSharedCheck_5809_;
goto v_resetjp_5784_;
}
v_resetjp_5784_:
{
lean_object* v_start_5787_; lean_object* v_stop_5788_; lean_object* v___x_5790_; uint8_t v_isShared_5791_; uint8_t v_isSharedCheck_5808_; 
v_start_5787_ = lean_ctor_get(v_val_5783_, 0);
v_stop_5788_ = lean_ctor_get(v_val_5783_, 1);
v_isSharedCheck_5808_ = !lean_is_exclusive(v_val_5783_);
if (v_isSharedCheck_5808_ == 0)
{
v___x_5790_ = v_val_5783_;
v_isShared_5791_ = v_isSharedCheck_5808_;
goto v_resetjp_5789_;
}
else
{
lean_inc(v_stop_5788_);
lean_inc(v_start_5787_);
lean_dec(v_val_5783_);
v___x_5790_ = lean_box(0);
v_isShared_5791_ = v_isSharedCheck_5808_;
goto v_resetjp_5789_;
}
v_resetjp_5789_:
{
lean_object* v___y_5793_; lean_object* v___y_5794_; 
if (v_snd_5747_ == 0)
{
v___y_5793_ = v_start_5787_;
v___y_5794_ = v_stop_5788_;
goto v___jp_5792_;
}
else
{
lean_object* v___x_5806_; lean_object* v___x_5807_; 
v___x_5806_ = lean_unsigned_to_nat(1u);
v___x_5807_ = lean_nat_add(v_stop_5788_, v___x_5806_);
lean_dec(v_stop_5788_);
v___y_5793_ = v_start_5787_;
v___y_5794_ = v___x_5807_;
goto v___jp_5792_;
}
v___jp_5792_:
{
lean_object* v___x_5795_; lean_object* v___x_5796_; lean_object* v_range_5798_; 
lean_inc_ref_n(v_fileMap_5739_, 2);
v___x_5795_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_5739_, v___y_5793_);
lean_dec(v___y_5793_);
v___x_5796_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_5739_, v___y_5794_);
lean_dec(v___y_5794_);
if (v_isShared_5791_ == 0)
{
lean_ctor_set(v___x_5790_, 1, v___x_5796_);
lean_ctor_set(v___x_5790_, 0, v___x_5795_);
v_range_5798_ = v___x_5790_;
goto v_reusejp_5797_;
}
else
{
lean_object* v_reuseFailAlloc_5805_; 
v_reuseFailAlloc_5805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5805_, 0, v___x_5795_);
lean_ctor_set(v_reuseFailAlloc_5805_, 1, v___x_5796_);
v_range_5798_ = v_reuseFailAlloc_5805_;
goto v_reusejp_5797_;
}
v_reusejp_5797_:
{
lean_object* v___x_5800_; 
lean_inc_ref(v_range_5798_);
if (v_isShared_5776_ == 0)
{
lean_ctor_set(v___x_5775_, 2, v_range_5798_);
lean_ctor_set(v___x_5775_, 1, v_range_5798_);
lean_ctor_set(v___x_5775_, 0, v___x_5762_);
v___x_5800_ = v___x_5775_;
goto v_reusejp_5799_;
}
else
{
lean_object* v_reuseFailAlloc_5804_; 
v_reuseFailAlloc_5804_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_5804_, 0, v___x_5762_);
lean_ctor_set(v_reuseFailAlloc_5804_, 1, v_range_5798_);
lean_ctor_set(v_reuseFailAlloc_5804_, 2, v_range_5798_);
v___x_5800_ = v_reuseFailAlloc_5804_;
goto v_reusejp_5799_;
}
v_reusejp_5799_:
{
lean_object* v___x_5802_; 
if (v_isShared_5786_ == 0)
{
lean_ctor_set(v___x_5785_, 0, v___x_5800_);
v___x_5802_ = v___x_5785_;
goto v_reusejp_5801_;
}
else
{
lean_object* v_reuseFailAlloc_5803_; 
v_reuseFailAlloc_5803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5803_, 0, v___x_5800_);
v___x_5802_ = v_reuseFailAlloc_5803_;
goto v_reusejp_5801_;
}
v_reusejp_5801_:
{
v___y_5766_ = v___x_5802_;
goto v___jp_5765_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_5810_; 
lean_dec(v___x_5782_);
lean_del_object(v___x_5775_);
lean_dec_ref(v___x_5762_);
v___x_5810_ = lean_box(0);
v___y_5766_ = v___x_5810_;
goto v___jp_5765_;
}
}
}
}
}
}
}
v___jp_5765_:
{
lean_object* v___x_5767_; lean_object* v_items_5768_; 
lean_inc_ref(v_mkItem_5735_);
v___x_5767_ = lean_apply_3(v_mkItem_5735_, v_k_5755_, v_v_5756_, v___y_5766_);
v_items_5768_ = lean_array_push(v_a_5760_, v___x_5767_);
v_init_5753_ = v_items_5768_;
v_x_5754_ = v_r_5758_;
goto _start;
}
v___jp_5770_:
{
lean_object* v___x_5771_; 
v___x_5771_ = lean_box(0);
v___y_5766_ = v___x_5771_;
goto v___jp_5765_;
}
}
}
else
{
lean_object* v___x_5814_; 
lean_dec(v_textDocument_x3f_5749_);
lean_dec_ref(v_fileMap_5739_);
lean_dec_ref(v_mkItem_5735_);
v___x_5814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5814_, 0, v_init_5753_);
return v___x_5814_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat___boxed(lean_object** _args){
lean_object* v_mkItem_5815_ = _args[0];
lean_object* v_stx_5816_ = _args[1];
lean_object* v_env_5817_ = _args[2];
lean_object* v_cmdEnv_x3f_5818_ = _args[3];
lean_object* v_fileMap_5819_ = _args[4];
lean_object* v_mctx_5820_ = _args[5];
lean_object* v_options_5821_ = _args[6];
lean_object* v_currNamespace_5822_ = _args[7];
lean_object* v_openDecls_5823_ = _args[8];
lean_object* v_ngen_5824_ = _args[9];
lean_object* v_parentDecl_x3f_5825_ = _args[10];
lean_object* v_autoImplicits_5826_ = _args[11];
lean_object* v_snd_5827_ = _args[12];
lean_object* v_fst_5828_ = _args[13];
lean_object* v_textDocument_x3f_5829_ = _args[14];
lean_object* v_window_x3f_5830_ = _args[15];
lean_object* v_workspace_x3f_5831_ = _args[16];
lean_object* v_lean_x3f_5832_ = _args[17];
lean_object* v_init_5833_ = _args[18];
lean_object* v_x_5834_ = _args[19];
_start:
{
uint8_t v_snd_1531__boxed_5835_; lean_object* v_res_5836_; 
v_snd_1531__boxed_5835_ = lean_unbox(v_snd_5827_);
v_res_5836_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(v_mkItem_5815_, v_stx_5816_, v_env_5817_, v_cmdEnv_x3f_5818_, v_fileMap_5819_, v_mctx_5820_, v_options_5821_, v_currNamespace_5822_, v_openDecls_5823_, v_ngen_5824_, v_parentDecl_x3f_5825_, v_autoImplicits_5826_, v_snd_1531__boxed_5835_, v_fst_5828_, v_textDocument_x3f_5829_, v_window_x3f_5830_, v_workspace_x3f_5831_, v_lean_x3f_5832_, v_init_5833_, v_x_5834_);
lean_dec(v_lean_x3f_5832_);
lean_dec(v_workspace_x3f_5831_);
lean_dec(v_window_x3f_5830_);
lean_dec_ref(v_fst_5828_);
lean_dec_ref(v_autoImplicits_5826_);
lean_dec(v_parentDecl_x3f_5825_);
lean_dec_ref(v_ngen_5824_);
lean_dec(v_openDecls_5823_);
lean_dec(v_currNamespace_5822_);
lean_dec_ref(v_options_5821_);
lean_dec_ref(v_mctx_5820_);
lean_dec(v_cmdEnv_x3f_5818_);
lean_dec_ref(v_env_5817_);
lean_dec(v_stx_5816_);
return v_res_5836_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0(lean_object* v_entries_5837_, lean_object* v_stx_5838_, lean_object* v_caps_5839_, lean_object* v_ctx_5840_, lean_object* v_mkItem_5841_){
_start:
{
lean_object* v_fst_5843_; uint8_t v_snd_5844_; uint8_t v___x_5863_; lean_object* v___x_5864_; 
v___x_5863_ = 0;
v___x_5864_ = l_Lean_Syntax_getSubstring_x3f(v_stx_5838_, v___x_5863_, v___x_5863_);
if (lean_obj_tag(v___x_5864_) == 0)
{
lean_object* v___x_5865_; 
v___x_5865_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v_fst_5843_ = v___x_5865_;
v_snd_5844_ = v___x_5863_;
goto v___jp_5842_;
}
else
{
lean_object* v_val_5866_; lean_object* v_str_5867_; lean_object* v_startPos_5868_; lean_object* v_stopPos_5869_; uint8_t v___y_5871_; uint8_t v___x_5873_; 
v_val_5866_ = lean_ctor_get(v___x_5864_, 0);
lean_inc(v_val_5866_);
lean_dec_ref_known(v___x_5864_, 1);
v_str_5867_ = lean_ctor_get(v_val_5866_, 0);
lean_inc_ref(v_str_5867_);
v_startPos_5868_ = lean_ctor_get(v_val_5866_, 1);
lean_inc(v_startPos_5868_);
v_stopPos_5869_ = lean_ctor_get(v_val_5866_, 2);
lean_inc(v_stopPos_5869_);
lean_dec(v_val_5866_);
v___x_5873_ = lean_string_utf8_at_end(v_str_5867_, v_stopPos_5869_);
if (v___x_5873_ == 0)
{
uint32_t v___x_5874_; uint32_t v___x_5875_; uint8_t v___x_5876_; 
v___x_5874_ = lean_string_utf8_get(v_str_5867_, v_stopPos_5869_);
v___x_5875_ = 46;
v___x_5876_ = lean_uint32_dec_eq(v___x_5874_, v___x_5875_);
if (v___x_5876_ == 0)
{
v___y_5871_ = v___x_5876_;
goto v___jp_5870_;
}
else
{
lean_object* v___x_5877_; lean_object* v___x_5878_; lean_object* v___x_5879_; 
v___x_5877_ = lean_string_utf8_extract(v_str_5867_, v_startPos_5868_, v_stopPos_5869_);
lean_dec(v_stopPos_5869_);
lean_dec(v_startPos_5868_);
lean_dec_ref(v_str_5867_);
v___x_5878_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0));
v___x_5879_ = lean_string_append(v___x_5877_, v___x_5878_);
v_fst_5843_ = v___x_5879_;
v_snd_5844_ = v___x_5876_;
goto v___jp_5842_;
}
}
else
{
v___y_5871_ = v___x_5863_;
goto v___jp_5870_;
}
v___jp_5870_:
{
lean_object* v___x_5872_; 
v___x_5872_ = lean_string_utf8_extract(v_str_5867_, v_startPos_5868_, v_stopPos_5869_);
lean_dec(v_stopPos_5869_);
lean_dec(v_startPos_5868_);
lean_dec_ref(v_str_5867_);
v_fst_5843_ = v___x_5872_;
v_snd_5844_ = v___y_5871_;
goto v___jp_5842_;
}
}
v___jp_5842_:
{
lean_object* v___f_5845_; lean_object* v___f_5846_; lean_object* v___f_5847_; lean_object* v___f_5848_; lean_object* v___f_5849_; lean_object* v___f_5850_; lean_object* v___f_5851_; lean_object* v___f_5852_; lean_object* v___f_5853_; lean_object* v___f_5854_; lean_object* v___f_5855_; lean_object* v___f_5856_; lean_object* v___f_5857_; lean_object* v___f_5858_; lean_object* v___f_5859_; lean_object* v_items_5860_; lean_object* v___x_5861_; lean_object* v_a_5862_; 
v___f_5845_ = lean_ctor_get(v_ctx_5840_, 0);
lean_inc_ref(v___f_5845_);
v___f_5846_ = lean_ctor_get(v_ctx_5840_, 1);
lean_inc(v___f_5846_);
v___f_5847_ = lean_ctor_get(v_ctx_5840_, 2);
lean_inc_ref(v___f_5847_);
lean_dec_ref(v_ctx_5840_);
v___f_5848_ = lean_ctor_get(v___f_5845_, 0);
lean_inc_ref(v___f_5848_);
v___f_5849_ = lean_ctor_get(v___f_5845_, 1);
lean_inc(v___f_5849_);
v___f_5850_ = lean_ctor_get(v___f_5845_, 2);
lean_inc_ref(v___f_5850_);
v___f_5851_ = lean_ctor_get(v___f_5845_, 3);
lean_inc_ref(v___f_5851_);
v___f_5852_ = lean_ctor_get(v___f_5845_, 4);
lean_inc_ref(v___f_5852_);
v___f_5853_ = lean_ctor_get(v___f_5845_, 5);
lean_inc(v___f_5853_);
v___f_5854_ = lean_ctor_get(v___f_5845_, 6);
lean_inc(v___f_5854_);
v___f_5855_ = lean_ctor_get(v___f_5845_, 7);
lean_inc_ref(v___f_5855_);
lean_dec_ref(v___f_5845_);
v___f_5856_ = lean_ctor_get(v_caps_5839_, 0);
lean_inc(v___f_5856_);
v___f_5857_ = lean_ctor_get(v_caps_5839_, 1);
lean_inc(v___f_5857_);
v___f_5858_ = lean_ctor_get(v_caps_5839_, 2);
lean_inc(v___f_5858_);
v___f_5859_ = lean_ctor_get(v_caps_5839_, 3);
lean_inc(v___f_5859_);
lean_dec_ref(v_caps_5839_);
v_items_5860_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0));
v___x_5861_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(v_mkItem_5841_, v_stx_5838_, v___f_5848_, v___f_5849_, v___f_5850_, v___f_5851_, v___f_5852_, v___f_5853_, v___f_5854_, v___f_5855_, v___f_5846_, v___f_5847_, v_snd_5844_, v_fst_5843_, v___f_5856_, v___f_5857_, v___f_5858_, v___f_5859_, v_items_5860_, v_entries_5837_);
lean_dec(v___f_5859_);
lean_dec(v___f_5858_);
lean_dec(v___f_5857_);
lean_dec_ref(v_fst_5843_);
lean_dec_ref(v___f_5847_);
lean_dec(v___f_5846_);
lean_dec_ref(v___f_5855_);
lean_dec(v___f_5854_);
lean_dec(v___f_5853_);
lean_dec_ref(v___f_5852_);
lean_dec_ref(v___f_5851_);
lean_dec(v___f_5849_);
lean_dec_ref(v___f_5848_);
v_a_5862_ = lean_ctor_get(v___x_5861_, 0);
lean_inc(v_a_5862_);
lean_dec_ref(v___x_5861_);
return v_a_5862_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0___boxed(lean_object* v_entries_5880_, lean_object* v_stx_5881_, lean_object* v_caps_5882_, lean_object* v_ctx_5883_, lean_object* v_mkItem_5884_){
_start:
{
lean_object* v_res_5885_; 
v_res_5885_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0(v_entries_5880_, v_stx_5881_, v_caps_5882_, v_ctx_5883_, v_mkItem_5884_);
lean_dec(v_stx_5881_);
return v_res_5885_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__1(lean_object* v_completionInfoPos_5886_, lean_object* v_uri_5887_, lean_object* v_pos_5888_, lean_object* v_stx_5889_, lean_object* v_caps_5890_, lean_object* v_ctx_5891_, lean_object* v___y_5892_, lean_object* v___y_5893_, lean_object* v___y_5894_, lean_object* v___y_5895_){
_start:
{
lean_object* v_ref_5897_; lean_object* v___x_5898_; 
v_ref_5897_ = lean_ctor_get(v___y_5894_, 2);
v___x_5898_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_5898_) == 0)
{
lean_object* v_a_5899_; lean_object* v___x_5901_; uint8_t v_isShared_5902_; uint8_t v_isSharedCheck_5911_; 
v_a_5899_ = lean_ctor_get(v___x_5898_, 0);
v_isSharedCheck_5911_ = !lean_is_exclusive(v___x_5898_);
if (v_isSharedCheck_5911_ == 0)
{
v___x_5901_ = v___x_5898_;
v_isShared_5902_ = v_isSharedCheck_5911_;
goto v_resetjp_5900_;
}
else
{
lean_inc(v_a_5899_);
lean_dec(v___x_5898_);
v___x_5901_ = lean_box(0);
v_isShared_5902_ = v_isSharedCheck_5911_;
goto v_resetjp_5900_;
}
v_resetjp_5900_:
{
lean_object* v___x_5903_; lean_object* v___f_5904_; lean_object* v___x_5905_; lean_object* v___x_5906_; lean_object* v___x_5907_; lean_object* v___x_5909_; 
v___x_5903_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_5894_);
v___f_5904_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_optionCompletion___lam__0___boxed), 7, 4);
lean_closure_set(v___f_5904_, 0, v___x_5903_);
lean_closure_set(v___f_5904_, 1, v_completionInfoPos_5886_);
lean_closure_set(v___f_5904_, 2, v_uri_5887_);
lean_closure_set(v___f_5904_, 3, v_pos_5888_);
v___x_5905_ = lean_unsigned_to_nat(1u);
v___x_5906_ = l_Lean_Syntax_getArg(v_stx_5889_, v___x_5905_);
v___x_5907_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0(v_a_5899_, v___x_5906_, v_caps_5890_, v_ctx_5891_, v___f_5904_);
lean_dec(v___x_5906_);
if (v_isShared_5902_ == 0)
{
lean_ctor_set(v___x_5901_, 0, v___x_5907_);
v___x_5909_ = v___x_5901_;
goto v_reusejp_5908_;
}
else
{
lean_object* v_reuseFailAlloc_5910_; 
v_reuseFailAlloc_5910_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5910_, 0, v___x_5907_);
v___x_5909_ = v_reuseFailAlloc_5910_;
goto v_reusejp_5908_;
}
v_reusejp_5908_:
{
return v___x_5909_;
}
}
}
else
{
lean_object* v_a_5912_; lean_object* v___x_5914_; uint8_t v_isShared_5915_; uint8_t v_isSharedCheck_5923_; 
lean_dec_ref(v_ctx_5891_);
lean_dec_ref(v_caps_5890_);
lean_dec_ref(v_pos_5888_);
lean_dec_ref(v_uri_5887_);
lean_dec(v_completionInfoPos_5886_);
v_a_5912_ = lean_ctor_get(v___x_5898_, 0);
v_isSharedCheck_5923_ = !lean_is_exclusive(v___x_5898_);
if (v_isSharedCheck_5923_ == 0)
{
v___x_5914_ = v___x_5898_;
v_isShared_5915_ = v_isSharedCheck_5923_;
goto v_resetjp_5913_;
}
else
{
lean_inc(v_a_5912_);
lean_dec(v___x_5898_);
v___x_5914_ = lean_box(0);
v_isShared_5915_ = v_isSharedCheck_5923_;
goto v_resetjp_5913_;
}
v_resetjp_5913_:
{
lean_object* v___x_5916_; lean_object* v___x_5917_; lean_object* v___x_5918_; lean_object* v___x_5919_; lean_object* v___x_5921_; 
v___x_5916_ = lean_io_error_to_string(v_a_5912_);
v___x_5917_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5917_, 0, v___x_5916_);
v___x_5918_ = l_Lean_MessageData_ofFormat(v___x_5917_);
lean_inc(v_ref_5897_);
v___x_5919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5919_, 0, v_ref_5897_);
lean_ctor_set(v___x_5919_, 1, v___x_5918_);
if (v_isShared_5915_ == 0)
{
lean_ctor_set(v___x_5914_, 0, v___x_5919_);
v___x_5921_ = v___x_5914_;
goto v_reusejp_5920_;
}
else
{
lean_object* v_reuseFailAlloc_5922_; 
v_reuseFailAlloc_5922_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5922_, 0, v___x_5919_);
v___x_5921_ = v_reuseFailAlloc_5922_;
goto v_reusejp_5920_;
}
v_reusejp_5920_:
{
return v___x_5921_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___lam__1___boxed(lean_object* v_completionInfoPos_5924_, lean_object* v_uri_5925_, lean_object* v_pos_5926_, lean_object* v_stx_5927_, lean_object* v_caps_5928_, lean_object* v_ctx_5929_, lean_object* v___y_5930_, lean_object* v___y_5931_, lean_object* v___y_5932_, lean_object* v___y_5933_, lean_object* v___y_5934_){
_start:
{
lean_object* v_res_5935_; 
v_res_5935_ = l_Lean_Server_Completion_optionCompletion___lam__1(v_completionInfoPos_5924_, v_uri_5925_, v_pos_5926_, v_stx_5927_, v_caps_5928_, v_ctx_5929_, v___y_5930_, v___y_5931_, v___y_5932_, v___y_5933_);
lean_dec(v___y_5933_);
lean_dec_ref(v___y_5932_);
lean_dec(v___y_5931_);
lean_dec_ref(v___y_5930_);
lean_dec(v_stx_5927_);
return v_res_5935_;
}
}
static lean_object* _init_l_Lean_Server_Completion_optionCompletion___closed__0(void){
_start:
{
lean_object* v___x_5936_; 
v___x_5936_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_5936_;
}
}
static lean_object* _init_l_Lean_Server_Completion_optionCompletion___closed__1(void){
_start:
{
lean_object* v___x_5937_; lean_object* v___x_5938_; 
v___x_5937_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__0, &l_Lean_Server_Completion_optionCompletion___closed__0_once, _init_l_Lean_Server_Completion_optionCompletion___closed__0);
v___x_5938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5938_, 0, v___x_5937_);
return v___x_5938_;
}
}
static lean_object* _init_l_Lean_Server_Completion_optionCompletion___closed__2(void){
_start:
{
lean_object* v___x_5939_; lean_object* v___x_5940_; lean_object* v___x_5941_; 
v___x_5939_ = lean_unsigned_to_nat(32u);
v___x_5940_ = lean_mk_empty_array_with_capacity(v___x_5939_);
v___x_5941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5941_, 0, v___x_5940_);
return v___x_5941_;
}
}
static lean_object* _init_l_Lean_Server_Completion_optionCompletion___closed__3(void){
_start:
{
size_t v___x_5942_; lean_object* v___x_5943_; lean_object* v___x_5944_; lean_object* v___x_5945_; lean_object* v___x_5946_; lean_object* v___x_5947_; 
v___x_5942_ = ((size_t)5ULL);
v___x_5943_ = lean_unsigned_to_nat(0u);
v___x_5944_ = lean_unsigned_to_nat(32u);
v___x_5945_ = lean_mk_empty_array_with_capacity(v___x_5944_);
v___x_5946_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__2, &l_Lean_Server_Completion_optionCompletion___closed__2_once, _init_l_Lean_Server_Completion_optionCompletion___closed__2);
v___x_5947_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_5947_, 0, v___x_5946_);
lean_ctor_set(v___x_5947_, 1, v___x_5945_);
lean_ctor_set(v___x_5947_, 2, v___x_5943_);
lean_ctor_set(v___x_5947_, 3, v___x_5943_);
lean_ctor_set_usize(v___x_5947_, 4, v___x_5942_);
return v___x_5947_;
}
}
static lean_object* _init_l_Lean_Server_Completion_optionCompletion___closed__4(void){
_start:
{
lean_object* v___x_5948_; lean_object* v___x_5949_; lean_object* v___x_5950_; lean_object* v___x_5951_; 
v___x_5948_ = lean_box(1);
v___x_5949_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__3, &l_Lean_Server_Completion_optionCompletion___closed__3_once, _init_l_Lean_Server_Completion_optionCompletion___closed__3);
v___x_5950_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__1, &l_Lean_Server_Completion_optionCompletion___closed__1_once, _init_l_Lean_Server_Completion_optionCompletion___closed__1);
v___x_5951_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5951_, 0, v___x_5950_);
lean_ctor_set(v___x_5951_, 1, v___x_5949_);
lean_ctor_set(v___x_5951_, 2, v___x_5948_);
return v___x_5951_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion(lean_object* v_uri_5952_, lean_object* v_pos_5953_, lean_object* v_completionInfoPos_5954_, lean_object* v_ctx_5955_, lean_object* v_stx_5956_, lean_object* v_caps_5957_){
_start:
{
lean_object* v___f_5959_; lean_object* v___x_5960_; lean_object* v___x_5961_; 
lean_inc_ref(v_ctx_5955_);
v___f_5959_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_optionCompletion___lam__1___boxed), 11, 6);
lean_closure_set(v___f_5959_, 0, v_completionInfoPos_5954_);
lean_closure_set(v___f_5959_, 1, v_uri_5952_);
lean_closure_set(v___f_5959_, 2, v_pos_5953_);
lean_closure_set(v___f_5959_, 3, v_stx_5956_);
lean_closure_set(v___f_5959_, 4, v_caps_5957_);
lean_closure_set(v___f_5959_, 5, v_ctx_5955_);
v___x_5960_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__4, &l_Lean_Server_Completion_optionCompletion___closed__4_once, _init_l_Lean_Server_Completion_optionCompletion___closed__4);
v___x_5961_ = l_Lean_Elab_ContextInfo_runMetaM___redArg(v_ctx_5955_, v___x_5960_, v___f_5959_);
return v___x_5961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_optionCompletion___boxed(lean_object* v_uri_5962_, lean_object* v_pos_5963_, lean_object* v_completionInfoPos_5964_, lean_object* v_ctx_5965_, lean_object* v_stx_5966_, lean_object* v_caps_5967_, lean_object* v_a_5968_){
_start:
{
lean_object* v_res_5969_; 
v_res_5969_ = l_Lean_Server_Completion_optionCompletion(v_uri_5962_, v_pos_5963_, v_completionInfoPos_5964_, v_ctx_5965_, v_stx_5966_, v_caps_5967_);
return v_res_5969_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0(lean_object* v_mkItem_5970_, lean_object* v_stx_5971_, lean_object* v_ctx_5972_, uint8_t v_snd_5973_, lean_object* v_fst_5974_, lean_object* v_caps_5975_, lean_object* v_init_5976_, lean_object* v_x_5977_){
_start:
{
lean_object* v___f_5978_; lean_object* v___f_5979_; lean_object* v___f_5980_; lean_object* v___f_5981_; lean_object* v___f_5982_; lean_object* v___f_5983_; lean_object* v___f_5984_; lean_object* v___f_5985_; lean_object* v___f_5986_; lean_object* v___f_5987_; lean_object* v___f_5988_; lean_object* v___f_5989_; lean_object* v___f_5990_; lean_object* v___f_5991_; lean_object* v___f_5992_; lean_object* v___x_5993_; 
v___f_5978_ = lean_ctor_get(v_ctx_5972_, 0);
lean_inc_ref(v___f_5978_);
v___f_5979_ = lean_ctor_get(v_ctx_5972_, 1);
lean_inc(v___f_5979_);
v___f_5980_ = lean_ctor_get(v_ctx_5972_, 2);
lean_inc_ref(v___f_5980_);
lean_dec_ref(v_ctx_5972_);
v___f_5981_ = lean_ctor_get(v___f_5978_, 0);
lean_inc_ref(v___f_5981_);
v___f_5982_ = lean_ctor_get(v___f_5978_, 1);
lean_inc(v___f_5982_);
v___f_5983_ = lean_ctor_get(v___f_5978_, 2);
lean_inc_ref(v___f_5983_);
v___f_5984_ = lean_ctor_get(v___f_5978_, 3);
lean_inc_ref(v___f_5984_);
v___f_5985_ = lean_ctor_get(v___f_5978_, 4);
lean_inc_ref(v___f_5985_);
v___f_5986_ = lean_ctor_get(v___f_5978_, 5);
lean_inc(v___f_5986_);
v___f_5987_ = lean_ctor_get(v___f_5978_, 6);
lean_inc(v___f_5987_);
v___f_5988_ = lean_ctor_get(v___f_5978_, 7);
lean_inc_ref(v___f_5988_);
lean_dec_ref(v___f_5978_);
v___f_5989_ = lean_ctor_get(v_caps_5975_, 0);
lean_inc(v___f_5989_);
v___f_5990_ = lean_ctor_get(v_caps_5975_, 1);
lean_inc(v___f_5990_);
v___f_5991_ = lean_ctor_get(v_caps_5975_, 2);
lean_inc(v___f_5991_);
v___f_5992_ = lean_ctor_get(v_caps_5975_, 3);
lean_inc(v___f_5992_);
lean_dec_ref(v_caps_5975_);
v___x_5993_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___flat(v_mkItem_5970_, v_stx_5971_, v___f_5981_, v___f_5982_, v___f_5983_, v___f_5984_, v___f_5985_, v___f_5986_, v___f_5987_, v___f_5988_, v___f_5979_, v___f_5980_, v_snd_5973_, v_fst_5974_, v___f_5989_, v___f_5990_, v___f_5991_, v___f_5992_, v_init_5976_, v_x_5977_);
lean_dec(v___f_5992_);
lean_dec(v___f_5991_);
lean_dec(v___f_5990_);
lean_dec_ref(v___f_5980_);
lean_dec(v___f_5979_);
lean_dec_ref(v___f_5988_);
lean_dec(v___f_5987_);
lean_dec(v___f_5986_);
lean_dec_ref(v___f_5985_);
lean_dec_ref(v___f_5984_);
lean_dec(v___f_5982_);
lean_dec_ref(v___f_5981_);
return v___x_5993_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0___boxed(lean_object* v_mkItem_5994_, lean_object* v_stx_5995_, lean_object* v_ctx_5996_, lean_object* v_snd_5997_, lean_object* v_fst_5998_, lean_object* v_caps_5999_, lean_object* v_init_6000_, lean_object* v_x_6001_){
_start:
{
uint8_t v_snd_1825__boxed_6002_; lean_object* v_res_6003_; 
v_snd_1825__boxed_6002_ = lean_unbox(v_snd_5997_);
v_res_6003_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_optionCompletion_spec__0_spec__0(v_mkItem_5994_, v_stx_5995_, v_ctx_5996_, v_snd_1825__boxed_6002_, v_fst_5998_, v_caps_5999_, v_init_6000_, v_x_6001_);
lean_dec_ref(v_fst_5998_);
lean_dec(v_stx_5995_);
return v_res_6003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0(lean_object* v_completionInfoPos_6013_, lean_object* v_uri_6014_, lean_object* v_pos_6015_, lean_object* v_name_6016_, lean_object* v_explan_6017_, lean_object* v_textEdit_x3f_6018_){
_start:
{
lean_object* v_metadata_6019_; lean_object* v_removedVersion_x3f_6020_; uint8_t v___x_6021_; lean_object* v___x_6022_; lean_object* v___x_6023_; uint8_t v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; 
v_metadata_6019_ = lean_ctor_get(v_explan_6017_, 1);
v_removedVersion_x3f_6020_ = lean_ctor_get(v_metadata_6019_, 2);
v___x_6021_ = 1;
v___x_6022_ = l_Lean_Name_toString(v_name_6016_, v___x_6021_);
v___x_6023_ = ((lean_object*)(l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__1));
v___x_6024_ = 1;
v___x_6025_ = l_Lean_ErrorExplanation_summaryWithSeverity(v_explan_6017_);
v___x_6026_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6026_, 0, v___x_6025_);
lean_ctor_set_uint8(v___x_6026_, sizeof(void*)*1, v___x_6024_);
v___x_6027_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6027_, 0, v___x_6026_);
v___x_6028_ = ((lean_object*)(l_Lean_Server_Completion_optionCompletion___lam__0___closed__2));
v___x_6029_ = lean_box(0);
v___x_6030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6030_, 0, v_completionInfoPos_6013_);
v___x_6031_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6031_, 0, v_uri_6014_);
lean_ctor_set(v___x_6031_, 1, v_pos_6015_);
lean_ctor_set(v___x_6031_, 2, v___x_6030_);
lean_ctor_set(v___x_6031_, 3, v___x_6029_);
v___x_6032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6032_, 0, v___x_6031_);
if (lean_obj_tag(v_removedVersion_x3f_6020_) == 0)
{
lean_object* v___x_6033_; 
v___x_6033_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_6033_, 0, v___x_6022_);
lean_ctor_set(v___x_6033_, 1, v___x_6023_);
lean_ctor_set(v___x_6033_, 2, v___x_6027_);
lean_ctor_set(v___x_6033_, 3, v___x_6028_);
lean_ctor_set(v___x_6033_, 4, v_textEdit_x3f_6018_);
lean_ctor_set(v___x_6033_, 5, v___x_6029_);
lean_ctor_set(v___x_6033_, 6, v___x_6032_);
lean_ctor_set(v___x_6033_, 7, v___x_6029_);
return v___x_6033_;
}
else
{
lean_object* v___x_6034_; lean_object* v___x_6035_; 
v___x_6034_ = ((lean_object*)(l_Lean_Server_Completion_errorNameCompletion___lam__0___closed__3));
v___x_6035_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_6035_, 0, v___x_6022_);
lean_ctor_set(v___x_6035_, 1, v___x_6023_);
lean_ctor_set(v___x_6035_, 2, v___x_6027_);
lean_ctor_set(v___x_6035_, 3, v___x_6028_);
lean_ctor_set(v___x_6035_, 4, v_textEdit_x3f_6018_);
lean_ctor_set(v___x_6035_, 5, v___x_6029_);
lean_ctor_set(v___x_6035_, 6, v___x_6032_);
lean_ctor_set(v___x_6035_, 7, v___x_6034_);
return v___x_6035_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__0___boxed(lean_object* v_completionInfoPos_6036_, lean_object* v_uri_6037_, lean_object* v_pos_6038_, lean_object* v_name_6039_, lean_object* v_explan_6040_, lean_object* v_textEdit_x3f_6041_){
_start:
{
lean_object* v_res_6042_; 
v_res_6042_ = l_Lean_Server_Completion_errorNameCompletion___lam__0(v_completionInfoPos_6036_, v_uri_6037_, v_pos_6038_, v_name_6039_, v_explan_6040_, v_textEdit_x3f_6041_);
lean_dec_ref(v_explan_6040_);
return v_res_6042_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(lean_object* v_init_6043_, lean_object* v_x_6044_){
_start:
{
if (lean_obj_tag(v_x_6044_) == 0)
{
lean_object* v_k_6045_; lean_object* v_v_6046_; lean_object* v_l_6047_; lean_object* v_r_6048_; lean_object* v___x_6049_; lean_object* v___x_6050_; lean_object* v___x_6051_; 
v_k_6045_ = lean_ctor_get(v_x_6044_, 1);
v_v_6046_ = lean_ctor_get(v_x_6044_, 2);
v_l_6047_ = lean_ctor_get(v_x_6044_, 3);
v_r_6048_ = lean_ctor_get(v_x_6044_, 4);
v___x_6049_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(v_init_6043_, v_l_6047_);
lean_inc(v_v_6046_);
lean_inc(v_k_6045_);
v___x_6050_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6050_, 0, v_k_6045_);
lean_ctor_set(v___x_6050_, 1, v_v_6046_);
v___x_6051_ = lean_array_push(v___x_6049_, v___x_6050_);
v_init_6043_ = v___x_6051_;
v_x_6044_ = v_r_6048_;
goto _start;
}
else
{
return v_init_6043_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1___boxed(lean_object* v_init_6053_, lean_object* v_x_6054_){
_start:
{
lean_object* v_res_6055_; 
v_res_6055_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(v_init_6053_, v_x_6054_);
lean_dec(v_x_6054_);
return v_res_6055_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(uint8_t v___x_6056_, lean_object* v_e_6057_, lean_object* v_e_x27_6058_){
_start:
{
lean_object* v_fst_6059_; lean_object* v_fst_6060_; lean_object* v___x_6061_; lean_object* v___x_6062_; uint8_t v___x_6063_; 
v_fst_6059_ = lean_ctor_get(v_e_6057_, 0);
lean_inc(v_fst_6059_);
lean_dec_ref(v_e_6057_);
v_fst_6060_ = lean_ctor_get(v_e_x27_6058_, 0);
lean_inc(v_fst_6060_);
lean_dec_ref(v_e_x27_6058_);
v___x_6061_ = l_Lean_Name_toString(v_fst_6059_, v___x_6056_);
v___x_6062_ = l_Lean_Name_toString(v_fst_6060_, v___x_6056_);
v___x_6063_ = lean_string_dec_lt(v___x_6061_, v___x_6062_);
lean_dec_ref(v___x_6062_);
lean_dec_ref(v___x_6061_);
return v___x_6063_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0___boxed(lean_object* v___x_6064_, lean_object* v_e_6065_, lean_object* v_e_x27_6066_){
_start:
{
uint8_t v___x_1698__boxed_6067_; uint8_t v_res_6068_; lean_object* v_r_6069_; 
v___x_1698__boxed_6067_ = lean_unbox(v___x_6064_);
v_res_6068_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(v___x_1698__boxed_6067_, v_e_6065_, v_e_x27_6066_);
v_r_6069_ = lean_box(v_res_6068_);
return v_r_6069_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize(size_t v_n_6070_, size_t v_lo_6071_, size_t v_hi_6072_, lean_object* v_fst_6073_, lean_object* v_snd_6074_, lean_object* v_as_6075_, lean_object* v_i_6076_, size_t v_k_6077_){
_start:
{
lean_object* v_hi_6078_; lean_object* v_k_6079_; uint8_t v___x_6080_; 
v_hi_6078_ = lean_usize_to_nat(v_hi_6072_);
v_k_6079_ = lean_usize_to_nat(v_k_6077_);
v___x_6080_ = lean_usize_dec_lt(v_k_6077_, v_hi_6072_);
if (v___x_6080_ == 0)
{
lean_object* v___x_6081_; lean_object* v___x_6082_; 
lean_dec(v_k_6079_);
lean_dec(v_fst_6073_);
v___x_6081_ = lean_array_fswap(v_as_6075_, v_i_6076_, v_hi_6078_);
lean_dec(v_hi_6078_);
v___x_6082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6082_, 0, v_i_6076_);
lean_ctor_set(v___x_6082_, 1, v___x_6081_);
return v___x_6082_;
}
else
{
lean_object* v___x_6083_; lean_object* v_fst_6084_; lean_object* v___x_6085_; lean_object* v___x_6086_; uint8_t v___x_6087_; 
lean_dec(v_hi_6078_);
v___x_6083_ = lean_array_uget_borrowed(v_as_6075_, v_k_6077_);
v_fst_6084_ = lean_ctor_get(v___x_6083_, 0);
lean_inc(v_fst_6084_);
v___x_6085_ = l_Lean_Name_toString(v_fst_6084_, v___x_6080_);
lean_inc(v_fst_6073_);
v___x_6086_ = l_Lean_Name_toString(v_fst_6073_, v___x_6080_);
v___x_6087_ = lean_string_dec_lt(v___x_6085_, v___x_6086_);
lean_dec_ref(v___x_6086_);
lean_dec_ref(v___x_6085_);
if (v___x_6087_ == 0)
{
size_t v___x_6088_; size_t v___x_6089_; 
lean_dec(v_k_6079_);
v___x_6088_ = ((size_t)1ULL);
v___x_6089_ = lean_usize_add(v_k_6077_, v___x_6088_);
v_k_6077_ = v___x_6089_;
goto _start;
}
else
{
lean_object* v___x_6091_; lean_object* v___x_6092_; lean_object* v___x_6093_; size_t v___x_6094_; size_t v___x_6095_; 
v___x_6091_ = lean_array_fswap(v_as_6075_, v_i_6076_, v_k_6079_);
lean_dec(v_k_6079_);
v___x_6092_ = lean_unsigned_to_nat(1u);
v___x_6093_ = lean_nat_add(v_i_6076_, v___x_6092_);
lean_dec(v_i_6076_);
v___x_6094_ = ((size_t)1ULL);
v___x_6095_ = lean_usize_add(v_k_6077_, v___x_6094_);
v_as_6075_ = v___x_6091_;
v_i_6076_ = v___x_6093_;
v_k_6077_ = v___x_6095_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(lean_object* v_n_6097_, lean_object* v_lo_6098_, lean_object* v_hi_6099_, lean_object* v_fst_6100_, lean_object* v_snd_6101_, lean_object* v_as_6102_, lean_object* v_i_6103_, lean_object* v_k_6104_){
_start:
{
uint8_t v___x_6122_; 
v___x_6122_ = lean_is_scalar(v_n_6097_);
if (v___x_6122_ == 0)
{
goto v___jp_6105_;
}
else
{
uint8_t v___x_6123_; 
v___x_6123_ = lean_is_scalar(v_lo_6098_);
if (v___x_6123_ == 0)
{
goto v___jp_6105_;
}
else
{
uint8_t v___x_6124_; 
v___x_6124_ = lean_is_scalar(v_hi_6099_);
if (v___x_6124_ == 0)
{
goto v___jp_6105_;
}
else
{
uint8_t v___x_6125_; 
v___x_6125_ = lean_is_scalar(v_k_6104_);
if (v___x_6125_ == 0)
{
goto v___jp_6105_;
}
else
{
size_t v___x_6126_; size_t v___x_6127_; size_t v___x_6128_; size_t v___x_6129_; lean_object* v___x_6130_; 
v___x_6126_ = lean_usize_of_nat(v_n_6097_);
v___x_6127_ = lean_usize_of_nat(v_lo_6098_);
v___x_6128_ = lean_usize_of_nat(v_hi_6099_);
v___x_6129_ = lean_usize_of_nat(v_k_6104_);
lean_dec(v_k_6104_);
v___x_6130_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize(v___x_6126_, v___x_6127_, v___x_6128_, v_fst_6100_, v_snd_6101_, v_as_6102_, v_i_6103_, v___x_6129_);
return v___x_6130_;
}
}
}
}
v___jp_6105_:
{
uint8_t v___x_6106_; 
v___x_6106_ = lean_nat_dec_lt(v_k_6104_, v_hi_6099_);
if (v___x_6106_ == 0)
{
lean_object* v___x_6107_; lean_object* v___x_6108_; 
lean_dec(v_k_6104_);
lean_dec(v_fst_6100_);
v___x_6107_ = lean_array_fswap(v_as_6102_, v_i_6103_, v_hi_6099_);
v___x_6108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6108_, 0, v_i_6103_);
lean_ctor_set(v___x_6108_, 1, v___x_6107_);
return v___x_6108_;
}
else
{
lean_object* v___x_6109_; lean_object* v_fst_6110_; lean_object* v___x_6111_; lean_object* v___x_6112_; uint8_t v___x_6113_; 
v___x_6109_ = lean_array_fget_borrowed(v_as_6102_, v_k_6104_);
v_fst_6110_ = lean_ctor_get(v___x_6109_, 0);
lean_inc(v_fst_6110_);
v___x_6111_ = l_Lean_Name_toString(v_fst_6110_, v___x_6106_);
lean_inc(v_fst_6100_);
v___x_6112_ = l_Lean_Name_toString(v_fst_6100_, v___x_6106_);
v___x_6113_ = lean_string_dec_lt(v___x_6111_, v___x_6112_);
lean_dec_ref(v___x_6112_);
lean_dec_ref(v___x_6111_);
if (v___x_6113_ == 0)
{
lean_object* v___x_6114_; lean_object* v___x_6115_; 
v___x_6114_ = lean_unsigned_to_nat(1u);
v___x_6115_ = lean_nat_add(v_k_6104_, v___x_6114_);
lean_dec(v_k_6104_);
v_k_6104_ = v___x_6115_;
goto _start;
}
else
{
lean_object* v___x_6117_; lean_object* v___x_6118_; lean_object* v___x_6119_; lean_object* v___x_6120_; 
v___x_6117_ = lean_array_fswap(v_as_6102_, v_i_6103_, v_k_6104_);
v___x_6118_ = lean_unsigned_to_nat(1u);
v___x_6119_ = lean_nat_add(v_i_6103_, v___x_6118_);
lean_dec(v_i_6103_);
v___x_6120_ = lean_nat_add(v_k_6104_, v___x_6118_);
lean_dec(v_k_6104_);
v_as_6102_ = v___x_6117_;
v_i_6103_ = v___x_6119_;
v_k_6104_ = v___x_6120_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize___boxed(lean_object* v_n_6131_, lean_object* v_lo_6132_, lean_object* v_hi_6133_, lean_object* v_fst_6134_, lean_object* v_snd_6135_, lean_object* v_as_6136_, lean_object* v_i_6137_, lean_object* v_k_6138_){
_start:
{
size_t v_n_boxed_6139_; size_t v_lo_boxed_6140_; size_t v_hi_boxed_6141_; size_t v_k_boxed_6142_; lean_object* v_res_6143_; 
v_n_boxed_6139_ = lean_unbox_usize(v_n_6131_);
lean_dec(v_n_6131_);
v_lo_boxed_6140_ = lean_unbox_usize(v_lo_6132_);
lean_dec(v_lo_6132_);
v_hi_boxed_6141_ = lean_unbox_usize(v_hi_6133_);
lean_dec(v_hi_6133_);
v_k_boxed_6142_ = lean_unbox_usize(v_k_6138_);
lean_dec(v_k_6138_);
v_res_6143_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___usize(v_n_boxed_6139_, v_lo_boxed_6140_, v_hi_boxed_6141_, v_fst_6134_, v_snd_6135_, v_as_6136_, v_i_6137_, v_k_boxed_6142_);
lean_dec_ref(v_snd_6135_);
return v_res_6143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg___boxed(lean_object* v_n_6144_, lean_object* v_lo_6145_, lean_object* v_hi_6146_, lean_object* v_fst_6147_, lean_object* v_snd_6148_, lean_object* v_as_6149_, lean_object* v_i_6150_, lean_object* v_k_6151_){
_start:
{
lean_object* v_res_6152_; 
v_res_6152_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(v_n_6144_, v_lo_6145_, v_hi_6146_, v_fst_6147_, v_snd_6148_, v_as_6149_, v_i_6150_, v_k_6151_);
lean_dec_ref(v_snd_6148_);
lean_dec(v_hi_6146_);
lean_dec(v_lo_6145_);
lean_dec(v_n_6144_);
return v_res_6152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(lean_object* v_n_6153_, lean_object* v_as_6154_, lean_object* v_lo_6155_, lean_object* v_hi_6156_){
_start:
{
uint8_t v___x_6157_; 
v___x_6157_ = lean_nat_dec_lt(v_lo_6155_, v_hi_6156_);
if (v___x_6157_ == 0)
{
lean_dec(v_lo_6155_);
return v_as_6154_;
}
else
{
lean_object* v___y_6159_; lean_object* v___x_6171_; lean_object* v___x_6172_; lean_object* v_mid_6173_; lean_object* v___y_6175_; lean_object* v___y_6181_; lean_object* v___x_6186_; lean_object* v___x_6187_; uint8_t v___x_6188_; 
v___x_6171_ = lean_nat_add(v_lo_6155_, v_hi_6156_);
v___x_6172_ = lean_unsigned_to_nat(1u);
v_mid_6173_ = lean_nat_shiftr(v___x_6171_, v___x_6172_);
lean_dec(v___x_6171_);
v___x_6186_ = lean_array_fget_borrowed(v_as_6154_, v_mid_6173_);
v___x_6187_ = lean_array_fget_borrowed(v_as_6154_, v_lo_6155_);
lean_inc(v___x_6187_);
lean_inc(v___x_6186_);
v___x_6188_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(v___x_6157_, v___x_6186_, v___x_6187_);
if (v___x_6188_ == 0)
{
v___y_6181_ = v_as_6154_;
goto v___jp_6180_;
}
else
{
lean_object* v___x_6189_; 
v___x_6189_ = lean_array_fswap(v_as_6154_, v_lo_6155_, v_mid_6173_);
v___y_6181_ = v___x_6189_;
goto v___jp_6180_;
}
v___jp_6158_:
{
lean_object* v_pivot_6160_; lean_object* v___f_6161_; lean_object* v___f_6162_; lean_object* v___x_6163_; lean_object* v_fst_6164_; lean_object* v_snd_6165_; uint8_t v___x_6166_; 
v_pivot_6160_ = lean_array_fget_borrowed(v___y_6159_, v_hi_6156_);
v___f_6161_ = lean_ctor_get(v_pivot_6160_, 0);
lean_inc(v___f_6161_);
v___f_6162_ = lean_ctor_get(v_pivot_6160_, 1);
lean_inc(v___f_6162_);
lean_inc_n(v_lo_6155_, 2);
v___x_6163_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(v_n_6153_, v_lo_6155_, v_hi_6156_, v___f_6161_, v___f_6162_, v___y_6159_, v_lo_6155_, v_lo_6155_);
lean_dec(v___f_6162_);
v_fst_6164_ = lean_ctor_get(v___x_6163_, 0);
lean_inc(v_fst_6164_);
v_snd_6165_ = lean_ctor_get(v___x_6163_, 1);
lean_inc(v_snd_6165_);
lean_dec_ref(v___x_6163_);
v___x_6166_ = lean_nat_dec_le(v_hi_6156_, v_fst_6164_);
if (v___x_6166_ == 0)
{
lean_object* v___x_6167_; lean_object* v___x_6168_; lean_object* v___x_6169_; 
v___x_6167_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(v_n_6153_, v_snd_6165_, v_lo_6155_, v_fst_6164_);
v___x_6168_ = lean_unsigned_to_nat(1u);
v___x_6169_ = lean_nat_add(v_fst_6164_, v___x_6168_);
lean_dec(v_fst_6164_);
v_as_6154_ = v___x_6167_;
v_lo_6155_ = v___x_6169_;
goto _start;
}
else
{
lean_dec(v_fst_6164_);
lean_dec(v_lo_6155_);
return v_snd_6165_;
}
}
v___jp_6174_:
{
lean_object* v___x_6176_; lean_object* v___x_6177_; uint8_t v___x_6178_; 
v___x_6176_ = lean_array_fget_borrowed(v___y_6175_, v_mid_6173_);
v___x_6177_ = lean_array_fget_borrowed(v___y_6175_, v_hi_6156_);
lean_inc(v___x_6177_);
lean_inc(v___x_6176_);
v___x_6178_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(v___x_6157_, v___x_6176_, v___x_6177_);
if (v___x_6178_ == 0)
{
lean_dec(v_mid_6173_);
v___y_6159_ = v___y_6175_;
goto v___jp_6158_;
}
else
{
lean_object* v___x_6179_; 
v___x_6179_ = lean_array_fswap(v___y_6175_, v_mid_6173_, v_hi_6156_);
lean_dec(v_mid_6173_);
v___y_6159_ = v___x_6179_;
goto v___jp_6158_;
}
}
v___jp_6180_:
{
lean_object* v___x_6182_; lean_object* v___x_6183_; uint8_t v___x_6184_; 
v___x_6182_ = lean_array_fget_borrowed(v___y_6181_, v_hi_6156_);
v___x_6183_ = lean_array_fget_borrowed(v___y_6181_, v_lo_6155_);
lean_inc(v___x_6183_);
lean_inc(v___x_6182_);
v___x_6184_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___lam__0(v___x_6157_, v___x_6182_, v___x_6183_);
if (v___x_6184_ == 0)
{
v___y_6175_ = v___y_6181_;
goto v___jp_6174_;
}
else
{
lean_object* v___x_6185_; 
v___x_6185_ = lean_array_fswap(v___y_6181_, v_lo_6155_, v_hi_6156_);
v___y_6175_ = v___x_6185_;
goto v___jp_6174_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg___boxed(lean_object* v_n_6190_, lean_object* v_as_6191_, lean_object* v_lo_6192_, lean_object* v_hi_6193_){
_start:
{
lean_object* v_res_6194_; 
v_res_6194_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(v_n_6190_, v_as_6191_, v_lo_6192_, v_hi_6193_);
lean_dec(v_hi_6193_);
lean_dec(v_n_6190_);
return v_res_6194_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg(lean_object* v___y_6197_){
_start:
{
lean_object* v___x_6199_; lean_object* v___x_6200_; lean_object* v_env_6201_; lean_object* v___x_6202_; lean_object* v_toEnvExtension_6203_; lean_object* v_asyncMode_6204_; lean_object* v___x_6205_; lean_object* v___x_6206_; lean_object* v___x_6207_; lean_object* v___x_6208_; lean_object* v___x_6209_; lean_object* v___x_6210_; uint8_t v___x_6211_; 
v___x_6199_ = lean_box(1);
v___x_6200_ = lean_st_ref_get(v___y_6197_);
v_env_6201_ = lean_ctor_get(v___x_6200_, 0);
lean_inc_ref(v_env_6201_);
lean_dec(v___x_6200_);
v___x_6202_ = l_Lean_errorExplanationExt;
v_toEnvExtension_6203_ = lean_ctor_get(v___x_6202_, 0);
v_asyncMode_6204_ = lean_ctor_get(v_toEnvExtension_6203_, 2);
v___x_6205_ = lean_box(0);
v___x_6206_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_6199_, v___x_6202_, v_env_6201_, v_asyncMode_6204_, v___x_6205_);
v___x_6207_ = lean_unsigned_to_nat(0u);
v___x_6208_ = ((lean_object*)(l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___closed__0));
v___x_6209_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(v___x_6208_, v___x_6206_);
lean_dec(v___x_6206_);
v___x_6210_ = lean_array_get_size(v___x_6209_);
v___x_6211_ = lean_nat_dec_eq(v___x_6210_, v___x_6207_);
if (v___x_6211_ == 0)
{
lean_object* v___y_6213_; lean_object* v___y_6214_; lean_object* v___x_6217_; lean_object* v___x_6218_; lean_object* v___y_6220_; uint8_t v___x_6222_; 
v___x_6217_ = lean_unsigned_to_nat(1u);
v___x_6218_ = lean_nat_sub(v___x_6210_, v___x_6217_);
v___x_6222_ = lean_nat_dec_le(v___x_6207_, v___x_6218_);
if (v___x_6222_ == 0)
{
lean_inc(v___x_6218_);
v___y_6220_ = v___x_6218_;
goto v___jp_6219_;
}
else
{
v___y_6220_ = v___x_6207_;
goto v___jp_6219_;
}
v___jp_6212_:
{
lean_object* v___x_6215_; lean_object* v___x_6216_; 
v___x_6215_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(v___x_6210_, v___x_6209_, v___y_6213_, v___y_6214_);
lean_dec(v___y_6214_);
v___x_6216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6216_, 0, v___x_6215_);
return v___x_6216_;
}
v___jp_6219_:
{
uint8_t v___x_6221_; 
v___x_6221_ = lean_nat_dec_le(v___y_6220_, v___x_6218_);
if (v___x_6221_ == 0)
{
lean_dec(v___x_6218_);
lean_inc(v___y_6220_);
v___y_6213_ = v___y_6220_;
v___y_6214_ = v___y_6220_;
goto v___jp_6212_;
}
else
{
v___y_6213_ = v___y_6220_;
v___y_6214_ = v___x_6218_;
goto v___jp_6212_;
}
}
}
else
{
lean_object* v___x_6223_; 
v___x_6223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6223_, 0, v___x_6209_);
return v___x_6223_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg___boxed(lean_object* v___y_6224_, lean_object* v___y_6225_){
_start:
{
lean_object* v_res_6226_; 
v_res_6226_ = l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg(v___y_6224_);
lean_dec(v___y_6224_);
return v_res_6226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat(lean_object* v_mkItem_6227_, lean_object* v_stx_6228_, lean_object* v_env_6229_, lean_object* v_cmdEnv_x3f_6230_, lean_object* v_fileMap_6231_, lean_object* v_mctx_6232_, lean_object* v_options_6233_, lean_object* v_currNamespace_6234_, lean_object* v_openDecls_6235_, lean_object* v_ngen_6236_, lean_object* v_parentDecl_x3f_6237_, lean_object* v_autoImplicits_6238_, uint8_t v_snd_6239_, lean_object* v_fst_6240_, lean_object* v_textDocument_x3f_6241_, lean_object* v_window_x3f_6242_, lean_object* v_workspace_x3f_6243_, lean_object* v_lean_x3f_6244_, lean_object* v_as_6245_, size_t v_sz_6246_, size_t v_i_6247_, lean_object* v_b_6248_){
_start:
{
uint8_t v___x_6249_; 
v___x_6249_ = lean_usize_dec_lt(v_i_6247_, v_sz_6246_);
if (v___x_6249_ == 0)
{
lean_dec(v_textDocument_x3f_6241_);
lean_dec_ref(v_fileMap_6231_);
lean_dec_ref(v_mkItem_6227_);
return v_b_6248_;
}
else
{
lean_object* v_a_6250_; lean_object* v_fst_6251_; lean_object* v_snd_6252_; lean_object* v_a_6254_; lean_object* v___x_6258_; uint8_t v___x_6259_; 
v_a_6250_ = lean_array_uget_borrowed(v_as_6245_, v_i_6247_);
v_fst_6251_ = lean_ctor_get(v_a_6250_, 0);
v_snd_6252_ = lean_ctor_get(v_a_6250_, 1);
lean_inc(v_fst_6251_);
v___x_6258_ = l_Lean_Name_toString(v_fst_6251_, v___x_6249_);
v___x_6259_ = l_Lean_String_charactersIn(v_fst_6240_, v___x_6258_);
if (v___x_6259_ == 0)
{
lean_dec_ref(v___x_6258_);
v_a_6254_ = v_b_6248_;
goto v___jp_6253_;
}
else
{
lean_object* v___y_6261_; 
if (lean_obj_tag(v_textDocument_x3f_6241_) == 0)
{
lean_dec_ref(v___x_6258_);
goto v___jp_6264_;
}
else
{
lean_object* v_val_6266_; lean_object* v_completion_x3f_6267_; lean_object* v___x_6269_; uint8_t v_isShared_6270_; uint8_t v_isSharedCheck_6305_; 
v_val_6266_ = lean_ctor_get(v_textDocument_x3f_6241_, 0);
lean_inc(v_val_6266_);
v_completion_x3f_6267_ = lean_ctor_get(v_val_6266_, 0);
v_isSharedCheck_6305_ = !lean_is_exclusive(v_val_6266_);
if (v_isSharedCheck_6305_ == 0)
{
lean_object* v_unused_6306_; lean_object* v_unused_6307_; 
v_unused_6306_ = lean_ctor_get(v_val_6266_, 2);
lean_dec(v_unused_6306_);
v_unused_6307_ = lean_ctor_get(v_val_6266_, 1);
lean_dec(v_unused_6307_);
v___x_6269_ = v_val_6266_;
v_isShared_6270_ = v_isSharedCheck_6305_;
goto v_resetjp_6268_;
}
else
{
lean_inc(v_completion_x3f_6267_);
lean_dec(v_val_6266_);
v___x_6269_ = lean_box(0);
v_isShared_6270_ = v_isSharedCheck_6305_;
goto v_resetjp_6268_;
}
v_resetjp_6268_:
{
if (lean_obj_tag(v_completion_x3f_6267_) == 0)
{
lean_del_object(v___x_6269_);
lean_dec_ref(v___x_6258_);
goto v___jp_6264_;
}
else
{
lean_object* v_val_6271_; 
v_val_6271_ = lean_ctor_get(v_completion_x3f_6267_, 0);
lean_inc(v_val_6271_);
lean_dec_ref_known(v_completion_x3f_6267_, 1);
if (lean_obj_tag(v_val_6271_) == 0)
{
lean_del_object(v___x_6269_);
lean_dec_ref(v___x_6258_);
goto v___jp_6264_;
}
else
{
lean_object* v_val_6272_; 
v_val_6272_ = lean_ctor_get(v_val_6271_, 0);
lean_inc(v_val_6272_);
lean_dec_ref_known(v_val_6271_, 1);
if (lean_obj_tag(v_val_6272_) == 0)
{
lean_del_object(v___x_6269_);
lean_dec_ref(v___x_6258_);
goto v___jp_6264_;
}
else
{
lean_object* v_val_6273_; uint8_t v___x_6274_; 
v_val_6273_ = lean_ctor_get(v_val_6272_, 0);
lean_inc(v_val_6273_);
lean_dec_ref_known(v_val_6272_, 1);
v___x_6274_ = lean_unbox(v_val_6273_);
lean_dec(v_val_6273_);
if (v___x_6274_ == 0)
{
lean_del_object(v___x_6269_);
lean_dec_ref(v___x_6258_);
goto v___jp_6264_;
}
else
{
uint8_t v___x_6275_; lean_object* v___x_6276_; 
v___x_6275_ = 0;
v___x_6276_ = l_Lean_Syntax_getRange_x3f(v_stx_6228_, v___x_6275_);
if (lean_obj_tag(v___x_6276_) == 1)
{
lean_object* v_val_6277_; lean_object* v___x_6279_; uint8_t v_isShared_6280_; uint8_t v_isSharedCheck_6303_; 
v_val_6277_ = lean_ctor_get(v___x_6276_, 0);
v_isSharedCheck_6303_ = !lean_is_exclusive(v___x_6276_);
if (v_isSharedCheck_6303_ == 0)
{
v___x_6279_ = v___x_6276_;
v_isShared_6280_ = v_isSharedCheck_6303_;
goto v_resetjp_6278_;
}
else
{
lean_inc(v_val_6277_);
lean_dec(v___x_6276_);
v___x_6279_ = lean_box(0);
v_isShared_6280_ = v_isSharedCheck_6303_;
goto v_resetjp_6278_;
}
v_resetjp_6278_:
{
lean_object* v_start_6281_; lean_object* v_stop_6282_; lean_object* v___x_6284_; uint8_t v_isShared_6285_; uint8_t v_isSharedCheck_6302_; 
v_start_6281_ = lean_ctor_get(v_val_6277_, 0);
v_stop_6282_ = lean_ctor_get(v_val_6277_, 1);
v_isSharedCheck_6302_ = !lean_is_exclusive(v_val_6277_);
if (v_isSharedCheck_6302_ == 0)
{
v___x_6284_ = v_val_6277_;
v_isShared_6285_ = v_isSharedCheck_6302_;
goto v_resetjp_6283_;
}
else
{
lean_inc(v_stop_6282_);
lean_inc(v_start_6281_);
lean_dec(v_val_6277_);
v___x_6284_ = lean_box(0);
v_isShared_6285_ = v_isSharedCheck_6302_;
goto v_resetjp_6283_;
}
v_resetjp_6283_:
{
lean_object* v___y_6287_; lean_object* v___y_6288_; 
if (v_snd_6239_ == 0)
{
v___y_6287_ = v_start_6281_;
v___y_6288_ = v_stop_6282_;
goto v___jp_6286_;
}
else
{
lean_object* v___x_6300_; lean_object* v___x_6301_; 
v___x_6300_ = lean_unsigned_to_nat(1u);
v___x_6301_ = lean_nat_add(v_stop_6282_, v___x_6300_);
lean_dec(v_stop_6282_);
v___y_6287_ = v_start_6281_;
v___y_6288_ = v___x_6301_;
goto v___jp_6286_;
}
v___jp_6286_:
{
lean_object* v___x_6289_; lean_object* v___x_6290_; lean_object* v_range_6292_; 
lean_inc_ref_n(v_fileMap_6231_, 2);
v___x_6289_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_6231_, v___y_6287_);
lean_dec(v___y_6287_);
v___x_6290_ = l_Lean_FileMap_utf8PosToLspPos(v_fileMap_6231_, v___y_6288_);
lean_dec(v___y_6288_);
if (v_isShared_6285_ == 0)
{
lean_ctor_set(v___x_6284_, 1, v___x_6290_);
lean_ctor_set(v___x_6284_, 0, v___x_6289_);
v_range_6292_ = v___x_6284_;
goto v_reusejp_6291_;
}
else
{
lean_object* v_reuseFailAlloc_6299_; 
v_reuseFailAlloc_6299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6299_, 0, v___x_6289_);
lean_ctor_set(v_reuseFailAlloc_6299_, 1, v___x_6290_);
v_range_6292_ = v_reuseFailAlloc_6299_;
goto v_reusejp_6291_;
}
v_reusejp_6291_:
{
lean_object* v___x_6294_; 
lean_inc_ref(v_range_6292_);
if (v_isShared_6270_ == 0)
{
lean_ctor_set(v___x_6269_, 2, v_range_6292_);
lean_ctor_set(v___x_6269_, 1, v_range_6292_);
lean_ctor_set(v___x_6269_, 0, v___x_6258_);
v___x_6294_ = v___x_6269_;
goto v_reusejp_6293_;
}
else
{
lean_object* v_reuseFailAlloc_6298_; 
v_reuseFailAlloc_6298_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_6298_, 0, v___x_6258_);
lean_ctor_set(v_reuseFailAlloc_6298_, 1, v_range_6292_);
lean_ctor_set(v_reuseFailAlloc_6298_, 2, v_range_6292_);
v___x_6294_ = v_reuseFailAlloc_6298_;
goto v_reusejp_6293_;
}
v_reusejp_6293_:
{
lean_object* v___x_6296_; 
if (v_isShared_6280_ == 0)
{
lean_ctor_set(v___x_6279_, 0, v___x_6294_);
v___x_6296_ = v___x_6279_;
goto v_reusejp_6295_;
}
else
{
lean_object* v_reuseFailAlloc_6297_; 
v_reuseFailAlloc_6297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6297_, 0, v___x_6294_);
v___x_6296_ = v_reuseFailAlloc_6297_;
goto v_reusejp_6295_;
}
v_reusejp_6295_:
{
v___y_6261_ = v___x_6296_;
goto v___jp_6260_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_6304_; 
lean_dec(v___x_6276_);
lean_del_object(v___x_6269_);
lean_dec_ref(v___x_6258_);
v___x_6304_ = lean_box(0);
v___y_6261_ = v___x_6304_;
goto v___jp_6260_;
}
}
}
}
}
}
}
v___jp_6260_:
{
lean_object* v___x_6262_; lean_object* v_items_6263_; 
lean_inc_ref(v_mkItem_6227_);
lean_inc(v_snd_6252_);
lean_inc(v_fst_6251_);
v___x_6262_ = lean_apply_3(v_mkItem_6227_, v_fst_6251_, v_snd_6252_, v___y_6261_);
v_items_6263_ = lean_array_push(v_b_6248_, v___x_6262_);
v_a_6254_ = v_items_6263_;
goto v___jp_6253_;
}
v___jp_6264_:
{
lean_object* v___x_6265_; 
v___x_6265_ = lean_box(0);
v___y_6261_ = v___x_6265_;
goto v___jp_6260_;
}
}
v___jp_6253_:
{
size_t v___x_6255_; size_t v___x_6256_; 
v___x_6255_ = ((size_t)1ULL);
v___x_6256_ = lean_usize_add(v_i_6247_, v___x_6255_);
v_i_6247_ = v___x_6256_;
v_b_6248_ = v_a_6254_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat___boxed(lean_object** _args){
lean_object* v_mkItem_6308_ = _args[0];
lean_object* v_stx_6309_ = _args[1];
lean_object* v_env_6310_ = _args[2];
lean_object* v_cmdEnv_x3f_6311_ = _args[3];
lean_object* v_fileMap_6312_ = _args[4];
lean_object* v_mctx_6313_ = _args[5];
lean_object* v_options_6314_ = _args[6];
lean_object* v_currNamespace_6315_ = _args[7];
lean_object* v_openDecls_6316_ = _args[8];
lean_object* v_ngen_6317_ = _args[9];
lean_object* v_parentDecl_x3f_6318_ = _args[10];
lean_object* v_autoImplicits_6319_ = _args[11];
lean_object* v_snd_6320_ = _args[12];
lean_object* v_fst_6321_ = _args[13];
lean_object* v_textDocument_x3f_6322_ = _args[14];
lean_object* v_window_x3f_6323_ = _args[15];
lean_object* v_workspace_x3f_6324_ = _args[16];
lean_object* v_lean_x3f_6325_ = _args[17];
lean_object* v_as_6326_ = _args[18];
lean_object* v_sz_6327_ = _args[19];
lean_object* v_i_6328_ = _args[20];
lean_object* v_b_6329_ = _args[21];
_start:
{
uint8_t v_snd_1932__boxed_6330_; size_t v_sz_boxed_6331_; size_t v_i_boxed_6332_; lean_object* v_res_6333_; 
v_snd_1932__boxed_6330_ = lean_unbox(v_snd_6320_);
v_sz_boxed_6331_ = lean_unbox_usize(v_sz_6327_);
lean_dec(v_sz_6327_);
v_i_boxed_6332_ = lean_unbox_usize(v_i_6328_);
lean_dec(v_i_6328_);
v_res_6333_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat(v_mkItem_6308_, v_stx_6309_, v_env_6310_, v_cmdEnv_x3f_6311_, v_fileMap_6312_, v_mctx_6313_, v_options_6314_, v_currNamespace_6315_, v_openDecls_6316_, v_ngen_6317_, v_parentDecl_x3f_6318_, v_autoImplicits_6319_, v_snd_1932__boxed_6330_, v_fst_6321_, v_textDocument_x3f_6322_, v_window_x3f_6323_, v_workspace_x3f_6324_, v_lean_x3f_6325_, v_as_6326_, v_sz_boxed_6331_, v_i_boxed_6332_, v_b_6329_);
lean_dec_ref(v_as_6326_);
lean_dec(v_lean_x3f_6325_);
lean_dec(v_workspace_x3f_6324_);
lean_dec(v_window_x3f_6323_);
lean_dec_ref(v_fst_6321_);
lean_dec_ref(v_autoImplicits_6319_);
lean_dec(v_parentDecl_x3f_6318_);
lean_dec_ref(v_ngen_6317_);
lean_dec(v_openDecls_6316_);
lean_dec(v_currNamespace_6315_);
lean_dec_ref(v_options_6314_);
lean_dec_ref(v_mctx_6313_);
lean_dec(v_cmdEnv_x3f_6311_);
lean_dec_ref(v_env_6310_);
lean_dec(v_stx_6309_);
return v_res_6333_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1(lean_object* v_entries_6334_, lean_object* v_stx_6335_, lean_object* v_caps_6336_, lean_object* v_ctx_6337_, lean_object* v_mkItem_6338_){
_start:
{
lean_object* v_fst_6340_; uint8_t v_snd_6341_; uint8_t v___x_6361_; lean_object* v___x_6362_; 
v___x_6361_ = 0;
v___x_6362_ = l_Lean_Syntax_getSubstring_x3f(v_stx_6335_, v___x_6361_, v___x_6361_);
if (lean_obj_tag(v___x_6362_) == 0)
{
lean_object* v___x_6363_; 
v___x_6363_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v_fst_6340_ = v___x_6363_;
v_snd_6341_ = v___x_6361_;
goto v___jp_6339_;
}
else
{
lean_object* v_val_6364_; lean_object* v_str_6365_; lean_object* v_startPos_6366_; lean_object* v_stopPos_6367_; uint8_t v___y_6369_; uint8_t v___x_6371_; 
v_val_6364_ = lean_ctor_get(v___x_6362_, 0);
lean_inc(v_val_6364_);
lean_dec_ref_known(v___x_6362_, 1);
v_str_6365_ = lean_ctor_get(v_val_6364_, 0);
lean_inc_ref(v_str_6365_);
v_startPos_6366_ = lean_ctor_get(v_val_6364_, 1);
lean_inc(v_startPos_6366_);
v_stopPos_6367_ = lean_ctor_get(v_val_6364_, 2);
lean_inc(v_stopPos_6367_);
lean_dec(v_val_6364_);
v___x_6371_ = lean_string_utf8_at_end(v_str_6365_, v_stopPos_6367_);
if (v___x_6371_ == 0)
{
uint32_t v___x_6372_; uint32_t v___x_6373_; uint8_t v___x_6374_; 
v___x_6372_ = lean_string_utf8_get(v_str_6365_, v_stopPos_6367_);
v___x_6373_ = 46;
v___x_6374_ = lean_uint32_dec_eq(v___x_6372_, v___x_6373_);
if (v___x_6374_ == 0)
{
v___y_6369_ = v___x_6374_;
goto v___jp_6368_;
}
else
{
lean_object* v___x_6375_; lean_object* v___x_6376_; lean_object* v___x_6377_; 
v___x_6375_ = lean_string_utf8_extract(v_str_6365_, v_startPos_6366_, v_stopPos_6367_);
lean_dec(v_stopPos_6367_);
lean_dec(v_startPos_6366_);
lean_dec_ref(v_str_6365_);
v___x_6376_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0));
v___x_6377_ = lean_string_append(v___x_6375_, v___x_6376_);
v_fst_6340_ = v___x_6377_;
v_snd_6341_ = v___x_6374_;
goto v___jp_6339_;
}
}
else
{
v___y_6369_ = v___x_6361_;
goto v___jp_6368_;
}
v___jp_6368_:
{
lean_object* v___x_6370_; 
v___x_6370_ = lean_string_utf8_extract(v_str_6365_, v_startPos_6366_, v_stopPos_6367_);
lean_dec(v_stopPos_6367_);
lean_dec(v_startPos_6366_);
lean_dec_ref(v_str_6365_);
v_fst_6340_ = v___x_6370_;
v_snd_6341_ = v___y_6369_;
goto v___jp_6339_;
}
}
v___jp_6339_:
{
lean_object* v___f_6342_; lean_object* v___f_6343_; lean_object* v___f_6344_; lean_object* v___f_6345_; lean_object* v___f_6346_; lean_object* v___f_6347_; lean_object* v___f_6348_; lean_object* v___f_6349_; lean_object* v___f_6350_; lean_object* v___f_6351_; lean_object* v___f_6352_; lean_object* v___f_6353_; lean_object* v___f_6354_; lean_object* v___f_6355_; lean_object* v___f_6356_; lean_object* v_items_6357_; size_t v_sz_6358_; size_t v___x_6359_; lean_object* v___x_6360_; 
v___f_6342_ = lean_ctor_get(v_ctx_6337_, 0);
lean_inc_ref(v___f_6342_);
v___f_6343_ = lean_ctor_get(v_ctx_6337_, 1);
lean_inc(v___f_6343_);
v___f_6344_ = lean_ctor_get(v_ctx_6337_, 2);
lean_inc_ref(v___f_6344_);
lean_dec_ref(v_ctx_6337_);
v___f_6345_ = lean_ctor_get(v___f_6342_, 0);
lean_inc_ref(v___f_6345_);
v___f_6346_ = lean_ctor_get(v___f_6342_, 1);
lean_inc(v___f_6346_);
v___f_6347_ = lean_ctor_get(v___f_6342_, 2);
lean_inc_ref(v___f_6347_);
v___f_6348_ = lean_ctor_get(v___f_6342_, 3);
lean_inc_ref(v___f_6348_);
v___f_6349_ = lean_ctor_get(v___f_6342_, 4);
lean_inc_ref(v___f_6349_);
v___f_6350_ = lean_ctor_get(v___f_6342_, 5);
lean_inc(v___f_6350_);
v___f_6351_ = lean_ctor_get(v___f_6342_, 6);
lean_inc(v___f_6351_);
v___f_6352_ = lean_ctor_get(v___f_6342_, 7);
lean_inc_ref(v___f_6352_);
lean_dec_ref(v___f_6342_);
v___f_6353_ = lean_ctor_get(v_caps_6336_, 0);
lean_inc(v___f_6353_);
v___f_6354_ = lean_ctor_get(v_caps_6336_, 1);
lean_inc(v___f_6354_);
v___f_6355_ = lean_ctor_get(v_caps_6336_, 2);
lean_inc(v___f_6355_);
v___f_6356_ = lean_ctor_get(v_caps_6336_, 3);
lean_inc(v___f_6356_);
lean_dec_ref(v_caps_6336_);
v_items_6357_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_runM___closed__0));
v_sz_6358_ = lean_array_size(v_entries_6334_);
v___x_6359_ = ((size_t)0ULL);
v___x_6360_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat(v_mkItem_6338_, v_stx_6335_, v___f_6345_, v___f_6346_, v___f_6347_, v___f_6348_, v___f_6349_, v___f_6350_, v___f_6351_, v___f_6352_, v___f_6343_, v___f_6344_, v_snd_6341_, v_fst_6340_, v___f_6353_, v___f_6354_, v___f_6355_, v___f_6356_, v_entries_6334_, v_sz_6358_, v___x_6359_, v_items_6357_);
lean_dec(v___f_6356_);
lean_dec(v___f_6355_);
lean_dec(v___f_6354_);
lean_dec_ref(v_fst_6340_);
lean_dec_ref(v___f_6344_);
lean_dec(v___f_6343_);
lean_dec_ref(v___f_6352_);
lean_dec(v___f_6351_);
lean_dec(v___f_6350_);
lean_dec_ref(v___f_6349_);
lean_dec_ref(v___f_6348_);
lean_dec(v___f_6346_);
lean_dec_ref(v___f_6345_);
return v___x_6360_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1___boxed(lean_object* v_entries_6378_, lean_object* v_stx_6379_, lean_object* v_caps_6380_, lean_object* v_ctx_6381_, lean_object* v_mkItem_6382_){
_start:
{
lean_object* v_res_6383_; 
v_res_6383_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1(v_entries_6378_, v_stx_6379_, v_caps_6380_, v_ctx_6381_, v_mkItem_6382_);
lean_dec(v_stx_6379_);
lean_dec_ref(v_entries_6378_);
return v_res_6383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__1(lean_object* v_partialId_6384_, lean_object* v_caps_6385_, lean_object* v_ctx_6386_, lean_object* v___f_6387_, lean_object* v___y_6388_, lean_object* v___y_6389_, lean_object* v___y_6390_, lean_object* v___y_6391_){
_start:
{
lean_object* v___x_6393_; lean_object* v_a_6394_; lean_object* v___x_6396_; uint8_t v_isShared_6397_; uint8_t v_isSharedCheck_6402_; 
v___x_6393_ = l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg(v___y_6391_);
v_a_6394_ = lean_ctor_get(v___x_6393_, 0);
v_isSharedCheck_6402_ = !lean_is_exclusive(v___x_6393_);
if (v_isSharedCheck_6402_ == 0)
{
v___x_6396_ = v___x_6393_;
v_isShared_6397_ = v_isSharedCheck_6402_;
goto v_resetjp_6395_;
}
else
{
lean_inc(v_a_6394_);
lean_dec(v___x_6393_);
v___x_6396_ = lean_box(0);
v_isShared_6397_ = v_isSharedCheck_6402_;
goto v_resetjp_6395_;
}
v_resetjp_6395_:
{
lean_object* v___x_6398_; lean_object* v___x_6400_; 
v___x_6398_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1(v_a_6394_, v_partialId_6384_, v_caps_6385_, v_ctx_6386_, v___f_6387_);
lean_dec(v_a_6394_);
if (v_isShared_6397_ == 0)
{
lean_ctor_set(v___x_6396_, 0, v___x_6398_);
v___x_6400_ = v___x_6396_;
goto v_reusejp_6399_;
}
else
{
lean_object* v_reuseFailAlloc_6401_; 
v_reuseFailAlloc_6401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6401_, 0, v___x_6398_);
v___x_6400_ = v_reuseFailAlloc_6401_;
goto v_reusejp_6399_;
}
v_reusejp_6399_:
{
return v___x_6400_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___lam__1___boxed(lean_object* v_partialId_6403_, lean_object* v_caps_6404_, lean_object* v_ctx_6405_, lean_object* v___f_6406_, lean_object* v___y_6407_, lean_object* v___y_6408_, lean_object* v___y_6409_, lean_object* v___y_6410_, lean_object* v___y_6411_){
_start:
{
lean_object* v_res_6412_; 
v_res_6412_ = l_Lean_Server_Completion_errorNameCompletion___lam__1(v_partialId_6403_, v_caps_6404_, v_ctx_6405_, v___f_6406_, v___y_6407_, v___y_6408_, v___y_6409_, v___y_6410_);
lean_dec(v___y_6410_);
lean_dec_ref(v___y_6409_);
lean_dec(v___y_6408_);
lean_dec_ref(v___y_6407_);
lean_dec(v_partialId_6403_);
return v_res_6412_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion(lean_object* v_uri_6413_, lean_object* v_pos_6414_, lean_object* v_completionInfoPos_6415_, lean_object* v_ctx_6416_, lean_object* v_partialId_6417_, lean_object* v_caps_6418_){
_start:
{
lean_object* v___f_6420_; lean_object* v___f_6421_; lean_object* v___x_6422_; lean_object* v___x_6423_; lean_object* v___x_6424_; lean_object* v___x_6425_; 
v___f_6420_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_errorNameCompletion___lam__0___boxed), 6, 3);
lean_closure_set(v___f_6420_, 0, v_completionInfoPos_6415_);
lean_closure_set(v___f_6420_, 1, v_uri_6413_);
lean_closure_set(v___f_6420_, 2, v_pos_6414_);
lean_inc_ref(v_ctx_6416_);
v___f_6421_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_errorNameCompletion___lam__1___boxed), 9, 4);
lean_closure_set(v___f_6421_, 0, v_partialId_6417_);
lean_closure_set(v___f_6421_, 1, v_caps_6418_);
lean_closure_set(v___f_6421_, 2, v_ctx_6416_);
lean_closure_set(v___f_6421_, 3, v___f_6420_);
v___x_6422_ = lean_unsigned_to_nat(32u);
v___x_6423_ = lean_mk_empty_array_with_capacity(v___x_6422_);
lean_dec_ref(v___x_6423_);
v___x_6424_ = lean_obj_once(&l_Lean_Server_Completion_optionCompletion___closed__4, &l_Lean_Server_Completion_optionCompletion___closed__4_once, _init_l_Lean_Server_Completion_optionCompletion___closed__4);
v___x_6425_ = l_Lean_Elab_ContextInfo_runMetaM___redArg(v_ctx_6416_, v___x_6424_, v___f_6421_);
return v___x_6425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_errorNameCompletion___boxed(lean_object* v_uri_6426_, lean_object* v_pos_6427_, lean_object* v_completionInfoPos_6428_, lean_object* v_ctx_6429_, lean_object* v_partialId_6430_, lean_object* v_caps_6431_, lean_object* v_a_6432_){
_start:
{
lean_object* v_res_6433_; 
v_res_6433_ = l_Lean_Server_Completion_errorNameCompletion(v_uri_6426_, v_pos_6427_, v_completionInfoPos_6428_, v_ctx_6429_, v_partialId_6430_, v_caps_6431_);
return v_res_6433_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0(lean_object* v___y_6434_, lean_object* v___y_6435_, lean_object* v___y_6436_, lean_object* v___y_6437_){
_start:
{
lean_object* v___x_6439_; 
v___x_6439_ = l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___redArg(v___y_6437_);
return v___x_6439_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0___boxed(lean_object* v___y_6440_, lean_object* v___y_6441_, lean_object* v___y_6442_, lean_object* v___y_6443_, lean_object* v___y_6444_){
_start:
{
lean_object* v_res_6445_; 
v_res_6445_ = l_Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0(v___y_6440_, v___y_6441_, v___y_6442_, v___y_6443_);
lean_dec(v___y_6443_);
lean_dec_ref(v___y_6442_);
lean_dec(v___y_6441_);
lean_dec_ref(v___y_6440_);
return v_res_6445_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0(lean_object* v_init_6446_, lean_object* v_t_6447_){
_start:
{
lean_object* v___x_6448_; 
v___x_6448_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0_spec__1(v_init_6446_, v_t_6447_);
return v___x_6448_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0___boxed(lean_object* v_init_6449_, lean_object* v_t_6450_){
_start:
{
lean_object* v_res_6451_; 
v_res_6451_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__0(v_init_6449_, v_t_6450_);
lean_dec(v_t_6450_);
return v_res_6451_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1(lean_object* v_n_6452_, lean_object* v_as_6453_, lean_object* v_lo_6454_, lean_object* v_hi_6455_, lean_object* v_w_6456_, lean_object* v_hlo_6457_, lean_object* v_hhi_6458_){
_start:
{
lean_object* v___x_6459_; 
v___x_6459_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___redArg(v_n_6452_, v_as_6453_, v_lo_6454_, v_hi_6455_);
return v___x_6459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1___boxed(lean_object* v_n_6460_, lean_object* v_as_6461_, lean_object* v_lo_6462_, lean_object* v_hi_6463_, lean_object* v_w_6464_, lean_object* v_hlo_6465_, lean_object* v_hhi_6466_){
_start:
{
lean_object* v_res_6467_; 
v_res_6467_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1(v_n_6460_, v_as_6461_, v_lo_6462_, v_hi_6463_, v_w_6464_, v_hlo_6465_, v_hhi_6466_);
lean_dec(v_hi_6463_);
lean_dec(v_n_6460_);
return v_res_6467_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3(lean_object* v_mkItem_6468_, lean_object* v_stx_6469_, lean_object* v_ctx_6470_, uint8_t v_snd_6471_, lean_object* v_fst_6472_, lean_object* v_caps_6473_, lean_object* v_as_6474_, size_t v_sz_6475_, size_t v_i_6476_, lean_object* v_b_6477_){
_start:
{
lean_object* v___f_6478_; lean_object* v___f_6479_; lean_object* v___f_6480_; lean_object* v___f_6481_; lean_object* v___f_6482_; lean_object* v___f_6483_; lean_object* v___f_6484_; lean_object* v___f_6485_; lean_object* v___f_6486_; lean_object* v___f_6487_; lean_object* v___f_6488_; lean_object* v___f_6489_; lean_object* v___f_6490_; lean_object* v___f_6491_; lean_object* v___f_6492_; lean_object* v___x_6493_; 
v___f_6478_ = lean_ctor_get(v_ctx_6470_, 0);
lean_inc_ref(v___f_6478_);
v___f_6479_ = lean_ctor_get(v_ctx_6470_, 1);
lean_inc(v___f_6479_);
v___f_6480_ = lean_ctor_get(v_ctx_6470_, 2);
lean_inc_ref(v___f_6480_);
lean_dec_ref(v_ctx_6470_);
v___f_6481_ = lean_ctor_get(v___f_6478_, 0);
lean_inc_ref(v___f_6481_);
v___f_6482_ = lean_ctor_get(v___f_6478_, 1);
lean_inc(v___f_6482_);
v___f_6483_ = lean_ctor_get(v___f_6478_, 2);
lean_inc_ref(v___f_6483_);
v___f_6484_ = lean_ctor_get(v___f_6478_, 3);
lean_inc_ref(v___f_6484_);
v___f_6485_ = lean_ctor_get(v___f_6478_, 4);
lean_inc_ref(v___f_6485_);
v___f_6486_ = lean_ctor_get(v___f_6478_, 5);
lean_inc(v___f_6486_);
v___f_6487_ = lean_ctor_get(v___f_6478_, 6);
lean_inc(v___f_6487_);
v___f_6488_ = lean_ctor_get(v___f_6478_, 7);
lean_inc_ref(v___f_6488_);
lean_dec_ref(v___f_6478_);
v___f_6489_ = lean_ctor_get(v_caps_6473_, 0);
lean_inc(v___f_6489_);
v___f_6490_ = lean_ctor_get(v_caps_6473_, 1);
lean_inc(v___f_6490_);
v___f_6491_ = lean_ctor_get(v_caps_6473_, 2);
lean_inc(v___f_6491_);
v___f_6492_ = lean_ctor_get(v_caps_6473_, 3);
lean_inc(v___f_6492_);
lean_dec_ref(v_caps_6473_);
v___x_6493_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___flat(v_mkItem_6468_, v_stx_6469_, v___f_6481_, v___f_6482_, v___f_6483_, v___f_6484_, v___f_6485_, v___f_6486_, v___f_6487_, v___f_6488_, v___f_6479_, v___f_6480_, v_snd_6471_, v_fst_6472_, v___f_6489_, v___f_6490_, v___f_6491_, v___f_6492_, v_as_6474_, v_sz_6475_, v_i_6476_, v_b_6477_);
lean_dec(v___f_6492_);
lean_dec(v___f_6491_);
lean_dec(v___f_6490_);
lean_dec_ref(v___f_6480_);
lean_dec(v___f_6479_);
lean_dec_ref(v___f_6488_);
lean_dec(v___f_6487_);
lean_dec(v___f_6486_);
lean_dec_ref(v___f_6485_);
lean_dec_ref(v___f_6484_);
lean_dec(v___f_6482_);
lean_dec_ref(v___f_6481_);
return v___x_6493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3___boxed(lean_object* v_mkItem_6494_, lean_object* v_stx_6495_, lean_object* v_ctx_6496_, lean_object* v_snd_6497_, lean_object* v_fst_6498_, lean_object* v_caps_6499_, lean_object* v_as_6500_, lean_object* v_sz_6501_, lean_object* v_i_6502_, lean_object* v_b_6503_){
_start:
{
uint8_t v_snd_2189__boxed_6504_; size_t v_sz_boxed_6505_; size_t v_i_boxed_6506_; lean_object* v_res_6507_; 
v_snd_2189__boxed_6504_ = lean_unbox(v_snd_6497_);
v_sz_boxed_6505_ = lean_unbox_usize(v_sz_6501_);
lean_dec(v_sz_6501_);
v_i_boxed_6506_ = lean_unbox_usize(v_i_6502_);
lean_dec(v_i_6502_);
v_res_6507_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___at___00Lean_Server_Completion_errorNameCompletion_spec__1_spec__3(v_mkItem_6494_, v_stx_6495_, v_ctx_6496_, v_snd_2189__boxed_6504_, v_fst_6498_, v_caps_6499_, v_as_6500_, v_sz_boxed_6505_, v_i_boxed_6506_, v_b_6503_);
lean_dec_ref(v_as_6500_);
lean_dec_ref(v_fst_6498_);
lean_dec(v_stx_6495_);
return v_res_6507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat(lean_object* v_n_6508_, lean_object* v_lo_6509_, lean_object* v_hi_6510_, lean_object* v_hhi_6511_, lean_object* v_fst_6512_, lean_object* v_snd_6513_, lean_object* v_as_6514_, lean_object* v_i_6515_, lean_object* v_k_6516_, lean_object* v_ilo_6517_, lean_object* v_ik_6518_, lean_object* v_w_6519_){
_start:
{
lean_object* v___x_6520_; 
v___x_6520_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(v_n_6508_, v_lo_6509_, v_hi_6510_, v_fst_6512_, v_snd_6513_, v_as_6514_, v_i_6515_, v_k_6516_);
return v___x_6520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___boxed(lean_object* v_n_6521_, lean_object* v_lo_6522_, lean_object* v_hi_6523_, lean_object* v_hhi_6524_, lean_object* v_fst_6525_, lean_object* v_snd_6526_, lean_object* v_as_6527_, lean_object* v_i_6528_, lean_object* v_k_6529_, lean_object* v_ilo_6530_, lean_object* v_ik_6531_, lean_object* v_w_6532_){
_start:
{
lean_object* v_res_6533_; 
v_res_6533_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat(v_n_6521_, v_lo_6522_, v_hi_6523_, v_hhi_6524_, v_fst_6525_, v_snd_6526_, v_as_6527_, v_i_6528_, v_k_6529_, v_ilo_6530_, v_ik_6531_, v_w_6532_);
lean_dec_ref(v_snd_6526_);
lean_dec(v_hi_6523_);
lean_dec(v_lo_6522_);
lean_dec(v_n_6521_);
return v_res_6533_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3(lean_object* v_n_6534_, lean_object* v_lo_6535_, lean_object* v_hi_6536_, lean_object* v_hhi_6537_, lean_object* v_pivot_6538_, lean_object* v_as_6539_, lean_object* v_i_6540_, lean_object* v_k_6541_, lean_object* v_ilo_6542_, lean_object* v_ik_6543_, lean_object* v_w_6544_){
_start:
{
lean_object* v___f_6545_; lean_object* v___f_6546_; lean_object* v___x_6547_; 
v___f_6545_ = lean_ctor_get(v_pivot_6538_, 0);
lean_inc(v___f_6545_);
v___f_6546_ = lean_ctor_get(v_pivot_6538_, 1);
lean_inc(v___f_6546_);
lean_dec_ref(v_pivot_6538_);
v___x_6547_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___flat___redArg(v_n_6534_, v_lo_6535_, v_hi_6536_, v___f_6545_, v___f_6546_, v_as_6539_, v_i_6540_, v_k_6541_);
lean_dec(v___f_6546_);
return v___x_6547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3___boxed(lean_object* v_n_6548_, lean_object* v_lo_6549_, lean_object* v_hi_6550_, lean_object* v_hhi_6551_, lean_object* v_pivot_6552_, lean_object* v_as_6553_, lean_object* v_i_6554_, lean_object* v_k_6555_, lean_object* v_ilo_6556_, lean_object* v_ik_6557_, lean_object* v_w_6558_){
_start:
{
lean_object* v_res_6559_; 
v_res_6559_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_getErrorExplanations___at___00Lean_Server_Completion_errorNameCompletion_spec__0_spec__1_spec__3(v_n_6548_, v_lo_6549_, v_hi_6550_, v_hhi_6551_, v_pivot_6552_, v_as_6553_, v_i_6554_, v_k_6555_, v_ilo_6556_, v_ik_6557_, v_w_6558_);
lean_dec(v_hi_6550_);
lean_dec(v_lo_6549_);
lean_dec(v_n_6548_);
return v_res_6559_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0(lean_object* v_completionInfoPos_6560_, lean_object* v_uri_6561_, lean_object* v_pos_6562_, size_t v_sz_6563_, size_t v_i_6564_, lean_object* v_bs_6565_){
_start:
{
uint8_t v___x_6566_; 
v___x_6566_ = lean_usize_dec_lt(v_i_6564_, v_sz_6563_);
if (v___x_6566_ == 0)
{
lean_dec_ref(v_pos_6562_);
lean_dec_ref(v_uri_6561_);
lean_dec(v_completionInfoPos_6560_);
return v_bs_6565_;
}
else
{
lean_object* v_v_6567_; lean_object* v_userName_6568_; lean_object* v_docString_6569_; lean_object* v___x_6570_; lean_object* v_bs_x27_6571_; lean_object* v___x_6572_; lean_object* v___y_6574_; 
v_v_6567_ = lean_array_uget_borrowed(v_bs_6565_, v_i_6564_);
v_userName_6568_ = lean_ctor_get(v_v_6567_, 1);
lean_inc_ref(v_userName_6568_);
v_docString_6569_ = lean_ctor_get(v_v_6567_, 3);
lean_inc(v_docString_6569_);
v___x_6570_ = lean_unsigned_to_nat(0u);
v_bs_x27_6571_ = lean_array_uset(v_bs_6565_, v_i_6564_, v___x_6570_);
v___x_6572_ = lean_box(0);
if (lean_obj_tag(v_docString_6569_) == 0)
{
v___y_6574_ = v___x_6572_;
goto v___jp_6573_;
}
else
{
lean_object* v_val_6584_; lean_object* v___x_6586_; uint8_t v_isShared_6587_; uint8_t v_isSharedCheck_6593_; 
v_val_6584_ = lean_ctor_get(v_docString_6569_, 0);
v_isSharedCheck_6593_ = !lean_is_exclusive(v_docString_6569_);
if (v_isSharedCheck_6593_ == 0)
{
v___x_6586_ = v_docString_6569_;
v_isShared_6587_ = v_isSharedCheck_6593_;
goto v_resetjp_6585_;
}
else
{
lean_inc(v_val_6584_);
lean_dec(v_docString_6569_);
v___x_6586_ = lean_box(0);
v_isShared_6587_ = v_isSharedCheck_6593_;
goto v_resetjp_6585_;
}
v_resetjp_6585_:
{
uint8_t v___x_6588_; lean_object* v___x_6589_; lean_object* v___x_6591_; 
v___x_6588_ = 1;
v___x_6589_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6589_, 0, v_val_6584_);
lean_ctor_set_uint8(v___x_6589_, sizeof(void*)*1, v___x_6588_);
if (v_isShared_6587_ == 0)
{
lean_ctor_set(v___x_6586_, 0, v___x_6589_);
v___x_6591_ = v___x_6586_;
goto v_reusejp_6590_;
}
else
{
lean_object* v_reuseFailAlloc_6592_; 
v_reuseFailAlloc_6592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6592_, 0, v___x_6589_);
v___x_6591_ = v_reuseFailAlloc_6592_;
goto v_reusejp_6590_;
}
v_reusejp_6590_:
{
v___y_6574_ = v___x_6591_;
goto v___jp_6573_;
}
}
}
v___jp_6573_:
{
lean_object* v___x_6575_; lean_object* v___x_6576_; lean_object* v___x_6577_; lean_object* v___x_6578_; lean_object* v___x_6579_; size_t v___x_6580_; size_t v___x_6581_; lean_object* v___x_6582_; 
v___x_6575_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addKeywordCompletionItem___redArg___closed__2));
lean_inc(v_completionInfoPos_6560_);
v___x_6576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6576_, 0, v_completionInfoPos_6560_);
lean_inc_ref(v_pos_6562_);
lean_inc_ref(v_uri_6561_);
v___x_6577_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6577_, 0, v_uri_6561_);
lean_ctor_set(v___x_6577_, 1, v_pos_6562_);
lean_ctor_set(v___x_6577_, 2, v___x_6576_);
lean_ctor_set(v___x_6577_, 3, v___x_6572_);
v___x_6578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6578_, 0, v___x_6577_);
v___x_6579_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_6579_, 0, v_userName_6568_);
lean_ctor_set(v___x_6579_, 1, v___x_6572_);
lean_ctor_set(v___x_6579_, 2, v___y_6574_);
lean_ctor_set(v___x_6579_, 3, v___x_6575_);
lean_ctor_set(v___x_6579_, 4, v___x_6572_);
lean_ctor_set(v___x_6579_, 5, v___x_6572_);
lean_ctor_set(v___x_6579_, 6, v___x_6578_);
lean_ctor_set(v___x_6579_, 7, v___x_6572_);
v___x_6580_ = ((size_t)1ULL);
v___x_6581_ = lean_usize_add(v_i_6564_, v___x_6580_);
v___x_6582_ = lean_array_uset(v_bs_x27_6571_, v_i_6564_, v___x_6579_);
v_i_6564_ = v___x_6581_;
v_bs_6565_ = v___x_6582_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0___boxed(lean_object* v_completionInfoPos_6594_, lean_object* v_uri_6595_, lean_object* v_pos_6596_, lean_object* v_sz_6597_, lean_object* v_i_6598_, lean_object* v_bs_6599_){
_start:
{
size_t v_sz_boxed_6600_; size_t v_i_boxed_6601_; lean_object* v_res_6602_; 
v_sz_boxed_6600_ = lean_unbox_usize(v_sz_6597_);
lean_dec(v_sz_6597_);
v_i_boxed_6601_ = lean_unbox_usize(v_i_6598_);
lean_dec(v_i_6598_);
v_res_6602_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0(v_completionInfoPos_6594_, v_uri_6595_, v_pos_6596_, v_sz_boxed_6600_, v_i_boxed_6601_, v_bs_6599_);
return v_res_6602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___lam__0(uint8_t v___x_6603_, lean_object* v_completionInfoPos_6604_, lean_object* v_uri_6605_, lean_object* v_pos_6606_, lean_object* v___y_6607_, lean_object* v___y_6608_, lean_object* v___y_6609_, lean_object* v___y_6610_){
_start:
{
lean_object* v___x_6612_; 
v___x_6612_ = l_Lean_Elab_Tactic_Doc_allTacticDocs(v___x_6603_, v___y_6607_, v___y_6608_, v___y_6609_, v___y_6610_);
if (lean_obj_tag(v___x_6612_) == 0)
{
lean_object* v_a_6613_; lean_object* v___x_6615_; uint8_t v_isShared_6616_; uint8_t v_isSharedCheck_6623_; 
v_a_6613_ = lean_ctor_get(v___x_6612_, 0);
v_isSharedCheck_6623_ = !lean_is_exclusive(v___x_6612_);
if (v_isSharedCheck_6623_ == 0)
{
v___x_6615_ = v___x_6612_;
v_isShared_6616_ = v_isSharedCheck_6623_;
goto v_resetjp_6614_;
}
else
{
lean_inc(v_a_6613_);
lean_dec(v___x_6612_);
v___x_6615_ = lean_box(0);
v_isShared_6616_ = v_isSharedCheck_6623_;
goto v_resetjp_6614_;
}
v_resetjp_6614_:
{
size_t v_sz_6617_; size_t v___x_6618_; lean_object* v___x_6619_; lean_object* v___x_6621_; 
v_sz_6617_ = lean_array_size(v_a_6613_);
v___x_6618_ = ((size_t)0ULL);
v___x_6619_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_tacticCompletion_spec__0(v_completionInfoPos_6604_, v_uri_6605_, v_pos_6606_, v_sz_6617_, v___x_6618_, v_a_6613_);
if (v_isShared_6616_ == 0)
{
lean_ctor_set(v___x_6615_, 0, v___x_6619_);
v___x_6621_ = v___x_6615_;
goto v_reusejp_6620_;
}
else
{
lean_object* v_reuseFailAlloc_6622_; 
v_reuseFailAlloc_6622_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6622_, 0, v___x_6619_);
v___x_6621_ = v_reuseFailAlloc_6622_;
goto v_reusejp_6620_;
}
v_reusejp_6620_:
{
return v___x_6621_;
}
}
}
else
{
lean_object* v_a_6624_; lean_object* v___x_6626_; uint8_t v_isShared_6627_; uint8_t v_isSharedCheck_6631_; 
lean_dec_ref(v_pos_6606_);
lean_dec_ref(v_uri_6605_);
lean_dec(v_completionInfoPos_6604_);
v_a_6624_ = lean_ctor_get(v___x_6612_, 0);
v_isSharedCheck_6631_ = !lean_is_exclusive(v___x_6612_);
if (v_isSharedCheck_6631_ == 0)
{
v___x_6626_ = v___x_6612_;
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
else
{
lean_inc(v_a_6624_);
lean_dec(v___x_6612_);
v___x_6626_ = lean_box(0);
v_isShared_6627_ = v_isSharedCheck_6631_;
goto v_resetjp_6625_;
}
v_resetjp_6625_:
{
lean_object* v___x_6629_; 
if (v_isShared_6627_ == 0)
{
v___x_6629_ = v___x_6626_;
goto v_reusejp_6628_;
}
else
{
lean_object* v_reuseFailAlloc_6630_; 
v_reuseFailAlloc_6630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6630_, 0, v_a_6624_);
v___x_6629_ = v_reuseFailAlloc_6630_;
goto v_reusejp_6628_;
}
v_reusejp_6628_:
{
return v___x_6629_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___lam__0___boxed(lean_object* v___x_6632_, lean_object* v_completionInfoPos_6633_, lean_object* v_uri_6634_, lean_object* v_pos_6635_, lean_object* v___y_6636_, lean_object* v___y_6637_, lean_object* v___y_6638_, lean_object* v___y_6639_, lean_object* v___y_6640_){
_start:
{
uint8_t v___x_494__boxed_6641_; lean_object* v_res_6642_; 
v___x_494__boxed_6641_ = lean_unbox(v___x_6632_);
v_res_6642_ = l_Lean_Server_Completion_tacticCompletion___lam__0(v___x_494__boxed_6641_, v_completionInfoPos_6633_, v_uri_6634_, v_pos_6635_, v___y_6636_, v___y_6637_, v___y_6638_, v___y_6639_);
lean_dec(v___y_6639_);
lean_dec_ref(v___y_6638_);
lean_dec(v___y_6637_);
lean_dec_ref(v___y_6636_);
return v_res_6642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion(lean_object* v_uri_6643_, lean_object* v_pos_6644_, lean_object* v_completionInfoPos_6645_, lean_object* v_ctx_6646_){
_start:
{
lean_object* v___x_6648_; uint8_t v___x_6649_; lean_object* v___x_6650_; lean_object* v___f_6651_; lean_object* v___x_6652_; 
v___x_6648_ = l_Lean_LocalContext_empty;
v___x_6649_ = 0;
v___x_6650_ = lean_box(v___x_6649_);
v___f_6651_ = lean_alloc_closure((void*)(l_Lean_Server_Completion_tacticCompletion___lam__0___boxed), 9, 4);
lean_closure_set(v___f_6651_, 0, v___x_6650_);
lean_closure_set(v___f_6651_, 1, v_completionInfoPos_6645_);
lean_closure_set(v___f_6651_, 2, v_uri_6643_);
lean_closure_set(v___f_6651_, 3, v_pos_6644_);
v___x_6652_ = l_Lean_Elab_ContextInfo_runMetaM___redArg(v_ctx_6646_, v___x_6648_, v___f_6651_);
return v___x_6652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_tacticCompletion___boxed(lean_object* v_uri_6653_, lean_object* v_pos_6654_, lean_object* v_completionInfoPos_6655_, lean_object* v_ctx_6656_, lean_object* v_a_6657_){
_start:
{
lean_object* v_res_6658_; 
v_res_6658_ = l_Lean_Server_Completion_tacticCompletion(v_uri_6653_, v_pos_6654_, v_completionInfoPos_6655_, v_ctx_6656_);
return v_res_6658_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize(lean_object* v_array_6659_, size_t v_start_6660_, size_t v_stop_6661_, lean_object* v_b_6662_){
_start:
{
uint8_t v___x_6663_; 
v___x_6663_ = lean_usize_dec_lt(v_start_6660_, v_stop_6661_);
if (v___x_6663_ == 0)
{
return v_b_6662_;
}
else
{
lean_object* v___x_6664_; lean_object* v___x_6665_; size_t v___x_6666_; size_t v___x_6667_; 
v___x_6664_ = lean_array_uget_borrowed(v_array_6659_, v_start_6660_);
lean_inc(v___x_6664_);
v___x_6665_ = lean_array_push(v_b_6662_, v___x_6664_);
v___x_6666_ = ((size_t)1ULL);
v___x_6667_ = lean_usize_add(v_start_6660_, v___x_6666_);
v_start_6660_ = v___x_6667_;
v_b_6662_ = v___x_6665_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(lean_object* v_array_6669_, lean_object* v_start_6670_, lean_object* v_stop_6671_, lean_object* v_b_6672_){
_start:
{
uint8_t v___x_6680_; 
v___x_6680_ = lean_is_scalar(v_start_6670_);
if (v___x_6680_ == 0)
{
goto v___jp_6673_;
}
else
{
uint8_t v___x_6681_; 
v___x_6681_ = lean_is_scalar(v_stop_6671_);
if (v___x_6681_ == 0)
{
goto v___jp_6673_;
}
else
{
size_t v___x_6682_; size_t v___x_6683_; lean_object* v___x_6684_; 
v___x_6682_ = lean_usize_of_nat(v_start_6670_);
lean_dec(v_start_6670_);
v___x_6683_ = lean_usize_of_nat(v_stop_6671_);
v___x_6684_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize(v_array_6669_, v___x_6682_, v___x_6683_, v_b_6672_);
return v___x_6684_;
}
}
v___jp_6673_:
{
uint8_t v___x_6674_; 
v___x_6674_ = lean_nat_dec_lt(v_start_6670_, v_stop_6671_);
if (v___x_6674_ == 0)
{
lean_dec(v_start_6670_);
return v_b_6672_;
}
else
{
lean_object* v___x_6675_; lean_object* v___x_6676_; lean_object* v___x_6677_; lean_object* v___x_6678_; 
v___x_6675_ = lean_unsigned_to_nat(1u);
v___x_6676_ = lean_nat_add(v_start_6670_, v___x_6675_);
v___x_6677_ = lean_array_fget_borrowed(v_array_6669_, v_start_6670_);
lean_dec(v_start_6670_);
lean_inc(v___x_6677_);
v___x_6678_ = lean_array_push(v_b_6672_, v___x_6677_);
v_start_6670_ = v___x_6676_;
v_b_6672_ = v___x_6678_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize___boxed(lean_object* v_array_6685_, lean_object* v_start_6686_, lean_object* v_stop_6687_, lean_object* v_b_6688_){
_start:
{
size_t v_start_boxed_6689_; size_t v_stop_boxed_6690_; lean_object* v_res_6691_; 
v_start_boxed_6689_ = lean_unbox_usize(v_start_6686_);
lean_dec(v_start_6686_);
v_stop_boxed_6690_ = lean_unbox_usize(v_stop_6687_);
lean_dec(v_stop_6687_);
v_res_6691_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___usize(v_array_6685_, v_start_boxed_6689_, v_stop_boxed_6690_, v_b_6688_);
lean_dec_ref(v_array_6685_);
return v_res_6691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg___boxed(lean_object* v_array_6692_, lean_object* v_start_6693_, lean_object* v_stop_6694_, lean_object* v_b_6695_){
_start:
{
lean_object* v_res_6696_; 
v_res_6696_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(v_array_6692_, v_start_6693_, v_stop_6694_, v_b_6695_);
lean_dec(v_stop_6694_);
lean_dec_ref(v_array_6692_);
return v_res_6696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(lean_object* v_scopeNames_6699_, lean_object* v_idx_6700_){
_start:
{
lean_object* v___x_6701_; lean_object* v___x_6702_; lean_object* v___f_6703_; lean_object* v___f_6704_; lean_object* v___f_6705_; lean_object* v___x_6706_; lean_object* v___x_6707_; lean_object* v___x_6708_; lean_object* v___x_6709_; lean_object* v___x_6710_; 
v___x_6701_ = lean_array_get_size(v_scopeNames_6699_);
v___x_6702_ = l_Array_toSubarray___redArg(v_scopeNames_6699_, v_idx_6700_, v___x_6701_);
v___f_6703_ = lean_ctor_get(v___x_6702_, 0);
lean_inc_ref(v___f_6703_);
v___f_6704_ = lean_ctor_get(v___x_6702_, 1);
lean_inc(v___f_6704_);
v___f_6705_ = lean_ctor_get(v___x_6702_, 2);
lean_inc(v___f_6705_);
lean_dec_ref(v___x_6702_);
v___x_6706_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_trailingDotCompletion___redArg___closed__0));
v___x_6707_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0));
v___x_6708_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(v___f_6703_, v___f_6704_, v___f_6705_, v___x_6707_);
lean_dec(v___f_6705_);
lean_dec_ref(v___f_6703_);
v___x_6709_ = lean_array_to_list(v___x_6708_);
v___x_6710_ = l_String_intercalate(v___x_6706_, v___x_6709_);
return v___x_6710_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat(lean_object* v_inst_6711_, lean_object* v_R_6712_, lean_object* v_array_6713_, lean_object* v_start_6714_, lean_object* v_stop_6715_, lean_object* v_b_6716_){
_start:
{
lean_object* v___x_6717_; 
v___x_6717_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(v_array_6713_, v_start_6714_, v_stop_6715_, v_b_6716_);
return v___x_6717_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___boxed(lean_object* v_inst_6718_, lean_object* v_R_6719_, lean_object* v_array_6720_, lean_object* v_start_6721_, lean_object* v_stop_6722_, lean_object* v_b_6723_){
_start:
{
lean_object* v_res_6724_; 
v_res_6724_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat(v_inst_6718_, v_R_6719_, v_array_6720_, v_start_6721_, v_stop_6722_, v_b_6723_);
lean_dec(v_stop_6722_);
lean_dec_ref(v_array_6720_);
return v_res_6724_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0(lean_object* v_inst_6725_, lean_object* v_R_6726_, lean_object* v_a_6727_, lean_object* v_b_6728_){
_start:
{
lean_object* v___f_6729_; lean_object* v___f_6730_; lean_object* v___f_6731_; lean_object* v___x_6732_; 
v___f_6729_ = lean_ctor_get(v_a_6727_, 0);
lean_inc_ref(v___f_6729_);
v___f_6730_ = lean_ctor_get(v_a_6727_, 1);
lean_inc(v___f_6730_);
v___f_6731_ = lean_ctor_get(v_a_6727_, 2);
lean_inc(v___f_6731_);
lean_dec_ref(v_a_6727_);
v___x_6732_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate_spec__0___flat___redArg(v___f_6729_, v___f_6730_, v___f_6731_, v_b_6728_);
lean_dec(v___f_6731_);
lean_dec_ref(v___f_6729_);
return v___x_6732_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize(size_t v_upperBound_6733_, size_t v_next_6734_, lean_object* v_scopeNames_6735_, lean_object* v_idComponents_6736_, size_t v_a_6737_, uint8_t v_b_6738_){
_start:
{
lean_object* v_a_6739_; uint8_t v___x_6740_; 
v_a_6739_ = lean_usize_to_nat(v_a_6737_);
v___x_6740_ = lean_usize_dec_lt(v_a_6737_, v_upperBound_6733_);
if (v___x_6740_ == 0)
{
lean_dec(v_a_6739_);
return v_b_6738_;
}
else
{
lean_object* v_next_6741_; uint8_t v___x_6742_; lean_object* v___x_6743_; lean_object* v___x_6744_; uint8_t v___x_6745_; 
v_next_6741_ = lean_usize_to_nat(v_next_6734_);
v___x_6742_ = 0;
v___x_6743_ = lean_nat_add(v_next_6741_, v_a_6739_);
lean_dec(v_next_6741_);
v___x_6744_ = lean_array_get_size(v_scopeNames_6735_);
v___x_6745_ = lean_nat_dec_lt(v___x_6743_, v___x_6744_);
lean_dec(v___x_6743_);
if (v___x_6745_ == 0)
{
lean_dec(v_a_6739_);
return v___x_6742_;
}
else
{
lean_object* v___x_6746_; size_t v___x_6747_; lean_object* v___x_6748_; lean_object* v___x_6749_; uint8_t v___x_6750_; 
v___x_6746_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v___x_6747_ = lean_usize_add(v_next_6734_, v_a_6737_);
v___x_6748_ = lean_array_uget_borrowed(v_scopeNames_6735_, v___x_6747_);
v___x_6749_ = lean_array_get_borrowed(v___x_6746_, v_idComponents_6736_, v_a_6739_);
lean_dec(v_a_6739_);
v___x_6750_ = lean_string_dec_eq(v___x_6749_, v___x_6748_);
if (v___x_6750_ == 0)
{
return v___x_6742_;
}
else
{
size_t v___x_6751_; size_t v___x_6752_; 
v___x_6751_ = ((size_t)1ULL);
v___x_6752_ = lean_usize_add(v_a_6737_, v___x_6751_);
v_a_6737_ = v___x_6752_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(lean_object* v_upperBound_6754_, lean_object* v_next_6755_, lean_object* v_scopeNames_6756_, lean_object* v_idComponents_6757_, lean_object* v_a_6758_, uint8_t v_b_6759_){
_start:
{
uint8_t v___x_6773_; 
v___x_6773_ = lean_is_scalar(v_upperBound_6754_);
if (v___x_6773_ == 0)
{
goto v___jp_6760_;
}
else
{
uint8_t v___x_6774_; 
v___x_6774_ = lean_is_scalar(v_next_6755_);
if (v___x_6774_ == 0)
{
goto v___jp_6760_;
}
else
{
uint8_t v___x_6775_; 
v___x_6775_ = lean_is_scalar(v_a_6758_);
if (v___x_6775_ == 0)
{
goto v___jp_6760_;
}
else
{
size_t v___x_6776_; size_t v___x_6777_; size_t v___x_6778_; uint8_t v___x_6779_; 
v___x_6776_ = lean_usize_of_nat(v_upperBound_6754_);
v___x_6777_ = lean_usize_of_nat(v_next_6755_);
v___x_6778_ = lean_usize_of_nat(v_a_6758_);
lean_dec(v_a_6758_);
v___x_6779_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize(v___x_6776_, v___x_6777_, v_scopeNames_6756_, v_idComponents_6757_, v___x_6778_, v_b_6759_);
return v___x_6779_;
}
}
}
v___jp_6760_:
{
uint8_t v___x_6761_; 
v___x_6761_ = lean_nat_dec_lt(v_a_6758_, v_upperBound_6754_);
if (v___x_6761_ == 0)
{
lean_dec(v_a_6758_);
return v_b_6759_;
}
else
{
uint8_t v___x_6762_; lean_object* v___x_6763_; lean_object* v___x_6764_; uint8_t v___x_6765_; 
v___x_6762_ = 0;
v___x_6763_ = lean_nat_add(v_next_6755_, v_a_6758_);
v___x_6764_ = lean_array_get_size(v_scopeNames_6756_);
v___x_6765_ = lean_nat_dec_lt(v___x_6763_, v___x_6764_);
if (v___x_6765_ == 0)
{
lean_dec(v___x_6763_);
lean_dec(v_a_6758_);
return v___x_6762_;
}
else
{
lean_object* v___x_6766_; lean_object* v___x_6767_; lean_object* v___x_6768_; uint8_t v___x_6769_; 
v___x_6766_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v___x_6767_ = lean_array_fget_borrowed(v_scopeNames_6756_, v___x_6763_);
lean_dec(v___x_6763_);
v___x_6768_ = lean_array_get_borrowed(v___x_6766_, v_idComponents_6757_, v_a_6758_);
v___x_6769_ = lean_string_dec_eq(v___x_6768_, v___x_6767_);
if (v___x_6769_ == 0)
{
lean_dec(v_a_6758_);
return v___x_6762_;
}
else
{
lean_object* v___x_6770_; lean_object* v___x_6771_; 
v___x_6770_ = lean_unsigned_to_nat(1u);
v___x_6771_ = lean_nat_add(v_a_6758_, v___x_6770_);
lean_dec(v_a_6758_);
v_a_6758_ = v___x_6771_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize___boxed(lean_object* v_upperBound_6780_, lean_object* v_next_6781_, lean_object* v_scopeNames_6782_, lean_object* v_idComponents_6783_, lean_object* v_a_6784_, lean_object* v_b_6785_){
_start:
{
size_t v_upperBound_2341__boxed_6786_; size_t v_next_boxed_6787_; size_t v_a_boxed_6788_; uint8_t v_b_boxed_6789_; uint8_t v_res_6790_; lean_object* v_r_6791_; 
v_upperBound_2341__boxed_6786_ = lean_unbox_usize(v_upperBound_6780_);
lean_dec(v_upperBound_6780_);
v_next_boxed_6787_ = lean_unbox_usize(v_next_6781_);
lean_dec(v_next_6781_);
v_a_boxed_6788_ = lean_unbox_usize(v_a_6784_);
lean_dec(v_a_6784_);
v_b_boxed_6789_ = lean_unbox(v_b_6785_);
v_res_6790_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___usize(v_upperBound_2341__boxed_6786_, v_next_boxed_6787_, v_scopeNames_6782_, v_idComponents_6783_, v_a_boxed_6788_, v_b_boxed_6789_);
lean_dec_ref(v_idComponents_6783_);
lean_dec_ref(v_scopeNames_6782_);
v_r_6791_ = lean_box(v_res_6790_);
return v_r_6791_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg___boxed(lean_object* v_upperBound_6792_, lean_object* v_next_6793_, lean_object* v_scopeNames_6794_, lean_object* v_idComponents_6795_, lean_object* v_a_6796_, lean_object* v_b_6797_){
_start:
{
uint8_t v_b_boxed_6798_; uint8_t v_res_6799_; lean_object* v_r_6800_; 
v_b_boxed_6798_ = lean_unbox(v_b_6797_);
v_res_6799_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(v_upperBound_6792_, v_next_6793_, v_scopeNames_6794_, v_idComponents_6795_, v_a_6796_, v_b_boxed_6798_);
lean_dec_ref(v_idComponents_6795_);
lean_dec_ref(v_scopeNames_6794_);
lean_dec(v_next_6793_);
lean_dec(v_upperBound_6792_);
v_r_6800_ = lean_box(v_res_6799_);
return v_r_6800_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize(size_t v_upperBound_6801_, lean_object* v_idComponents_6802_, lean_object* v_scopeNames_6803_, size_t v_a_6804_, lean_object* v_b_6805_){
_start:
{
lean_object* v_a_6806_; uint8_t v___x_6807_; 
v_a_6806_ = lean_usize_to_nat(v_a_6804_);
v___x_6807_ = lean_usize_dec_lt(v_a_6804_, v_upperBound_6801_);
if (v___x_6807_ == 0)
{
lean_dec(v_a_6806_);
lean_dec_ref(v_scopeNames_6803_);
return v_b_6805_;
}
else
{
lean_object* v_a_6809_; lean_object* v___x_6813_; lean_object* v___x_6814_; lean_object* v___x_6815_; uint8_t v___x_6816_; 
v___x_6813_ = lean_array_get_size(v_idComponents_6802_);
v___x_6814_ = lean_unsigned_to_nat(1u);
v___x_6815_ = lean_nat_sub(v___x_6813_, v___x_6814_);
v___x_6816_ = lean_nat_dec_lt(v___x_6815_, v___x_6813_);
if (v___x_6816_ == 0)
{
lean_object* v___x_6817_; lean_object* v___x_6818_; 
lean_dec(v___x_6815_);
lean_inc_ref(v_scopeNames_6803_);
v___x_6817_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(v_scopeNames_6803_, v_a_6806_);
v___x_6818_ = lean_array_push(v_b_6805_, v___x_6817_);
v_a_6809_ = v___x_6818_;
goto v___jp_6808_;
}
else
{
lean_object* v___x_6819_; lean_object* v___x_6820_; lean_object* v___x_6821_; uint8_t v___x_6822_; 
v___x_6819_ = lean_nat_add(v_a_6806_, v___x_6813_);
v___x_6820_ = lean_nat_sub(v___x_6819_, v___x_6814_);
lean_dec(v___x_6819_);
v___x_6821_ = lean_array_get_size(v_scopeNames_6803_);
v___x_6822_ = lean_nat_dec_lt(v___x_6820_, v___x_6821_);
if (v___x_6822_ == 0)
{
lean_dec(v___x_6820_);
lean_dec(v___x_6815_);
lean_dec(v_a_6806_);
v_a_6809_ = v_b_6805_;
goto v___jp_6808_;
}
else
{
lean_object* v___x_6823_; lean_object* v___x_6824_; uint8_t v___x_6825_; 
v___x_6823_ = lean_array_fget_borrowed(v_idComponents_6802_, v___x_6815_);
v___x_6824_ = lean_array_fget_borrowed(v_scopeNames_6803_, v___x_6820_);
v___x_6825_ = l_Lean_String_charactersIn(v___x_6823_, v___x_6824_);
if (v___x_6825_ == 0)
{
lean_dec(v___x_6820_);
lean_dec(v___x_6815_);
lean_dec(v_a_6806_);
v_a_6809_ = v_b_6805_;
goto v___jp_6808_;
}
else
{
lean_object* v___x_6826_; uint8_t v___x_6827_; 
v___x_6826_ = lean_unsigned_to_nat(0u);
v___x_6827_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(v___x_6815_, v_a_6806_, v_scopeNames_6803_, v_idComponents_6802_, v___x_6826_, v___x_6807_);
lean_dec(v_a_6806_);
lean_dec(v___x_6815_);
if (v___x_6827_ == 0)
{
lean_dec(v___x_6820_);
v_a_6809_ = v_b_6805_;
goto v___jp_6808_;
}
else
{
lean_object* v___x_6828_; lean_object* v___x_6829_; 
lean_inc_ref(v_scopeNames_6803_);
v___x_6828_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(v_scopeNames_6803_, v___x_6820_);
v___x_6829_ = lean_array_push(v_b_6805_, v___x_6828_);
v_a_6809_ = v___x_6829_;
goto v___jp_6808_;
}
}
}
}
v___jp_6808_:
{
size_t v___x_6810_; size_t v___x_6811_; 
v___x_6810_ = ((size_t)1ULL);
v___x_6811_ = lean_usize_add(v_a_6804_, v___x_6810_);
v_a_6804_ = v___x_6811_;
v_b_6805_ = v_a_6809_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg(lean_object* v_upperBound_6830_, lean_object* v_idComponents_6831_, lean_object* v_scopeNames_6832_, lean_object* v_a_6833_, lean_object* v_b_6834_){
_start:
{
uint8_t v___x_6859_; 
v___x_6859_ = lean_is_scalar(v_upperBound_6830_);
if (v___x_6859_ == 0)
{
goto v___jp_6835_;
}
else
{
uint8_t v___x_6860_; 
v___x_6860_ = lean_is_scalar(v_a_6833_);
if (v___x_6860_ == 0)
{
goto v___jp_6835_;
}
else
{
size_t v___x_6861_; size_t v___x_6862_; lean_object* v___x_6863_; 
v___x_6861_ = lean_usize_of_nat(v_upperBound_6830_);
v___x_6862_ = lean_usize_of_nat(v_a_6833_);
lean_dec(v_a_6833_);
v___x_6863_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize(v___x_6861_, v_idComponents_6831_, v_scopeNames_6832_, v___x_6862_, v_b_6834_);
return v___x_6863_;
}
}
v___jp_6835_:
{
uint8_t v___x_6836_; 
v___x_6836_ = lean_nat_dec_lt(v_a_6833_, v_upperBound_6830_);
if (v___x_6836_ == 0)
{
lean_dec(v_a_6833_);
lean_dec_ref(v_scopeNames_6832_);
return v_b_6834_;
}
else
{
lean_object* v_a_6838_; lean_object* v___x_6842_; lean_object* v___x_6843_; lean_object* v___x_6844_; uint8_t v___x_6845_; 
v___x_6842_ = lean_array_get_size(v_idComponents_6831_);
v___x_6843_ = lean_unsigned_to_nat(1u);
v___x_6844_ = lean_nat_sub(v___x_6842_, v___x_6843_);
v___x_6845_ = lean_nat_dec_lt(v___x_6844_, v___x_6842_);
if (v___x_6845_ == 0)
{
lean_object* v___x_6846_; lean_object* v___x_6847_; 
lean_dec(v___x_6844_);
lean_inc(v_a_6833_);
lean_inc_ref(v_scopeNames_6832_);
v___x_6846_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(v_scopeNames_6832_, v_a_6833_);
v___x_6847_ = lean_array_push(v_b_6834_, v___x_6846_);
v_a_6838_ = v___x_6847_;
goto v___jp_6837_;
}
else
{
lean_object* v___x_6848_; lean_object* v___x_6849_; lean_object* v___x_6850_; uint8_t v___x_6851_; 
v___x_6848_ = lean_nat_add(v_a_6833_, v___x_6842_);
v___x_6849_ = lean_nat_sub(v___x_6848_, v___x_6843_);
lean_dec(v___x_6848_);
v___x_6850_ = lean_array_get_size(v_scopeNames_6832_);
v___x_6851_ = lean_nat_dec_lt(v___x_6849_, v___x_6850_);
if (v___x_6851_ == 0)
{
lean_dec(v___x_6849_);
lean_dec(v___x_6844_);
v_a_6838_ = v_b_6834_;
goto v___jp_6837_;
}
else
{
lean_object* v___x_6852_; lean_object* v___x_6853_; uint8_t v___x_6854_; 
v___x_6852_ = lean_array_fget_borrowed(v_idComponents_6831_, v___x_6844_);
v___x_6853_ = lean_array_fget_borrowed(v_scopeNames_6832_, v___x_6849_);
v___x_6854_ = l_Lean_String_charactersIn(v___x_6852_, v___x_6853_);
if (v___x_6854_ == 0)
{
lean_dec(v___x_6849_);
lean_dec(v___x_6844_);
v_a_6838_ = v_b_6834_;
goto v___jp_6837_;
}
else
{
lean_object* v___x_6855_; uint8_t v___x_6856_; 
v___x_6855_ = lean_unsigned_to_nat(0u);
v___x_6856_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(v___x_6844_, v_a_6833_, v_scopeNames_6832_, v_idComponents_6831_, v___x_6855_, v___x_6836_);
lean_dec(v___x_6844_);
if (v___x_6856_ == 0)
{
lean_dec(v___x_6849_);
v_a_6838_ = v_b_6834_;
goto v___jp_6837_;
}
else
{
lean_object* v___x_6857_; lean_object* v___x_6858_; 
lean_inc_ref(v_scopeNames_6832_);
v___x_6857_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate(v_scopeNames_6832_, v___x_6849_);
v___x_6858_ = lean_array_push(v_b_6834_, v___x_6857_);
v_a_6838_ = v___x_6858_;
goto v___jp_6837_;
}
}
}
}
v___jp_6837_:
{
lean_object* v___x_6839_; lean_object* v___x_6840_; 
v___x_6839_ = lean_unsigned_to_nat(1u);
v___x_6840_ = lean_nat_add(v_a_6833_, v___x_6839_);
lean_dec(v_a_6833_);
v_a_6833_ = v___x_6840_;
v_b_6834_ = v_a_6838_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize___boxed(lean_object* v_upperBound_6864_, lean_object* v_idComponents_6865_, lean_object* v_scopeNames_6866_, lean_object* v_a_6867_, lean_object* v_b_6868_){
_start:
{
size_t v_upperBound_2445__boxed_6869_; size_t v_a_boxed_6870_; lean_object* v_res_6871_; 
v_upperBound_2445__boxed_6869_ = lean_unbox_usize(v_upperBound_6864_);
lean_dec(v_upperBound_6864_);
v_a_boxed_6870_ = lean_unbox_usize(v_a_6867_);
lean_dec(v_a_6867_);
v_res_6871_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___usize(v_upperBound_2445__boxed_6869_, v_idComponents_6865_, v_scopeNames_6866_, v_a_boxed_6870_, v_b_6868_);
lean_dec_ref(v_idComponents_6865_);
return v_res_6871_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg___boxed(lean_object* v_upperBound_6872_, lean_object* v_idComponents_6873_, lean_object* v_scopeNames_6874_, lean_object* v_a_6875_, lean_object* v_b_6876_){
_start:
{
lean_object* v_res_6877_; 
v_res_6877_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg(v_upperBound_6872_, v_idComponents_6873_, v_scopeNames_6874_, v_a_6875_, v_b_6876_);
lean_dec_ref(v_idComponents_6873_);
lean_dec(v_upperBound_6872_);
return v_res_6877_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates(lean_object* v_idComponents_6878_, lean_object* v_scopeNames_6879_){
_start:
{
lean_object* v___x_6880_; lean_object* v___x_6881_; lean_object* v_r_6882_; lean_object* v___x_6883_; 
v___x_6880_ = lean_unsigned_to_nat(0u);
v___x_6881_ = lean_array_get_size(v_scopeNames_6879_);
v_r_6882_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0));
v___x_6883_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg(v___x_6881_, v_idComponents_6878_, v_scopeNames_6879_, v___x_6880_, v_r_6882_);
return v___x_6883_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates___boxed(lean_object* v_idComponents_6884_, lean_object* v_scopeNames_6885_){
_start:
{
lean_object* v_res_6886_; 
v_res_6886_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates(v_idComponents_6884_, v_scopeNames_6885_);
lean_dec_ref(v_idComponents_6884_);
return v_res_6886_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0(lean_object* v_upperBound_6887_, lean_object* v_next_6888_, lean_object* v_scopeNames_6889_, lean_object* v_idComponents_6890_, lean_object* v_inst_6891_, lean_object* v_R_6892_, lean_object* v_a_6893_, uint8_t v_b_6894_, lean_object* v_c_6895_){
_start:
{
uint8_t v___x_6896_; 
v___x_6896_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___redArg(v_upperBound_6887_, v_next_6888_, v_scopeNames_6889_, v_idComponents_6890_, v_a_6893_, v_b_6894_);
return v___x_6896_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0___boxed(lean_object* v_upperBound_6897_, lean_object* v_next_6898_, lean_object* v_scopeNames_6899_, lean_object* v_idComponents_6900_, lean_object* v_inst_6901_, lean_object* v_R_6902_, lean_object* v_a_6903_, lean_object* v_b_6904_, lean_object* v_c_6905_){
_start:
{
uint8_t v_b_boxed_6906_; uint8_t v_res_6907_; lean_object* v_r_6908_; 
v_b_boxed_6906_ = lean_unbox(v_b_6904_);
v_res_6907_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__0(v_upperBound_6897_, v_next_6898_, v_scopeNames_6899_, v_idComponents_6900_, v_inst_6901_, v_R_6902_, v_a_6903_, v_b_boxed_6906_, v_c_6905_);
lean_dec_ref(v_idComponents_6900_);
lean_dec_ref(v_scopeNames_6899_);
lean_dec(v_next_6898_);
lean_dec(v_upperBound_6897_);
v_r_6908_ = lean_box(v_res_6907_);
return v_r_6908_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1(lean_object* v_upperBound_6909_, lean_object* v_idComponents_6910_, lean_object* v_scopeNames_6911_, lean_object* v_inst_6912_, lean_object* v_R_6913_, lean_object* v_a_6914_, lean_object* v_b_6915_, lean_object* v_c_6916_){
_start:
{
lean_object* v___x_6917_; 
v___x_6917_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___redArg(v_upperBound_6909_, v_idComponents_6910_, v_scopeNames_6911_, v_a_6914_, v_b_6915_);
return v___x_6917_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1___boxed(lean_object* v_upperBound_6918_, lean_object* v_idComponents_6919_, lean_object* v_scopeNames_6920_, lean_object* v_inst_6921_, lean_object* v_R_6922_, lean_object* v_a_6923_, lean_object* v_b_6924_, lean_object* v_c_6925_){
_start:
{
lean_object* v_res_6926_; 
v_res_6926_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_spec__1(v_upperBound_6918_, v_idComponents_6919_, v_scopeNames_6920_, v_inst_6921_, v_R_6922_, v_a_6923_, v_b_6924_, v_c_6925_);
lean_dec_ref(v_idComponents_6919_);
lean_dec(v_upperBound_6918_);
return v_res_6926_;
}
}
LEAN_EXPORT uint8_t l_Lean_Server_Completion_endSectionCompletion___lam__0(lean_object* v_x_6927_){
_start:
{
lean_object* v___x_6928_; lean_object* v___x_6929_; uint8_t v___x_6930_; 
v___x_6928_ = lean_string_utf8_byte_size(v_x_6927_);
v___x_6929_ = lean_unsigned_to_nat(0u);
v___x_6930_ = lean_nat_dec_eq(v___x_6928_, v___x_6929_);
if (v___x_6930_ == 0)
{
uint8_t v___x_6931_; 
v___x_6931_ = 1;
return v___x_6931_;
}
else
{
uint8_t v___x_6932_; 
v___x_6932_ = 0;
return v___x_6932_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion___lam__0___boxed(lean_object* v_x_6933_){
_start:
{
uint8_t v_res_6934_; lean_object* v_r_6935_; 
v_res_6934_ = l_Lean_Server_Completion_endSectionCompletion___lam__0(v_x_6933_);
lean_dec_ref(v_x_6933_);
v_r_6935_ = lean_box(v_res_6934_);
return v_r_6935_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(lean_object* v_revComponents_6936_, lean_object* v_pos_6937_, lean_object* v_b_6938_){
_start:
{
lean_object* v_zero_6939_; uint8_t v_isZero_6940_; 
v_zero_6939_ = lean_unsigned_to_nat(0u);
v_isZero_6940_ = lean_nat_dec_eq(v_pos_6937_, v_zero_6939_);
if (v_isZero_6940_ == 1)
{
lean_dec(v_pos_6937_);
return v_b_6938_;
}
else
{
lean_object* v_one_6941_; lean_object* v_n_6942_; lean_object* v___x_6943_; uint8_t v___x_6944_; lean_object* v___x_6945_; lean_object* v___x_6946_; 
v_one_6941_ = lean_unsigned_to_nat(1u);
v_n_6942_ = lean_nat_sub(v_pos_6937_, v_one_6941_);
lean_dec(v_pos_6937_);
v___x_6943_ = lean_array_fget_borrowed(v_revComponents_6936_, v_n_6942_);
v___x_6944_ = 1;
lean_inc(v___x_6943_);
v___x_6945_ = l_Lean_Name_toString(v___x_6943_, v___x_6944_);
v___x_6946_ = lean_array_push(v_b_6938_, v___x_6945_);
v_pos_6937_ = v_n_6942_;
v_b_6938_ = v___x_6946_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg___boxed(lean_object* v_revComponents_6948_, lean_object* v_pos_6949_, lean_object* v_b_6950_){
_start:
{
lean_object* v_res_6951_; 
v_res_6951_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(v_revComponents_6948_, v_pos_6949_, v_b_6950_);
lean_dec_ref(v_revComponents_6948_);
return v_res_6951_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0(lean_object* v_completionInfoPos_6952_, lean_object* v_uri_6953_, lean_object* v_pos_6954_, size_t v_sz_6955_, size_t v_i_6956_, lean_object* v_bs_6957_){
_start:
{
uint8_t v___x_6958_; 
v___x_6958_ = lean_usize_dec_lt(v_i_6956_, v_sz_6955_);
if (v___x_6958_ == 0)
{
lean_dec_ref(v_pos_6954_);
lean_dec_ref(v_uri_6953_);
lean_dec(v_completionInfoPos_6952_);
return v_bs_6957_;
}
else
{
lean_object* v_v_6959_; lean_object* v___x_6960_; lean_object* v_bs_x27_6961_; lean_object* v___x_6962_; lean_object* v___x_6963_; lean_object* v___x_6964_; lean_object* v___x_6965_; lean_object* v___x_6966_; lean_object* v___x_6967_; size_t v___x_6968_; size_t v___x_6969_; lean_object* v___x_6970_; 
v_v_6959_ = lean_array_uget(v_bs_6957_, v_i_6956_);
v___x_6960_ = lean_unsigned_to_nat(0u);
v_bs_x27_6961_ = lean_array_uset(v_bs_6957_, v_i_6956_, v___x_6960_);
v___x_6962_ = lean_box(0);
v___x_6963_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_addNamespaceCompletionItem___redArg___closed__2));
lean_inc(v_completionInfoPos_6952_);
v___x_6964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6964_, 0, v_completionInfoPos_6952_);
lean_inc_ref(v_pos_6954_);
lean_inc_ref(v_uri_6953_);
v___x_6965_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_6965_, 0, v_uri_6953_);
lean_ctor_set(v___x_6965_, 1, v_pos_6954_);
lean_ctor_set(v___x_6965_, 2, v___x_6964_);
lean_ctor_set(v___x_6965_, 3, v___x_6962_);
v___x_6966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6966_, 0, v___x_6965_);
v___x_6967_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_6967_, 0, v_v_6959_);
lean_ctor_set(v___x_6967_, 1, v___x_6962_);
lean_ctor_set(v___x_6967_, 2, v___x_6962_);
lean_ctor_set(v___x_6967_, 3, v___x_6963_);
lean_ctor_set(v___x_6967_, 4, v___x_6962_);
lean_ctor_set(v___x_6967_, 5, v___x_6962_);
lean_ctor_set(v___x_6967_, 6, v___x_6966_);
lean_ctor_set(v___x_6967_, 7, v___x_6962_);
v___x_6968_ = ((size_t)1ULL);
v___x_6969_ = lean_usize_add(v_i_6956_, v___x_6968_);
v___x_6970_ = lean_array_uset(v_bs_x27_6961_, v_i_6956_, v___x_6967_);
v_i_6956_ = v___x_6969_;
v_bs_6957_ = v___x_6970_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0___boxed(lean_object* v_completionInfoPos_6972_, lean_object* v_uri_6973_, lean_object* v_pos_6974_, lean_object* v_sz_6975_, lean_object* v_i_6976_, lean_object* v_bs_6977_){
_start:
{
size_t v_sz_boxed_6978_; size_t v_i_boxed_6979_; lean_object* v_res_6980_; 
v_sz_boxed_6978_ = lean_unbox_usize(v_sz_6975_);
lean_dec(v_sz_6975_);
v_i_boxed_6979_ = lean_unbox_usize(v_i_6976_);
lean_dec(v_i_6976_);
v_res_6980_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0(v_completionInfoPos_6972_, v_uri_6973_, v_pos_6974_, v_sz_boxed_6978_, v_i_boxed_6979_, v_bs_6977_);
return v_res_6980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion(lean_object* v_uri_6982_, lean_object* v_pos_6983_, lean_object* v_completionInfoPos_6984_, lean_object* v_id_x3f_6985_, uint8_t v_danglingDot_6986_, lean_object* v_scopeNames_6987_){
_start:
{
lean_object* v___f_6989_; lean_object* v_idComponents_6991_; lean_object* v___y_7002_; 
v___f_6989_ = ((lean_object*)(l_Lean_Server_Completion_endSectionCompletion___closed__0));
if (lean_obj_tag(v_id_x3f_6985_) == 0)
{
lean_object* v___x_7005_; 
v___x_7005_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0));
v___y_7002_ = v___x_7005_;
goto v___jp_7001_;
}
else
{
lean_object* v_val_7006_; lean_object* v___x_7007_; lean_object* v___f_7008_; lean_object* v___f_7009_; lean_object* v___x_7010_; lean_object* v___x_7011_; 
v_val_7006_ = lean_ctor_get(v_id_x3f_6985_, 0);
lean_inc(v_val_7006_);
lean_dec_ref_known(v_id_x3f_6985_, 1);
v___x_7007_ = l_Lean_Name_iter(v_val_7006_);
v___f_7008_ = lean_ctor_get(v___x_7007_, 0);
lean_inc_ref(v___f_7008_);
v___f_7009_ = lean_ctor_get(v___x_7007_, 1);
lean_inc(v___f_7009_);
lean_dec_ref(v___x_7007_);
v___x_7010_ = ((lean_object*)(l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates_mkCandidate___closed__0));
v___x_7011_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(v___f_7008_, v___f_7009_, v___x_7010_);
lean_dec_ref(v___f_7008_);
v___y_7002_ = v___x_7011_;
goto v___jp_7001_;
}
v___jp_6990_:
{
lean_object* v___x_6992_; lean_object* v___x_6993_; lean_object* v___x_6994_; lean_object* v_scopeNames_6995_; lean_object* v_candidates_6996_; size_t v_sz_6997_; size_t v___x_6998_; lean_object* v___x_6999_; lean_object* v___x_7000_; 
v___x_6992_ = lean_array_mk(v_scopeNames_6987_);
v___x_6993_ = lean_array_pop(v___x_6992_);
v___x_6994_ = l_Array_takeWhile___redArg(v___f_6989_, v___x_6993_);
lean_dec_ref(v___x_6993_);
v_scopeNames_6995_ = l_Array_reverse___redArg(v___x_6994_);
v_candidates_6996_ = l___private_Lean_Server_Completion_CompletionCollectors_0__Lean_Server_Completion_findEndSectionCompletionCandidates(v_idComponents_6991_, v_scopeNames_6995_);
lean_dec_ref(v_idComponents_6991_);
v_sz_6997_ = lean_array_size(v_candidates_6996_);
v___x_6998_ = ((size_t)0ULL);
v___x_6999_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Server_Completion_endSectionCompletion_spec__0(v_completionInfoPos_6984_, v_uri_6982_, v_pos_6983_, v_sz_6997_, v___x_6998_, v_candidates_6996_);
v___x_7000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7000_, 0, v___x_6999_);
return v___x_7000_;
}
v___jp_7001_:
{
if (v_danglingDot_6986_ == 0)
{
v_idComponents_6991_ = v___y_7002_;
goto v___jp_6990_;
}
else
{
lean_object* v___x_7003_; lean_object* v_idComponents_7004_; 
v___x_7003_ = ((lean_object*)(l_Lean_Server_Completion_fieldIdCompletion___closed__0));
v_idComponents_7004_ = lean_array_push(v___y_7002_, v___x_7003_);
v_idComponents_6991_ = v_idComponents_7004_;
goto v___jp_6990_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_endSectionCompletion___boxed(lean_object* v_uri_7012_, lean_object* v_pos_7013_, lean_object* v_completionInfoPos_7014_, lean_object* v_id_x3f_7015_, lean_object* v_danglingDot_7016_, lean_object* v_scopeNames_7017_, lean_object* v_a_7018_){
_start:
{
uint8_t v_danglingDot_boxed_7019_; lean_object* v_res_7020_; 
v_danglingDot_boxed_7019_ = lean_unbox(v_danglingDot_7016_);
v_res_7020_ = l_Lean_Server_Completion_endSectionCompletion(v_uri_7012_, v_pos_7013_, v_completionInfoPos_7014_, v_id_x3f_7015_, v_danglingDot_boxed_7019_, v_scopeNames_7017_);
return v_res_7020_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat(lean_object* v_inst_7021_, lean_object* v_R_7022_, lean_object* v_revComponents_7023_, lean_object* v_pos_7024_, lean_object* v_b_7025_){
_start:
{
lean_object* v___x_7026_; 
v___x_7026_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(v_revComponents_7023_, v_pos_7024_, v_b_7025_);
return v___x_7026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___boxed(lean_object* v_inst_7027_, lean_object* v_R_7028_, lean_object* v_revComponents_7029_, lean_object* v_pos_7030_, lean_object* v_b_7031_){
_start:
{
lean_object* v_res_7032_; 
v_res_7032_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat(v_inst_7027_, v_R_7028_, v_revComponents_7029_, v_pos_7030_, v_b_7031_);
lean_dec_ref(v_revComponents_7029_);
return v_res_7032_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1(lean_object* v_inst_7033_, lean_object* v_R_7034_, lean_object* v_a_7035_, lean_object* v_b_7036_){
_start:
{
lean_object* v___f_7037_; lean_object* v___f_7038_; lean_object* v___x_7039_; 
v___f_7037_ = lean_ctor_get(v_a_7035_, 0);
lean_inc_ref(v___f_7037_);
v___f_7038_ = lean_ctor_get(v_a_7035_, 1);
lean_inc(v___f_7038_);
lean_dec_ref(v_a_7035_);
v___x_7039_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lean_Server_Completion_endSectionCompletion_spec__1___flat___redArg(v___f_7037_, v___f_7038_, v_b_7036_);
lean_dec_ref(v___f_7037_);
return v___x_7039_;
}
}
lean_object* runtime_initialize_Lean_Data_FuzzyMatching(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Tactic_Doc(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Completion_CompletionResolution(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Completion_EligibleHeaderDecls(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_RequestCancellation(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Completion_CompletionCollectors(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Doc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_CompletionResolution(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_EligibleHeaderDecls(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_RequestCancellation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Completion_CompletionCollectors(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_FuzzyMatching(uint8_t builtin);
lean_object* initialize_Lean_Elab_Tactic_Doc(uint8_t builtin);
lean_object* initialize_Lean_Server_Completion_CompletionResolution(uint8_t builtin);
lean_object* initialize_Lean_Server_Completion_EligibleHeaderDecls(uint8_t builtin);
lean_object* initialize_Lean_Server_RequestCancellation(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Completion_CompletionCollectors(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Tactic_Doc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Completion_CompletionResolution(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Completion_EligibleHeaderDecls(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_RequestCancellation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_CompletionCollectors(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Completion_CompletionCollectors(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Completion_CompletionCollectors(builtin);
}
#ifdef __cplusplus
}
#endif
