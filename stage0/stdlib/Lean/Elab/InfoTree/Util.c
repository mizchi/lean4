// Lean compiler output
// Module: Lean.Elab.InfoTree.Util
// Imports: public import Lean.DocString public import Lean.PrettyPrinter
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
typedef struct lean_struct_o_o_o_o_usize_o_o { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; size_t f4; lean_object* f5; lean_object* f6; } lean_struct_o_o_o_o_usize_o_o;
lean_struct_o_o_o_o_usize_o_o l_Lean_Elab_CompletionInfo_lctx___unboxed(lean_object*);
extern lean_object* l_Lean_LocalContext_empty;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_toElabInfo_x3f(lean_object*);
lean_object* l_Lean_Syntax_getKind(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_findDocString_x3f(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Expr_constName_x3f(lean_object*);
lean_object* l_Lean_Meta_getPPContext(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_DelabTermInfo_docString_x3f(lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_OptionDecl_fullDescr(lean_object*);
extern lean_object* l_Lean_errorExplanationExt;
lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ErrorExplanation_summaryWithSeverity(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isSort(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_ppExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PrettyPrinter_ppSignature(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Environment_allImportedModuleNames(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_LocalContext_findFVar_x3f(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_userName(lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
lean_object* l_Lean_Elab_ContextInfo_runMetaM___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Elab_Info_stx(lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Elab_Info_updateContext_x3f(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isIdent(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_getRange_x3f(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_Range_contains(lean_object*, lean_object*, uint8_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_toList___redArg(lean_object*);
uint8_t l_Lean_Expr_isSyntheticSorry(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTrailingSize(lean_object*);
uint8_t l_Lean_Syntax_isToken(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getNumArgs(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_List_filterMapTR_go___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_List_mapM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_max_x3f___redArg(lean_object*, lean_object*);
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "unexpected context-free info tree node"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__2 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__2_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "_private.Lean.Elab.InfoTree.Util.0.Lean.Elab.InfoTree.visitM.go"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__1 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Elab.InfoTree.Util"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__0_value;
static const lean_array_object l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfo___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfo(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoTree___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoTree(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isTerm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isTerm___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isCompletion(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isCompletion___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_getCompletionInfos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_getCompletionInfos___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_getCompletionInfos___closed__0_value;
static const lean_array_object l_Lean_Elab_InfoTree_getCompletionInfos___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___closed__1 = (const lean_object*)&l_Lean_Elab_InfoTree_getCompletionInfos___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Elab_Info_lctx___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_pos_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_pos_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_tailPos_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_tailPos_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_range_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_range_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Info_contains(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_contains___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_size_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_size_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isSmaller(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isSmaller___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInside_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInside_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Info_occursInOrOnBoundary(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInOrOnBoundary___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_InfoTree_smallestInfo_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_smallestInfo_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_instBEqHoverableInfoPrio_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_instBEqHoverableInfoPrio_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_instBEqHoverableInfoPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_instBEqHoverableInfoPrio_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_instBEqHoverableInfoPrio___closed__0 = (const lean_object*)&l_Lean_Elab_instBEqHoverableInfoPrio___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instBEqHoverableInfoPrio = (const lean_object*)&l_Lean_Elab_instBEqHoverableInfoPrio___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Elab_instOrdHoverableInfoPrio___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_instOrdHoverableInfoPrio___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_instOrdHoverableInfoPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_instOrdHoverableInfoPrio___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_instOrdHoverableInfoPrio___closed__0 = (const lean_object*)&l_Lean_Elab_instOrdHoverableInfoPrio___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instOrdHoverableInfoPrio = (const lean_object*)&l_Lean_Elab_instOrdHoverableInfoPrio___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_instLEHoverableInfoPrio;
LEAN_EXPORT lean_object* l_Lean_Elab_instMaxHoverableInfoPrio___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_instMaxHoverableInfoPrio___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_instMaxHoverableInfoPrio___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_instMaxHoverableInfoPrio___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_instMaxHoverableInfoPrio___closed__0 = (const lean_object*)&l_Lean_Elab_instMaxHoverableInfoPrio___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_instMaxHoverableInfoPrio = (const lean_object*)&l_Lean_Elab_instMaxHoverableInfoPrio___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__1 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__1_value;
static const lean_string_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2_value;
static const lean_string_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__3 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__3_value;
static const lean_string_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__4 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__4_value;
static const lean_string_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "evalWithAnnotateState"};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__5 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__5_value;
static const lean_ctor_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_0),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__3_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_1),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__4_value),LEAN_SCALAR_PTR_LITERAL(161, 230, 229, 85, 182, 144, 182, 176)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value_aux_2),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__5_value),LEAN_SCALAR_PTR_LITERAL(130, 32, 97, 238, 252, 41, 197, 171)}};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__6(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__0_value;
static const lean_closure_object l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_type_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_type_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_docString_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_docString_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__22 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__22_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__24 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__24_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__26 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__26_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "*import "};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__0_value)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__1 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__2 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__2_value)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__3 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "```lean\n"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__0_value)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "\n```"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__2 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__2_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__2_value)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " : "};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__4 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__4_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__4_value)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__5 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__5_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__6 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "\n***\n"};
static const lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__0 = (const lean_object*)&l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__0_value;
static const lean_ctor_object l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__0_value)}};
static const lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__1 = (const lean_object*)&l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Info_fmtHover_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Info_fmtHover_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_Info_fmtHover_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__2 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__2_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__1 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__1_value;
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__2_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "by"};
static const lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___closed__0 = (const lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___boxed(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__1_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value_aux_2),((lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1 = (const lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_InfoTree_termGoalAt_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___closed__0 = (const lean_object*)&l_Lean_Elab_InfoTree_termGoalAt_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3_, 0, v_a_2_);
v___x_4_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__2(lean_object* v_postNode_5_, lean_object* v_val_6_, lean_object* v_i_7_, lean_object* v_children_8_, lean_object* v_toBind_9_, lean_object* v___f_10_, lean_object* v_as_11_){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_12_ = lean_apply_4(v_postNode_5_, v_val_6_, v_i_7_, v_children_8_, v_as_11_);
v___x_13_ = lean_apply_4(v_toBind_9_, lean_box(0), lean_box(0), v___x_12_, v___f_10_);
return v___x_13_;
}
}
static lean_object* _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3(void){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_17_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__2));
v___x_18_ = lean_unsigned_to_nat(21u);
v___x_19_ = lean_unsigned_to_nat(65u);
v___x_20_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__1));
v___x_21_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__0));
v___x_22_ = l_mkPanicMessageWithDecl(v___x_21_, v___x_20_, v___x_19_, v___x_18_, v___x_17_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1___boxed(lean_object* v_postNode_23_, lean_object* v_val_24_, lean_object* v_i_25_, lean_object* v_children_26_, lean_object* v_toBind_27_, lean_object* v___f_28_, lean_object* v_x_29_, lean_object* v_inst_30_, lean_object* v_preNode_31_, lean_object* v_toFunctor_32_, lean_object* v_toPure_33_, lean_object* v_toSeq_34_, lean_object* v_toSeqLeft_35_, lean_object* v_toSeqRight_36_, lean_object* v___f_37_, lean_object* v_visitChildren_38_){
_start:
{
uint8_t v_visitChildren_boxed_39_; lean_object* v_res_40_; 
v_visitChildren_boxed_39_ = lean_unbox(v_visitChildren_38_);
v_res_40_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1(v_postNode_23_, v_val_24_, v_i_25_, v_children_26_, v_toBind_27_, v___f_28_, v_x_29_, v_inst_30_, v_preNode_31_, v_toFunctor_32_, v_toPure_33_, v_toSeq_34_, v_toSeqLeft_35_, v_toSeqRight_36_, v___f_37_, v_visitChildren_boxed_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(lean_object* v_inst_41_, lean_object* v_preNode_42_, lean_object* v_postNode_43_, lean_object* v_x_44_, lean_object* v_x_45_){
_start:
{
switch(lean_obj_tag(v_x_45_))
{
case 0:
{
lean_object* v_i_46_; lean_object* v_t_47_; lean_object* v___x_48_; 
v_i_46_ = lean_ctor_get(v_x_45_, 0);
lean_inc_ref(v_i_46_);
v_t_47_ = lean_ctor_get(v_x_45_, 1);
lean_inc_ref(v_t_47_);
lean_dec_ref_known(v_x_45_, 2);
v___x_48_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_46_, v_x_44_);
v_x_44_ = v___x_48_;
v_x_45_ = v_t_47_;
goto _start;
}
case 1:
{
if (lean_obj_tag(v_x_44_) == 0)
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec_ref_known(v_x_45_, 2);
lean_dec(v_postNode_43_);
lean_dec(v_preNode_42_);
v___x_50_ = lean_box(0);
v___x_51_ = l_instInhabitedOfMonad___redArg(v_inst_41_, v___x_50_);
v___x_52_ = lean_obj_once(&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3, &l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3_once, _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3);
v___x_53_ = l_panic___redArg(v___x_51_, v___x_52_);
lean_dec(v___x_51_);
return v___x_53_;
}
else
{
lean_object* v_toApplicative_54_; lean_object* v_toBind_55_; lean_object* v_toFunctor_56_; lean_object* v_toPure_57_; lean_object* v_toSeq_58_; lean_object* v_toSeqLeft_59_; lean_object* v_toSeqRight_60_; lean_object* v_i_61_; lean_object* v_children_62_; lean_object* v_val_63_; lean_object* v___f_64_; lean_object* v___f_65_; lean_object* v___f_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v_toApplicative_54_ = lean_ctor_get(v_inst_41_, 0);
v_toBind_55_ = lean_ctor_get(v_inst_41_, 1);
lean_inc_n(v_toBind_55_, 3);
v_toFunctor_56_ = lean_ctor_get(v_toApplicative_54_, 0);
lean_inc_ref(v_toFunctor_56_);
v_toPure_57_ = lean_ctor_get(v_toApplicative_54_, 1);
lean_inc_n(v_toPure_57_, 2);
v_toSeq_58_ = lean_ctor_get(v_toApplicative_54_, 2);
lean_inc(v_toSeq_58_);
v_toSeqLeft_59_ = lean_ctor_get(v_toApplicative_54_, 3);
lean_inc(v_toSeqLeft_59_);
v_toSeqRight_60_ = lean_ctor_get(v_toApplicative_54_, 4);
lean_inc(v_toSeqRight_60_);
v_i_61_ = lean_ctor_get(v_x_45_, 0);
lean_inc_ref_n(v_i_61_, 3);
v_children_62_ = lean_ctor_get(v_x_45_, 1);
lean_inc_ref_n(v_children_62_, 3);
lean_dec_ref_known(v_x_45_, 2);
v_val_63_ = lean_ctor_get(v_x_44_, 0);
lean_inc_n(v_val_63_, 3);
v___f_64_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__0), 2, 1);
lean_closure_set(v___f_64_, 0, v_toPure_57_);
lean_inc_ref(v___f_64_);
lean_inc(v_postNode_43_);
v___f_65_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__2), 7, 6);
lean_closure_set(v___f_65_, 0, v_postNode_43_);
lean_closure_set(v___f_65_, 1, v_val_63_);
lean_closure_set(v___f_65_, 2, v_i_61_);
lean_closure_set(v___f_65_, 3, v_children_62_);
lean_closure_set(v___f_65_, 4, v_toBind_55_);
lean_closure_set(v___f_65_, 5, v___f_64_);
lean_inc(v_preNode_42_);
v___f_66_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1___boxed), 16, 15);
lean_closure_set(v___f_66_, 0, v_postNode_43_);
lean_closure_set(v___f_66_, 1, v_val_63_);
lean_closure_set(v___f_66_, 2, v_i_61_);
lean_closure_set(v___f_66_, 3, v_children_62_);
lean_closure_set(v___f_66_, 4, v_toBind_55_);
lean_closure_set(v___f_66_, 5, v___f_64_);
lean_closure_set(v___f_66_, 6, v_x_44_);
lean_closure_set(v___f_66_, 7, v_inst_41_);
lean_closure_set(v___f_66_, 8, v_preNode_42_);
lean_closure_set(v___f_66_, 9, v_toFunctor_56_);
lean_closure_set(v___f_66_, 10, v_toPure_57_);
lean_closure_set(v___f_66_, 11, v_toSeq_58_);
lean_closure_set(v___f_66_, 12, v_toSeqLeft_59_);
lean_closure_set(v___f_66_, 13, v_toSeqRight_60_);
lean_closure_set(v___f_66_, 14, v___f_65_);
v___x_67_ = lean_apply_3(v_preNode_42_, v_val_63_, v_i_61_, v_children_62_);
v___x_68_ = lean_apply_4(v_toBind_55_, lean_box(0), lean_box(0), v___x_67_, v___f_66_);
return v___x_68_;
}
}
default: 
{
lean_object* v_toApplicative_69_; lean_object* v_toPure_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v_toApplicative_69_ = lean_ctor_get(v_inst_41_, 0);
lean_inc_ref(v_toApplicative_69_);
lean_dec_ref_known(v_x_45_, 1);
lean_dec(v_x_44_);
lean_dec(v_postNode_43_);
lean_dec(v_preNode_42_);
lean_dec_ref(v_inst_41_);
v_toPure_70_ = lean_ctor_get(v_toApplicative_69_, 1);
lean_inc(v_toPure_70_);
lean_dec_ref(v_toApplicative_69_);
v___x_71_ = lean_box(0);
v___x_72_ = lean_apply_2(v_toPure_70_, lean_box(0), v___x_71_);
return v___x_72_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___lam__1(lean_object* v_postNode_73_, lean_object* v_val_74_, lean_object* v_i_75_, lean_object* v_children_76_, lean_object* v_toBind_77_, lean_object* v___f_78_, lean_object* v_x_79_, lean_object* v_inst_80_, lean_object* v_preNode_81_, lean_object* v_toFunctor_82_, lean_object* v_toPure_83_, lean_object* v_toSeq_84_, lean_object* v_toSeqLeft_85_, lean_object* v_toSeqRight_86_, lean_object* v___f_87_, uint8_t v_visitChildren_88_){
_start:
{
if (v_visitChildren_88_ == 0)
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
lean_dec(v___f_87_);
lean_dec(v_toSeqRight_86_);
lean_dec(v_toSeqLeft_85_);
lean_dec(v_toSeq_84_);
lean_dec(v_toPure_83_);
lean_dec_ref(v_toFunctor_82_);
lean_dec(v_preNode_81_);
lean_dec_ref(v_inst_80_);
lean_dec(v_x_79_);
v___x_89_ = lean_box(0);
v___x_90_ = lean_apply_4(v_postNode_73_, v_val_74_, v_i_75_, v_children_76_, v___x_89_);
v___x_91_ = lean_apply_4(v_toBind_77_, lean_box(0), lean_box(0), v___x_90_, v___f_78_);
return v___x_91_;
}
else
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec(v___f_78_);
lean_dec_ref(v_val_74_);
v___x_92_ = l_Lean_Elab_Info_updateContext_x3f(v_x_79_, v_i_75_);
lean_dec_ref(v_i_75_);
v___x_93_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg), 5, 4);
lean_closure_set(v___x_93_, 0, v_inst_80_);
lean_closure_set(v___x_93_, 1, v_preNode_81_);
lean_closure_set(v___x_93_, 2, v_postNode_73_);
lean_closure_set(v___x_93_, 3, v___x_92_);
v___x_94_ = l_Lean_PersistentArray_toList___redArg(v_children_76_);
lean_dec_ref(v_children_76_);
v___x_95_ = lean_box(0);
lean_inc(v_toBind_77_);
v___x_96_ = l_List_mapM_loop___flat___redArg(v_toFunctor_82_, v_toPure_83_, v_toSeq_84_, v_toSeqLeft_85_, v_toSeqRight_86_, v_toBind_77_, v___x_93_, v___x_94_, v___x_95_);
v___x_97_ = lean_apply_4(v_toBind_77_, lean_box(0), lean_box(0), v___x_96_, v___f_87_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go(lean_object* v_m_98_, lean_object* v_00_u03b1_99_, lean_object* v_inst_100_, lean_object* v_preNode_101_, lean_object* v_postNode_102_, lean_object* v_x_103_, lean_object* v_x_104_){
_start:
{
lean_object* v___x_105_; 
v___x_105_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_100_, v_preNode_101_, v_postNode_102_, v_x_103_, v_x_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM___redArg(lean_object* v_inst_106_, lean_object* v_preNode_107_, lean_object* v_postNode_108_, lean_object* v_ctx_x3f_109_, lean_object* v_x_110_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_106_, v_preNode_107_, v_postNode_108_, v_ctx_x3f_109_, v_x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM(lean_object* v_m_112_, lean_object* v_00_u03b1_113_, lean_object* v_inst_114_, lean_object* v_preNode_115_, lean_object* v_postNode_116_, lean_object* v_ctx_x3f_117_, lean_object* v_x_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_114_, v_preNode_115_, v_postNode_116_, v_ctx_x3f_117_, v_x_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0(lean_object* v_postNode_120_, lean_object* v_ci_121_, lean_object* v_i_122_, lean_object* v_cs_123_, lean_object* v_x_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = lean_apply_3(v_postNode_120_, v_ci_121_, v_i_122_, v_cs_123_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0___boxed(lean_object* v_postNode_126_, lean_object* v_ci_127_, lean_object* v_i_128_, lean_object* v_cs_129_, lean_object* v_x_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0(v_postNode_126_, v_ci_127_, v_i_128_, v_cs_129_, v_x_130_);
lean_dec(v_x_130_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27___redArg(lean_object* v_inst_132_, lean_object* v_preNode_133_, lean_object* v_postNode_134_, lean_object* v_ctx_x3f_135_, lean_object* v_t_136_){
_start:
{
lean_object* v_toApplicative_137_; lean_object* v_toFunctor_138_; lean_object* v_mapConst_139_; lean_object* v___f_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v_toApplicative_137_ = lean_ctor_get(v_inst_132_, 0);
v_toFunctor_138_ = lean_ctor_get(v_toApplicative_137_, 0);
v_mapConst_139_ = lean_ctor_get(v_toFunctor_138_, 1);
lean_inc(v_mapConst_139_);
v___f_140_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_visitM_x27___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_140_, 0, v_postNode_134_);
v___x_141_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_132_, v_preNode_133_, v___f_140_, v_ctx_x3f_135_, v_t_136_);
v___x_142_ = lean_box(0);
v___x_143_ = lean_apply_4(v_mapConst_139_, lean_box(0), lean_box(0), v___x_142_, v___x_141_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_visitM_x27(lean_object* v_m_144_, lean_object* v_inst_145_, lean_object* v_preNode_146_, lean_object* v_postNode_147_, lean_object* v_ctx_x3f_148_, lean_object* v_t_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = l_Lean_Elab_InfoTree_visitM_x27___redArg(v_inst_145_, v_preNode_146_, v_postNode_147_, v_ctx_x3f_148_, v_t_149_);
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0(lean_object* v_x_151_){
_start:
{
if (lean_obj_tag(v_x_151_) == 0)
{
lean_object* v___x_152_; 
v___x_152_ = lean_box(0);
return v___x_152_;
}
else
{
lean_object* v_val_153_; 
v_val_153_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_val_153_);
return v_val_153_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0___boxed(lean_object* v_x_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__0(v_x_154_);
lean_dec(v_x_154_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1(lean_object* v_p_159_, lean_object* v_ci_160_, lean_object* v_i_161_, lean_object* v_cs_162_, lean_object* v_as_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_164_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__0));
v___x_165_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__1));
v___x_166_ = l_List_filterMapTR_go___redArg(v___x_164_, v_as_163_, v___x_165_);
v___x_167_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_box(0), lean_box(0), v___x_164_, v___x_166_, v___x_165_);
v___x_168_ = lean_apply_4(v_p_159_, v_ci_160_, v_i_161_, v_cs_162_, v___x_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2(lean_object* v_toPure_169_, lean_object* v_x_170_, lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
uint8_t v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_173_ = 1;
v___x_174_ = lean_box(v___x_173_);
v___x_175_ = lean_apply_2(v_toPure_169_, lean_box(0), v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2___boxed(lean_object* v_toPure_176_, lean_object* v_x_177_, lean_object* v_x_178_, lean_object* v_x_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2(v_toPure_176_, v_x_177_, v_x_178_, v_x_179_);
lean_dec_ref(v_x_179_);
lean_dec_ref(v_x_178_);
lean_dec_ref(v_x_177_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg(lean_object* v_inst_182_, lean_object* v_p_183_, lean_object* v_i_184_){
_start:
{
lean_object* v_toApplicative_185_; lean_object* v_toFunctor_186_; lean_object* v_toPure_187_; lean_object* v_map_188_; lean_object* v___f_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v_toApplicative_185_ = lean_ctor_get(v_inst_182_, 0);
v_toFunctor_186_ = lean_ctor_get(v_toApplicative_185_, 0);
v_toPure_187_ = lean_ctor_get(v_toApplicative_185_, 1);
v_map_188_ = lean_ctor_get(v_toFunctor_186_, 0);
lean_inc(v_map_188_);
v___f_189_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___closed__0));
v___f_190_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1), 5, 1);
lean_closure_set(v___f_190_, 0, v_p_183_);
lean_inc(v_toPure_187_);
v___f_191_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2___boxed), 4, 1);
lean_closure_set(v___f_191_, 0, v_toPure_187_);
v___x_192_ = lean_box(0);
v___x_193_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_182_, v___f_191_, v___f_190_, v___x_192_, v_i_184_);
v___x_194_ = lean_apply_4(v_map_188_, lean_box(0), lean_box(0), v___f_189_, v___x_193_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM(lean_object* v_m_195_, lean_object* v_00_u03b1_196_, lean_object* v_inst_197_, lean_object* v_p_198_, lean_object* v_i_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg(v_inst_197_, v_p_198_, v_i_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg___lam__0(lean_object* v_p_201_, lean_object* v_x1_202_, lean_object* v_x2_203_, lean_object* v_x3_204_, lean_object* v_x4_205_){
_start:
{
lean_object* v___x_206_; 
v___x_206_ = lean_apply_4(v_p_201_, v_x1_202_, v_x2_203_, v_x3_204_, v_x4_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1___redArg(lean_object* v_a_207_, lean_object* v_a_208_){
_start:
{
if (lean_obj_tag(v_a_207_) == 0)
{
lean_object* v___x_209_; 
v___x_209_ = lean_array_to_list(v_a_208_);
return v___x_209_;
}
else
{
lean_object* v_head_210_; lean_object* v_tail_211_; lean_object* v___x_212_; 
v_head_210_ = lean_ctor_get(v_a_207_, 0);
lean_inc(v_head_210_);
v_tail_211_ = lean_ctor_get(v_a_207_, 1);
lean_inc(v_tail_211_);
lean_dec_ref_known(v_a_207_, 2);
v___x_212_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_208_, v_head_210_);
v_a_207_ = v_tail_211_;
v_a_208_ = v___x_212_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0___redArg(lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
if (lean_obj_tag(v_a_214_) == 0)
{
lean_object* v___x_216_; 
v___x_216_ = lean_array_to_list(v_a_215_);
return v___x_216_;
}
else
{
lean_object* v_head_217_; 
v_head_217_ = lean_ctor_get(v_a_214_, 0);
if (lean_obj_tag(v_head_217_) == 0)
{
lean_object* v_tail_218_; 
v_tail_218_ = lean_ctor_get(v_a_214_, 1);
lean_inc(v_tail_218_);
lean_dec_ref_known(v_a_214_, 2);
v_a_214_ = v_tail_218_;
goto _start;
}
else
{
lean_object* v_tail_220_; lean_object* v_val_221_; lean_object* v___x_222_; 
lean_inc_ref(v_head_217_);
v_tail_220_ = lean_ctor_get(v_a_214_, 1);
lean_inc(v_tail_220_);
lean_dec_ref_known(v_a_214_, 2);
v_val_221_ = lean_ctor_get(v_head_217_, 0);
lean_inc(v_val_221_);
lean_dec_ref_known(v_head_217_, 1);
v___x_222_ = lean_array_push(v_a_215_, v_val_221_);
v_a_214_ = v_tail_220_;
v_a_215_ = v___x_222_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__0(lean_object* v_p_224_, lean_object* v_ci_225_, lean_object* v_i_226_, lean_object* v_cs_227_, lean_object* v_as_228_){
_start:
{
lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_229_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__1___closed__1));
v___x_230_ = l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0___redArg(v_as_228_, v___x_229_);
v___x_231_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1___redArg(v___x_230_, v___x_229_);
v___x_232_ = lean_apply_4(v_p_224_, v_ci_225_, v_i_226_, v_cs_227_, v___x_231_);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg(lean_object* v_msg_240_){
_start:
{
lean_object* v___f_241_; lean_object* v___f_242_; lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v___f_241_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__0));
v___f_242_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__1));
v___f_243_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__2));
v___f_244_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__3));
v___f_245_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__4));
v___f_246_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__5));
v___f_247_ = ((lean_object*)(l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg___closed__6));
v___x_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_248_, 0, v___f_241_);
lean_ctor_set(v___x_248_, 1, v___f_242_);
v___x_249_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_249_, 0, v___x_248_);
lean_ctor_set(v___x_249_, 1, v___f_243_);
lean_ctor_set(v___x_249_, 2, v___f_244_);
lean_ctor_set(v___x_249_, 3, v___f_245_);
lean_ctor_set(v___x_249_, 4, v___f_246_);
v___x_250_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_249_);
lean_ctor_set(v___x_250_, 1, v___f_247_);
v___x_251_ = lean_box(0);
v___x_252_ = l_instInhabitedOfMonad___redArg(v___x_250_, v___x_251_);
v___x_253_ = lean_panic_fn_borrowed(v___x_252_, v_msg_240_);
lean_dec(v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(lean_object* v_preNode_254_, lean_object* v_postNode_255_, lean_object* v_x_256_, lean_object* v_x_257_){
_start:
{
switch(lean_obj_tag(v_x_257_))
{
case 0:
{
lean_object* v_i_258_; lean_object* v_t_259_; lean_object* v___x_260_; 
v_i_258_ = lean_ctor_get(v_x_257_, 0);
lean_inc_ref(v_i_258_);
v_t_259_ = lean_ctor_get(v_x_257_, 1);
lean_inc_ref(v_t_259_);
lean_dec_ref_known(v_x_257_, 2);
v___x_260_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_258_, v_x_256_);
v_x_256_ = v___x_260_;
v_x_257_ = v_t_259_;
goto _start;
}
case 1:
{
if (lean_obj_tag(v_x_256_) == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
lean_dec_ref_known(v_x_257_, 2);
lean_dec(v_postNode_255_);
lean_dec_ref(v_preNode_254_);
v___x_262_ = lean_obj_once(&l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3, &l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3_once, _init_l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg___closed__3);
v___x_263_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg(v___x_262_);
return v___x_263_;
}
else
{
lean_object* v_i_264_; lean_object* v_children_265_; lean_object* v_val_266_; lean_object* v___x_267_; uint8_t v___x_268_; 
v_i_264_ = lean_ctor_get(v_x_257_, 0);
lean_inc_ref_n(v_i_264_, 2);
v_children_265_ = lean_ctor_get(v_x_257_, 1);
lean_inc_ref_n(v_children_265_, 2);
lean_dec_ref_known(v_x_257_, 2);
v_val_266_ = lean_ctor_get(v_x_256_, 0);
lean_inc_n(v_val_266_, 2);
lean_inc_ref(v_preNode_254_);
v___x_267_ = lean_apply_3(v_preNode_254_, v_val_266_, v_i_264_, v_children_265_);
v___x_268_ = lean_unbox(v___x_267_);
if (v___x_268_ == 0)
{
lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_277_; 
lean_dec_ref(v_preNode_254_);
v_isSharedCheck_277_ = !lean_is_exclusive(v_x_256_);
if (v_isSharedCheck_277_ == 0)
{
lean_object* v_unused_278_; 
v_unused_278_ = lean_ctor_get(v_x_256_, 0);
lean_dec(v_unused_278_);
v___x_270_ = v_x_256_;
v_isShared_271_ = v_isSharedCheck_277_;
goto v_resetjp_269_;
}
else
{
lean_dec(v_x_256_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_277_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_275_; 
v___x_272_ = lean_box(0);
v___x_273_ = lean_apply_4(v_postNode_255_, v_val_266_, v_i_264_, v_children_265_, v___x_272_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 0, v___x_273_);
v___x_275_ = v___x_270_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_276_, 0, v___x_273_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_279_ = l_Lean_Elab_Info_updateContext_x3f(v_x_256_, v_i_264_);
v___x_280_ = l_Lean_PersistentArray_toList___redArg(v_children_265_);
v___x_281_ = lean_box(0);
lean_inc(v_postNode_255_);
v___x_282_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4___redArg(v_preNode_254_, v_postNode_255_, v___x_279_, v___x_280_, v___x_281_);
v___x_283_ = lean_apply_4(v_postNode_255_, v_val_266_, v_i_264_, v_children_265_, v___x_282_);
v___x_284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_284_, 0, v___x_283_);
return v___x_284_;
}
}
}
default: 
{
lean_object* v___x_285_; 
lean_dec_ref_known(v_x_257_, 1);
lean_dec(v_x_256_);
lean_dec(v_postNode_255_);
lean_dec_ref(v_preNode_254_);
v___x_285_ = lean_box(0);
return v___x_285_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4___redArg(lean_object* v_preNode_286_, lean_object* v_postNode_287_, lean_object* v___x_288_, lean_object* v_x_289_, lean_object* v_x_290_){
_start:
{
if (lean_obj_tag(v_x_289_) == 0)
{
lean_object* v___x_291_; 
lean_dec(v___x_288_);
lean_dec(v_postNode_287_);
lean_dec_ref(v_preNode_286_);
v___x_291_ = l_List_reverse___redArg(v_x_290_);
return v___x_291_;
}
else
{
lean_object* v_head_292_; lean_object* v_tail_293_; lean_object* v___x_295_; uint8_t v_isShared_296_; uint8_t v_isSharedCheck_302_; 
v_head_292_ = lean_ctor_get(v_x_289_, 0);
v_tail_293_ = lean_ctor_get(v_x_289_, 1);
v_isSharedCheck_302_ = !lean_is_exclusive(v_x_289_);
if (v_isSharedCheck_302_ == 0)
{
v___x_295_ = v_x_289_;
v_isShared_296_ = v_isSharedCheck_302_;
goto v_resetjp_294_;
}
else
{
lean_inc(v_tail_293_);
lean_inc(v_head_292_);
lean_dec(v_x_289_);
v___x_295_ = lean_box(0);
v_isShared_296_ = v_isSharedCheck_302_;
goto v_resetjp_294_;
}
v_resetjp_294_:
{
lean_object* v___x_297_; lean_object* v___x_299_; 
lean_inc(v___x_288_);
lean_inc(v_postNode_287_);
lean_inc_ref(v_preNode_286_);
v___x_297_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(v_preNode_286_, v_postNode_287_, v___x_288_, v_head_292_);
if (v_isShared_296_ == 0)
{
lean_ctor_set(v___x_295_, 1, v_x_290_);
lean_ctor_set(v___x_295_, 0, v___x_297_);
v___x_299_ = v___x_295_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_297_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v_x_290_);
v___x_299_ = v_reuseFailAlloc_301_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
v_x_289_ = v_tail_293_;
v_x_290_ = v___x_299_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1(lean_object* v_x_303_, lean_object* v_x_304_, lean_object* v_x_305_){
_start:
{
uint8_t v___x_306_; 
v___x_306_ = 1;
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1___boxed(lean_object* v_x_307_, lean_object* v_x_308_, lean_object* v_x_309_){
_start:
{
uint8_t v_res_310_; lean_object* v_r_311_; 
v_res_310_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__1(v_x_307_, v_x_308_, v_x_309_);
lean_dec_ref(v_x_309_);
lean_dec_ref(v_x_308_);
lean_dec_ref(v_x_307_);
v_r_311_ = lean_box(v_res_310_);
return v_r_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg(lean_object* v_p_313_, lean_object* v_i_314_){
_start:
{
lean_object* v___f_315_; lean_object* v___f_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___f_315_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___lam__0), 5, 1);
lean_closure_set(v___f_315_, 0, v_p_313_);
v___f_316_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___closed__0));
v___x_317_ = lean_box(0);
v___x_318_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(v___f_316_, v___f_315_, v___x_317_, v_i_314_);
if (lean_obj_tag(v___x_318_) == 0)
{
lean_object* v___x_319_; 
v___x_319_ = lean_box(0);
return v___x_319_;
}
else
{
lean_object* v_val_320_; 
v_val_320_ = lean_ctor_get(v___x_318_, 0);
lean_inc(v_val_320_);
lean_dec_ref_known(v___x_318_, 1);
return v_val_320_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(lean_object* v_p_321_, lean_object* v_i_322_){
_start:
{
lean_object* v___f_323_; lean_object* v___x_324_; 
v___f_323_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg___lam__0), 5, 1);
lean_closure_set(v___f_323_, 0, v_p_321_);
v___x_324_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg(v___f_323_, v_i_322_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp(lean_object* v_00_u03b1_325_, lean_object* v_p_326_, lean_object* v_i_327_){
_start:
{
lean_object* v___x_328_; 
v___x_328_ = l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(v_p_326_, v_i_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0(lean_object* v_00_u03b1_329_, lean_object* v_p_330_, lean_object* v_i_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg(v_p_330_, v_i_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0(lean_object* v_00_u03b1_333_, lean_object* v_a_334_, lean_object* v_a_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__0___redArg(v_a_334_, v_a_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1(lean_object* v_00_u03b1_337_, lean_object* v_a_338_, lean_object* v_a_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__1___redArg(v_a_338_, v_a_339_);
return v___x_340_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3(lean_object* v_00_u03b1_341_, lean_object* v_msg_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = l_panic___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__3___redArg(v_msg_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2(lean_object* v_00_u03b1_344_, lean_object* v_preNode_345_, lean_object* v_postNode_346_, lean_object* v_x_347_, lean_object* v_x_348_){
_start:
{
lean_object* v___x_349_; 
v___x_349_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(v_preNode_345_, v_postNode_346_, v_x_347_, v_x_348_);
return v___x_349_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4(lean_object* v_00_u03b1_350_, lean_object* v_preNode_351_, lean_object* v_postNode_352_, lean_object* v___x_353_, lean_object* v_x_354_, lean_object* v_x_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_List_mapM_loop___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2_spec__4___redArg(v_preNode_351_, v_postNode_352_, v___x_353_, v_x_354_, v_x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0(lean_object* v_toPure_357_, lean_object* v_____do__lift_358_){
_start:
{
if (lean_obj_tag(v_____do__lift_358_) == 0)
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = lean_box(0);
v___x_360_ = lean_apply_2(v_toPure_357_, lean_box(0), v___x_359_);
return v___x_360_;
}
else
{
lean_object* v_val_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v_val_361_ = lean_ctor_get(v_____do__lift_358_, 0);
v___x_362_ = lean_box(0);
lean_inc(v_val_361_);
v___x_363_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_363_, 0, v_val_361_);
lean_ctor_set(v___x_363_, 1, v___x_362_);
v___x_364_ = lean_apply_2(v_toPure_357_, lean_box(0), v___x_363_);
return v___x_364_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0___boxed(lean_object* v_toPure_365_, lean_object* v_____do__lift_366_){
_start:
{
lean_object* v_res_367_; 
v_res_367_ = l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0(v_toPure_365_, v_____do__lift_366_);
lean_dec(v_____do__lift_366_);
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__1(lean_object* v_toPure_368_, lean_object* v_p_369_, lean_object* v_toBind_370_, lean_object* v___f_371_, lean_object* v_ctx_372_, lean_object* v_i_373_, lean_object* v_cs_374_, lean_object* v_rs_375_){
_start:
{
uint8_t v___x_376_; 
v___x_376_ = l_List_isEmpty___redArg(v_rs_375_);
if (v___x_376_ == 0)
{
lean_object* v___x_377_; 
lean_dec_ref(v_cs_374_);
lean_dec_ref(v_i_373_);
lean_dec_ref(v_ctx_372_);
lean_dec(v___f_371_);
lean_dec(v_toBind_370_);
lean_dec(v_p_369_);
v___x_377_ = lean_apply_2(v_toPure_368_, lean_box(0), v_rs_375_);
return v___x_377_;
}
else
{
lean_object* v___x_378_; lean_object* v___x_379_; 
lean_dec(v_rs_375_);
lean_dec(v_toPure_368_);
v___x_378_ = lean_apply_3(v_p_369_, v_ctx_372_, v_i_373_, v_cs_374_);
v___x_379_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_378_, v___f_371_);
return v___x_379_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___redArg(lean_object* v_inst_380_, lean_object* v_p_381_, lean_object* v_infoTree_382_){
_start:
{
lean_object* v_toApplicative_383_; lean_object* v_toBind_384_; lean_object* v_toPure_385_; lean_object* v___f_386_; lean_object* v___f_387_; lean_object* v___x_388_; 
v_toApplicative_383_ = lean_ctor_get(v_inst_380_, 0);
v_toBind_384_ = lean_ctor_get(v_inst_380_, 1);
v_toPure_385_ = lean_ctor_get(v_toApplicative_383_, 1);
lean_inc_n(v_toPure_385_, 2);
v___f_386_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_386_, 0, v_toPure_385_);
lean_inc(v_toBind_384_);
v___f_387_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_deepestNodesM___redArg___lam__1), 8, 4);
lean_closure_set(v___f_387_, 0, v_toPure_385_);
lean_closure_set(v___f_387_, 1, v_p_381_);
lean_closure_set(v___f_387_, 2, v_toBind_384_);
lean_closure_set(v___f_387_, 3, v___f_386_);
v___x_388_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg(v_inst_380_, v___f_387_, v_infoTree_382_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM(lean_object* v_m_389_, lean_object* v_00_u03b1_390_, lean_object* v_inst_391_, lean_object* v_p_392_, lean_object* v_infoTree_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Elab_InfoTree_deepestNodesM___redArg(v_inst_391_, v_p_392_, v_infoTree_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes___redArg___lam__0(lean_object* v_p_395_, lean_object* v_x1_396_, lean_object* v_x2_397_, lean_object* v_x3_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = lean_apply_3(v_p_395_, v_x1_396_, v_x2_397_, v_x3_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0(lean_object* v_p_400_, lean_object* v_ctx_401_, lean_object* v_i_402_, lean_object* v_cs_403_, lean_object* v_rs_404_){
_start:
{
uint8_t v___x_405_; 
v___x_405_ = l_List_isEmpty___redArg(v_rs_404_);
if (v___x_405_ == 0)
{
lean_dec_ref(v_cs_403_);
lean_dec_ref(v_i_402_);
lean_dec_ref(v_ctx_401_);
lean_dec_ref(v_p_400_);
lean_inc(v_rs_404_);
return v_rs_404_;
}
else
{
lean_object* v___x_406_; 
v___x_406_ = lean_apply_3(v_p_400_, v_ctx_401_, v_i_402_, v_cs_403_);
if (lean_obj_tag(v___x_406_) == 0)
{
lean_object* v___x_407_; 
v___x_407_ = lean_box(0);
return v___x_407_;
}
else
{
lean_object* v_val_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v_val_408_ = lean_ctor_get(v___x_406_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v___x_406_, 1);
v___x_409_ = lean_box(0);
v___x_410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_410_, 0, v_val_408_);
lean_ctor_set(v___x_410_, 1, v___x_409_);
return v___x_410_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0___boxed(lean_object* v_p_411_, lean_object* v_ctx_412_, lean_object* v_i_413_, lean_object* v_cs_414_, lean_object* v_rs_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0(v_p_411_, v_ctx_412_, v_i_413_, v_cs_414_, v_rs_415_);
lean_dec(v_rs_415_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg(lean_object* v_p_417_, lean_object* v_infoTree_418_){
_start:
{
lean_object* v___f_419_; lean_object* v___x_420_; 
v___f_419_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_419_, 0, v_p_417_);
v___x_420_ = l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg(v___f_419_, v_infoTree_418_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes___redArg(lean_object* v_p_421_, lean_object* v_infoTree_422_){
_start:
{
lean_object* v___f_423_; lean_object* v___x_424_; 
v___f_423_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_deepestNodes___redArg___lam__0), 4, 1);
lean_closure_set(v___f_423_, 0, v_p_421_);
v___x_424_ = l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg(v___f_423_, v_infoTree_422_);
return v___x_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodes(lean_object* v_00_u03b1_425_, lean_object* v_p_426_, lean_object* v_infoTree_427_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = l_Lean_Elab_InfoTree_deepestNodes___redArg(v_p_426_, v_infoTree_427_);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0(lean_object* v_00_u03b1_429_, lean_object* v_p_430_, lean_object* v_infoTree_431_){
_start:
{
lean_object* v___x_432_; 
v___x_432_ = l_Lean_Elab_InfoTree_deepestNodesM___at___00Lean_Elab_InfoTree_deepestNodes_spec__0___redArg(v_p_430_, v_infoTree_431_);
return v___x_432_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(lean_object* v_f_434_, lean_object* v___x_435_, lean_object* v_x_436_, lean_object* v_x_437_){
_start:
{
if (lean_obj_tag(v_x_436_) == 0)
{
lean_object* v_cs_438_; lean_object* v___x_439_; lean_object* v___x_440_; uint8_t v___x_441_; 
v_cs_438_ = lean_ctor_get(v_x_436_, 0);
v___x_439_ = lean_unsigned_to_nat(0u);
v___x_440_ = lean_array_get_size(v_cs_438_);
v___x_441_ = lean_nat_dec_lt(v___x_439_, v___x_440_);
if (v___x_441_ == 0)
{
lean_dec(v___x_435_);
lean_dec(v_f_434_);
return v_x_437_;
}
else
{
size_t v___x_442_; size_t v___x_443_; lean_object* v___x_444_; 
v___x_442_ = ((size_t)0ULL);
v___x_443_ = lean_usize_of_nat(v___x_440_);
v___x_444_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(v_f_434_, v___x_435_, v_cs_438_, v___x_442_, v___x_443_, v_x_437_);
return v___x_444_;
}
}
else
{
lean_object* v_vs_445_; lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v_vs_445_ = lean_ctor_get(v_x_436_, 0);
v___x_446_ = lean_unsigned_to_nat(0u);
v___x_447_ = lean_array_get_size(v_vs_445_);
v___x_448_ = lean_nat_dec_lt(v___x_446_, v___x_447_);
if (v___x_448_ == 0)
{
lean_dec(v___x_435_);
lean_dec(v_f_434_);
return v_x_437_;
}
else
{
size_t v___x_449_; size_t v___x_450_; lean_object* v___x_451_; 
v___x_449_ = ((size_t)0ULL);
v___x_450_ = lean_usize_of_nat(v___x_447_);
v___x_451_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_434_, v___x_435_, v_vs_445_, v___x_449_, v___x_450_, v_x_437_);
return v___x_451_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(lean_object* v_f_452_, lean_object* v___x_453_, lean_object* v_as_454_, size_t v_i_455_, size_t v_stop_456_, lean_object* v_b_457_){
_start:
{
uint8_t v___x_458_; 
v___x_458_ = lean_usize_dec_eq(v_i_455_, v_stop_456_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v___x_460_; size_t v___x_461_; size_t v___x_462_; 
v___x_459_ = lean_array_uget_borrowed(v_as_454_, v_i_455_);
lean_inc(v___x_453_);
lean_inc(v_f_452_);
v___x_460_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(v_f_452_, v___x_453_, v___x_459_, v_b_457_);
v___x_461_ = ((size_t)1ULL);
v___x_462_ = lean_usize_add(v_i_455_, v___x_461_);
v_i_455_ = v___x_462_;
v_b_457_ = v___x_460_;
goto _start;
}
else
{
lean_dec(v___x_453_);
lean_dec(v_f_452_);
return v_b_457_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(lean_object* v_f_464_, lean_object* v___x_465_, lean_object* v_x_466_, size_t v_x_467_, size_t v_x_468_, lean_object* v_x_469_){
_start:
{
if (lean_obj_tag(v_x_466_) == 0)
{
lean_object* v_cs_470_; size_t v___x_471_; lean_object* v_j_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v_cs_470_ = lean_ctor_get(v_x_466_, 0);
v___x_471_ = lean_usize_shift_right(v_x_467_, v_x_468_);
v_j_472_ = lean_usize_to_nat(v___x_471_);
v___x_473_ = lean_unsigned_to_nat(1u);
v___x_474_ = lean_nat_add(v_j_472_, v___x_473_);
v___x_475_ = lean_array_get_size(v_cs_470_);
v___x_476_ = lean_nat_dec_lt(v___x_474_, v___x_475_);
lean_dec(v___x_474_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; lean_object* v___x_478_; size_t v___x_479_; size_t v___x_480_; size_t v___x_481_; size_t v___x_482_; size_t v___x_483_; size_t v___x_484_; lean_object* v___x_485_; 
v___x_477_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0);
v___x_478_ = lean_array_get_borrowed(v___x_477_, v_cs_470_, v_j_472_);
lean_dec(v_j_472_);
v___x_479_ = ((size_t)1ULL);
v___x_480_ = lean_usize_shift_left(v___x_479_, v_x_468_);
v___x_481_ = lean_usize_sub(v___x_480_, v___x_479_);
v___x_482_ = lean_usize_land(v_x_467_, v___x_481_);
v___x_483_ = ((size_t)5ULL);
v___x_484_ = lean_usize_sub(v_x_468_, v___x_483_);
lean_inc(v___x_465_);
lean_inc(v_f_464_);
v___x_485_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(v_f_464_, v___x_465_, v___x_478_, v___x_482_, v___x_484_, v_x_469_);
if (v___x_476_ == 0)
{
lean_dec(v___x_465_);
lean_dec(v_f_464_);
return v___x_485_;
}
else
{
size_t v___x_486_; size_t v___x_487_; lean_object* v___x_488_; 
v___x_486_ = lean_usize_add(v___x_471_, v___x_479_);
v___x_487_ = lean_usize_of_nat(v___x_475_);
v___x_488_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(v_f_464_, v___x_465_, v_cs_470_, v___x_486_, v___x_487_, v___x_485_);
return v___x_488_;
}
}
else
{
lean_object* v___x_489_; size_t v___x_490_; size_t v___x_491_; size_t v___x_492_; size_t v___x_493_; size_t v___x_494_; size_t v___x_495_; lean_object* v___x_496_; size_t v___x_497_; size_t v___x_498_; lean_object* v___x_499_; 
lean_dec(v_j_472_);
v___x_489_ = lean_array_uget_borrowed(v_cs_470_, v___x_471_);
v___x_490_ = ((size_t)1ULL);
v___x_491_ = lean_usize_shift_left(v___x_490_, v_x_468_);
v___x_492_ = lean_usize_sub(v___x_491_, v___x_490_);
v___x_493_ = lean_usize_land(v_x_467_, v___x_492_);
v___x_494_ = ((size_t)5ULL);
v___x_495_ = lean_usize_sub(v_x_468_, v___x_494_);
lean_inc(v___x_465_);
lean_inc(v_f_464_);
v___x_496_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(v_f_464_, v___x_465_, v___x_489_, v___x_493_, v___x_495_, v_x_469_);
v___x_497_ = lean_usize_add(v___x_471_, v___x_490_);
v___x_498_ = lean_usize_of_nat(v___x_475_);
v___x_499_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(v_f_464_, v___x_465_, v_cs_470_, v___x_497_, v___x_498_, v___x_496_);
return v___x_499_;
}
}
else
{
lean_object* v_vs_500_; lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; 
v_vs_500_ = lean_ctor_get(v_x_466_, 0);
v___x_501_ = lean_usize_to_nat(v_x_467_);
v___x_502_ = lean_array_get_size(v_vs_500_);
v___x_503_ = lean_nat_dec_lt(v___x_501_, v___x_502_);
lean_dec(v___x_501_);
if (v___x_503_ == 0)
{
lean_dec(v___x_465_);
lean_dec(v_f_464_);
return v_x_469_;
}
else
{
size_t v___x_504_; lean_object* v___x_505_; 
v___x_504_ = lean_usize_of_nat(v___x_502_);
v___x_505_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_464_, v___x_465_, v_vs_500_, v_x_467_, v___x_504_, v_x_469_);
return v___x_505_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg(lean_object* v_f_506_, lean_object* v___x_507_, lean_object* v_t_508_, lean_object* v_init_509_, lean_object* v_start_510_){
_start:
{
lean_object* v___x_511_; uint8_t v___x_512_; 
v___x_511_ = lean_unsigned_to_nat(0u);
v___x_512_ = lean_nat_dec_eq(v_start_510_, v___x_511_);
if (v___x_512_ == 0)
{
lean_object* v_root_513_; lean_object* v_tail_514_; size_t v_shift_515_; lean_object* v_tailOff_516_; uint8_t v___x_517_; 
v_root_513_ = lean_ctor_get(v_t_508_, 0);
v_tail_514_ = lean_ctor_get(v_t_508_, 1);
v_shift_515_ = lean_ctor_get_usize(v_t_508_, 4);
v_tailOff_516_ = lean_ctor_get(v_t_508_, 3);
v___x_517_ = lean_nat_dec_le(v_tailOff_516_, v_start_510_);
if (v___x_517_ == 0)
{
size_t v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; uint8_t v___x_521_; 
v___x_518_ = lean_usize_of_nat(v_start_510_);
lean_inc(v___x_507_);
lean_inc(v_f_506_);
v___x_519_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(v_f_506_, v___x_507_, v_root_513_, v___x_518_, v_shift_515_, v_init_509_);
v___x_520_ = lean_array_get_size(v_tail_514_);
v___x_521_ = lean_nat_dec_lt(v___x_511_, v___x_520_);
if (v___x_521_ == 0)
{
lean_dec(v___x_507_);
lean_dec(v_f_506_);
return v___x_519_;
}
else
{
size_t v___x_522_; size_t v___x_523_; lean_object* v___x_524_; 
v___x_522_ = ((size_t)0ULL);
v___x_523_ = lean_usize_of_nat(v___x_520_);
v___x_524_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_506_, v___x_507_, v_tail_514_, v___x_522_, v___x_523_, v___x_519_);
return v___x_524_;
}
}
else
{
lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; 
v___x_525_ = lean_nat_sub(v_start_510_, v_tailOff_516_);
v___x_526_ = lean_array_get_size(v_tail_514_);
v___x_527_ = lean_nat_dec_lt(v___x_525_, v___x_526_);
if (v___x_527_ == 0)
{
lean_dec(v___x_525_);
lean_dec(v___x_507_);
lean_dec(v_f_506_);
return v_init_509_;
}
else
{
size_t v___x_528_; size_t v___x_529_; lean_object* v___x_530_; 
v___x_528_ = lean_usize_of_nat(v___x_525_);
lean_dec(v___x_525_);
v___x_529_ = lean_usize_of_nat(v___x_526_);
v___x_530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_506_, v___x_507_, v_tail_514_, v___x_528_, v___x_529_, v_init_509_);
return v___x_530_;
}
}
}
else
{
lean_object* v_root_531_; lean_object* v_tail_532_; lean_object* v___x_533_; lean_object* v___x_534_; uint8_t v___x_535_; 
v_root_531_ = lean_ctor_get(v_t_508_, 0);
v_tail_532_ = lean_ctor_get(v_t_508_, 1);
lean_inc(v___x_507_);
lean_inc(v_f_506_);
v___x_533_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(v_f_506_, v___x_507_, v_root_531_, v_init_509_);
v___x_534_ = lean_array_get_size(v_tail_532_);
v___x_535_ = lean_nat_dec_lt(v___x_511_, v___x_534_);
if (v___x_535_ == 0)
{
lean_dec(v___x_507_);
lean_dec(v_f_506_);
return v___x_533_;
}
else
{
size_t v___x_536_; size_t v___x_537_; lean_object* v___x_538_; 
v___x_536_ = ((size_t)0ULL);
v___x_537_ = lean_usize_of_nat(v___x_534_);
v___x_538_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_506_, v___x_507_, v_tail_532_, v___x_536_, v___x_537_, v___x_533_);
return v___x_538_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go___redArg(lean_object* v_f_539_, lean_object* v_ctx_x3f_540_, lean_object* v_a_541_, lean_object* v_x_542_){
_start:
{
switch(lean_obj_tag(v_x_542_))
{
case 0:
{
lean_object* v_i_543_; lean_object* v_t_544_; lean_object* v___x_545_; 
v_i_543_ = lean_ctor_get(v_x_542_, 0);
lean_inc_ref(v_i_543_);
v_t_544_ = lean_ctor_get(v_x_542_, 1);
lean_inc_ref(v_t_544_);
lean_dec_ref_known(v_x_542_, 2);
v___x_545_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_543_, v_ctx_x3f_540_);
v_ctx_x3f_540_ = v___x_545_;
v_x_542_ = v_t_544_;
goto _start;
}
case 1:
{
lean_object* v_i_547_; lean_object* v_children_548_; lean_object* v___y_550_; 
v_i_547_ = lean_ctor_get(v_x_542_, 0);
lean_inc_ref(v_i_547_);
v_children_548_ = lean_ctor_get(v_x_542_, 1);
lean_inc_ref(v_children_548_);
lean_dec_ref_known(v_x_542_, 2);
if (lean_obj_tag(v_ctx_x3f_540_) == 0)
{
v___y_550_ = v_a_541_;
goto v___jp_549_;
}
else
{
lean_object* v_val_554_; lean_object* v___x_555_; 
v_val_554_ = lean_ctor_get(v_ctx_x3f_540_, 0);
lean_inc(v_f_539_);
lean_inc_ref(v_i_547_);
lean_inc(v_val_554_);
v___x_555_ = lean_apply_3(v_f_539_, v_val_554_, v_i_547_, v_a_541_);
v___y_550_ = v___x_555_;
goto v___jp_549_;
}
v___jp_549_:
{
lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v___x_551_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_540_, v_i_547_);
lean_dec_ref(v_i_547_);
v___x_552_ = lean_unsigned_to_nat(0u);
v___x_553_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg(v_f_539_, v___x_551_, v_children_548_, v___y_550_, v___x_552_);
lean_dec_ref(v_children_548_);
return v___x_553_;
}
}
default: 
{
lean_dec_ref_known(v_x_542_, 1);
lean_dec(v_ctx_x3f_540_);
lean_dec(v_f_539_);
return v_a_541_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(lean_object* v_f_556_, lean_object* v___x_557_, lean_object* v_as_558_, size_t v_i_559_, size_t v_stop_560_, lean_object* v_b_561_){
_start:
{
uint8_t v___x_562_; 
v___x_562_ = lean_usize_dec_eq(v_i_559_, v_stop_560_);
if (v___x_562_ == 0)
{
lean_object* v___x_563_; lean_object* v___x_564_; size_t v___x_565_; size_t v___x_566_; 
v___x_563_ = lean_array_uget_borrowed(v_as_558_, v_i_559_);
lean_inc(v___x_563_);
lean_inc(v___x_557_);
lean_inc(v_f_556_);
v___x_564_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go___redArg(v_f_556_, v___x_557_, v_b_561_, v___x_563_);
v___x_565_ = ((size_t)1ULL);
v___x_566_ = lean_usize_add(v_i_559_, v___x_565_);
v_i_559_ = v___x_566_;
v_b_561_ = v___x_564_;
goto _start;
}
else
{
lean_dec(v___x_557_);
lean_dec(v_f_556_);
return v_b_561_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg___boxed(lean_object* v_f_568_, lean_object* v___x_569_, lean_object* v_as_570_, lean_object* v_i_571_, lean_object* v_stop_572_, lean_object* v_b_573_){
_start:
{
size_t v_i_boxed_574_; size_t v_stop_boxed_575_; lean_object* v_res_576_; 
v_i_boxed_574_ = lean_unbox_usize(v_i_571_);
lean_dec(v_i_571_);
v_stop_boxed_575_ = lean_unbox_usize(v_stop_572_);
lean_dec(v_stop_572_);
v_res_576_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_568_, v___x_569_, v_as_570_, v_i_boxed_574_, v_stop_boxed_575_, v_b_573_);
lean_dec_ref(v_as_570_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_577_, lean_object* v___x_578_, lean_object* v_as_579_, lean_object* v_i_580_, lean_object* v_stop_581_, lean_object* v_b_582_){
_start:
{
size_t v_i_boxed_583_; size_t v_stop_boxed_584_; lean_object* v_res_585_; 
v_i_boxed_583_ = lean_unbox_usize(v_i_580_);
lean_dec(v_i_580_);
v_stop_boxed_584_ = lean_unbox_usize(v_stop_581_);
lean_dec(v_stop_581_);
v_res_585_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(v_f_577_, v___x_578_, v_as_579_, v_i_boxed_583_, v_stop_boxed_584_, v_b_582_);
lean_dec_ref(v_as_579_);
return v_res_585_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg___boxed(lean_object* v_f_586_, lean_object* v___x_587_, lean_object* v_x_588_, lean_object* v_x_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(v_f_586_, v___x_587_, v_x_588_, v_x_589_);
lean_dec_ref(v_x_588_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg___boxed(lean_object* v_f_591_, lean_object* v___x_592_, lean_object* v_t_593_, lean_object* v_init_594_, lean_object* v_start_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg(v_f_591_, v___x_592_, v_t_593_, v_init_594_, v_start_595_);
lean_dec(v_start_595_);
lean_dec_ref(v_t_593_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___boxed(lean_object* v_f_597_, lean_object* v___x_598_, lean_object* v_x_599_, lean_object* v_x_600_, lean_object* v_x_601_, lean_object* v_x_602_){
_start:
{
size_t v_x_1216__boxed_603_; size_t v_x_1217__boxed_604_; lean_object* v_res_605_; 
v_x_1216__boxed_603_ = lean_unbox_usize(v_x_600_);
lean_dec(v_x_600_);
v_x_1217__boxed_604_ = lean_unbox_usize(v_x_601_);
lean_dec(v_x_601_);
v_res_605_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(v_f_597_, v___x_598_, v_x_599_, v_x_1216__boxed_603_, v_x_1217__boxed_604_, v_x_602_);
lean_dec_ref(v_x_599_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go(lean_object* v_00_u03b1_606_, lean_object* v_f_607_, lean_object* v_ctx_x3f_608_, lean_object* v_a_609_, lean_object* v_x_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go___redArg(v_f_607_, v_ctx_x3f_608_, v_a_609_, v_x_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0(lean_object* v_00_u03b1_612_, lean_object* v_f_613_, lean_object* v___x_614_, lean_object* v_t_615_, lean_object* v_init_616_, lean_object* v_start_617_){
_start:
{
lean_object* v___x_618_; 
v___x_618_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___redArg(v_f_613_, v___x_614_, v_t_615_, v_init_616_, v_start_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0___boxed(lean_object* v_00_u03b1_619_, lean_object* v_f_620_, lean_object* v___x_621_, lean_object* v_t_622_, lean_object* v_init_623_, lean_object* v_start_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0(v_00_u03b1_619_, v_f_620_, v___x_621_, v_t_622_, v_init_623_, v_start_624_);
lean_dec(v_start_624_);
lean_dec_ref(v_t_622_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0(lean_object* v_00_u03b1_626_, lean_object* v_f_627_, lean_object* v___x_628_, lean_object* v_x_629_, size_t v_x_630_, size_t v_x_631_, lean_object* v_x_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg(v_f_627_, v___x_628_, v_x_629_, v_x_630_, v_x_631_, v_x_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___boxed(lean_object* v_00_u03b1_634_, lean_object* v_f_635_, lean_object* v___x_636_, lean_object* v_x_637_, lean_object* v_x_638_, lean_object* v_x_639_, lean_object* v_x_640_){
_start:
{
size_t v_x_1385__boxed_641_; size_t v_x_1386__boxed_642_; lean_object* v_res_643_; 
v_x_1385__boxed_641_ = lean_unbox_usize(v_x_638_);
lean_dec(v_x_638_);
v_x_1386__boxed_642_ = lean_unbox_usize(v_x_639_);
lean_dec(v_x_639_);
v_res_643_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0(v_00_u03b1_634_, v_f_635_, v___x_636_, v_x_637_, v_x_1385__boxed_641_, v_x_1386__boxed_642_, v_x_640_);
lean_dec_ref(v_x_637_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1(lean_object* v_00_u03b1_644_, lean_object* v_f_645_, lean_object* v___x_646_, lean_object* v_as_647_, size_t v_i_648_, size_t v_stop_649_, lean_object* v_b_650_){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___redArg(v_f_645_, v___x_646_, v_as_647_, v_i_648_, v_stop_649_, v_b_650_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1___boxed(lean_object* v_00_u03b1_652_, lean_object* v_f_653_, lean_object* v___x_654_, lean_object* v_as_655_, lean_object* v_i_656_, lean_object* v_stop_657_, lean_object* v_b_658_){
_start:
{
size_t v_i_boxed_659_; size_t v_stop_boxed_660_; lean_object* v_res_661_; 
v_i_boxed_659_ = lean_unbox_usize(v_i_656_);
lean_dec(v_i_656_);
v_stop_boxed_660_ = lean_unbox_usize(v_stop_657_);
lean_dec(v_stop_657_);
v_res_661_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__1(v_00_u03b1_652_, v_f_653_, v___x_654_, v_as_655_, v_i_boxed_659_, v_stop_boxed_660_, v_b_658_);
lean_dec_ref(v_as_655_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2(lean_object* v_00_u03b1_662_, lean_object* v_f_663_, lean_object* v___x_664_, lean_object* v_x_665_, lean_object* v_x_666_){
_start:
{
lean_object* v___x_667_; 
v___x_667_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___redArg(v_f_663_, v___x_664_, v_x_665_, v_x_666_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2___boxed(lean_object* v_00_u03b1_668_, lean_object* v_f_669_, lean_object* v___x_670_, lean_object* v_x_671_, lean_object* v_x_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__2(v_00_u03b1_668_, v_f_669_, v___x_670_, v_x_671_, v_x_672_);
lean_dec_ref(v_x_671_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_674_, lean_object* v_f_675_, lean_object* v___x_676_, lean_object* v_as_677_, size_t v_i_678_, size_t v_stop_679_, lean_object* v_b_680_){
_start:
{
lean_object* v___x_681_; 
v___x_681_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___redArg(v_f_675_, v___x_676_, v_as_677_, v_i_678_, v_stop_679_, v_b_680_);
return v___x_681_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_682_, lean_object* v_f_683_, lean_object* v___x_684_, lean_object* v_as_685_, lean_object* v_i_686_, lean_object* v_stop_687_, lean_object* v_b_688_){
_start:
{
size_t v_i_boxed_689_; size_t v_stop_boxed_690_; lean_object* v_res_691_; 
v_i_boxed_689_ = lean_unbox_usize(v_i_686_);
lean_dec(v_i_686_);
v_stop_boxed_690_ = lean_unbox_usize(v_stop_687_);
lean_dec(v_stop_687_);
v_res_691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0_spec__1(v_00_u03b1_682_, v_f_683_, v___x_684_, v_as_685_, v_i_boxed_689_, v_stop_boxed_690_, v_b_688_);
lean_dec_ref(v_as_685_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfo___redArg(lean_object* v_f_692_, lean_object* v_init_693_, lean_object* v_x_694_){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; 
v___x_695_ = lean_box(0);
v___x_696_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go___redArg(v_f_692_, v___x_695_, v_init_693_, v_x_694_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfo(lean_object* v_00_u03b1_697_, lean_object* v_f_698_, lean_object* v_init_699_, lean_object* v_x_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = l_Lean_Elab_InfoTree_foldInfo___redArg(v_f_698_, v_init_699_, v_x_700_);
return v___x_701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__1(lean_object* v___f_702_, lean_object* v_a_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = lean_apply_1(v___f_702_, v_a_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0___boxed(lean_object* v_ctx_x3f_705_, lean_object* v_i_706_, lean_object* v_inst_707_, lean_object* v_f_708_, lean_object* v_children_709_, lean_object* v_a_710_){
_start:
{
lean_object* v_res_711_; 
v_res_711_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0(v_ctx_x3f_705_, v_i_706_, v_inst_707_, v_f_708_, v_children_709_, v_a_710_);
lean_dec_ref(v_i_706_);
return v_res_711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg(lean_object* v_inst_712_, lean_object* v_f_713_, lean_object* v_ctx_x3f_714_, lean_object* v_a_715_, lean_object* v_x_716_){
_start:
{
switch(lean_obj_tag(v_x_716_))
{
case 0:
{
lean_object* v_i_717_; lean_object* v_t_718_; lean_object* v___x_719_; 
v_i_717_ = lean_ctor_get(v_x_716_, 0);
lean_inc_ref(v_i_717_);
v_t_718_ = lean_ctor_get(v_x_716_, 1);
lean_inc_ref(v_t_718_);
lean_dec_ref_known(v_x_716_, 2);
v___x_719_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_717_, v_ctx_x3f_714_);
v_ctx_x3f_714_ = v___x_719_;
v_x_716_ = v_t_718_;
goto _start;
}
case 1:
{
lean_object* v_toApplicative_721_; lean_object* v_toBind_722_; lean_object* v_toPure_723_; lean_object* v_i_724_; lean_object* v_children_725_; lean_object* v___f_726_; 
v_toApplicative_721_ = lean_ctor_get(v_inst_712_, 0);
v_toBind_722_ = lean_ctor_get(v_inst_712_, 1);
lean_inc(v_toBind_722_);
v_toPure_723_ = lean_ctor_get(v_toApplicative_721_, 1);
lean_inc(v_toPure_723_);
v_i_724_ = lean_ctor_get(v_x_716_, 0);
lean_inc_ref_n(v_i_724_, 2);
v_children_725_ = lean_ctor_get(v_x_716_, 1);
lean_inc_ref(v_children_725_);
lean_dec_ref_known(v_x_716_, 2);
lean_inc(v_f_713_);
lean_inc(v_ctx_x3f_714_);
v___f_726_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_726_, 0, v_ctx_x3f_714_);
lean_closure_set(v___f_726_, 1, v_i_724_);
lean_closure_set(v___f_726_, 2, v_inst_712_);
lean_closure_set(v___f_726_, 3, v_f_713_);
lean_closure_set(v___f_726_, 4, v_children_725_);
if (lean_obj_tag(v_ctx_x3f_714_) == 0)
{
lean_object* v___f_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
lean_dec_ref(v_i_724_);
lean_dec(v_f_713_);
v___f_727_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__1), 2, 1);
lean_closure_set(v___f_727_, 0, v___f_726_);
v___x_728_ = lean_apply_2(v_toPure_723_, lean_box(0), v_a_715_);
v___x_729_ = lean_apply_4(v_toBind_722_, lean_box(0), lean_box(0), v___x_728_, v___f_727_);
return v___x_729_;
}
else
{
lean_object* v_val_730_; lean_object* v___f_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
lean_dec(v_toPure_723_);
v_val_730_ = lean_ctor_get(v_ctx_x3f_714_, 0);
lean_inc(v_val_730_);
lean_dec_ref_known(v_ctx_x3f_714_, 1);
v___f_731_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__1), 2, 1);
lean_closure_set(v___f_731_, 0, v___f_726_);
v___x_732_ = lean_apply_3(v_f_713_, v_val_730_, v_i_724_, v_a_715_);
v___x_733_ = lean_apply_4(v_toBind_722_, lean_box(0), lean_box(0), v___x_732_, v___f_731_);
return v___x_733_;
}
}
default: 
{
lean_object* v_toApplicative_734_; lean_object* v_toPure_735_; lean_object* v___x_736_; 
v_toApplicative_734_ = lean_ctor_get(v_inst_712_, 0);
lean_inc_ref(v_toApplicative_734_);
lean_dec_ref_known(v_x_716_, 1);
lean_dec(v_ctx_x3f_714_);
lean_dec(v_f_713_);
lean_dec_ref(v_inst_712_);
v_toPure_735_ = lean_ctor_get(v_toApplicative_734_, 1);
lean_inc(v_toPure_735_);
lean_dec_ref(v_toApplicative_734_);
v___x_736_ = lean_apply_2(v_toPure_735_, lean_box(0), v_a_715_);
return v___x_736_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg___lam__0(lean_object* v_ctx_x3f_737_, lean_object* v_i_738_, lean_object* v_inst_739_, lean_object* v_f_740_, lean_object* v_children_741_, lean_object* v_a_742_){
_start:
{
lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; 
v___x_743_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_737_, v_i_738_);
lean_inc_ref(v_inst_739_);
v___x_744_ = lean_alloc_closure((void*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg), 5, 3);
lean_closure_set(v___x_744_, 0, v_inst_739_);
lean_closure_set(v___x_744_, 1, v_f_740_);
lean_closure_set(v___x_744_, 2, v___x_743_);
v___x_745_ = lean_unsigned_to_nat(0u);
v___x_746_ = l_Lean_PersistentArray_foldlM___redArg(v_inst_739_, v_children_741_, v___x_744_, v_a_742_, v___x_745_);
return v___x_746_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go(lean_object* v_m_747_, lean_object* v_00_u03b1_748_, lean_object* v_inst_749_, lean_object* v_f_750_, lean_object* v_ctx_x3f_751_, lean_object* v_a_752_, lean_object* v_x_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg(v_inst_749_, v_f_750_, v_ctx_x3f_751_, v_a_752_, v_x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoM___redArg(lean_object* v_inst_755_, lean_object* v_f_756_, lean_object* v_init_757_, lean_object* v_x_758_){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; 
v___x_759_ = lean_box(0);
v___x_760_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoM_go___redArg(v_inst_755_, v_f_756_, v___x_759_, v_init_757_, v_x_758_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoM(lean_object* v_m_761_, lean_object* v_00_u03b1_762_, lean_object* v_inst_763_, lean_object* v_f_764_, lean_object* v_init_765_, lean_object* v_x_766_){
_start:
{
lean_object* v___x_767_; 
v___x_767_ = l_Lean_Elab_InfoTree_foldInfoM___redArg(v_inst_763_, v_f_764_, v_init_765_, v_x_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(lean_object* v_f_768_, lean_object* v___x_769_, lean_object* v_x_770_, lean_object* v_x_771_){
_start:
{
if (lean_obj_tag(v_x_770_) == 0)
{
lean_object* v_cs_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; 
v_cs_772_ = lean_ctor_get(v_x_770_, 0);
v___x_773_ = lean_unsigned_to_nat(0u);
v___x_774_ = lean_array_get_size(v_cs_772_);
v___x_775_ = lean_nat_dec_lt(v___x_773_, v___x_774_);
if (v___x_775_ == 0)
{
lean_dec(v___x_769_);
lean_dec(v_f_768_);
return v_x_771_;
}
else
{
size_t v___x_776_; size_t v___x_777_; lean_object* v___x_778_; 
v___x_776_ = ((size_t)0ULL);
v___x_777_ = lean_usize_of_nat(v___x_774_);
v___x_778_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(v_f_768_, v___x_769_, v_cs_772_, v___x_776_, v___x_777_, v_x_771_);
return v___x_778_;
}
}
else
{
lean_object* v_vs_779_; lean_object* v___x_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v_vs_779_ = lean_ctor_get(v_x_770_, 0);
v___x_780_ = lean_unsigned_to_nat(0u);
v___x_781_ = lean_array_get_size(v_vs_779_);
v___x_782_ = lean_nat_dec_lt(v___x_780_, v___x_781_);
if (v___x_782_ == 0)
{
lean_dec(v___x_769_);
lean_dec(v_f_768_);
return v_x_771_;
}
else
{
size_t v___x_783_; size_t v___x_784_; lean_object* v___x_785_; 
v___x_783_ = ((size_t)0ULL);
v___x_784_ = lean_usize_of_nat(v___x_781_);
v___x_785_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_768_, v___x_769_, v_vs_779_, v___x_783_, v___x_784_, v_x_771_);
return v___x_785_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(lean_object* v_f_786_, lean_object* v___x_787_, lean_object* v_as_788_, size_t v_i_789_, size_t v_stop_790_, lean_object* v_b_791_){
_start:
{
uint8_t v___x_792_; 
v___x_792_ = lean_usize_dec_eq(v_i_789_, v_stop_790_);
if (v___x_792_ == 0)
{
lean_object* v___x_793_; lean_object* v___x_794_; size_t v___x_795_; size_t v___x_796_; 
v___x_793_ = lean_array_uget_borrowed(v_as_788_, v_i_789_);
lean_inc(v___x_787_);
lean_inc(v_f_786_);
v___x_794_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(v_f_786_, v___x_787_, v___x_793_, v_b_791_);
v___x_795_ = ((size_t)1ULL);
v___x_796_ = lean_usize_add(v_i_789_, v___x_795_);
v_i_789_ = v___x_796_;
v_b_791_ = v___x_794_;
goto _start;
}
else
{
lean_dec(v___x_787_);
lean_dec(v_f_786_);
return v_b_791_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(lean_object* v_f_798_, lean_object* v___x_799_, lean_object* v_x_800_, size_t v_x_801_, size_t v_x_802_, lean_object* v_x_803_){
_start:
{
if (lean_obj_tag(v_x_800_) == 0)
{
lean_object* v_cs_804_; size_t v___x_805_; lean_object* v_j_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v_cs_804_ = lean_ctor_get(v_x_800_, 0);
v___x_805_ = lean_usize_shift_right(v_x_801_, v_x_802_);
v_j_806_ = lean_usize_to_nat(v___x_805_);
v___x_807_ = lean_unsigned_to_nat(1u);
v___x_808_ = lean_nat_add(v_j_806_, v___x_807_);
v___x_809_ = lean_array_get_size(v_cs_804_);
v___x_810_ = lean_nat_dec_lt(v___x_808_, v___x_809_);
lean_dec(v___x_808_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; lean_object* v___x_812_; size_t v___x_813_; size_t v___x_814_; size_t v___x_815_; size_t v___x_816_; size_t v___x_817_; size_t v___x_818_; lean_object* v___x_819_; 
v___x_811_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfo_go_spec__0_spec__0___redArg___closed__0);
v___x_812_ = lean_array_get_borrowed(v___x_811_, v_cs_804_, v_j_806_);
lean_dec(v_j_806_);
v___x_813_ = ((size_t)1ULL);
v___x_814_ = lean_usize_shift_left(v___x_813_, v_x_802_);
v___x_815_ = lean_usize_sub(v___x_814_, v___x_813_);
v___x_816_ = lean_usize_land(v_x_801_, v___x_815_);
v___x_817_ = ((size_t)5ULL);
v___x_818_ = lean_usize_sub(v_x_802_, v___x_817_);
lean_inc(v___x_799_);
lean_inc(v_f_798_);
v___x_819_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(v_f_798_, v___x_799_, v___x_812_, v___x_816_, v___x_818_, v_x_803_);
if (v___x_810_ == 0)
{
lean_dec(v___x_799_);
lean_dec(v_f_798_);
return v___x_819_;
}
else
{
size_t v___x_820_; size_t v___x_821_; lean_object* v___x_822_; 
v___x_820_ = lean_usize_add(v___x_805_, v___x_813_);
v___x_821_ = lean_usize_of_nat(v___x_809_);
v___x_822_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(v_f_798_, v___x_799_, v_cs_804_, v___x_820_, v___x_821_, v___x_819_);
return v___x_822_;
}
}
else
{
lean_object* v___x_823_; size_t v___x_824_; size_t v___x_825_; size_t v___x_826_; size_t v___x_827_; size_t v___x_828_; size_t v___x_829_; lean_object* v___x_830_; size_t v___x_831_; size_t v___x_832_; lean_object* v___x_833_; 
lean_dec(v_j_806_);
v___x_823_ = lean_array_uget_borrowed(v_cs_804_, v___x_805_);
v___x_824_ = ((size_t)1ULL);
v___x_825_ = lean_usize_shift_left(v___x_824_, v_x_802_);
v___x_826_ = lean_usize_sub(v___x_825_, v___x_824_);
v___x_827_ = lean_usize_land(v_x_801_, v___x_826_);
v___x_828_ = ((size_t)5ULL);
v___x_829_ = lean_usize_sub(v_x_802_, v___x_828_);
lean_inc(v___x_799_);
lean_inc(v_f_798_);
v___x_830_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(v_f_798_, v___x_799_, v___x_823_, v___x_827_, v___x_829_, v_x_803_);
v___x_831_ = lean_usize_add(v___x_805_, v___x_824_);
v___x_832_ = lean_usize_of_nat(v___x_809_);
v___x_833_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(v_f_798_, v___x_799_, v_cs_804_, v___x_831_, v___x_832_, v___x_830_);
return v___x_833_;
}
}
else
{
lean_object* v_vs_834_; lean_object* v___x_835_; lean_object* v___x_836_; uint8_t v___x_837_; 
v_vs_834_ = lean_ctor_get(v_x_800_, 0);
v___x_835_ = lean_usize_to_nat(v_x_801_);
v___x_836_ = lean_array_get_size(v_vs_834_);
v___x_837_ = lean_nat_dec_lt(v___x_835_, v___x_836_);
lean_dec(v___x_835_);
if (v___x_837_ == 0)
{
lean_dec(v___x_799_);
lean_dec(v_f_798_);
return v_x_803_;
}
else
{
size_t v___x_838_; lean_object* v___x_839_; 
v___x_838_ = lean_usize_of_nat(v___x_836_);
v___x_839_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_798_, v___x_799_, v_vs_834_, v_x_801_, v___x_838_, v_x_803_);
return v___x_839_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg(lean_object* v_f_840_, lean_object* v___x_841_, lean_object* v_t_842_, lean_object* v_init_843_, lean_object* v_start_844_){
_start:
{
lean_object* v___x_845_; uint8_t v___x_846_; 
v___x_845_ = lean_unsigned_to_nat(0u);
v___x_846_ = lean_nat_dec_eq(v_start_844_, v___x_845_);
if (v___x_846_ == 0)
{
lean_object* v_root_847_; lean_object* v_tail_848_; size_t v_shift_849_; lean_object* v_tailOff_850_; uint8_t v___x_851_; 
v_root_847_ = lean_ctor_get(v_t_842_, 0);
v_tail_848_ = lean_ctor_get(v_t_842_, 1);
v_shift_849_ = lean_ctor_get_usize(v_t_842_, 4);
v_tailOff_850_ = lean_ctor_get(v_t_842_, 3);
v___x_851_ = lean_nat_dec_le(v_tailOff_850_, v_start_844_);
if (v___x_851_ == 0)
{
size_t v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; uint8_t v___x_855_; 
v___x_852_ = lean_usize_of_nat(v_start_844_);
lean_inc(v___x_841_);
lean_inc(v_f_840_);
v___x_853_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(v_f_840_, v___x_841_, v_root_847_, v___x_852_, v_shift_849_, v_init_843_);
v___x_854_ = lean_array_get_size(v_tail_848_);
v___x_855_ = lean_nat_dec_lt(v___x_845_, v___x_854_);
if (v___x_855_ == 0)
{
lean_dec(v___x_841_);
lean_dec(v_f_840_);
return v___x_853_;
}
else
{
size_t v___x_856_; size_t v___x_857_; lean_object* v___x_858_; 
v___x_856_ = ((size_t)0ULL);
v___x_857_ = lean_usize_of_nat(v___x_854_);
v___x_858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_840_, v___x_841_, v_tail_848_, v___x_856_, v___x_857_, v___x_853_);
return v___x_858_;
}
}
else
{
lean_object* v___x_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v___x_859_ = lean_nat_sub(v_start_844_, v_tailOff_850_);
v___x_860_ = lean_array_get_size(v_tail_848_);
v___x_861_ = lean_nat_dec_lt(v___x_859_, v___x_860_);
if (v___x_861_ == 0)
{
lean_dec(v___x_859_);
lean_dec(v___x_841_);
lean_dec(v_f_840_);
return v_init_843_;
}
else
{
size_t v___x_862_; size_t v___x_863_; lean_object* v___x_864_; 
v___x_862_ = lean_usize_of_nat(v___x_859_);
lean_dec(v___x_859_);
v___x_863_ = lean_usize_of_nat(v___x_860_);
v___x_864_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_840_, v___x_841_, v_tail_848_, v___x_862_, v___x_863_, v_init_843_);
return v___x_864_;
}
}
}
else
{
lean_object* v_root_865_; lean_object* v_tail_866_; lean_object* v___x_867_; lean_object* v___x_868_; uint8_t v___x_869_; 
v_root_865_ = lean_ctor_get(v_t_842_, 0);
v_tail_866_ = lean_ctor_get(v_t_842_, 1);
lean_inc(v___x_841_);
lean_inc(v_f_840_);
v___x_867_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(v_f_840_, v___x_841_, v_root_865_, v_init_843_);
v___x_868_ = lean_array_get_size(v_tail_866_);
v___x_869_ = lean_nat_dec_lt(v___x_845_, v___x_868_);
if (v___x_869_ == 0)
{
lean_dec(v___x_841_);
lean_dec(v_f_840_);
return v___x_867_;
}
else
{
size_t v___x_870_; size_t v___x_871_; lean_object* v___x_872_; 
v___x_870_ = ((size_t)0ULL);
v___x_871_ = lean_usize_of_nat(v___x_868_);
v___x_872_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_840_, v___x_841_, v_tail_866_, v___x_870_, v___x_871_, v___x_867_);
return v___x_872_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go___redArg(lean_object* v_f_873_, lean_object* v_ctx_x3f_874_, lean_object* v_a_875_, lean_object* v_x_876_){
_start:
{
switch(lean_obj_tag(v_x_876_))
{
case 0:
{
lean_object* v_i_877_; lean_object* v_t_878_; lean_object* v___x_879_; 
v_i_877_ = lean_ctor_get(v_x_876_, 0);
lean_inc_ref(v_i_877_);
v_t_878_ = lean_ctor_get(v_x_876_, 1);
lean_inc_ref(v_t_878_);
lean_dec_ref_known(v_x_876_, 2);
v___x_879_ = l_Lean_Elab_PartialContextInfo_mergeIntoOuter_x3f(v_i_877_, v_ctx_x3f_874_);
v_ctx_x3f_874_ = v___x_879_;
v_x_876_ = v_t_878_;
goto _start;
}
case 1:
{
lean_object* v_i_881_; lean_object* v_children_882_; lean_object* v___y_884_; 
v_i_881_ = lean_ctor_get(v_x_876_, 0);
lean_inc_ref(v_i_881_);
v_children_882_ = lean_ctor_get(v_x_876_, 1);
lean_inc_ref(v_children_882_);
if (lean_obj_tag(v_ctx_x3f_874_) == 0)
{
lean_dec_ref_known(v_x_876_, 2);
v___y_884_ = v_a_875_;
goto v___jp_883_;
}
else
{
lean_object* v_val_888_; lean_object* v___x_889_; 
v_val_888_ = lean_ctor_get(v_ctx_x3f_874_, 0);
lean_inc(v_f_873_);
lean_inc(v_val_888_);
v___x_889_ = lean_apply_3(v_f_873_, v_val_888_, v_x_876_, v_a_875_);
v___y_884_ = v___x_889_;
goto v___jp_883_;
}
v___jp_883_:
{
lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v___x_885_ = l_Lean_Elab_Info_updateContext_x3f(v_ctx_x3f_874_, v_i_881_);
lean_dec_ref(v_i_881_);
v___x_886_ = lean_unsigned_to_nat(0u);
v___x_887_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg(v_f_873_, v___x_885_, v_children_882_, v___y_884_, v___x_886_);
lean_dec_ref(v_children_882_);
return v___x_887_;
}
}
default: 
{
lean_dec_ref_known(v_x_876_, 1);
lean_dec(v_ctx_x3f_874_);
lean_dec(v_f_873_);
return v_a_875_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(lean_object* v_f_890_, lean_object* v___x_891_, lean_object* v_as_892_, size_t v_i_893_, size_t v_stop_894_, lean_object* v_b_895_){
_start:
{
uint8_t v___x_896_; 
v___x_896_ = lean_usize_dec_eq(v_i_893_, v_stop_894_);
if (v___x_896_ == 0)
{
lean_object* v___x_897_; lean_object* v___x_898_; size_t v___x_899_; size_t v___x_900_; 
v___x_897_ = lean_array_uget_borrowed(v_as_892_, v_i_893_);
lean_inc(v___x_897_);
lean_inc(v___x_891_);
lean_inc(v_f_890_);
v___x_898_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go___redArg(v_f_890_, v___x_891_, v_b_895_, v___x_897_);
v___x_899_ = ((size_t)1ULL);
v___x_900_ = lean_usize_add(v_i_893_, v___x_899_);
v_i_893_ = v___x_900_;
v_b_895_ = v___x_898_;
goto _start;
}
else
{
lean_dec(v___x_891_);
lean_dec(v_f_890_);
return v_b_895_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg___boxed(lean_object* v_f_902_, lean_object* v___x_903_, lean_object* v_as_904_, lean_object* v_i_905_, lean_object* v_stop_906_, lean_object* v_b_907_){
_start:
{
size_t v_i_boxed_908_; size_t v_stop_boxed_909_; lean_object* v_res_910_; 
v_i_boxed_908_ = lean_unbox_usize(v_i_905_);
lean_dec(v_i_905_);
v_stop_boxed_909_ = lean_unbox_usize(v_stop_906_);
lean_dec(v_stop_906_);
v_res_910_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_902_, v___x_903_, v_as_904_, v_i_boxed_908_, v_stop_boxed_909_, v_b_907_);
lean_dec_ref(v_as_904_);
return v_res_910_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_911_, lean_object* v___x_912_, lean_object* v_as_913_, lean_object* v_i_914_, lean_object* v_stop_915_, lean_object* v_b_916_){
_start:
{
size_t v_i_boxed_917_; size_t v_stop_boxed_918_; lean_object* v_res_919_; 
v_i_boxed_917_ = lean_unbox_usize(v_i_914_);
lean_dec(v_i_914_);
v_stop_boxed_918_ = lean_unbox_usize(v_stop_915_);
lean_dec(v_stop_915_);
v_res_919_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(v_f_911_, v___x_912_, v_as_913_, v_i_boxed_917_, v_stop_boxed_918_, v_b_916_);
lean_dec_ref(v_as_913_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg___boxed(lean_object* v_f_920_, lean_object* v___x_921_, lean_object* v_x_922_, lean_object* v_x_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(v_f_920_, v___x_921_, v_x_922_, v_x_923_);
lean_dec_ref(v_x_922_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg___boxed(lean_object* v_f_925_, lean_object* v___x_926_, lean_object* v_t_927_, lean_object* v_init_928_, lean_object* v_start_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg(v_f_925_, v___x_926_, v_t_927_, v_init_928_, v_start_929_);
lean_dec(v_start_929_);
lean_dec_ref(v_t_927_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg___boxed(lean_object* v_f_931_, lean_object* v___x_932_, lean_object* v_x_933_, lean_object* v_x_934_, lean_object* v_x_935_, lean_object* v_x_936_){
_start:
{
size_t v_x_1217__boxed_937_; size_t v_x_1218__boxed_938_; lean_object* v_res_939_; 
v_x_1217__boxed_937_ = lean_unbox_usize(v_x_934_);
lean_dec(v_x_934_);
v_x_1218__boxed_938_ = lean_unbox_usize(v_x_935_);
lean_dec(v_x_935_);
v_res_939_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(v_f_931_, v___x_932_, v_x_933_, v_x_1217__boxed_937_, v_x_1218__boxed_938_, v_x_936_);
lean_dec_ref(v_x_933_);
return v_res_939_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go(lean_object* v_00_u03b1_940_, lean_object* v_f_941_, lean_object* v_ctx_x3f_942_, lean_object* v_a_943_, lean_object* v_x_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go___redArg(v_f_941_, v_ctx_x3f_942_, v_a_943_, v_x_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0(lean_object* v_00_u03b1_946_, lean_object* v_f_947_, lean_object* v___x_948_, lean_object* v_t_949_, lean_object* v_init_950_, lean_object* v_start_951_){
_start:
{
lean_object* v___x_952_; 
v___x_952_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___redArg(v_f_947_, v___x_948_, v_t_949_, v_init_950_, v_start_951_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0___boxed(lean_object* v_00_u03b1_953_, lean_object* v_f_954_, lean_object* v___x_955_, lean_object* v_t_956_, lean_object* v_init_957_, lean_object* v_start_958_){
_start:
{
lean_object* v_res_959_; 
v_res_959_ = l_Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0(v_00_u03b1_953_, v_f_954_, v___x_955_, v_t_956_, v_init_957_, v_start_958_);
lean_dec(v_start_958_);
lean_dec_ref(v_t_956_);
return v_res_959_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0(lean_object* v_00_u03b1_960_, lean_object* v_f_961_, lean_object* v___x_962_, lean_object* v_x_963_, size_t v_x_964_, size_t v_x_965_, lean_object* v_x_966_){
_start:
{
lean_object* v___x_967_; 
v___x_967_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___redArg(v_f_961_, v___x_962_, v_x_963_, v_x_964_, v_x_965_, v_x_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0___boxed(lean_object* v_00_u03b1_968_, lean_object* v_f_969_, lean_object* v___x_970_, lean_object* v_x_971_, lean_object* v_x_972_, lean_object* v_x_973_, lean_object* v_x_974_){
_start:
{
size_t v_x_1385__boxed_975_; size_t v_x_1386__boxed_976_; lean_object* v_res_977_; 
v_x_1385__boxed_975_ = lean_unbox_usize(v_x_972_);
lean_dec(v_x_972_);
v_x_1386__boxed_976_ = lean_unbox_usize(v_x_973_);
lean_dec(v_x_973_);
v_res_977_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0(v_00_u03b1_968_, v_f_969_, v___x_970_, v_x_971_, v_x_1385__boxed_975_, v_x_1386__boxed_976_, v_x_974_);
lean_dec_ref(v_x_971_);
return v_res_977_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1(lean_object* v_00_u03b1_978_, lean_object* v_f_979_, lean_object* v___x_980_, lean_object* v_as_981_, size_t v_i_982_, size_t v_stop_983_, lean_object* v_b_984_){
_start:
{
lean_object* v___x_985_; 
v___x_985_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___redArg(v_f_979_, v___x_980_, v_as_981_, v_i_982_, v_stop_983_, v_b_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1___boxed(lean_object* v_00_u03b1_986_, lean_object* v_f_987_, lean_object* v___x_988_, lean_object* v_as_989_, lean_object* v_i_990_, lean_object* v_stop_991_, lean_object* v_b_992_){
_start:
{
size_t v_i_boxed_993_; size_t v_stop_boxed_994_; lean_object* v_res_995_; 
v_i_boxed_993_ = lean_unbox_usize(v_i_990_);
lean_dec(v_i_990_);
v_stop_boxed_994_ = lean_unbox_usize(v_stop_991_);
lean_dec(v_stop_991_);
v_res_995_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__1(v_00_u03b1_986_, v_f_987_, v___x_988_, v_as_989_, v_i_boxed_993_, v_stop_boxed_994_, v_b_992_);
lean_dec_ref(v_as_989_);
return v_res_995_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2(lean_object* v_00_u03b1_996_, lean_object* v_f_997_, lean_object* v___x_998_, lean_object* v_x_999_, lean_object* v_x_1000_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___redArg(v_f_997_, v___x_998_, v_x_999_, v_x_1000_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2___boxed(lean_object* v_00_u03b1_1002_, lean_object* v_f_1003_, lean_object* v___x_1004_, lean_object* v_x_1005_, lean_object* v_x_1006_){
_start:
{
lean_object* v_res_1007_; 
v_res_1007_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__2(v_00_u03b1_1002_, v_f_1003_, v___x_1004_, v_x_1005_, v_x_1006_);
lean_dec_ref(v_x_1005_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1008_, lean_object* v_f_1009_, lean_object* v___x_1010_, lean_object* v_as_1011_, size_t v_i_1012_, size_t v_stop_1013_, lean_object* v_b_1014_){
_start:
{
lean_object* v___x_1015_; 
v___x_1015_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___redArg(v_f_1009_, v___x_1010_, v_as_1011_, v_i_1012_, v_stop_1013_, v_b_1014_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1016_, lean_object* v_f_1017_, lean_object* v___x_1018_, lean_object* v_as_1019_, lean_object* v_i_1020_, lean_object* v_stop_1021_, lean_object* v_b_1022_){
_start:
{
size_t v_i_boxed_1023_; size_t v_stop_boxed_1024_; lean_object* v_res_1025_; 
v_i_boxed_1023_ = lean_unbox_usize(v_i_1020_);
lean_dec(v_i_1020_);
v_stop_boxed_1024_ = lean_unbox_usize(v_stop_1021_);
lean_dec(v_stop_1021_);
v_res_1025_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go_spec__0_spec__0_spec__1(v_00_u03b1_1016_, v_f_1017_, v___x_1018_, v_as_1019_, v_i_boxed_1023_, v_stop_boxed_1024_, v_b_1022_);
lean_dec_ref(v_as_1019_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoTree___redArg(lean_object* v_init_1026_, lean_object* v_f_1027_, lean_object* v_x_1028_){
_start:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1029_ = lean_box(0);
v___x_1030_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_foldInfoTree_go___redArg(v_f_1027_, v___x_1029_, v_init_1026_, v_x_1028_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_foldInfoTree(lean_object* v_00_u03b1_1031_, lean_object* v_init_1032_, lean_object* v_f_1033_, lean_object* v_x_1034_){
_start:
{
lean_object* v___x_1035_; 
v___x_1035_ = l_Lean_Elab_InfoTree_foldInfoTree___redArg(v_init_1032_, v_f_1033_, v_x_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0(lean_object* v_toPure_1036_, lean_object* v_result_1037_, lean_object* v_____do__lift_1038_){
_start:
{
if (lean_obj_tag(v_____do__lift_1038_) == 0)
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_apply_2(v_toPure_1036_, lean_box(0), v_result_1037_);
return v___x_1039_;
}
else
{
lean_object* v_val_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v_val_1040_ = lean_ctor_get(v_____do__lift_1038_, 0);
lean_inc(v_val_1040_);
v___x_1041_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1041_, 0, v_val_1040_);
lean_ctor_set(v___x_1041_, 1, v_result_1037_);
v___x_1042_ = lean_apply_2(v_toPure_1036_, lean_box(0), v___x_1041_);
return v___x_1042_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0___boxed(lean_object* v_toPure_1043_, lean_object* v_result_1044_, lean_object* v_____do__lift_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0(v_toPure_1043_, v_result_1044_, v_____do__lift_1045_);
lean_dec(v_____do__lift_1045_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__1(lean_object* v_toPure_1047_, lean_object* v_f_1048_, lean_object* v_toBind_1049_, lean_object* v_ctx_1050_, lean_object* v_info_1051_, lean_object* v_result_1052_){
_start:
{
if (lean_obj_tag(v_info_1051_) == 1)
{
lean_object* v_i_1053_; lean_object* v___f_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
v_i_1053_ = lean_ctor_get(v_info_1051_, 0);
lean_inc_ref(v_i_1053_);
lean_dec_ref_known(v_info_1051_, 1);
v___f_1054_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1054_, 0, v_toPure_1047_);
lean_closure_set(v___f_1054_, 1, v_result_1052_);
v___x_1055_ = lean_apply_2(v_f_1048_, v_ctx_1050_, v_i_1053_);
v___x_1056_ = lean_apply_4(v_toBind_1049_, lean_box(0), lean_box(0), v___x_1055_, v___f_1054_);
return v___x_1056_;
}
else
{
lean_object* v___x_1057_; 
lean_dec_ref(v_info_1051_);
lean_dec_ref(v_ctx_1050_);
lean_dec(v_toBind_1049_);
lean_dec(v_f_1048_);
v___x_1057_ = lean_apply_2(v_toPure_1047_, lean_box(0), v_result_1052_);
return v___x_1057_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM___redArg(lean_object* v_inst_1058_, lean_object* v_t_1059_, lean_object* v_f_1060_){
_start:
{
lean_object* v_toApplicative_1061_; lean_object* v_toBind_1062_; lean_object* v_toPure_1063_; lean_object* v___f_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v_toApplicative_1061_ = lean_ctor_get(v_inst_1058_, 0);
v_toBind_1062_ = lean_ctor_get(v_inst_1058_, 1);
v_toPure_1063_ = lean_ctor_get(v_toApplicative_1061_, 1);
lean_inc(v_toBind_1062_);
lean_inc(v_toPure_1063_);
v___f_1064_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectTermInfoM___redArg___lam__1), 6, 3);
lean_closure_set(v___f_1064_, 0, v_toPure_1063_);
lean_closure_set(v___f_1064_, 1, v_f_1060_);
lean_closure_set(v___f_1064_, 2, v_toBind_1062_);
v___x_1065_ = lean_box(0);
v___x_1066_ = l_Lean_Elab_InfoTree_foldInfoM___redArg(v_inst_1058_, v___f_1064_, v___x_1065_, v_t_1059_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_collectTermInfoM(lean_object* v_m_1067_, lean_object* v_00_u03b1_1068_, lean_object* v_inst_1069_, lean_object* v_t_1070_, lean_object* v_f_1071_){
_start:
{
lean_object* v___x_1072_; 
v___x_1072_ = l_Lean_Elab_InfoTree_collectTermInfoM___redArg(v_inst_1069_, v_t_1070_, v_f_1071_);
return v___x_1072_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isTerm(lean_object* v_x_1073_){
_start:
{
if (lean_obj_tag(v_x_1073_) == 1)
{
uint8_t v___x_1074_; 
v___x_1074_ = 1;
return v___x_1074_;
}
else
{
uint8_t v___x_1075_; 
v___x_1075_ = 0;
return v___x_1075_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isTerm___boxed(lean_object* v_x_1076_){
_start:
{
uint8_t v_res_1077_; lean_object* v_r_1078_; 
v_res_1077_ = l_Lean_Elab_Info_isTerm(v_x_1076_);
lean_dec_ref(v_x_1076_);
v_r_1078_ = lean_box(v_res_1077_);
return v_r_1078_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isCompletion(lean_object* v_x_1079_){
_start:
{
if (lean_obj_tag(v_x_1079_) == 8)
{
uint8_t v___x_1080_; 
v___x_1080_ = 1;
return v___x_1080_;
}
else
{
uint8_t v___x_1081_; 
v___x_1081_ = 0;
return v___x_1081_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isCompletion___boxed(lean_object* v_x_1082_){
_start:
{
uint8_t v_res_1083_; lean_object* v_r_1084_; 
v_res_1083_ = l_Lean_Elab_Info_isCompletion(v_x_1082_);
lean_dec_ref(v_x_1082_);
v_r_1084_ = lean_box(v_res_1083_);
return v_r_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___lam__0(lean_object* v_ctx_1085_, lean_object* v_info_1086_, lean_object* v_result_1087_){
_start:
{
if (lean_obj_tag(v_info_1086_) == 8)
{
lean_object* v_i_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; 
v_i_1088_ = lean_ctor_get(v_info_1086_, 0);
lean_inc_ref(v_i_1088_);
v___x_1089_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1089_, 0, v_ctx_1085_);
lean_ctor_set(v___x_1089_, 1, v_i_1088_);
v___x_1090_ = lean_array_push(v_result_1087_, v___x_1089_);
return v___x_1090_;
}
else
{
lean_dec_ref(v_ctx_1085_);
return v_result_1087_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos___lam__0___boxed(lean_object* v_ctx_1091_, lean_object* v_info_1092_, lean_object* v_result_1093_){
_start:
{
lean_object* v_res_1094_; 
v_res_1094_ = l_Lean_Elab_InfoTree_getCompletionInfos___lam__0(v_ctx_1091_, v_info_1092_, v_result_1093_);
lean_dec_ref(v_info_1092_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_getCompletionInfos(lean_object* v_infoTree_1098_){
_start:
{
lean_object* v___f_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___f_1099_ = ((lean_object*)(l_Lean_Elab_InfoTree_getCompletionInfos___closed__0));
v___x_1100_ = ((lean_object*)(l_Lean_Elab_InfoTree_getCompletionInfos___closed__1));
v___x_1101_ = l_Lean_Elab_InfoTree_foldInfo___redArg(v___f_1099_, v___x_1100_, v_infoTree_1098_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Elab_Info_lctx___unboxed(lean_object* v_x_1102_){
_start:
{
switch(lean_obj_tag(v_x_1102_))
{
case 1:
{
lean_object* v_i_1103_; lean_object* v_lctx_1104_; lean_object* v___f_1105_; lean_object* v___n_1106_; lean_object* v___f_1107_; lean_object* v___f_1108_; lean_object* v___f_1109_; size_t v___f_1110_; lean_object* v___f_1111_; lean_object* v___f_1112_; lean_struct_o_o_o_o_usize_o_o v___s_1113_; 
v_i_1103_ = lean_ctor_get(v_x_1102_, 0);
v_lctx_1104_ = lean_ctor_get(v_i_1103_, 1);
v___f_1105_ = lean_ctor_get(v_lctx_1104_, 0);
v___n_1106_ = lean_ctor_get(v_lctx_1104_, 1);
v___f_1107_ = lean_ctor_get(v___n_1106_, 0);
v___f_1108_ = lean_ctor_get(v___n_1106_, 1);
v___f_1109_ = lean_ctor_get(v___n_1106_, 2);
v___f_1110_ = lean_ctor_get_usize(v___n_1106_, 4);
v___f_1111_ = lean_ctor_get(v___n_1106_, 3);
v___f_1112_ = lean_ctor_get(v_lctx_1104_, 2);
lean_inc(v___f_1112_);
lean_inc(v___f_1111_);
lean_inc(v___f_1109_);
lean_inc_ref(v___f_1108_);
lean_inc_ref(v___f_1107_);
lean_inc_ref(v___f_1105_);
v___s_1113_.f0 = v___f_1105_;
v___s_1113_.f1 = v___f_1107_;
v___s_1113_.f2 = v___f_1108_;
v___s_1113_.f3 = v___f_1109_;
v___s_1113_.f4 = v___f_1110_;
v___s_1113_.f5 = v___f_1111_;
v___s_1113_.f6 = v___f_1112_;
return v___s_1113_;
}
case 7:
{
lean_object* v_i_1114_; lean_object* v_lctx_1115_; lean_object* v___f_1116_; lean_object* v___n_1117_; lean_object* v___f_1118_; lean_object* v___f_1119_; lean_object* v___f_1120_; size_t v___f_1121_; lean_object* v___f_1122_; lean_object* v___f_1123_; lean_struct_o_o_o_o_usize_o_o v___s_1124_; 
v_i_1114_ = lean_ctor_get(v_x_1102_, 0);
v_lctx_1115_ = lean_ctor_get(v_i_1114_, 2);
v___f_1116_ = lean_ctor_get(v_lctx_1115_, 0);
v___n_1117_ = lean_ctor_get(v_lctx_1115_, 1);
v___f_1118_ = lean_ctor_get(v___n_1117_, 0);
v___f_1119_ = lean_ctor_get(v___n_1117_, 1);
v___f_1120_ = lean_ctor_get(v___n_1117_, 2);
v___f_1121_ = lean_ctor_get_usize(v___n_1117_, 4);
v___f_1122_ = lean_ctor_get(v___n_1117_, 3);
v___f_1123_ = lean_ctor_get(v_lctx_1115_, 2);
lean_inc(v___f_1123_);
lean_inc(v___f_1122_);
lean_inc(v___f_1120_);
lean_inc_ref(v___f_1119_);
lean_inc_ref(v___f_1118_);
lean_inc_ref(v___f_1116_);
v___s_1124_.f0 = v___f_1116_;
v___s_1124_.f1 = v___f_1118_;
v___s_1124_.f2 = v___f_1119_;
v___s_1124_.f3 = v___f_1120_;
v___s_1124_.f4 = v___f_1121_;
v___s_1124_.f5 = v___f_1122_;
v___s_1124_.f6 = v___f_1123_;
return v___s_1124_;
}
case 13:
{
lean_object* v_i_1125_; lean_object* v_toTermInfo_1126_; lean_object* v_lctx_1127_; lean_object* v___f_1128_; lean_object* v___n_1129_; lean_object* v___f_1130_; lean_object* v___f_1131_; lean_object* v___f_1132_; size_t v___f_1133_; lean_object* v___f_1134_; lean_object* v___f_1135_; lean_struct_o_o_o_o_usize_o_o v___s_1136_; 
v_i_1125_ = lean_ctor_get(v_x_1102_, 0);
v_toTermInfo_1126_ = lean_ctor_get(v_i_1125_, 0);
v_lctx_1127_ = lean_ctor_get(v_toTermInfo_1126_, 1);
v___f_1128_ = lean_ctor_get(v_lctx_1127_, 0);
v___n_1129_ = lean_ctor_get(v_lctx_1127_, 1);
v___f_1130_ = lean_ctor_get(v___n_1129_, 0);
v___f_1131_ = lean_ctor_get(v___n_1129_, 1);
v___f_1132_ = lean_ctor_get(v___n_1129_, 2);
v___f_1133_ = lean_ctor_get_usize(v___n_1129_, 4);
v___f_1134_ = lean_ctor_get(v___n_1129_, 3);
v___f_1135_ = lean_ctor_get(v_lctx_1127_, 2);
lean_inc(v___f_1135_);
lean_inc(v___f_1134_);
lean_inc(v___f_1132_);
lean_inc_ref(v___f_1131_);
lean_inc_ref(v___f_1130_);
lean_inc_ref(v___f_1128_);
v___s_1136_.f0 = v___f_1128_;
v___s_1136_.f1 = v___f_1130_;
v___s_1136_.f2 = v___f_1131_;
v___s_1136_.f3 = v___f_1132_;
v___s_1136_.f4 = v___f_1133_;
v___s_1136_.f5 = v___f_1134_;
v___s_1136_.f6 = v___f_1135_;
return v___s_1136_;
}
case 4:
{
lean_object* v_i_1137_; lean_object* v_lctx_1138_; lean_object* v___f_1139_; lean_object* v___n_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___f_1143_; size_t v___f_1144_; lean_object* v___f_1145_; lean_object* v___f_1146_; lean_struct_o_o_o_o_usize_o_o v___s_1147_; 
v_i_1137_ = lean_ctor_get(v_x_1102_, 0);
v_lctx_1138_ = lean_ctor_get(v_i_1137_, 0);
v___f_1139_ = lean_ctor_get(v_lctx_1138_, 0);
v___n_1140_ = lean_ctor_get(v_lctx_1138_, 1);
v___f_1141_ = lean_ctor_get(v___n_1140_, 0);
v___f_1142_ = lean_ctor_get(v___n_1140_, 1);
v___f_1143_ = lean_ctor_get(v___n_1140_, 2);
v___f_1144_ = lean_ctor_get_usize(v___n_1140_, 4);
v___f_1145_ = lean_ctor_get(v___n_1140_, 3);
v___f_1146_ = lean_ctor_get(v_lctx_1138_, 2);
lean_inc(v___f_1146_);
lean_inc(v___f_1145_);
lean_inc(v___f_1143_);
lean_inc_ref(v___f_1142_);
lean_inc_ref(v___f_1141_);
lean_inc_ref(v___f_1139_);
v___s_1147_.f0 = v___f_1139_;
v___s_1147_.f1 = v___f_1141_;
v___s_1147_.f2 = v___f_1142_;
v___s_1147_.f3 = v___f_1143_;
v___s_1147_.f4 = v___f_1144_;
v___s_1147_.f5 = v___f_1145_;
v___s_1147_.f6 = v___f_1146_;
return v___s_1147_;
}
case 8:
{
lean_object* v_i_1148_; lean_struct_o_o_o_o_usize_o_o v___x_1149_; 
v_i_1148_ = lean_ctor_get(v_x_1102_, 0);
v___x_1149_ = l_Lean_Elab_CompletionInfo_lctx___unboxed(v_i_1148_);
return v___x_1149_;
}
default: 
{
lean_object* v___x_1150_; lean_object* v___f_1151_; lean_object* v___n_1152_; lean_object* v___f_1153_; lean_object* v___f_1154_; lean_object* v___f_1155_; size_t v___f_1156_; lean_object* v___f_1157_; lean_object* v___f_1158_; lean_struct_o_o_o_o_usize_o_o v___s_1159_; 
v___x_1150_ = l_Lean_LocalContext_empty;
v___f_1151_ = lean_ctor_get(v___x_1150_, 0);
v___n_1152_ = lean_ctor_get(v___x_1150_, 1);
v___f_1153_ = lean_ctor_get(v___n_1152_, 0);
v___f_1154_ = lean_ctor_get(v___n_1152_, 1);
v___f_1155_ = lean_ctor_get(v___n_1152_, 2);
v___f_1156_ = lean_ctor_get_usize(v___n_1152_, 4);
v___f_1157_ = lean_ctor_get(v___n_1152_, 3);
v___f_1158_ = lean_ctor_get(v___x_1150_, 2);
lean_inc(v___f_1158_);
lean_inc(v___f_1157_);
lean_inc(v___f_1155_);
lean_inc_ref(v___f_1154_);
lean_inc_ref(v___f_1153_);
lean_inc_ref(v___f_1151_);
v___s_1159_.f0 = v___f_1151_;
v___s_1159_.f1 = v___f_1153_;
v___s_1159_.f2 = v___f_1154_;
v___s_1159_.f3 = v___f_1155_;
v___s_1159_.f4 = v___f_1156_;
v___s_1159_.f5 = v___f_1157_;
v___s_1159_.f6 = v___f_1158_;
return v___s_1159_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx(lean_object* v_x_1160_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v___r_1161_; lean_object* v___f_1162_; lean_object* v___f_1163_; lean_object* v___f_1164_; lean_object* v___f_1165_; lean_object* v___f_1166_; size_t v___f_1167_; lean_object* v___f_1168_; lean_object* v___y_1169_; lean_object* v___y_1170_; 
v___r_1161_ = l_Lean_Elab_Info_lctx___unboxed(v_x_1160_);
v___f_1162_ = v___r_1161_.f0;
v___f_1163_ = v___r_1161_.f6;
v___f_1164_ = v___r_1161_.f1;
v___f_1165_ = v___r_1161_.f2;
v___f_1166_ = v___r_1161_.f3;
v___f_1167_ = v___r_1161_.f4;
v___f_1168_ = v___r_1161_.f5;
v___y_1169_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_1169_, 0, v___f_1164_);
lean_ctor_set(v___y_1169_, 1, v___f_1165_);
lean_ctor_set(v___y_1169_, 2, v___f_1166_);
lean_ctor_set(v___y_1169_, 3, v___f_1168_);
lean_ctor_set_usize(v___y_1169_, 4, v___f_1167_);
v___y_1170_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1170_, 0, v___f_1162_);
lean_ctor_set(v___y_1170_, 1, v___y_1169_);
lean_ctor_set(v___y_1170_, 2, v___f_1163_);
return v___y_1170_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx___unboxed___boxed(lean_object* v_x_1171_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v_res_1172_; lean_object* v_r_1173_; 
v_res_1172_ = l_Lean_Elab_Info_lctx___unboxed(v_x_1171_);
lean_dec_ref(v_x_1171_);
v_r_1173_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_1173_, 0, v_res_1172_.f0);
lean_ctor_set(v_r_1173_, 1, v_res_1172_.f1);
lean_ctor_set(v_r_1173_, 2, v_res_1172_.f2);
lean_ctor_set(v_r_1173_, 3, v_res_1172_.f3);
lean_ctor_set(v_r_1173_, 4, lean_box_usize(v_res_1172_.f4));
lean_ctor_set(v_r_1173_, 5, v_res_1172_.f5);
lean_ctor_set(v_r_1173_, 6, v_res_1172_.f6);
return v_r_1173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_lctx___boxed(lean_object* v_x_1174_){
_start:
{
lean_object* v_res_1175_; 
v_res_1175_ = l_Lean_Elab_Info_lctx(v_x_1174_);
lean_dec_ref(v_x_1174_);
return v_res_1175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_pos_x3f(lean_object* v_i_1176_){
_start:
{
lean_object* v___x_1177_; uint8_t v___x_1178_; lean_object* v___x_1179_; 
v___x_1177_ = l_Lean_Elab_Info_stx(v_i_1176_);
v___x_1178_ = 1;
v___x_1179_ = l_Lean_Syntax_getPos_x3f(v___x_1177_, v___x_1178_);
lean_dec(v___x_1177_);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_pos_x3f___boxed(lean_object* v_i_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_Lean_Elab_Info_pos_x3f(v_i_1180_);
lean_dec_ref(v_i_1180_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_tailPos_x3f(lean_object* v_i_1182_){
_start:
{
lean_object* v___x_1183_; uint8_t v___x_1184_; lean_object* v___x_1185_; 
v___x_1183_ = l_Lean_Elab_Info_stx(v_i_1182_);
v___x_1184_ = 1;
v___x_1185_ = l_Lean_Syntax_getTailPos_x3f(v___x_1183_, v___x_1184_);
lean_dec(v___x_1183_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_tailPos_x3f___boxed(lean_object* v_i_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_Elab_Info_tailPos_x3f(v_i_1186_);
lean_dec_ref(v_i_1186_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_range_x3f(lean_object* v_i_1188_){
_start:
{
lean_object* v___x_1189_; uint8_t v___x_1190_; lean_object* v___x_1191_; 
v___x_1189_ = l_Lean_Elab_Info_stx(v_i_1188_);
v___x_1190_ = 1;
v___x_1191_ = l_Lean_Syntax_getRange_x3f(v___x_1189_, v___x_1190_);
lean_dec(v___x_1189_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_range_x3f___boxed(lean_object* v_i_1192_){
_start:
{
lean_object* v_res_1193_; 
v_res_1193_ = l_Lean_Elab_Info_range_x3f(v_i_1192_);
lean_dec_ref(v_i_1192_);
return v_res_1193_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Info_contains(lean_object* v_i_1194_, lean_object* v_pos_1195_, uint8_t v_includeStop_1196_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Lean_Elab_Info_range_x3f(v_i_1194_);
if (lean_obj_tag(v___x_1197_) == 0)
{
uint8_t v___x_1198_; 
v___x_1198_ = 0;
return v___x_1198_;
}
else
{
lean_object* v_val_1199_; uint8_t v___x_1200_; 
v_val_1199_ = lean_ctor_get(v___x_1197_, 0);
lean_inc(v_val_1199_);
lean_dec_ref_known(v___x_1197_, 1);
v___x_1200_ = l_Lean_Syntax_Range_contains(v_val_1199_, v_pos_1195_, v_includeStop_1196_);
lean_dec(v_val_1199_);
return v___x_1200_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_contains___boxed(lean_object* v_i_1201_, lean_object* v_pos_1202_, lean_object* v_includeStop_1203_){
_start:
{
uint8_t v_includeStop_boxed_1204_; uint8_t v_res_1205_; lean_object* v_r_1206_; 
v_includeStop_boxed_1204_ = lean_unbox(v_includeStop_1203_);
v_res_1205_ = l_Lean_Elab_Info_contains(v_i_1201_, v_pos_1202_, v_includeStop_boxed_1204_);
lean_dec(v_pos_1202_);
lean_dec_ref(v_i_1201_);
v_r_1206_ = lean_box(v_res_1205_);
return v_r_1206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_size_x3f(lean_object* v_i_1207_){
_start:
{
lean_object* v___x_1208_; 
v___x_1208_ = l_Lean_Elab_Info_pos_x3f(v_i_1207_);
if (lean_obj_tag(v___x_1208_) == 0)
{
return v___x_1208_;
}
else
{
lean_object* v_val_1209_; lean_object* v___x_1210_; 
v_val_1209_ = lean_ctor_get(v___x_1208_, 0);
lean_inc(v_val_1209_);
lean_dec_ref_known(v___x_1208_, 1);
v___x_1210_ = l_Lean_Elab_Info_tailPos_x3f(v_i_1207_);
if (lean_obj_tag(v___x_1210_) == 0)
{
lean_dec(v_val_1209_);
return v___x_1210_;
}
else
{
lean_object* v_val_1211_; lean_object* v___x_1213_; uint8_t v_isShared_1214_; uint8_t v_isSharedCheck_1219_; 
v_val_1211_ = lean_ctor_get(v___x_1210_, 0);
v_isSharedCheck_1219_ = !lean_is_exclusive(v___x_1210_);
if (v_isSharedCheck_1219_ == 0)
{
v___x_1213_ = v___x_1210_;
v_isShared_1214_ = v_isSharedCheck_1219_;
goto v_resetjp_1212_;
}
else
{
lean_inc(v_val_1211_);
lean_dec(v___x_1210_);
v___x_1213_ = lean_box(0);
v_isShared_1214_ = v_isSharedCheck_1219_;
goto v_resetjp_1212_;
}
v_resetjp_1212_:
{
lean_object* v___x_1215_; lean_object* v___x_1217_; 
v___x_1215_ = lean_nat_sub(v_val_1211_, v_val_1209_);
lean_dec(v_val_1209_);
lean_dec(v_val_1211_);
if (v_isShared_1214_ == 0)
{
lean_ctor_set(v___x_1213_, 0, v___x_1215_);
v___x_1217_ = v___x_1213_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1218_; 
v_reuseFailAlloc_1218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1218_, 0, v___x_1215_);
v___x_1217_ = v_reuseFailAlloc_1218_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
return v___x_1217_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_size_x3f___boxed(lean_object* v_i_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lean_Elab_Info_size_x3f(v_i_1220_);
lean_dec_ref(v_i_1220_);
return v_res_1221_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Info_isSmaller(lean_object* v_i_u2081_1222_, lean_object* v_i_u2082_1223_){
_start:
{
lean_object* v___x_1224_; 
v___x_1224_ = l_Lean_Elab_Info_size_x3f(v_i_u2081_1222_);
if (lean_obj_tag(v___x_1224_) == 1)
{
lean_object* v_val_1225_; lean_object* v___x_1226_; 
v_val_1225_ = lean_ctor_get(v___x_1224_, 0);
lean_inc(v_val_1225_);
lean_dec_ref_known(v___x_1224_, 1);
v___x_1226_ = l_Lean_Elab_Info_size_x3f(v_i_u2082_1223_);
if (lean_obj_tag(v___x_1226_) == 0)
{
uint8_t v___x_1227_; 
lean_dec(v_val_1225_);
v___x_1227_ = 1;
return v___x_1227_;
}
else
{
lean_object* v_val_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; uint8_t v___x_1231_; 
v_val_1228_ = lean_ctor_get(v___x_1226_, 0);
lean_inc(v_val_1228_);
lean_dec_ref_known(v___x_1226_, 1);
v___x_1229_ = lean_unsigned_to_nat(1u);
v___x_1230_ = lean_nat_add(v_val_1225_, v___x_1229_);
lean_dec(v_val_1225_);
v___x_1231_ = lean_nat_dec_le(v___x_1230_, v_val_1228_);
lean_dec(v_val_1228_);
lean_dec(v___x_1230_);
return v___x_1231_;
}
}
else
{
uint8_t v___x_1232_; 
lean_dec(v___x_1224_);
v___x_1232_ = 0;
return v___x_1232_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_isSmaller___boxed(lean_object* v_i_u2081_1233_, lean_object* v_i_u2082_1234_){
_start:
{
uint8_t v_res_1235_; lean_object* v_r_1236_; 
v_res_1235_ = l_Lean_Elab_Info_isSmaller(v_i_u2081_1233_, v_i_u2082_1234_);
lean_dec_ref(v_i_u2082_1234_);
lean_dec_ref(v_i_u2081_1233_);
v_r_1236_ = lean_box(v_res_1235_);
return v_r_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInside_x3f(lean_object* v_i_1237_, lean_object* v_hoverPos_1238_){
_start:
{
lean_object* v___x_1239_; 
v___x_1239_ = l_Lean_Elab_Info_pos_x3f(v_i_1237_);
if (lean_obj_tag(v___x_1239_) == 0)
{
return v___x_1239_;
}
else
{
lean_object* v_val_1240_; lean_object* v___x_1241_; 
v_val_1240_ = lean_ctor_get(v___x_1239_, 0);
lean_inc(v_val_1240_);
lean_dec_ref_known(v___x_1239_, 1);
v___x_1241_ = l_Lean_Elab_Info_tailPos_x3f(v_i_1237_);
if (lean_obj_tag(v___x_1241_) == 0)
{
lean_dec(v_val_1240_);
return v___x_1241_;
}
else
{
lean_object* v_val_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1256_; 
v_val_1242_ = lean_ctor_get(v___x_1241_, 0);
v_isSharedCheck_1256_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1256_ == 0)
{
v___x_1244_ = v___x_1241_;
v_isShared_1245_ = v_isSharedCheck_1256_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_val_1242_);
lean_dec(v___x_1241_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1256_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
uint8_t v___x_1246_; 
v___x_1246_ = lean_nat_dec_le(v_val_1240_, v_hoverPos_1238_);
if (v___x_1246_ == 0)
{
lean_object* v___x_1247_; 
lean_del_object(v___x_1244_);
lean_dec(v_val_1242_);
lean_dec(v_val_1240_);
v___x_1247_ = lean_box(0);
return v___x_1247_;
}
else
{
lean_object* v___x_1248_; lean_object* v___x_1249_; uint8_t v___x_1250_; 
v___x_1248_ = lean_unsigned_to_nat(1u);
v___x_1249_ = lean_nat_add(v_hoverPos_1238_, v___x_1248_);
v___x_1250_ = lean_nat_dec_le(v___x_1249_, v_val_1242_);
lean_dec(v_val_1242_);
lean_dec(v___x_1249_);
if (v___x_1250_ == 0)
{
lean_object* v___x_1251_; 
lean_del_object(v___x_1244_);
lean_dec(v_val_1240_);
v___x_1251_ = lean_box(0);
return v___x_1251_;
}
else
{
lean_object* v___x_1252_; lean_object* v___x_1254_; 
v___x_1252_ = lean_nat_sub(v_hoverPos_1238_, v_val_1240_);
lean_dec(v_val_1240_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set(v___x_1244_, 0, v___x_1252_);
v___x_1254_ = v___x_1244_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1255_; 
v_reuseFailAlloc_1255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1255_, 0, v___x_1252_);
v___x_1254_ = v_reuseFailAlloc_1255_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
return v___x_1254_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInside_x3f___boxed(lean_object* v_i_1257_, lean_object* v_hoverPos_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_Elab_Info_occursInside_x3f(v_i_1257_, v_hoverPos_1258_);
lean_dec(v_hoverPos_1258_);
lean_dec_ref(v_i_1257_);
return v_res_1259_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Info_occursInOrOnBoundary(lean_object* v_i_1260_, lean_object* v_hoverPos_1261_){
_start:
{
lean_object* v___x_1262_; 
v___x_1262_ = l_Lean_Elab_Info_pos_x3f(v_i_1260_);
if (lean_obj_tag(v___x_1262_) == 1)
{
lean_object* v_val_1263_; lean_object* v___x_1264_; 
v_val_1263_ = lean_ctor_get(v___x_1262_, 0);
lean_inc(v_val_1263_);
lean_dec_ref_known(v___x_1262_, 1);
v___x_1264_ = l_Lean_Elab_Info_tailPos_x3f(v_i_1260_);
if (lean_obj_tag(v___x_1264_) == 1)
{
lean_object* v_val_1265_; uint8_t v___x_1266_; 
v_val_1265_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_val_1265_);
lean_dec_ref_known(v___x_1264_, 1);
v___x_1266_ = lean_nat_dec_le(v_val_1263_, v_hoverPos_1261_);
lean_dec(v_val_1263_);
if (v___x_1266_ == 0)
{
lean_dec(v_val_1265_);
return v___x_1266_;
}
else
{
uint8_t v___x_1267_; 
v___x_1267_ = lean_nat_dec_le(v_hoverPos_1261_, v_val_1265_);
lean_dec(v_val_1265_);
return v___x_1267_;
}
}
else
{
uint8_t v___x_1268_; 
lean_dec(v___x_1264_);
lean_dec(v_val_1263_);
v___x_1268_ = 0;
return v___x_1268_;
}
}
else
{
uint8_t v___x_1269_; 
lean_dec(v___x_1262_);
v___x_1269_ = 0;
return v___x_1269_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_occursInOrOnBoundary___boxed(lean_object* v_i_1270_, lean_object* v_hoverPos_1271_){
_start:
{
uint8_t v_res_1272_; lean_object* v_r_1273_; 
v_res_1272_ = l_Lean_Elab_Info_occursInOrOnBoundary(v_i_1270_, v_hoverPos_1271_);
lean_dec(v_hoverPos_1271_);
lean_dec_ref(v_i_1270_);
v_r_1273_ = lean_box(v_res_1272_);
return v_r_1273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0(lean_object* v_p_1274_, lean_object* v_ctx_1275_, lean_object* v_i_1276_, lean_object* v_x_1277_){
_start:
{
lean_object* v___x_1278_; uint8_t v___x_1279_; 
lean_inc_ref(v_i_1276_);
v___x_1278_ = lean_apply_1(v_p_1274_, v_i_1276_);
v___x_1279_ = lean_unbox(v___x_1278_);
if (v___x_1279_ == 0)
{
lean_object* v___x_1280_; 
lean_dec_ref(v_i_1276_);
lean_dec_ref(v_ctx_1275_);
v___x_1280_ = lean_box(0);
return v___x_1280_;
}
else
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1281_, 0, v_ctx_1275_);
lean_ctor_set(v___x_1281_, 1, v_i_1276_);
v___x_1282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1282_, 0, v___x_1281_);
return v___x_1282_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0___boxed(lean_object* v_p_1283_, lean_object* v_ctx_1284_, lean_object* v_i_1285_, lean_object* v_x_1286_){
_start:
{
lean_object* v_res_1287_; 
v_res_1287_ = l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0(v_p_1283_, v_ctx_1284_, v_i_1285_, v_x_1286_);
lean_dec_ref(v_x_1286_);
return v_res_1287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1(lean_object* v_as_1288_, size_t v_i_1289_, size_t v_stop_1290_, lean_object* v_b_1291_){
_start:
{
uint8_t v___x_1292_; 
v___x_1292_ = lean_usize_dec_eq(v_i_1289_, v_stop_1290_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; lean_object* v_fst_1294_; lean_object* v_fst_1295_; lean_object* v___y_1297_; uint8_t v___x_1301_; 
v___x_1293_ = lean_array_uget_borrowed(v_as_1288_, v_i_1289_);
v_fst_1294_ = lean_ctor_get(v___x_1293_, 0);
v_fst_1295_ = lean_ctor_get(v_b_1291_, 0);
v___x_1301_ = lean_nat_dec_lt(v_fst_1294_, v_fst_1295_);
if (v___x_1301_ == 0)
{
v___y_1297_ = v_b_1291_;
goto v___jp_1296_;
}
else
{
v___y_1297_ = v___x_1293_;
goto v___jp_1296_;
}
v___jp_1296_:
{
size_t v___x_1298_; size_t v___x_1299_; 
v___x_1298_ = ((size_t)1ULL);
v___x_1299_ = lean_usize_add(v_i_1289_, v___x_1298_);
v_i_1289_ = v___x_1299_;
v_b_1291_ = v___y_1297_;
goto _start;
}
}
else
{
lean_inc_ref(v_b_1291_);
return v_b_1291_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1___boxed(lean_object* v_as_1302_, lean_object* v_i_1303_, lean_object* v_stop_1304_, lean_object* v_b_1305_){
_start:
{
size_t v_i_boxed_1306_; size_t v_stop_boxed_1307_; lean_object* v_res_1308_; 
v_i_boxed_1306_ = lean_unbox_usize(v_i_1303_);
lean_dec(v_i_1303_);
v_stop_boxed_1307_ = lean_unbox_usize(v_stop_1304_);
lean_dec(v_stop_1304_);
v_res_1308_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1(v_as_1302_, v_i_boxed_1306_, v_stop_boxed_1307_, v_b_1305_);
lean_dec_ref(v_b_1305_);
lean_dec_ref(v_as_1302_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1(lean_object* v_as_1309_){
_start:
{
lean_object* v___x_1310_; lean_object* v___x_1311_; uint8_t v___x_1312_; 
v___x_1310_ = lean_unsigned_to_nat(0u);
v___x_1311_ = lean_array_get_size(v_as_1309_);
v___x_1312_ = lean_nat_dec_lt(v___x_1310_, v___x_1311_);
if (v___x_1312_ == 0)
{
lean_object* v___x_1313_; 
v___x_1313_ = lean_box(0);
return v___x_1313_;
}
else
{
lean_object* v_a0_1314_; lean_object* v___x_1315_; uint8_t v___x_1316_; 
v_a0_1314_ = lean_array_fget_borrowed(v_as_1309_, v___x_1310_);
v___x_1315_ = lean_unsigned_to_nat(1u);
v___x_1316_ = lean_nat_dec_lt(v___x_1315_, v___x_1311_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; 
lean_inc(v_a0_1314_);
v___x_1317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1317_, 0, v_a0_1314_);
return v___x_1317_;
}
else
{
size_t v___x_1318_; size_t v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1318_ = ((size_t)1ULL);
v___x_1319_ = lean_usize_of_nat(v___x_1311_);
v___x_1320_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1_spec__1(v_as_1309_, v___x_1318_, v___x_1319_, v_a0_1314_);
v___x_1321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1321_, 0, v___x_1320_);
return v___x_1321_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1___boxed(lean_object* v_as_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1(v_as_1322_);
lean_dec_ref(v_as_1322_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__0(lean_object* v_a_1324_, lean_object* v_a_1325_){
_start:
{
if (lean_obj_tag(v_a_1324_) == 0)
{
lean_object* v___x_1326_; 
v___x_1326_ = lean_array_to_list(v_a_1325_);
return v___x_1326_;
}
else
{
lean_object* v_head_1327_; lean_object* v_tail_1328_; lean_object* v___x_1330_; uint8_t v_isShared_1331_; uint8_t v_isSharedCheck_1345_; 
v_head_1327_ = lean_ctor_get(v_a_1324_, 0);
v_tail_1328_ = lean_ctor_get(v_a_1324_, 1);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_a_1324_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1330_ = v_a_1324_;
v_isShared_1331_ = v_isSharedCheck_1345_;
goto v_resetjp_1329_;
}
else
{
lean_inc(v_tail_1328_);
lean_inc(v_head_1327_);
lean_dec(v_a_1324_);
v___x_1330_ = lean_box(0);
v_isShared_1331_ = v_isSharedCheck_1345_;
goto v_resetjp_1329_;
}
v_resetjp_1329_:
{
lean_object* v_snd_1332_; lean_object* v___x_1333_; 
v_snd_1332_ = lean_ctor_get(v_head_1327_, 1);
v___x_1333_ = l_Lean_Elab_Info_pos_x3f(v_snd_1332_);
if (lean_obj_tag(v___x_1333_) == 0)
{
lean_del_object(v___x_1330_);
lean_dec(v_head_1327_);
v_a_1324_ = v_tail_1328_;
goto _start;
}
else
{
lean_object* v_val_1335_; lean_object* v___x_1336_; 
v_val_1335_ = lean_ctor_get(v___x_1333_, 0);
lean_inc(v_val_1335_);
lean_dec_ref_known(v___x_1333_, 1);
v___x_1336_ = l_Lean_Elab_Info_tailPos_x3f(v_snd_1332_);
if (lean_obj_tag(v___x_1336_) == 0)
{
lean_dec(v_val_1335_);
lean_del_object(v___x_1330_);
lean_dec(v_head_1327_);
v_a_1324_ = v_tail_1328_;
goto _start;
}
else
{
lean_object* v_val_1338_; lean_object* v___x_1339_; lean_object* v___x_1341_; 
v_val_1338_ = lean_ctor_get(v___x_1336_, 0);
lean_inc(v_val_1338_);
lean_dec_ref_known(v___x_1336_, 1);
v___x_1339_ = lean_nat_sub(v_val_1338_, v_val_1335_);
lean_dec(v_val_1335_);
lean_dec(v_val_1338_);
if (v_isShared_1331_ == 0)
{
lean_ctor_set_tag(v___x_1330_, 0);
lean_ctor_set(v___x_1330_, 1, v_head_1327_);
lean_ctor_set(v___x_1330_, 0, v___x_1339_);
v___x_1341_ = v___x_1330_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v___x_1339_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_head_1327_);
v___x_1341_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
lean_object* v___x_1342_; 
v___x_1342_ = lean_array_push(v_a_1325_, v___x_1341_);
v_a_1324_ = v_tail_1328_;
v_a_1325_ = v___x_1342_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_smallestInfo_x3f(lean_object* v_p_1348_, lean_object* v_t_1349_){
_start:
{
lean_object* v___f_1350_; lean_object* v_ts_1351_; lean_object* v___x_1352_; lean_object* v_infos_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v___f_1350_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_smallestInfo_x3f___lam__0___boxed), 4, 1);
lean_closure_set(v___f_1350_, 0, v_p_1348_);
v_ts_1351_ = l_Lean_Elab_InfoTree_deepestNodes___redArg(v___f_1350_, v_t_1349_);
v___x_1352_ = ((lean_object*)(l_Lean_Elab_InfoTree_smallestInfo_x3f___closed__0));
v_infos_1353_ = l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__0(v_ts_1351_, v___x_1352_);
v___x_1354_ = lean_array_mk(v_infos_1353_);
v___x_1355_ = l_Array_getMax_x3f___at___00Lean_Elab_InfoTree_smallestInfo_x3f_spec__1(v___x_1354_);
lean_dec_ref(v___x_1354_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_box(0);
return v___x_1356_;
}
else
{
lean_object* v_val_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1365_; 
v_val_1357_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1365_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1365_ == 0)
{
v___x_1359_ = v___x_1355_;
v_isShared_1360_ = v_isSharedCheck_1365_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_val_1357_);
lean_dec(v___x_1355_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1365_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
lean_object* v_snd_1361_; lean_object* v___x_1363_; 
v_snd_1361_ = lean_ctor_get(v_val_1357_, 1);
lean_inc(v_snd_1361_);
lean_dec(v_val_1357_);
if (v_isShared_1360_ == 0)
{
lean_ctor_set(v___x_1359_, 0, v_snd_1361_);
v___x_1363_ = v___x_1359_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v_snd_1361_);
v___x_1363_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
return v___x_1363_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_instBEqHoverableInfoPrio_beq(lean_object* v_x_1366_, lean_object* v_x_1367_){
_start:
{
uint8_t v_isHoverPosOnStop_1368_; lean_object* v_size_1369_; uint8_t v_isVariableInfo_1370_; uint8_t v_isPartialTermInfo_1371_; uint8_t v_isHoverPosOnStop_1372_; lean_object* v_size_1373_; uint8_t v_isVariableInfo_1374_; uint8_t v_isPartialTermInfo_1375_; uint8_t v___y_1377_; 
v_isHoverPosOnStop_1368_ = lean_ctor_get_uint8(v_x_1366_, sizeof(void*)*1);
v_size_1369_ = lean_ctor_get(v_x_1366_, 0);
v_isVariableInfo_1370_ = lean_ctor_get_uint8(v_x_1366_, sizeof(void*)*1 + 1);
v_isPartialTermInfo_1371_ = lean_ctor_get_uint8(v_x_1366_, sizeof(void*)*1 + 2);
v_isHoverPosOnStop_1372_ = lean_ctor_get_uint8(v_x_1367_, sizeof(void*)*1);
v_size_1373_ = lean_ctor_get(v_x_1367_, 0);
v_isVariableInfo_1374_ = lean_ctor_get_uint8(v_x_1367_, sizeof(void*)*1 + 1);
v_isPartialTermInfo_1375_ = lean_ctor_get_uint8(v_x_1367_, sizeof(void*)*1 + 2);
if (v_isHoverPosOnStop_1372_ == 0)
{
if (v_isHoverPosOnStop_1368_ == 0)
{
goto v___jp_1378_;
}
else
{
return v_isHoverPosOnStop_1372_;
}
}
else
{
if (v_isHoverPosOnStop_1368_ == 0)
{
return v_isHoverPosOnStop_1368_;
}
else
{
goto v___jp_1378_;
}
}
v___jp_1376_:
{
if (v_isPartialTermInfo_1375_ == 0)
{
if (v_isPartialTermInfo_1371_ == 0)
{
return v___y_1377_;
}
else
{
return v_isPartialTermInfo_1375_;
}
}
else
{
return v_isPartialTermInfo_1371_;
}
}
v___jp_1378_:
{
uint8_t v___x_1379_; 
v___x_1379_ = lean_nat_dec_eq(v_size_1369_, v_size_1373_);
if (v___x_1379_ == 0)
{
return v___x_1379_;
}
else
{
if (v_isVariableInfo_1374_ == 0)
{
if (v_isVariableInfo_1370_ == 0)
{
v___y_1377_ = v___x_1379_;
goto v___jp_1376_;
}
else
{
return v_isVariableInfo_1374_;
}
}
else
{
if (v_isVariableInfo_1370_ == 0)
{
return v_isVariableInfo_1370_;
}
else
{
v___y_1377_ = v_isVariableInfo_1370_;
goto v___jp_1376_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instBEqHoverableInfoPrio_beq___boxed(lean_object* v_x_1380_, lean_object* v_x_1381_){
_start:
{
uint8_t v_res_1382_; lean_object* v_r_1383_; 
v_res_1382_ = l_Lean_Elab_instBEqHoverableInfoPrio_beq(v_x_1380_, v_x_1381_);
lean_dec_ref(v_x_1381_);
lean_dec_ref(v_x_1380_);
v_r_1383_ = lean_box(v_res_1382_);
return v_r_1383_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_instOrdHoverableInfoPrio___lam__0(lean_object* v_i1_1386_, lean_object* v_i2_1387_){
_start:
{
uint8_t v_isHoverPosOnStop_1388_; lean_object* v_size_1389_; uint8_t v_isVariableInfo_1390_; uint8_t v_isPartialTermInfo_1391_; uint8_t v___y_1393_; uint8_t v___y_1414_; 
v_isHoverPosOnStop_1388_ = lean_ctor_get_uint8(v_i1_1386_, sizeof(void*)*1);
v_size_1389_ = lean_ctor_get(v_i1_1386_, 0);
v_isVariableInfo_1390_ = lean_ctor_get_uint8(v_i1_1386_, sizeof(void*)*1 + 1);
v_isPartialTermInfo_1391_ = lean_ctor_get_uint8(v_i1_1386_, sizeof(void*)*1 + 2);
if (v_isHoverPosOnStop_1388_ == 0)
{
v___y_1414_ = v_isHoverPosOnStop_1388_;
goto v___jp_1413_;
}
else
{
uint8_t v_isHoverPosOnStop_1415_; 
v_isHoverPosOnStop_1415_ = lean_ctor_get_uint8(v_i2_1387_, sizeof(void*)*1);
if (v_isHoverPosOnStop_1415_ == 0)
{
uint8_t v___x_1416_; 
v___x_1416_ = 0;
return v___x_1416_;
}
else
{
uint8_t v___x_1417_; 
v___x_1417_ = 0;
v___y_1414_ = v___x_1417_;
goto v___jp_1413_;
}
}
v___jp_1392_:
{
if (v_isPartialTermInfo_1391_ == 0)
{
uint8_t v_isPartialTermInfo_1394_; 
v_isPartialTermInfo_1394_ = lean_ctor_get_uint8(v_i2_1387_, sizeof(void*)*1 + 2);
if (v_isPartialTermInfo_1394_ == 0)
{
uint8_t v___x_1395_; 
v___x_1395_ = 1;
return v___x_1395_;
}
else
{
uint8_t v___x_1396_; 
v___x_1396_ = 2;
return v___x_1396_;
}
}
else
{
uint8_t v_isPartialTermInfo_1397_; 
v_isPartialTermInfo_1397_ = lean_ctor_get_uint8(v_i2_1387_, sizeof(void*)*1 + 2);
if (v_isPartialTermInfo_1397_ == 0)
{
uint8_t v___x_1398_; 
v___x_1398_ = 0;
return v___x_1398_;
}
else
{
if (v___y_1393_ == 0)
{
uint8_t v___x_1399_; 
v___x_1399_ = 1;
return v___x_1399_;
}
else
{
uint8_t v___x_1400_; 
v___x_1400_ = 0;
return v___x_1400_;
}
}
}
}
v___jp_1401_:
{
lean_object* v_size_1402_; uint8_t v_isVariableInfo_1403_; uint8_t v___x_1404_; 
v_size_1402_ = lean_ctor_get(v_i2_1387_, 0);
v_isVariableInfo_1403_ = lean_ctor_get_uint8(v_i2_1387_, sizeof(void*)*1 + 1);
v___x_1404_ = lean_nat_dec_lt(v_size_1402_, v_size_1389_);
if (v___x_1404_ == 0)
{
uint8_t v___x_1405_; 
v___x_1405_ = lean_nat_dec_lt(v_size_1389_, v_size_1402_);
if (v___x_1405_ == 0)
{
if (v_isVariableInfo_1390_ == 0)
{
if (v_isVariableInfo_1403_ == 0)
{
v___y_1393_ = v_isVariableInfo_1403_;
goto v___jp_1392_;
}
else
{
uint8_t v___x_1406_; 
v___x_1406_ = 2;
return v___x_1406_;
}
}
else
{
if (v_isVariableInfo_1403_ == 0)
{
uint8_t v___x_1407_; 
v___x_1407_ = 0;
return v___x_1407_;
}
else
{
v___y_1393_ = v___x_1405_;
goto v___jp_1392_;
}
}
}
else
{
uint8_t v___x_1408_; 
v___x_1408_ = 2;
return v___x_1408_;
}
}
else
{
uint8_t v___x_1409_; 
v___x_1409_ = 0;
return v___x_1409_;
}
}
v___jp_1410_:
{
uint8_t v_isHoverPosOnStop_1411_; 
v_isHoverPosOnStop_1411_ = lean_ctor_get_uint8(v_i2_1387_, sizeof(void*)*1);
if (v_isHoverPosOnStop_1411_ == 0)
{
goto v___jp_1401_;
}
else
{
uint8_t v___x_1412_; 
v___x_1412_ = 2;
return v___x_1412_;
}
}
v___jp_1413_:
{
if (v_isHoverPosOnStop_1388_ == 0)
{
goto v___jp_1410_;
}
else
{
if (v___y_1414_ == 0)
{
goto v___jp_1401_;
}
else
{
goto v___jp_1410_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instOrdHoverableInfoPrio___lam__0___boxed(lean_object* v_i1_1418_, lean_object* v_i2_1419_){
_start:
{
uint8_t v_res_1420_; lean_object* v_r_1421_; 
v_res_1420_ = l_Lean_Elab_instOrdHoverableInfoPrio___lam__0(v_i1_1418_, v_i2_1419_);
lean_dec_ref(v_i2_1419_);
lean_dec_ref(v_i1_1418_);
v_r_1421_ = lean_box(v_res_1420_);
return v_r_1421_;
}
}
static lean_object* _init_l_Lean_Elab_instLEHoverableInfoPrio(void){
_start:
{
lean_object* v___x_1424_; 
v___x_1424_ = lean_box(0);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instMaxHoverableInfoPrio___lam__0(lean_object* v_x_1425_, lean_object* v_y_1426_){
_start:
{
uint8_t v___x_1427_; 
v___x_1427_ = l_Lean_Elab_instOrdHoverableInfoPrio___lam__0(v_x_1425_, v_y_1426_);
if (v___x_1427_ == 2)
{
lean_inc_ref(v_x_1425_);
return v_x_1425_;
}
else
{
lean_inc_ref(v_y_1426_);
return v_y_1426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_instMaxHoverableInfoPrio___lam__0___boxed(lean_object* v_x_1428_, lean_object* v_y_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = l_Lean_Elab_instMaxHoverableInfoPrio___lam__0(v_x_1428_, v_y_1429_);
lean_dec_ref(v_y_1429_);
lean_dec_ref(v_x_1428_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0(lean_object* v_x_1433_){
_start:
{
lean_object* v_fst_1434_; 
v_fst_1434_ = lean_ctor_get(v_x_1433_, 0);
lean_inc(v_fst_1434_);
return v_fst_1434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0___boxed(lean_object* v_x_1435_){
_start:
{
lean_object* v_res_1436_; 
v_res_1436_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__0(v_x_1435_);
lean_dec_ref(v_x_1435_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1(lean_object* v_r_x3f_1437_){
_start:
{
if (lean_obj_tag(v_r_x3f_1437_) == 0)
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_box(0);
return v___x_1438_;
}
else
{
lean_object* v_val_1439_; 
v_val_1439_ = lean_ctor_get(v_r_x3f_1437_, 0);
lean_inc(v_val_1439_);
return v_val_1439_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1___boxed(lean_object* v_r_x3f_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__1(v_r_x3f_1440_);
lean_dec(v_r_x3f_1440_);
return v_res_1441_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2(lean_object* v___x_1442_, lean_object* v_maxPrio_x3f_1443_, lean_object* v_x_1444_){
_start:
{
lean_object* v_fst_1445_; lean_object* v___x_1446_; uint8_t v___x_1447_; 
v_fst_1445_ = lean_ctor_get(v_x_1444_, 0);
lean_inc(v_fst_1445_);
v___x_1446_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1446_, 0, v_fst_1445_);
v___x_1447_ = l_instBEqOption_beq___redArg(v___x_1442_, v___x_1446_, v_maxPrio_x3f_1443_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2___boxed(lean_object* v___x_1448_, lean_object* v_maxPrio_x3f_1449_, lean_object* v_x_1450_){
_start:
{
uint8_t v_res_1451_; lean_object* v_r_1452_; 
v_res_1451_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2(v___x_1448_, v_maxPrio_x3f_1449_, v_x_1450_);
lean_dec_ref(v_x_1450_);
v_r_1452_ = lean_box(v_res_1451_);
return v_r_1452_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3(lean_object* v___f_1465_, lean_object* v___f_1466_, lean_object* v___x_1467_, lean_object* v_toPure_1468_, lean_object* v_info_1469_, lean_object* v_ctx_1470_, lean_object* v_children_1471_, lean_object* v_hoverPos_1472_, uint8_t v_includeStop_1473_, lean_object* v_results_1474_){
_start:
{
lean_object* v___x_1475_; lean_object* v___x_1476_; lean_object* v_maxPrio_x3f_1477_; lean_object* v___f_1478_; lean_object* v_bestResult_x3f_1479_; 
v___x_1475_ = lean_box(0);
lean_inc(v_results_1474_);
v___x_1476_ = l_List_mapTR_loop___redArg(v___f_1465_, v_results_1474_, v___x_1475_);
v_maxPrio_x3f_1477_ = l_List_max_x3f___redArg(v___f_1466_, v___x_1476_);
v___f_1478_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__2___boxed), 3, 2);
lean_closure_set(v___f_1478_, 0, v___x_1467_);
lean_closure_set(v___f_1478_, 1, v_maxPrio_x3f_1477_);
v_bestResult_x3f_1479_ = l_List_find_x3f___redArg(v___f_1478_, v_results_1474_);
if (lean_obj_tag(v_bestResult_x3f_1479_) == 1)
{
lean_object* v___x_1480_; 
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
v___x_1480_ = lean_apply_2(v_toPure_1468_, lean_box(0), v_bestResult_x3f_1479_);
return v___x_1480_;
}
else
{
lean_object* v___x_1484_; lean_object* v___x_1485_; uint8_t v___x_1486_; 
lean_dec(v_bestResult_x3f_1479_);
v___x_1484_ = l_Lean_Elab_Info_stx(v_info_1469_);
v___x_1485_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__1));
lean_inc(v___x_1484_);
v___x_1486_ = l_Lean_Syntax_isOfKind(v___x_1484_, v___x_1485_);
if (v___x_1486_ == 0)
{
uint8_t v___y_1488_; uint8_t v___y_1489_; lean_object* v___y_1490_; uint8_t v___y_1491_; uint8_t v___y_1498_; uint8_t v___y_1499_; uint8_t v___y_1500_; lean_object* v___y_1501_; uint8_t v___y_1502_; uint8_t v___y_1507_; uint8_t v___y_1508_; uint8_t v___y_1509_; uint8_t v___y_1522_; lean_object* v___x_1525_; 
lean_inc_ref(v_info_1469_);
v___x_1525_ = l_Lean_Elab_Info_toElabInfo_x3f(v_info_1469_);
if (lean_obj_tag(v___x_1525_) == 0)
{
v___y_1522_ = v___x_1486_;
goto v___jp_1521_;
}
else
{
lean_object* v_val_1526_; lean_object* v_elaborator_1527_; lean_object* v___x_1528_; uint8_t v___x_1529_; 
v_val_1526_ = lean_ctor_get(v___x_1525_, 0);
lean_inc(v_val_1526_);
lean_dec_ref_known(v___x_1525_, 1);
v_elaborator_1527_ = lean_ctor_get(v_val_1526_, 0);
lean_inc(v_elaborator_1527_);
lean_dec(v_val_1526_);
v___x_1528_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6));
v___x_1529_ = lean_name_eq(v_elaborator_1527_, v___x_1528_);
lean_dec(v_elaborator_1527_);
if (v___x_1529_ == 0)
{
v___y_1522_ = v___x_1529_;
goto v___jp_1521_;
}
else
{
lean_dec(v___x_1484_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
goto v___jp_1481_;
}
}
v___jp_1487_:
{
lean_object* v_priority_1492_; lean_object* v_result_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
v_priority_1492_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_priority_1492_, 0, v___y_1490_);
lean_ctor_set_uint8(v_priority_1492_, sizeof(void*)*1, v___y_1489_);
lean_ctor_set_uint8(v_priority_1492_, sizeof(void*)*1 + 1, v___y_1488_);
lean_ctor_set_uint8(v_priority_1492_, sizeof(void*)*1 + 2, v___y_1491_);
v_result_1493_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_result_1493_, 0, v_ctx_1470_);
lean_ctor_set(v_result_1493_, 1, v_info_1469_);
lean_ctor_set(v_result_1493_, 2, v_children_1471_);
v___x_1494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1494_, 0, v_priority_1492_);
lean_ctor_set(v___x_1494_, 1, v_result_1493_);
v___x_1495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1495_, 0, v___x_1494_);
v___x_1496_ = lean_apply_2(v_toPure_1468_, lean_box(0), v___x_1495_);
return v___x_1496_;
}
v___jp_1497_:
{
if (lean_obj_tag(v_info_1469_) == 2)
{
v___y_1488_ = v___y_1502_;
v___y_1489_ = v___y_1499_;
v___y_1490_ = v___y_1501_;
v___y_1491_ = v___y_1498_;
goto v___jp_1487_;
}
else
{
v___y_1488_ = v___y_1502_;
v___y_1489_ = v___y_1499_;
v___y_1490_ = v___y_1501_;
v___y_1491_ = v___y_1500_;
goto v___jp_1487_;
}
}
v___jp_1503_:
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1504_ = lean_box(0);
v___x_1505_ = lean_apply_2(v_toPure_1468_, lean_box(0), v___x_1504_);
return v___x_1505_;
}
v___jp_1506_:
{
lean_object* v___x_1510_; 
v___x_1510_ = l_Lean_Syntax_getRange_x3f(v___x_1484_, v___y_1507_);
lean_dec(v___x_1484_);
if (lean_obj_tag(v___x_1510_) == 1)
{
lean_object* v_val_1511_; uint8_t v___x_1512_; 
v_val_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_val_1511_);
lean_dec_ref_known(v___x_1510_, 1);
v___x_1512_ = l_Lean_Syntax_Range_contains(v_val_1511_, v_hoverPos_1472_, v_includeStop_1473_);
if (v___x_1512_ == 0)
{
lean_dec(v_val_1511_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
goto v___jp_1503_;
}
else
{
if (v___y_1508_ == 0)
{
if (v___y_1509_ == 0)
{
lean_dec(v_val_1511_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
goto v___jp_1503_;
}
else
{
lean_object* v_start_1513_; lean_object* v_stop_1514_; uint8_t v_decide_1515_; lean_object* v___x_1516_; 
v_start_1513_ = lean_ctor_get(v_val_1511_, 0);
lean_inc(v_start_1513_);
v_stop_1514_ = lean_ctor_get(v_val_1511_, 1);
lean_inc(v_stop_1514_);
lean_dec(v_val_1511_);
v_decide_1515_ = lean_nat_dec_eq(v_stop_1514_, v_hoverPos_1472_);
v___x_1516_ = lean_nat_sub(v_stop_1514_, v_start_1513_);
lean_dec(v_start_1513_);
lean_dec(v_stop_1514_);
if (lean_obj_tag(v_info_1469_) == 1)
{
lean_object* v_i_1517_; lean_object* v_expr_1518_; 
v_i_1517_ = lean_ctor_get(v_info_1469_, 0);
v_expr_1518_ = lean_ctor_get(v_i_1517_, 3);
if (lean_obj_tag(v_expr_1518_) == 1)
{
v___y_1498_ = v___y_1507_;
v___y_1499_ = v_decide_1515_;
v___y_1500_ = v___y_1508_;
v___y_1501_ = v___x_1516_;
v___y_1502_ = v___y_1507_;
goto v___jp_1497_;
}
else
{
v___y_1498_ = v___y_1507_;
v___y_1499_ = v_decide_1515_;
v___y_1500_ = v___y_1508_;
v___y_1501_ = v___x_1516_;
v___y_1502_ = v___y_1508_;
goto v___jp_1497_;
}
}
else
{
v___y_1498_ = v___y_1507_;
v___y_1499_ = v_decide_1515_;
v___y_1500_ = v___y_1508_;
v___y_1501_ = v___x_1516_;
v___y_1502_ = v___y_1508_;
goto v___jp_1497_;
}
}
}
else
{
lean_dec(v_val_1511_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
goto v___jp_1503_;
}
}
}
else
{
lean_object* v___x_1519_; lean_object* v___x_1520_; 
lean_dec(v___x_1510_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
v___x_1519_ = lean_box(0);
v___x_1520_ = lean_apply_2(v_toPure_1468_, lean_box(0), v___x_1519_);
return v___x_1520_;
}
}
v___jp_1521_:
{
uint8_t v___x_1523_; 
v___x_1523_ = 1;
switch(lean_obj_tag(v_info_1469_))
{
case 7:
{
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___x_1523_;
goto v___jp_1506_;
}
case 5:
{
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___x_1523_;
goto v___jp_1506_;
}
case 6:
{
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___x_1523_;
goto v___jp_1506_;
}
default: 
{
if (v___y_1522_ == 0)
{
lean_object* v___x_1524_; 
lean_inc_ref(v_info_1469_);
v___x_1524_ = l_Lean_Elab_Info_toElabInfo_x3f(v_info_1469_);
if (lean_obj_tag(v___x_1524_) == 0)
{
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___y_1522_;
goto v___jp_1506_;
}
else
{
lean_dec_ref_known(v___x_1524_, 1);
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___x_1523_;
goto v___jp_1506_;
}
}
else
{
v___y_1507_ = v___x_1523_;
v___y_1508_ = v___y_1522_;
v___y_1509_ = v___y_1522_;
goto v___jp_1506_;
}
}
}
}
}
else
{
lean_dec(v___x_1484_);
lean_dec_ref(v_children_1471_);
lean_dec_ref(v_ctx_1470_);
lean_dec_ref(v_info_1469_);
goto v___jp_1481_;
}
v___jp_1481_:
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = lean_box(0);
v___x_1483_ = lean_apply_2(v_toPure_1468_, lean_box(0), v___x_1482_);
return v___x_1483_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___boxed(lean_object* v___f_1530_, lean_object* v___f_1531_, lean_object* v___x_1532_, lean_object* v_toPure_1533_, lean_object* v_info_1534_, lean_object* v_ctx_1535_, lean_object* v_children_1536_, lean_object* v_hoverPos_1537_, lean_object* v_includeStop_1538_, lean_object* v_results_1539_){
_start:
{
uint8_t v_includeStop_boxed_1540_; lean_object* v_res_1541_; 
v_includeStop_boxed_1540_ = lean_unbox(v_includeStop_1538_);
v_res_1541_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3(v___f_1530_, v___f_1531_, v___x_1532_, v_toPure_1533_, v_info_1534_, v_ctx_1535_, v_children_1536_, v_hoverPos_1537_, v_includeStop_boxed_1540_, v_results_1539_);
lean_dec(v_hoverPos_1537_);
return v_res_1541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4(lean_object* v___f_1544_, lean_object* v___f_1545_, lean_object* v___x_1546_, lean_object* v_toPure_1547_, lean_object* v_hoverPos_1548_, uint8_t v_includeStop_1549_, lean_object* v___f_1550_, lean_object* v_filter_1551_, lean_object* v_toBind_1552_, lean_object* v_ctx_1553_, lean_object* v_info_1554_, lean_object* v_children_1555_, lean_object* v_results_1556_){
_start:
{
lean_object* v___x_1557_; lean_object* v___f_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; 
v___x_1557_ = lean_box(v_includeStop_1549_);
lean_inc_ref(v_children_1555_);
lean_inc_ref(v_ctx_1553_);
lean_inc_ref(v_info_1554_);
v___f_1558_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___boxed), 10, 9);
lean_closure_set(v___f_1558_, 0, v___f_1544_);
lean_closure_set(v___f_1558_, 1, v___f_1545_);
lean_closure_set(v___f_1558_, 2, v___x_1546_);
lean_closure_set(v___f_1558_, 3, v_toPure_1547_);
lean_closure_set(v___f_1558_, 4, v_info_1554_);
lean_closure_set(v___f_1558_, 5, v_ctx_1553_);
lean_closure_set(v___f_1558_, 6, v_children_1555_);
lean_closure_set(v___f_1558_, 7, v_hoverPos_1548_);
lean_closure_set(v___f_1558_, 8, v___x_1557_);
v___x_1559_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___closed__0));
v___x_1560_ = l_List_filterMapTR_go___redArg(v___f_1550_, v_results_1556_, v___x_1559_);
v___x_1561_ = lean_apply_4(v_filter_1551_, v_ctx_1553_, v_info_1554_, v_children_1555_, v___x_1560_);
v___x_1562_ = lean_apply_4(v_toBind_1552_, lean_box(0), lean_box(0), v___x_1561_, v___f_1558_);
return v___x_1562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___boxed(lean_object* v___f_1563_, lean_object* v___f_1564_, lean_object* v___x_1565_, lean_object* v_toPure_1566_, lean_object* v_hoverPos_1567_, lean_object* v_includeStop_1568_, lean_object* v___f_1569_, lean_object* v_filter_1570_, lean_object* v_toBind_1571_, lean_object* v_ctx_1572_, lean_object* v_info_1573_, lean_object* v_children_1574_, lean_object* v_results_1575_){
_start:
{
uint8_t v_includeStop_boxed_1576_; lean_object* v_res_1577_; 
v_includeStop_boxed_1576_ = lean_unbox(v_includeStop_1568_);
v_res_1577_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4(v___f_1563_, v___f_1564_, v___x_1565_, v_toPure_1566_, v_hoverPos_1567_, v_includeStop_boxed_1576_, v___f_1569_, v_filter_1570_, v_toBind_1571_, v_ctx_1572_, v_info_1573_, v_children_1574_, v_results_1575_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__6(lean_object* v_toPure_1578_, lean_object* v_results_1579_){
_start:
{
if (lean_obj_tag(v_results_1579_) == 0)
{
goto v___jp_1580_;
}
else
{
lean_object* v_val_1583_; 
v_val_1583_ = lean_ctor_get(v_results_1579_, 0);
lean_inc(v_val_1583_);
lean_dec_ref_known(v_results_1579_, 1);
if (lean_obj_tag(v_val_1583_) == 0)
{
goto v___jp_1580_;
}
else
{
lean_object* v_val_1584_; lean_object* v___x_1586_; uint8_t v_isShared_1587_; uint8_t v_isSharedCheck_1600_; 
v_val_1584_ = lean_ctor_get(v_val_1583_, 0);
v_isSharedCheck_1600_ = !lean_is_exclusive(v_val_1583_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1586_ = v_val_1583_;
v_isShared_1587_ = v_isSharedCheck_1600_;
goto v_resetjp_1585_;
}
else
{
lean_inc(v_val_1584_);
lean_dec(v_val_1583_);
v___x_1586_ = lean_box(0);
v_isShared_1587_ = v_isSharedCheck_1600_;
goto v_resetjp_1585_;
}
v_resetjp_1585_:
{
lean_object* v_snd_1588_; lean_object* v_info_1589_; lean_object* v___x_1591_; 
v_snd_1588_ = lean_ctor_get(v_val_1584_, 1);
lean_inc(v_snd_1588_);
lean_dec(v_val_1584_);
v_info_1589_ = lean_ctor_get(v_snd_1588_, 1);
lean_inc_ref(v_info_1589_);
if (v_isShared_1587_ == 0)
{
lean_ctor_set(v___x_1586_, 0, v_snd_1588_);
v___x_1591_ = v___x_1586_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v_snd_1588_);
v___x_1591_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
if (lean_obj_tag(v_info_1589_) == 1)
{
lean_object* v_i_1592_; lean_object* v_expr_1593_; uint8_t v___x_1594_; 
v_i_1592_ = lean_ctor_get(v_info_1589_, 0);
lean_inc_ref(v_i_1592_);
lean_dec_ref_known(v_info_1589_, 1);
v_expr_1593_ = lean_ctor_get(v_i_1592_, 3);
lean_inc_ref(v_expr_1593_);
lean_dec_ref(v_i_1592_);
v___x_1594_ = l_Lean_Expr_isSyntheticSorry(v_expr_1593_);
lean_dec_ref(v_expr_1593_);
if (v___x_1594_ == 0)
{
lean_object* v___x_1595_; 
v___x_1595_ = lean_apply_2(v_toPure_1578_, lean_box(0), v___x_1591_);
return v___x_1595_;
}
else
{
lean_object* v___x_1596_; lean_object* v___x_1597_; 
lean_dec_ref(v___x_1591_);
v___x_1596_ = lean_box(0);
v___x_1597_ = lean_apply_2(v_toPure_1578_, lean_box(0), v___x_1596_);
return v___x_1597_;
}
}
else
{
lean_object* v___x_1598_; 
lean_dec_ref(v_info_1589_);
v___x_1598_ = lean_apply_2(v_toPure_1578_, lean_box(0), v___x_1591_);
return v___x_1598_;
}
}
}
}
}
v___jp_1580_:
{
lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1581_ = lean_box(0);
v___x_1582_ = lean_apply_2(v_toPure_1578_, lean_box(0), v___x_1581_);
return v___x_1582_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg(lean_object* v_inst_1603_, lean_object* v_t_1604_, lean_object* v_hoverPos_1605_, uint8_t v_includeStop_1606_, lean_object* v_filter_1607_){
_start:
{
lean_object* v_toApplicative_1608_; lean_object* v_toBind_1609_; lean_object* v_toPure_1610_; lean_object* v___f_1611_; lean_object* v___f_1612_; lean_object* v___f_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v_postNode_1616_; lean_object* v___f_1617_; lean_object* v___f_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; 
v_toApplicative_1608_ = lean_ctor_get(v_inst_1603_, 0);
v_toBind_1609_ = lean_ctor_get(v_inst_1603_, 1);
lean_inc_n(v_toBind_1609_, 2);
v_toPure_1610_ = lean_ctor_get(v_toApplicative_1608_, 1);
v___f_1611_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__0));
v___f_1612_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___closed__1));
v___f_1613_ = ((lean_object*)(l_Lean_Elab_instMaxHoverableInfoPrio___closed__0));
v___x_1614_ = ((lean_object*)(l_Lean_Elab_instBEqHoverableInfoPrio___closed__0));
v___x_1615_ = lean_box(v_includeStop_1606_);
lean_inc_n(v_toPure_1610_, 3);
v_postNode_1616_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___boxed), 13, 9);
lean_closure_set(v_postNode_1616_, 0, v___f_1611_);
lean_closure_set(v_postNode_1616_, 1, v___f_1613_);
lean_closure_set(v_postNode_1616_, 2, v___x_1614_);
lean_closure_set(v_postNode_1616_, 3, v_toPure_1610_);
lean_closure_set(v_postNode_1616_, 4, v_hoverPos_1605_);
lean_closure_set(v_postNode_1616_, 5, v___x_1615_);
lean_closure_set(v_postNode_1616_, 6, v___f_1612_);
lean_closure_set(v_postNode_1616_, 7, v_filter_1607_);
lean_closure_set(v_postNode_1616_, 8, v_toBind_1609_);
v___f_1617_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___redArg___lam__2___boxed), 4, 1);
lean_closure_set(v___f_1617_, 0, v_toPure_1610_);
v___f_1618_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__6), 2, 1);
lean_closure_set(v___f_1618_, 0, v_toPure_1610_);
v___x_1619_ = lean_box(0);
v___x_1620_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___redArg(v_inst_1603_, v___f_1617_, v_postNode_1616_, v___x_1619_, v_t_1604_);
v___x_1621_ = lean_apply_4(v_toBind_1609_, lean_box(0), lean_box(0), v___x_1620_, v___f_1618_);
return v___x_1621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___boxed(lean_object* v_inst_1622_, lean_object* v_t_1623_, lean_object* v_hoverPos_1624_, lean_object* v_includeStop_1625_, lean_object* v_filter_1626_){
_start:
{
uint8_t v_includeStop_boxed_1627_; lean_object* v_res_1628_; 
v_includeStop_boxed_1627_ = lean_unbox(v_includeStop_1625_);
v_res_1628_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg(v_inst_1622_, v_t_1623_, v_hoverPos_1624_, v_includeStop_boxed_1627_, v_filter_1626_);
return v_res_1628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f(lean_object* v_m_1629_, lean_object* v_inst_1630_, lean_object* v_t_1631_, lean_object* v_hoverPos_1632_, uint8_t v_includeStop_1633_, lean_object* v_filter_1634_){
_start:
{
lean_object* v___x_1635_; 
v___x_1635_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg(v_inst_1630_, v_t_1631_, v_hoverPos_1632_, v_includeStop_1633_, v_filter_1634_);
return v___x_1635_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___boxed(lean_object* v_m_1636_, lean_object* v_inst_1637_, lean_object* v_t_1638_, lean_object* v_hoverPos_1639_, lean_object* v_includeStop_1640_, lean_object* v_filter_1641_){
_start:
{
uint8_t v_includeStop_boxed_1642_; lean_object* v_res_1643_; 
v_includeStop_boxed_1642_ = lean_unbox(v_includeStop_1640_);
v_res_1643_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f(v_m_1636_, v_inst_1637_, v_t_1638_, v_hoverPos_1639_, v_includeStop_boxed_1642_, v_filter_1641_);
return v_res_1643_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_type_x3f(lean_object* v_i_1644_, lean_object* v_a_1645_, lean_object* v_a_1646_, lean_object* v_a_1647_, lean_object* v_a_1648_){
_start:
{
switch(lean_obj_tag(v_i_1644_))
{
case 1:
{
lean_object* v_i_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1675_; 
v_i_1650_ = lean_ctor_get(v_i_1644_, 0);
v_isSharedCheck_1675_ = !lean_is_exclusive(v_i_1644_);
if (v_isSharedCheck_1675_ == 0)
{
v___x_1652_ = v_i_1644_;
v_isShared_1653_ = v_isSharedCheck_1675_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_i_1650_);
lean_dec(v_i_1644_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1675_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v_expr_1654_; lean_object* v___x_1655_; 
v_expr_1654_ = lean_ctor_get(v_i_1650_, 3);
lean_inc_ref(v_expr_1654_);
lean_dec_ref(v_i_1650_);
lean_inc(v_a_1648_);
lean_inc_ref(v_a_1647_);
lean_inc(v_a_1646_);
lean_inc_ref(v_a_1645_);
v___x_1655_ = lean_infer_type(v_expr_1654_, v_a_1645_, v_a_1646_, v_a_1647_, v_a_1648_);
if (lean_obj_tag(v___x_1655_) == 0)
{
lean_object* v_a_1656_; lean_object* v___x_1658_; uint8_t v_isShared_1659_; uint8_t v_isSharedCheck_1666_; 
v_a_1656_ = lean_ctor_get(v___x_1655_, 0);
v_isSharedCheck_1666_ = !lean_is_exclusive(v___x_1655_);
if (v_isSharedCheck_1666_ == 0)
{
v___x_1658_ = v___x_1655_;
v_isShared_1659_ = v_isSharedCheck_1666_;
goto v_resetjp_1657_;
}
else
{
lean_inc(v_a_1656_);
lean_dec(v___x_1655_);
v___x_1658_ = lean_box(0);
v_isShared_1659_ = v_isSharedCheck_1666_;
goto v_resetjp_1657_;
}
v_resetjp_1657_:
{
lean_object* v___x_1661_; 
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 0, v_a_1656_);
v___x_1661_ = v___x_1652_;
goto v_reusejp_1660_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v_a_1656_);
v___x_1661_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1660_;
}
v_reusejp_1660_:
{
lean_object* v___x_1663_; 
if (v_isShared_1659_ == 0)
{
lean_ctor_set(v___x_1658_, 0, v___x_1661_);
v___x_1663_ = v___x_1658_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1661_);
v___x_1663_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
return v___x_1663_;
}
}
}
}
else
{
lean_object* v_a_1667_; lean_object* v___x_1669_; uint8_t v_isShared_1670_; uint8_t v_isSharedCheck_1674_; 
lean_del_object(v___x_1652_);
v_a_1667_ = lean_ctor_get(v___x_1655_, 0);
v_isSharedCheck_1674_ = !lean_is_exclusive(v___x_1655_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1669_ = v___x_1655_;
v_isShared_1670_ = v_isSharedCheck_1674_;
goto v_resetjp_1668_;
}
else
{
lean_inc(v_a_1667_);
lean_dec(v___x_1655_);
v___x_1669_ = lean_box(0);
v_isShared_1670_ = v_isSharedCheck_1674_;
goto v_resetjp_1668_;
}
v_resetjp_1668_:
{
lean_object* v___x_1672_; 
if (v_isShared_1670_ == 0)
{
v___x_1672_ = v___x_1669_;
goto v_reusejp_1671_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v_a_1667_);
v___x_1672_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1671_;
}
v_reusejp_1671_:
{
return v___x_1672_;
}
}
}
}
}
case 7:
{
lean_object* v_i_1676_; lean_object* v___x_1678_; uint8_t v_isShared_1679_; uint8_t v_isSharedCheck_1701_; 
v_i_1676_ = lean_ctor_get(v_i_1644_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v_i_1644_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1678_ = v_i_1644_;
v_isShared_1679_ = v_isSharedCheck_1701_;
goto v_resetjp_1677_;
}
else
{
lean_inc(v_i_1676_);
lean_dec(v_i_1644_);
v___x_1678_ = lean_box(0);
v_isShared_1679_ = v_isSharedCheck_1701_;
goto v_resetjp_1677_;
}
v_resetjp_1677_:
{
lean_object* v_val_1680_; lean_object* v___x_1681_; 
v_val_1680_ = lean_ctor_get(v_i_1676_, 3);
lean_inc_ref(v_val_1680_);
lean_dec_ref(v_i_1676_);
lean_inc(v_a_1648_);
lean_inc_ref(v_a_1647_);
lean_inc(v_a_1646_);
lean_inc_ref(v_a_1645_);
v___x_1681_ = lean_infer_type(v_val_1680_, v_a_1645_, v_a_1646_, v_a_1647_, v_a_1648_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1692_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1692_ == 0)
{
v___x_1684_ = v___x_1681_;
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1681_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1679_ == 0)
{
lean_ctor_set_tag(v___x_1678_, 1);
lean_ctor_set(v___x_1678_, 0, v_a_1682_);
v___x_1687_ = v___x_1678_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_a_1682_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1689_; 
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v___x_1687_);
v___x_1689_ = v___x_1684_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
else
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1700_; 
lean_del_object(v___x_1678_);
v_a_1693_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1695_ = v___x_1681_;
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1681_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1698_; 
if (v_isShared_1696_ == 0)
{
v___x_1698_ = v___x_1695_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_a_1693_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
}
}
case 13:
{
lean_object* v_i_1702_; lean_object* v___x_1704_; uint8_t v_isShared_1705_; uint8_t v_isSharedCheck_1728_; 
v_i_1702_ = lean_ctor_get(v_i_1644_, 0);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_i_1644_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1704_ = v_i_1644_;
v_isShared_1705_ = v_isSharedCheck_1728_;
goto v_resetjp_1703_;
}
else
{
lean_inc(v_i_1702_);
lean_dec(v_i_1644_);
v___x_1704_ = lean_box(0);
v_isShared_1705_ = v_isSharedCheck_1728_;
goto v_resetjp_1703_;
}
v_resetjp_1703_:
{
lean_object* v_toTermInfo_1706_; lean_object* v_expr_1707_; lean_object* v___x_1708_; 
v_toTermInfo_1706_ = lean_ctor_get(v_i_1702_, 0);
lean_inc_ref(v_toTermInfo_1706_);
lean_dec_ref(v_i_1702_);
v_expr_1707_ = lean_ctor_get(v_toTermInfo_1706_, 3);
lean_inc_ref(v_expr_1707_);
lean_dec_ref(v_toTermInfo_1706_);
lean_inc(v_a_1648_);
lean_inc_ref(v_a_1647_);
lean_inc(v_a_1646_);
lean_inc_ref(v_a_1645_);
v___x_1708_ = lean_infer_type(v_expr_1707_, v_a_1645_, v_a_1646_, v_a_1647_, v_a_1648_);
if (lean_obj_tag(v___x_1708_) == 0)
{
lean_object* v_a_1709_; lean_object* v___x_1711_; uint8_t v_isShared_1712_; uint8_t v_isSharedCheck_1719_; 
v_a_1709_ = lean_ctor_get(v___x_1708_, 0);
v_isSharedCheck_1719_ = !lean_is_exclusive(v___x_1708_);
if (v_isSharedCheck_1719_ == 0)
{
v___x_1711_ = v___x_1708_;
v_isShared_1712_ = v_isSharedCheck_1719_;
goto v_resetjp_1710_;
}
else
{
lean_inc(v_a_1709_);
lean_dec(v___x_1708_);
v___x_1711_ = lean_box(0);
v_isShared_1712_ = v_isSharedCheck_1719_;
goto v_resetjp_1710_;
}
v_resetjp_1710_:
{
lean_object* v___x_1714_; 
if (v_isShared_1705_ == 0)
{
lean_ctor_set_tag(v___x_1704_, 1);
lean_ctor_set(v___x_1704_, 0, v_a_1709_);
v___x_1714_ = v___x_1704_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v_a_1709_);
v___x_1714_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
lean_object* v___x_1716_; 
if (v_isShared_1712_ == 0)
{
lean_ctor_set(v___x_1711_, 0, v___x_1714_);
v___x_1716_ = v___x_1711_;
goto v_reusejp_1715_;
}
else
{
lean_object* v_reuseFailAlloc_1717_; 
v_reuseFailAlloc_1717_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1717_, 0, v___x_1714_);
v___x_1716_ = v_reuseFailAlloc_1717_;
goto v_reusejp_1715_;
}
v_reusejp_1715_:
{
return v___x_1716_;
}
}
}
}
else
{
lean_object* v_a_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1727_; 
lean_del_object(v___x_1704_);
v_a_1720_ = lean_ctor_get(v___x_1708_, 0);
v_isSharedCheck_1727_ = !lean_is_exclusive(v___x_1708_);
if (v_isSharedCheck_1727_ == 0)
{
v___x_1722_ = v___x_1708_;
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_a_1720_);
lean_dec(v___x_1708_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1727_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v___x_1725_; 
if (v_isShared_1723_ == 0)
{
v___x_1725_ = v___x_1722_;
goto v_reusejp_1724_;
}
else
{
lean_object* v_reuseFailAlloc_1726_; 
v_reuseFailAlloc_1726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1726_, 0, v_a_1720_);
v___x_1725_ = v_reuseFailAlloc_1726_;
goto v_reusejp_1724_;
}
v_reusejp_1724_:
{
return v___x_1725_;
}
}
}
}
}
default: 
{
lean_object* v___x_1729_; lean_object* v___x_1730_; 
lean_dec_ref(v_i_1644_);
v___x_1729_ = lean_box(0);
v___x_1730_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1730_, 0, v___x_1729_);
return v___x_1730_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_type_x3f___boxed(lean_object* v_i_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_, lean_object* v_a_1735_, lean_object* v_a_1736_){
_start:
{
lean_object* v_res_1737_; 
v_res_1737_ = l_Lean_Elab_Info_type_x3f(v_i_1731_, v_a_1732_, v_a_1733_, v_a_1734_, v_a_1735_);
lean_dec(v_a_1735_);
lean_dec_ref(v_a_1734_);
lean_dec(v_a_1733_);
lean_dec_ref(v_a_1732_);
return v_res_1737_;
}
}
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(lean_object* v_declName_1738_, uint8_t v_includeBuiltin_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_){
_start:
{
lean_object* v___x_1743_; lean_object* v_toCold_1744_; lean_object* v_env_1745_; lean_object* v_ref_1746_; lean_object* v_currNamespace_1747_; lean_object* v_openDecls_1748_; lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1743_ = lean_st_ref_get(v___y_1741_);
v_toCold_1744_ = lean_ctor_get(v___y_1740_, 0);
v_env_1745_ = lean_ctor_get(v___x_1743_, 0);
lean_inc_ref(v_env_1745_);
lean_dec(v___x_1743_);
v_ref_1746_ = lean_ctor_get(v___y_1740_, 2);
v_currNamespace_1747_ = lean_ctor_get(v_toCold_1744_, 4);
v_openDecls_1748_ = lean_ctor_get(v_toCold_1744_, 5);
v___x_1749_ = l_Lean_Options_empty;
lean_inc(v_openDecls_1748_);
lean_inc(v_currNamespace_1747_);
v___x_1750_ = l_Lean_findDocString_x3f(v_env_1745_, v_declName_1738_, v_includeBuiltin_1739_, v___x_1749_, v_currNamespace_1747_, v_openDecls_1748_);
if (lean_obj_tag(v___x_1750_) == 0)
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1758_; 
v_a_1751_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1753_ = v___x_1750_;
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1750_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v_a_1751_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
else
{
lean_object* v_a_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1770_; 
v_a_1759_ = lean_ctor_get(v___x_1750_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v___x_1750_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1761_ = v___x_1750_;
v_isShared_1762_ = v_isSharedCheck_1770_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_a_1759_);
lean_dec(v___x_1750_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1770_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1763_; lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; lean_object* v___x_1768_; 
v___x_1763_ = lean_io_error_to_string(v_a_1759_);
v___x_1764_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1764_, 0, v___x_1763_);
v___x_1765_ = l_Lean_MessageData_ofFormat(v___x_1764_);
lean_inc(v_ref_1746_);
v___x_1766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1766_, 0, v_ref_1746_);
lean_ctor_set(v___x_1766_, 1, v___x_1765_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 0, v___x_1766_);
v___x_1768_ = v___x_1761_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg___boxed(lean_object* v_declName_1771_, lean_object* v_includeBuiltin_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_){
_start:
{
uint8_t v_includeBuiltin_boxed_1776_; lean_object* v_res_1777_; 
v_includeBuiltin_boxed_1776_ = lean_unbox(v_includeBuiltin_1772_);
v_res_1777_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_declName_1771_, v_includeBuiltin_boxed_1776_, v___y_1773_, v___y_1774_);
lean_dec(v___y_1774_);
lean_dec_ref(v___y_1773_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0(lean_object* v_declName_1778_, uint8_t v_includeBuiltin_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_, lean_object* v___y_1782_, lean_object* v___y_1783_){
_start:
{
lean_object* v___x_1785_; 
v___x_1785_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_declName_1778_, v_includeBuiltin_1779_, v___y_1782_, v___y_1783_);
return v___x_1785_;
}
}
LEAN_EXPORT lean_object* l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___boxed(lean_object* v_declName_1786_, lean_object* v_includeBuiltin_1787_, lean_object* v___y_1788_, lean_object* v___y_1789_, lean_object* v___y_1790_, lean_object* v___y_1791_, lean_object* v___y_1792_){
_start:
{
uint8_t v_includeBuiltin_boxed_1793_; lean_object* v_res_1794_; 
v_includeBuiltin_boxed_1793_ = lean_unbox(v_includeBuiltin_1787_);
v_res_1794_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0(v_declName_1786_, v_includeBuiltin_boxed_1793_, v___y_1788_, v___y_1789_, v___y_1790_, v___y_1791_);
lean_dec(v___y_1791_);
lean_dec_ref(v___y_1790_);
lean_dec(v___y_1789_);
lean_dec_ref(v___y_1788_);
return v_res_1794_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg(lean_object* v_name_1795_, lean_object* v___y_1796_){
_start:
{
lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v_env_1800_; lean_object* v___x_1801_; lean_object* v_toEnvExtension_1802_; lean_object* v_asyncMode_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___x_1806_; lean_object* v___x_1807_; 
v___x_1798_ = lean_box(1);
v___x_1799_ = lean_st_ref_get(v___y_1796_);
v_env_1800_ = lean_ctor_get(v___x_1799_, 0);
lean_inc_ref(v_env_1800_);
lean_dec(v___x_1799_);
v___x_1801_ = l_Lean_errorExplanationExt;
v_toEnvExtension_1802_ = lean_ctor_get(v___x_1801_, 0);
v_asyncMode_1803_ = lean_ctor_get(v_toEnvExtension_1802_, 2);
v___x_1804_ = lean_box(0);
v___x_1805_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1798_, v___x_1801_, v_env_1800_, v_asyncMode_1803_, v___x_1804_);
v___x_1806_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1805_, v_name_1795_);
lean_dec(v___x_1805_);
v___x_1807_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1807_, 0, v___x_1806_);
return v___x_1807_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg___boxed(lean_object* v_name_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_){
_start:
{
lean_object* v_res_1811_; 
v_res_1811_ = l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg(v_name_1808_, v___y_1809_);
lean_dec(v___y_1809_);
lean_dec(v_name_1808_);
return v_res_1811_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1(lean_object* v_name_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_, lean_object* v___y_1815_, lean_object* v___y_1816_){
_start:
{
lean_object* v___x_1818_; 
v___x_1818_ = l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg(v_name_1812_, v___y_1816_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___boxed(lean_object* v_name_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_, lean_object* v___y_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_){
_start:
{
lean_object* v_res_1825_; 
v_res_1825_ = l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1(v_name_1819_, v___y_1820_, v___y_1821_, v___y_1822_, v___y_1823_);
lean_dec(v___y_1823_);
lean_dec_ref(v___y_1822_);
lean_dec(v___y_1821_);
lean_dec_ref(v___y_1820_);
lean_dec(v_name_1819_);
return v_res_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_docString_x3f(lean_object* v_i_1826_, lean_object* v_a_1827_, lean_object* v_a_1828_, lean_object* v_a_1829_, lean_object* v_a_1830_){
_start:
{
lean_object* v___y_1833_; lean_object* v___y_1834_; lean_object* v___y_1835_; lean_object* v___y_1836_; 
switch(lean_obj_tag(v_i_1826_))
{
case 1:
{
lean_object* v_i_1848_; lean_object* v_expr_1849_; lean_object* v___x_1850_; 
v_i_1848_ = lean_ctor_get(v_i_1826_, 0);
v_expr_1849_ = lean_ctor_get(v_i_1848_, 3);
v___x_1850_ = l_Lean_Expr_constName_x3f(v_expr_1849_);
if (lean_obj_tag(v___x_1850_) == 1)
{
lean_object* v_val_1851_; uint8_t v___x_1852_; lean_object* v___x_1853_; 
lean_dec_ref_known(v_i_1826_, 1);
v_val_1851_ = lean_ctor_get(v___x_1850_, 0);
lean_inc(v_val_1851_);
lean_dec_ref_known(v___x_1850_, 1);
v___x_1852_ = 1;
v___x_1853_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_val_1851_, v___x_1852_, v_a_1829_, v_a_1830_);
return v___x_1853_;
}
else
{
lean_dec(v___x_1850_);
v___y_1833_ = v_a_1827_;
v___y_1834_ = v_a_1828_;
v___y_1835_ = v_a_1829_;
v___y_1836_ = v_a_1830_;
goto v___jp_1832_;
}
}
case 13:
{
lean_object* v_i_1854_; lean_object* v___x_1855_; 
v_i_1854_ = lean_ctor_get(v_i_1826_, 0);
v___x_1855_ = l_Lean_Meta_getPPContext(v_a_1827_, v_a_1828_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_1855_) == 0)
{
lean_object* v_a_1856_; lean_object* v_ref_1857_; lean_object* v___x_1858_; 
v_a_1856_ = lean_ctor_get(v___x_1855_, 0);
lean_inc(v_a_1856_);
lean_dec_ref_known(v___x_1855_, 1);
v_ref_1857_ = lean_ctor_get(v_a_1829_, 2);
lean_inc_ref(v_i_1854_);
v___x_1858_ = l_Lean_Elab_DelabTermInfo_docString_x3f(v_a_1856_, v_i_1854_);
if (lean_obj_tag(v___x_1858_) == 0)
{
lean_object* v_a_1859_; lean_object* v___x_1861_; uint8_t v_isShared_1862_; uint8_t v_isSharedCheck_1872_; 
v_a_1859_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_1872_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_1872_ == 0)
{
v___x_1861_ = v___x_1858_;
v_isShared_1862_ = v_isSharedCheck_1872_;
goto v_resetjp_1860_;
}
else
{
lean_inc(v_a_1859_);
lean_dec(v___x_1858_);
v___x_1861_ = lean_box(0);
v_isShared_1862_ = v_isSharedCheck_1872_;
goto v_resetjp_1860_;
}
v_resetjp_1860_:
{
if (lean_obj_tag(v_a_1859_) == 1)
{
lean_object* v___x_1864_; 
lean_dec_ref_known(v_i_1826_, 1);
if (v_isShared_1862_ == 0)
{
v___x_1864_ = v___x_1861_;
goto v_reusejp_1863_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v_a_1859_);
v___x_1864_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1863_;
}
v_reusejp_1863_:
{
return v___x_1864_;
}
}
else
{
lean_object* v_toTermInfo_1866_; lean_object* v_expr_1867_; lean_object* v___x_1868_; 
lean_del_object(v___x_1861_);
lean_dec(v_a_1859_);
v_toTermInfo_1866_ = lean_ctor_get(v_i_1854_, 0);
v_expr_1867_ = lean_ctor_get(v_toTermInfo_1866_, 3);
v___x_1868_ = l_Lean_Expr_constName_x3f(v_expr_1867_);
if (lean_obj_tag(v___x_1868_) == 1)
{
lean_object* v_val_1869_; uint8_t v___x_1870_; lean_object* v___x_1871_; 
lean_dec_ref_known(v_i_1826_, 1);
v_val_1869_ = lean_ctor_get(v___x_1868_, 0);
lean_inc(v_val_1869_);
lean_dec_ref_known(v___x_1868_, 1);
v___x_1870_ = 1;
v___x_1871_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_val_1869_, v___x_1870_, v_a_1829_, v_a_1830_);
return v___x_1871_;
}
else
{
lean_dec(v___x_1868_);
v___y_1833_ = v_a_1827_;
v___y_1834_ = v_a_1828_;
v___y_1835_ = v_a_1829_;
v___y_1836_ = v_a_1830_;
goto v___jp_1832_;
}
}
}
}
else
{
lean_object* v___x_1874_; uint8_t v_isShared_1875_; uint8_t v_isSharedCheck_1890_; 
v_isSharedCheck_1890_ = !lean_is_exclusive(v_i_1826_);
if (v_isSharedCheck_1890_ == 0)
{
lean_object* v_unused_1891_; 
v_unused_1891_ = lean_ctor_get(v_i_1826_, 0);
lean_dec(v_unused_1891_);
v___x_1874_ = v_i_1826_;
v_isShared_1875_ = v_isSharedCheck_1890_;
goto v_resetjp_1873_;
}
else
{
lean_dec(v_i_1826_);
v___x_1874_ = lean_box(0);
v_isShared_1875_ = v_isSharedCheck_1890_;
goto v_resetjp_1873_;
}
v_resetjp_1873_:
{
lean_object* v_a_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1889_; 
v_a_1876_ = lean_ctor_get(v___x_1858_, 0);
v_isSharedCheck_1889_ = !lean_is_exclusive(v___x_1858_);
if (v_isSharedCheck_1889_ == 0)
{
v___x_1878_ = v___x_1858_;
v_isShared_1879_ = v_isSharedCheck_1889_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_a_1876_);
lean_dec(v___x_1858_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1889_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___x_1880_; lean_object* v___x_1882_; 
v___x_1880_ = lean_io_error_to_string(v_a_1876_);
if (v_isShared_1875_ == 0)
{
lean_ctor_set_tag(v___x_1874_, 3);
lean_ctor_set(v___x_1874_, 0, v___x_1880_);
v___x_1882_ = v___x_1874_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1888_; 
v_reuseFailAlloc_1888_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1888_, 0, v___x_1880_);
v___x_1882_ = v_reuseFailAlloc_1888_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1886_; 
v___x_1883_ = l_Lean_MessageData_ofFormat(v___x_1882_);
lean_inc(v_ref_1857_);
v___x_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1884_, 0, v_ref_1857_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 0, v___x_1884_);
v___x_1886_ = v___x_1878_;
goto v_reusejp_1885_;
}
else
{
lean_object* v_reuseFailAlloc_1887_; 
v_reuseFailAlloc_1887_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1887_, 0, v___x_1884_);
v___x_1886_ = v_reuseFailAlloc_1887_;
goto v_reusejp_1885_;
}
v_reusejp_1885_:
{
return v___x_1886_;
}
}
}
}
}
}
else
{
lean_object* v_a_1892_; lean_object* v___x_1894_; uint8_t v_isShared_1895_; uint8_t v_isSharedCheck_1899_; 
lean_dec_ref_known(v_i_1826_, 1);
v_a_1892_ = lean_ctor_get(v___x_1855_, 0);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1855_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1894_ = v___x_1855_;
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
else
{
lean_inc(v_a_1892_);
lean_dec(v___x_1855_);
v___x_1894_ = lean_box(0);
v_isShared_1895_ = v_isSharedCheck_1899_;
goto v_resetjp_1893_;
}
v_resetjp_1893_:
{
lean_object* v___x_1897_; 
if (v_isShared_1895_ == 0)
{
v___x_1897_ = v___x_1894_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v_a_1892_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
return v___x_1897_;
}
}
}
}
case 7:
{
lean_object* v_i_1900_; lean_object* v_projName_1901_; uint8_t v___x_1902_; lean_object* v___x_1903_; 
v_i_1900_ = lean_ctor_get(v_i_1826_, 0);
lean_inc_ref(v_i_1900_);
lean_dec_ref_known(v_i_1826_, 1);
v_projName_1901_ = lean_ctor_get(v_i_1900_, 0);
lean_inc(v_projName_1901_);
lean_dec_ref(v_i_1900_);
v___x_1902_ = 1;
v___x_1903_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_projName_1901_, v___x_1902_, v_a_1829_, v_a_1830_);
return v___x_1903_;
}
case 5:
{
lean_object* v_i_1904_; lean_object* v_optionName_1905_; lean_object* v_declName_1906_; uint8_t v___x_1907_; lean_object* v___x_1908_; 
v_i_1904_ = lean_ctor_get(v_i_1826_, 0);
lean_inc_ref(v_i_1904_);
lean_dec_ref_known(v_i_1826_, 1);
v_optionName_1905_ = lean_ctor_get(v_i_1904_, 1);
lean_inc(v_optionName_1905_);
v_declName_1906_ = lean_ctor_get(v_i_1904_, 2);
lean_inc(v_declName_1906_);
lean_dec_ref(v_i_1904_);
v___x_1907_ = 1;
v___x_1908_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_declName_1906_, v___x_1907_, v_a_1829_, v_a_1830_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_a_1909_; 
v_a_1909_ = lean_ctor_get(v___x_1908_, 0);
if (lean_obj_tag(v_a_1909_) == 1)
{
lean_dec(v_optionName_1905_);
return v___x_1908_;
}
else
{
lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1951_; 
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1951_ == 0)
{
lean_object* v_unused_1952_; 
v_unused_1952_ = lean_ctor_get(v___x_1908_, 0);
lean_dec(v_unused_1952_);
v___x_1911_ = v___x_1908_;
v_isShared_1912_ = v_isSharedCheck_1951_;
goto v_resetjp_1910_;
}
else
{
lean_dec(v___x_1908_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1951_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v_ref_1913_; lean_object* v___x_1914_; 
v_ref_1913_ = lean_ctor_get(v_a_1829_, 2);
v___x_1914_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_1914_) == 0)
{
lean_object* v_a_1915_; lean_object* v___x_1917_; uint8_t v_isShared_1918_; uint8_t v_isSharedCheck_1936_; 
lean_del_object(v___x_1911_);
v_a_1915_ = lean_ctor_get(v___x_1914_, 0);
v_isSharedCheck_1936_ = !lean_is_exclusive(v___x_1914_);
if (v_isSharedCheck_1936_ == 0)
{
v___x_1917_ = v___x_1914_;
v_isShared_1918_ = v_isSharedCheck_1936_;
goto v_resetjp_1916_;
}
else
{
lean_inc(v_a_1915_);
lean_dec(v___x_1914_);
v___x_1917_ = lean_box(0);
v_isShared_1918_ = v_isSharedCheck_1936_;
goto v_resetjp_1916_;
}
v_resetjp_1916_:
{
lean_object* v___x_1919_; 
v___x_1919_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_1915_, v_optionName_1905_);
lean_dec(v_optionName_1905_);
lean_dec(v_a_1915_);
if (lean_obj_tag(v___x_1919_) == 1)
{
lean_object* v_val_1920_; lean_object* v___x_1922_; uint8_t v_isShared_1923_; uint8_t v_isSharedCheck_1931_; 
v_val_1920_ = lean_ctor_get(v___x_1919_, 0);
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1919_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1922_ = v___x_1919_;
v_isShared_1923_ = v_isSharedCheck_1931_;
goto v_resetjp_1921_;
}
else
{
lean_inc(v_val_1920_);
lean_dec(v___x_1919_);
v___x_1922_ = lean_box(0);
v_isShared_1923_ = v_isSharedCheck_1931_;
goto v_resetjp_1921_;
}
v_resetjp_1921_:
{
lean_object* v___x_1924_; lean_object* v___x_1926_; 
v___x_1924_ = l_Lean_OptionDecl_fullDescr(v_val_1920_);
if (v_isShared_1923_ == 0)
{
lean_ctor_set(v___x_1922_, 0, v___x_1924_);
v___x_1926_ = v___x_1922_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v___x_1924_);
v___x_1926_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
lean_object* v___x_1928_; 
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 0, v___x_1926_);
v___x_1928_ = v___x_1917_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1929_; 
v_reuseFailAlloc_1929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1929_, 0, v___x_1926_);
v___x_1928_ = v_reuseFailAlloc_1929_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
return v___x_1928_;
}
}
}
}
else
{
lean_object* v___x_1932_; lean_object* v___x_1934_; 
lean_dec(v___x_1919_);
v___x_1932_ = lean_box(0);
if (v_isShared_1918_ == 0)
{
lean_ctor_set(v___x_1917_, 0, v___x_1932_);
v___x_1934_ = v___x_1917_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v___x_1932_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
return v___x_1934_;
}
}
}
}
else
{
lean_object* v_a_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1950_; 
lean_dec(v_optionName_1905_);
v_a_1937_ = lean_ctor_get(v___x_1914_, 0);
v_isSharedCheck_1950_ = !lean_is_exclusive(v___x_1914_);
if (v_isSharedCheck_1950_ == 0)
{
v___x_1939_ = v___x_1914_;
v_isShared_1940_ = v_isSharedCheck_1950_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_a_1937_);
lean_dec(v___x_1914_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1950_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1941_; lean_object* v___x_1943_; 
v___x_1941_ = lean_io_error_to_string(v_a_1937_);
if (v_isShared_1912_ == 0)
{
lean_ctor_set_tag(v___x_1911_, 3);
lean_ctor_set(v___x_1911_, 0, v___x_1941_);
v___x_1943_ = v___x_1911_;
goto v_reusejp_1942_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1941_);
v___x_1943_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1942_;
}
v_reusejp_1942_:
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1947_; 
v___x_1944_ = l_Lean_MessageData_ofFormat(v___x_1943_);
lean_inc(v_ref_1913_);
v___x_1945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1945_, 0, v_ref_1913_);
lean_ctor_set(v___x_1945_, 1, v___x_1944_);
if (v_isShared_1940_ == 0)
{
lean_ctor_set(v___x_1939_, 0, v___x_1945_);
v___x_1947_ = v___x_1939_;
goto v_reusejp_1946_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v___x_1945_);
v___x_1947_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1946_;
}
v_reusejp_1946_:
{
return v___x_1947_;
}
}
}
}
}
}
}
else
{
lean_dec(v_optionName_1905_);
return v___x_1908_;
}
}
case 6:
{
lean_object* v_i_1953_; lean_object* v_errorName_1954_; lean_object* v___x_1955_; lean_object* v_a_1956_; lean_object* v___x_1958_; uint8_t v_isShared_1959_; uint8_t v_isSharedCheck_1976_; 
v_i_1953_ = lean_ctor_get(v_i_1826_, 0);
lean_inc_ref(v_i_1953_);
lean_dec_ref_known(v_i_1826_, 1);
v_errorName_1954_ = lean_ctor_get(v_i_1953_, 1);
lean_inc(v_errorName_1954_);
lean_dec_ref(v_i_1953_);
v___x_1955_ = l_Lean_getErrorExplanation_x3f___at___00Lean_Elab_Info_docString_x3f_spec__1___redArg(v_errorName_1954_, v_a_1830_);
lean_dec(v_errorName_1954_);
v_a_1956_ = lean_ctor_get(v___x_1955_, 0);
v_isSharedCheck_1976_ = !lean_is_exclusive(v___x_1955_);
if (v_isSharedCheck_1976_ == 0)
{
v___x_1958_ = v___x_1955_;
v_isShared_1959_ = v_isSharedCheck_1976_;
goto v_resetjp_1957_;
}
else
{
lean_inc(v_a_1956_);
lean_dec(v___x_1955_);
v___x_1958_ = lean_box(0);
v_isShared_1959_ = v_isSharedCheck_1976_;
goto v_resetjp_1957_;
}
v_resetjp_1957_:
{
if (lean_obj_tag(v_a_1956_) == 1)
{
lean_object* v_val_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_1971_; 
v_val_1960_ = lean_ctor_get(v_a_1956_, 0);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_a_1956_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1962_ = v_a_1956_;
v_isShared_1963_ = v_isSharedCheck_1971_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_val_1960_);
lean_dec(v_a_1956_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_1971_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v___x_1964_; lean_object* v___x_1966_; 
v___x_1964_ = l_Lean_ErrorExplanation_summaryWithSeverity(v_val_1960_);
lean_dec(v_val_1960_);
if (v_isShared_1963_ == 0)
{
lean_ctor_set(v___x_1962_, 0, v___x_1964_);
v___x_1966_ = v___x_1962_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1970_; 
v_reuseFailAlloc_1970_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1970_, 0, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1970_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
lean_object* v___x_1968_; 
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 0, v___x_1966_);
v___x_1968_ = v___x_1958_;
goto v_reusejp_1967_;
}
else
{
lean_object* v_reuseFailAlloc_1969_; 
v_reuseFailAlloc_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1969_, 0, v___x_1966_);
v___x_1968_ = v_reuseFailAlloc_1969_;
goto v_reusejp_1967_;
}
v_reusejp_1967_:
{
return v___x_1968_;
}
}
}
}
else
{
lean_object* v___x_1972_; lean_object* v___x_1974_; 
lean_dec(v_a_1956_);
v___x_1972_ = lean_box(0);
if (v_isShared_1959_ == 0)
{
lean_ctor_set(v___x_1958_, 0, v___x_1972_);
v___x_1974_ = v___x_1958_;
goto v_reusejp_1973_;
}
else
{
lean_object* v_reuseFailAlloc_1975_; 
v_reuseFailAlloc_1975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1975_, 0, v___x_1972_);
v___x_1974_ = v_reuseFailAlloc_1975_;
goto v_reusejp_1973_;
}
v_reusejp_1973_:
{
return v___x_1974_;
}
}
}
}
case 16:
{
lean_object* v_i_1977_; lean_object* v_stx_1978_; lean_object* v___x_1979_; uint8_t v___x_1980_; lean_object* v___x_1981_; 
v_i_1977_ = lean_ctor_get(v_i_1826_, 0);
lean_inc_ref(v_i_1977_);
lean_dec_ref_known(v_i_1826_, 1);
v_stx_1978_ = lean_ctor_get(v_i_1977_, 1);
lean_inc(v_stx_1978_);
lean_dec_ref(v_i_1977_);
v___x_1979_ = l_Lean_Syntax_getKind(v_stx_1978_);
v___x_1980_ = 1;
v___x_1981_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v___x_1979_, v___x_1980_, v_a_1829_, v_a_1830_);
return v___x_1981_;
}
case 17:
{
lean_object* v_i_1982_; lean_object* v_name_1983_; uint8_t v___x_1984_; lean_object* v___x_1985_; 
v_i_1982_ = lean_ctor_get(v_i_1826_, 0);
lean_inc_ref(v_i_1982_);
lean_dec_ref_known(v_i_1826_, 1);
v_name_1983_ = lean_ctor_get(v_i_1982_, 1);
lean_inc(v_name_1983_);
lean_dec_ref(v_i_1982_);
v___x_1984_ = 1;
v___x_1985_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_name_1983_, v___x_1984_, v_a_1829_, v_a_1830_);
return v___x_1985_;
}
default: 
{
v___y_1833_ = v_a_1827_;
v___y_1834_ = v_a_1828_;
v___y_1835_ = v_a_1829_;
v___y_1836_ = v_a_1830_;
goto v___jp_1832_;
}
}
v___jp_1832_:
{
lean_object* v___x_1837_; 
v___x_1837_ = l_Lean_Elab_Info_toElabInfo_x3f(v_i_1826_);
if (lean_obj_tag(v___x_1837_) == 1)
{
lean_object* v_val_1838_; lean_object* v_elaborator_1839_; lean_object* v_stx_1840_; lean_object* v___x_1841_; uint8_t v___x_1842_; lean_object* v___x_1843_; 
v_val_1838_ = lean_ctor_get(v___x_1837_, 0);
lean_inc(v_val_1838_);
lean_dec_ref_known(v___x_1837_, 1);
v_elaborator_1839_ = lean_ctor_get(v_val_1838_, 0);
lean_inc(v_elaborator_1839_);
v_stx_1840_ = lean_ctor_get(v_val_1838_, 1);
lean_inc(v_stx_1840_);
lean_dec(v_val_1838_);
v___x_1841_ = l_Lean_Syntax_getKind(v_stx_1840_);
v___x_1842_ = 1;
v___x_1843_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v___x_1841_, v___x_1842_, v___y_1835_, v___y_1836_);
if (lean_obj_tag(v___x_1843_) == 0)
{
lean_object* v_a_1844_; 
v_a_1844_ = lean_ctor_get(v___x_1843_, 0);
if (lean_obj_tag(v_a_1844_) == 0)
{
lean_object* v___x_1845_; 
lean_dec_ref_known(v___x_1843_, 1);
v___x_1845_ = l_Lean_findMarkdownDocString_x3f___at___00Lean_Elab_Info_docString_x3f_spec__0___redArg(v_elaborator_1839_, v___x_1842_, v___y_1835_, v___y_1836_);
return v___x_1845_;
}
else
{
lean_dec(v_elaborator_1839_);
return v___x_1843_;
}
}
else
{
lean_dec(v_elaborator_1839_);
return v___x_1843_;
}
}
else
{
lean_object* v___x_1846_; lean_object* v___x_1847_; 
lean_dec(v___x_1837_);
v___x_1846_ = lean_box(0);
v___x_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1846_);
return v___x_1847_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_docString_x3f___boxed(lean_object* v_i_1986_, lean_object* v_a_1987_, lean_object* v_a_1988_, lean_object* v_a_1989_, lean_object* v_a_1990_, lean_object* v_a_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = l_Lean_Elab_Info_docString_x3f(v_i_1986_, v_a_1987_, v_a_1988_, v_a_1989_, v_a_1990_);
lean_dec(v_a_1990_);
lean_dec_ref(v_a_1989_);
lean_dec(v_a_1988_);
lean_dec_ref(v_a_1987_);
return v_res_1992_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0(void){
_start:
{
lean_object* v___x_1993_; 
v___x_1993_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1993_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1(void){
_start:
{
lean_object* v___x_1994_; lean_object* v___x_1995_; 
v___x_1994_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__0);
v___x_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1995_, 0, v___x_1994_);
return v___x_1995_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2(void){
_start:
{
lean_object* v___x_1996_; lean_object* v___x_1997_; lean_object* v___x_1998_; 
v___x_1996_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1);
v___x_1997_ = lean_unsigned_to_nat(0u);
v___x_1998_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1998_, 0, v___x_1997_);
lean_ctor_set(v___x_1998_, 1, v___x_1997_);
lean_ctor_set(v___x_1998_, 2, v___x_1997_);
lean_ctor_set(v___x_1998_, 3, v___x_1997_);
lean_ctor_set(v___x_1998_, 4, v___x_1996_);
lean_ctor_set(v___x_1998_, 5, v___x_1996_);
lean_ctor_set(v___x_1998_, 6, v___x_1996_);
lean_ctor_set(v___x_1998_, 7, v___x_1996_);
lean_ctor_set(v___x_1998_, 8, v___x_1996_);
lean_ctor_set(v___x_1998_, 9, v___x_1996_);
lean_ctor_set(v___x_1998_, 10, v___x_1996_);
return v___x_1998_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3(void){
_start:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; 
v___x_1999_ = lean_unsigned_to_nat(32u);
v___x_2000_ = lean_mk_empty_array_with_capacity(v___x_1999_);
v___x_2001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2001_, 0, v___x_2000_);
return v___x_2001_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4(void){
_start:
{
size_t v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2002_ = ((size_t)5ULL);
v___x_2003_ = lean_unsigned_to_nat(0u);
v___x_2004_ = lean_unsigned_to_nat(32u);
v___x_2005_ = lean_mk_empty_array_with_capacity(v___x_2004_);
v___x_2006_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__3);
v___x_2007_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
lean_ctor_set(v___x_2007_, 1, v___x_2005_);
lean_ctor_set(v___x_2007_, 2, v___x_2003_);
lean_ctor_set(v___x_2007_, 3, v___x_2003_);
lean_ctor_set_usize(v___x_2007_, 4, v___x_2002_);
return v___x_2007_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5(void){
_start:
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_2008_ = lean_box(1);
v___x_2009_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__4);
v___x_2010_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__1);
v___x_2011_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2011_, 0, v___x_2010_);
lean_ctor_set(v___x_2011_, 1, v___x_2009_);
lean_ctor_set(v___x_2011_, 2, v___x_2008_);
return v___x_2011_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7(void){
_start:
{
lean_object* v___x_2013_; lean_object* v___x_2014_; 
v___x_2013_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__6));
v___x_2014_ = l_Lean_stringToMessageData(v___x_2013_);
return v___x_2014_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9(void){
_start:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2016_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__8));
v___x_2017_ = l_Lean_stringToMessageData(v___x_2016_);
return v___x_2017_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11(void){
_start:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; 
v___x_2019_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__10));
v___x_2020_ = l_Lean_stringToMessageData(v___x_2019_);
return v___x_2020_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13(void){
_start:
{
lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2022_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__12));
v___x_2023_ = l_Lean_stringToMessageData(v___x_2022_);
return v___x_2023_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15(void){
_start:
{
lean_object* v___x_2025_; lean_object* v___x_2026_; 
v___x_2025_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__14));
v___x_2026_ = l_Lean_stringToMessageData(v___x_2025_);
return v___x_2026_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17(void){
_start:
{
lean_object* v___x_2028_; lean_object* v___x_2029_; 
v___x_2028_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__16));
v___x_2029_ = l_Lean_stringToMessageData(v___x_2028_);
return v___x_2029_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19(void){
_start:
{
lean_object* v___x_2031_; lean_object* v___x_2032_; 
v___x_2031_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__18));
v___x_2032_ = l_Lean_stringToMessageData(v___x_2031_);
return v___x_2032_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21(void){
_start:
{
lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2034_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__20));
v___x_2035_ = l_Lean_stringToMessageData(v___x_2034_);
return v___x_2035_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23(void){
_start:
{
lean_object* v___x_2037_; lean_object* v___x_2038_; 
v___x_2037_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__22));
v___x_2038_ = l_Lean_stringToMessageData(v___x_2037_);
return v___x_2038_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25(void){
_start:
{
lean_object* v___x_2040_; lean_object* v___x_2041_; 
v___x_2040_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__24));
v___x_2041_ = l_Lean_stringToMessageData(v___x_2040_);
return v___x_2041_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27(void){
_start:
{
lean_object* v___x_2043_; lean_object* v___x_2044_; 
v___x_2043_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__26));
v___x_2044_ = l_Lean_stringToMessageData(v___x_2043_);
return v___x_2044_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg(lean_object* v_msg_2045_, lean_object* v_declHint_2046_, lean_object* v___y_2047_){
_start:
{
lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v_env_2051_; uint8_t v___x_2052_; 
v___x_2049_ = lean_box(0);
v___x_2050_ = lean_st_ref_get(v___y_2047_);
v_env_2051_ = lean_ctor_get(v___x_2050_, 0);
lean_inc_ref(v_env_2051_);
lean_dec(v___x_2050_);
v___x_2052_ = l_Lean_Name_isAnonymous(v_declHint_2046_);
if (v___x_2052_ == 0)
{
uint8_t v_isExporting_2053_; 
v_isExporting_2053_ = lean_ctor_get_uint8(v_env_2051_, sizeof(void*)*13);
if (v_isExporting_2053_ == 0)
{
lean_object* v___x_2054_; 
lean_dec_ref(v_env_2051_);
lean_dec(v_declHint_2046_);
v___x_2054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2054_, 0, v_msg_2045_);
return v___x_2054_;
}
else
{
lean_object* v___x_2055_; uint8_t v___x_2056_; 
lean_inc_ref(v_env_2051_);
v___x_2055_ = l_Lean_Environment_setExporting(v_env_2051_, v___x_2052_);
lean_inc(v_declHint_2046_);
lean_inc_ref(v___x_2055_);
v___x_2056_ = l_Lean_Environment_contains(v___x_2055_, v_declHint_2046_, v_isExporting_2053_);
if (v___x_2056_ == 0)
{
lean_object* v___x_2057_; 
lean_dec_ref(v___x_2055_);
lean_dec_ref(v_env_2051_);
lean_dec(v_declHint_2046_);
v___x_2057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2057_, 0, v_msg_2045_);
return v___x_2057_;
}
else
{
lean_object* v___x_2058_; lean_object* v___x_2059_; lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v_c_2063_; lean_object* v___x_2064_; 
v___x_2058_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__2);
v___x_2059_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__5);
v___x_2060_ = l_Lean_Options_empty;
lean_inc_ref(v___x_2055_);
v___x_2061_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2061_, 0, v___x_2055_);
lean_ctor_set(v___x_2061_, 1, v___x_2058_);
lean_ctor_set(v___x_2061_, 2, v___x_2059_);
lean_ctor_set(v___x_2061_, 3, v___x_2060_);
lean_inc(v_declHint_2046_);
v___x_2062_ = l_Lean_MessageData_ofConstName(v_declHint_2046_, v___x_2052_);
v_c_2063_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_2063_, 0, v___x_2061_);
lean_ctor_set(v_c_2063_, 1, v___x_2062_);
v___x_2064_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_2055_, v_declHint_2046_);
lean_dec_ref(v___x_2055_);
if (lean_obj_tag(v___x_2064_) == 0)
{
lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; 
lean_dec_ref(v_env_2051_);
lean_dec(v_declHint_2046_);
v___x_2065_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7);
v___x_2066_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2066_, 0, v___x_2065_);
lean_ctor_set(v___x_2066_, 1, v_c_2063_);
v___x_2067_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__9);
v___x_2068_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2068_, 0, v___x_2066_);
lean_ctor_set(v___x_2068_, 1, v___x_2067_);
v___x_2069_ = l_Lean_MessageData_note(v___x_2068_);
v___x_2070_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2070_, 0, v_msg_2045_);
lean_ctor_set(v___x_2070_, 1, v___x_2069_);
v___x_2071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2070_);
return v___x_2071_;
}
else
{
lean_object* v_val_2072_; lean_object* v___x_2074_; uint8_t v_isShared_2075_; uint8_t v_isSharedCheck_2127_; 
v_val_2072_ = lean_ctor_get(v___x_2064_, 0);
v_isSharedCheck_2127_ = !lean_is_exclusive(v___x_2064_);
if (v_isSharedCheck_2127_ == 0)
{
v___x_2074_ = v___x_2064_;
v_isShared_2075_ = v_isSharedCheck_2127_;
goto v_resetjp_2073_;
}
else
{
lean_inc(v_val_2072_);
lean_dec(v___x_2064_);
v___x_2074_ = lean_box(0);
v_isShared_2075_ = v_isSharedCheck_2127_;
goto v_resetjp_2073_;
}
v_resetjp_2073_:
{
lean_object* v___x_2076_; lean_object* v_modules_2077_; lean_object* v_moduleNames_2078_; lean_object* v_mod_2079_; uint8_t v___x_2080_; 
v___x_2076_ = l_Lean_Environment_header(v_env_2051_);
lean_dec_ref(v_env_2051_);
v_modules_2077_ = lean_ctor_get(v___x_2076_, 3);
lean_inc_ref(v_modules_2077_);
v_moduleNames_2078_ = lean_ctor_get(v___x_2076_, 4);
lean_inc_ref(v_moduleNames_2078_);
lean_dec_ref(v___x_2076_);
v_mod_2079_ = lean_array_get(v___x_2049_, v_moduleNames_2078_, v_val_2072_);
lean_dec_ref(v_moduleNames_2078_);
v___x_2080_ = l_Lean_isPrivateName(v_declHint_2046_);
lean_dec(v_declHint_2046_);
if (v___x_2080_ == 0)
{
lean_object* v___x_2095_; uint8_t v___x_2096_; 
v___x_2095_ = lean_array_get_size(v_modules_2077_);
v___x_2096_ = lean_nat_dec_lt(v_val_2072_, v___x_2095_);
if (v___x_2096_ == 0)
{
lean_dec_ref(v_modules_2077_);
lean_dec(v_val_2072_);
goto v___jp_2081_;
}
else
{
lean_object* v___x_2097_; lean_object* v_toImport_2098_; uint8_t v_isExported_2099_; 
v___x_2097_ = lean_array_fget(v_modules_2077_, v_val_2072_);
lean_dec(v_val_2072_);
lean_dec_ref(v_modules_2077_);
v_toImport_2098_ = lean_ctor_get(v___x_2097_, 0);
lean_inc_ref(v_toImport_2098_);
lean_dec(v___x_2097_);
v_isExported_2099_ = lean_ctor_get_uint8(v_toImport_2098_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_2098_);
if (v_isExported_2099_ == 0)
{
goto v___jp_2081_;
}
else
{
lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
lean_del_object(v___x_2074_);
v___x_2100_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__17);
v___x_2101_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2101_, 0, v___x_2100_);
lean_ctor_set(v___x_2101_, 1, v_c_2063_);
v___x_2102_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__19);
v___x_2103_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2103_, 0, v___x_2101_);
lean_ctor_set(v___x_2103_, 1, v___x_2102_);
v___x_2104_ = l_Lean_MessageData_ofName(v_mod_2079_);
lean_inc_ref(v___x_2104_);
v___x_2105_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2105_, 0, v___x_2103_);
lean_ctor_set(v___x_2105_, 1, v___x_2104_);
v___x_2106_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__21);
v___x_2107_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2105_);
lean_ctor_set(v___x_2107_, 1, v___x_2106_);
v___x_2108_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2108_, 0, v___x_2107_);
lean_ctor_set(v___x_2108_, 1, v___x_2104_);
v___x_2109_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__23);
v___x_2110_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2110_, 0, v___x_2108_);
lean_ctor_set(v___x_2110_, 1, v___x_2109_);
v___x_2111_ = l_Lean_MessageData_note(v___x_2110_);
v___x_2112_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2112_, 0, v_msg_2045_);
lean_ctor_set(v___x_2112_, 1, v___x_2111_);
v___x_2113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
return v___x_2113_;
}
}
v___jp_2081_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2093_; 
v___x_2082_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__11);
v___x_2083_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2082_);
lean_ctor_set(v___x_2083_, 1, v_c_2063_);
v___x_2084_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__13);
v___x_2085_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2085_, 0, v___x_2083_);
lean_ctor_set(v___x_2085_, 1, v___x_2084_);
v___x_2086_ = l_Lean_MessageData_ofName(v_mod_2079_);
v___x_2087_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2087_, 0, v___x_2085_);
lean_ctor_set(v___x_2087_, 1, v___x_2086_);
v___x_2088_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__15);
v___x_2089_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2089_, 0, v___x_2087_);
lean_ctor_set(v___x_2089_, 1, v___x_2088_);
v___x_2090_ = l_Lean_MessageData_note(v___x_2089_);
v___x_2091_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2091_, 0, v_msg_2045_);
lean_ctor_set(v___x_2091_, 1, v___x_2090_);
if (v_isShared_2075_ == 0)
{
lean_ctor_set_tag(v___x_2074_, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2091_);
v___x_2093_ = v___x_2074_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v___x_2091_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
}
else
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2125_; 
lean_dec_ref(v_modules_2077_);
lean_dec(v_val_2072_);
v___x_2114_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__7);
v___x_2115_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2115_, 0, v___x_2114_);
lean_ctor_set(v___x_2115_, 1, v_c_2063_);
v___x_2116_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__25);
v___x_2117_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2117_, 0, v___x_2115_);
lean_ctor_set(v___x_2117_, 1, v___x_2116_);
v___x_2118_ = l_Lean_MessageData_ofName(v_mod_2079_);
v___x_2119_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2117_);
lean_ctor_set(v___x_2119_, 1, v___x_2118_);
v___x_2120_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___closed__27);
v___x_2121_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2119_);
lean_ctor_set(v___x_2121_, 1, v___x_2120_);
v___x_2122_ = l_Lean_MessageData_note(v___x_2121_);
v___x_2123_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2123_, 0, v_msg_2045_);
lean_ctor_set(v___x_2123_, 1, v___x_2122_);
if (v_isShared_2075_ == 0)
{
lean_ctor_set_tag(v___x_2074_, 0);
lean_ctor_set(v___x_2074_, 0, v___x_2123_);
v___x_2125_ = v___x_2074_;
goto v_reusejp_2124_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v___x_2123_);
v___x_2125_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2124_;
}
v_reusejp_2124_:
{
return v___x_2125_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2128_; 
lean_dec_ref(v_env_2051_);
lean_dec(v_declHint_2046_);
v___x_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2128_, 0, v_msg_2045_);
return v___x_2128_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg___boxed(lean_object* v_msg_2129_, lean_object* v_declHint_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_){
_start:
{
lean_object* v_res_2133_; 
v_res_2133_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg(v_msg_2129_, v_declHint_2130_, v___y_2131_);
lean_dec(v___y_2131_);
return v_res_2133_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object* v_msg_2134_, lean_object* v_declHint_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_, lean_object* v___y_2138_, lean_object* v___y_2139_){
_start:
{
lean_object* v___x_2141_; lean_object* v_a_2142_; lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2151_; 
v___x_2141_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg(v_msg_2134_, v_declHint_2135_, v___y_2139_);
v_a_2142_ = lean_ctor_get(v___x_2141_, 0);
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2144_ = v___x_2141_;
v_isShared_2145_ = v_isSharedCheck_2151_;
goto v_resetjp_2143_;
}
else
{
lean_inc(v_a_2142_);
lean_dec(v___x_2141_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2151_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2149_; 
v___x_2146_ = l_Lean_unknownIdentifierMessageTag;
v___x_2147_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_2147_, 0, v___x_2146_);
lean_ctor_set(v___x_2147_, 1, v_a_2142_);
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 0, v___x_2147_);
v___x_2149_ = v___x_2144_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v___x_2147_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
return v___x_2149_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object* v_msg_2152_, lean_object* v_declHint_2153_, lean_object* v___y_2154_, lean_object* v___y_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_){
_start:
{
lean_object* v_res_2159_; 
v_res_2159_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(v_msg_2152_, v_declHint_2153_, v___y_2154_, v___y_2155_, v___y_2156_, v___y_2157_);
lean_dec(v___y_2157_);
lean_dec_ref(v___y_2156_);
lean_dec(v___y_2155_);
lean_dec_ref(v___y_2154_);
return v_res_2159_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8(lean_object* v_msgData_2160_, lean_object* v___y_2161_, lean_object* v___y_2162_, lean_object* v___y_2163_, lean_object* v___y_2164_){
_start:
{
lean_object* v___x_2166_; lean_object* v_env_2167_; uint8_t v___x_2168_; lean_object* v_env_2169_; lean_object* v___x_2170_; lean_object* v_toCold_2171_; lean_object* v_mctx_2172_; lean_object* v_lctx_2173_; lean_object* v_options_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; 
v___x_2166_ = lean_st_ref_get(v___y_2164_);
v_env_2167_ = lean_ctor_get(v___x_2166_, 0);
lean_inc_ref(v_env_2167_);
lean_dec(v___x_2166_);
v___x_2168_ = 0;
v_env_2169_ = l_Lean_Environment_setRecordingDeps(v_env_2167_, v___x_2168_);
v___x_2170_ = lean_st_ref_get(v___y_2162_);
v_toCold_2171_ = lean_ctor_get(v___y_2163_, 0);
v_mctx_2172_ = lean_ctor_get(v___x_2170_, 0);
lean_inc_ref(v_mctx_2172_);
lean_dec(v___x_2170_);
v_lctx_2173_ = lean_ctor_get(v___y_2161_, 2);
v_options_2174_ = lean_ctor_get(v_toCold_2171_, 2);
lean_inc_ref(v_options_2174_);
lean_inc_ref(v_lctx_2173_);
v___x_2175_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2175_, 0, v_env_2169_);
lean_ctor_set(v___x_2175_, 1, v_mctx_2172_);
lean_ctor_set(v___x_2175_, 2, v_lctx_2173_);
lean_ctor_set(v___x_2175_, 3, v_options_2174_);
v___x_2176_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2176_, 0, v___x_2175_);
lean_ctor_set(v___x_2176_, 1, v_msgData_2160_);
v___x_2177_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2177_, 0, v___x_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8___boxed(lean_object* v_msgData_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_){
_start:
{
lean_object* v_res_2184_; 
v_res_2184_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8(v_msgData_2178_, v___y_2179_, v___y_2180_, v___y_2181_, v___y_2182_);
lean_dec(v___y_2182_);
lean_dec_ref(v___y_2181_);
lean_dec(v___y_2180_);
lean_dec_ref(v___y_2179_);
return v_res_2184_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg(lean_object* v_msg_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_){
_start:
{
lean_object* v_ref_2191_; lean_object* v___x_2192_; lean_object* v_a_2193_; lean_object* v___x_2195_; uint8_t v_isShared_2196_; uint8_t v_isSharedCheck_2201_; 
v_ref_2191_ = lean_ctor_get(v___y_2188_, 2);
v___x_2192_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7_spec__8(v_msg_2185_, v___y_2186_, v___y_2187_, v___y_2188_, v___y_2189_);
v_a_2193_ = lean_ctor_get(v___x_2192_, 0);
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2192_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2195_ = v___x_2192_;
v_isShared_2196_ = v_isSharedCheck_2201_;
goto v_resetjp_2194_;
}
else
{
lean_inc(v_a_2193_);
lean_dec(v___x_2192_);
v___x_2195_ = lean_box(0);
v_isShared_2196_ = v_isSharedCheck_2201_;
goto v_resetjp_2194_;
}
v_resetjp_2194_:
{
lean_object* v___x_2197_; lean_object* v___x_2199_; 
lean_inc(v_ref_2191_);
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v_ref_2191_);
lean_ctor_set(v___x_2197_, 1, v_a_2193_);
if (v_isShared_2196_ == 0)
{
lean_ctor_set_tag(v___x_2195_, 1);
lean_ctor_set(v___x_2195_, 0, v___x_2197_);
v___x_2199_ = v___x_2195_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v___x_2197_);
v___x_2199_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
return v___x_2199_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg___boxed(lean_object* v_msg_2202_, lean_object* v___y_2203_, lean_object* v___y_2204_, lean_object* v___y_2205_, lean_object* v___y_2206_, lean_object* v___y_2207_){
_start:
{
lean_object* v_res_2208_; 
v_res_2208_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg(v_msg_2202_, v___y_2203_, v___y_2204_, v___y_2205_, v___y_2206_);
lean_dec(v___y_2206_);
lean_dec_ref(v___y_2205_);
lean_dec(v___y_2204_);
lean_dec_ref(v___y_2203_);
return v_res_2208_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_ref_2209_, lean_object* v_msg_2210_, lean_object* v___y_2211_, lean_object* v___y_2212_, lean_object* v___y_2213_, lean_object* v___y_2214_){
_start:
{
lean_object* v_toCold_2216_; lean_object* v_currRecDepth_2217_; lean_object* v_ref_2218_; uint16_t v_optionFlags_2219_; uint8_t v_suppressElabErrors_2220_; uint8_t v_checkDeprecated_2221_; uint8_t v_isRecordingDeps_2222_; lean_object* v_ref_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; 
v_toCold_2216_ = lean_ctor_get(v___y_2213_, 0);
v_currRecDepth_2217_ = lean_ctor_get(v___y_2213_, 1);
v_ref_2218_ = lean_ctor_get(v___y_2213_, 2);
v_optionFlags_2219_ = lean_ctor_get_uint16(v___y_2213_, sizeof(void*)*3);
v_suppressElabErrors_2220_ = lean_ctor_get_uint8(v___y_2213_, sizeof(void*)*3 + 2);
v_checkDeprecated_2221_ = lean_ctor_get_uint8(v___y_2213_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2222_ = lean_ctor_get_uint8(v___y_2213_, sizeof(void*)*3 + 4);
v_ref_2223_ = l_Lean_replaceRef(v_ref_2209_, v_ref_2218_);
lean_inc(v_currRecDepth_2217_);
lean_inc_ref(v_toCold_2216_);
v___x_2224_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2224_, 0, v_toCold_2216_);
lean_ctor_set(v___x_2224_, 1, v_currRecDepth_2217_);
lean_ctor_set(v___x_2224_, 2, v_ref_2223_);
lean_ctor_set_uint16(v___x_2224_, sizeof(void*)*3, v_optionFlags_2219_);
lean_ctor_set_uint8(v___x_2224_, sizeof(void*)*3 + 2, v_suppressElabErrors_2220_);
lean_ctor_set_uint8(v___x_2224_, sizeof(void*)*3 + 3, v_checkDeprecated_2221_);
lean_ctor_set_uint8(v___x_2224_, sizeof(void*)*3 + 4, v_isRecordingDeps_2222_);
v___x_2225_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg(v_msg_2210_, v___y_2211_, v___y_2212_, v___x_2224_, v___y_2214_);
lean_dec_ref_known(v___x_2224_, 3);
return v___x_2225_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg___boxed(lean_object* v_ref_2226_, lean_object* v_msg_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_){
_start:
{
lean_object* v_res_2233_; 
v_res_2233_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_ref_2226_, v_msg_2227_, v___y_2228_, v___y_2229_, v___y_2230_, v___y_2231_);
lean_dec(v___y_2231_);
lean_dec_ref(v___y_2230_);
lean_dec(v___y_2229_);
lean_dec_ref(v___y_2228_);
lean_dec(v_ref_2226_);
return v_res_2233_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_ref_2234_, lean_object* v_msg_2235_, lean_object* v_declHint_2236_, lean_object* v___y_2237_, lean_object* v___y_2238_, lean_object* v___y_2239_, lean_object* v___y_2240_){
_start:
{
lean_object* v___x_2242_; lean_object* v_a_2243_; lean_object* v___x_2244_; 
v___x_2242_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(v_msg_2235_, v_declHint_2236_, v___y_2237_, v___y_2238_, v___y_2239_, v___y_2240_);
v_a_2243_ = lean_ctor_get(v___x_2242_, 0);
lean_inc(v_a_2243_);
lean_dec_ref(v___x_2242_);
v___x_2244_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_ref_2234_, v_a_2243_, v___y_2237_, v___y_2238_, v___y_2239_, v___y_2240_);
return v___x_2244_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___boxed(lean_object* v_ref_2245_, lean_object* v_msg_2246_, lean_object* v_declHint_2247_, lean_object* v___y_2248_, lean_object* v___y_2249_, lean_object* v___y_2250_, lean_object* v___y_2251_, lean_object* v___y_2252_){
_start:
{
lean_object* v_res_2253_; 
v_res_2253_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_ref_2245_, v_msg_2246_, v_declHint_2247_, v___y_2248_, v___y_2249_, v___y_2250_, v___y_2251_);
lean_dec(v___y_2251_);
lean_dec_ref(v___y_2250_);
lean_dec(v___y_2249_);
lean_dec_ref(v___y_2248_);
lean_dec(v_ref_2245_);
return v_res_2253_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1(void){
_start:
{
lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2255_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__0));
v___x_2256_ = l_Lean_stringToMessageData(v___x_2255_);
return v___x_2256_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
v___x_2258_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__2));
v___x_2259_ = l_Lean_stringToMessageData(v___x_2258_);
return v___x_2259_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_ref_2260_, lean_object* v_constName_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_, lean_object* v___y_2265_){
_start:
{
lean_object* v___x_2267_; uint8_t v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; 
v___x_2267_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__1);
v___x_2268_ = 0;
lean_inc(v_constName_2261_);
v___x_2269_ = l_Lean_MessageData_ofConstName(v_constName_2261_, v___x_2268_);
v___x_2270_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2270_, 0, v___x_2267_);
lean_ctor_set(v___x_2270_, 1, v___x_2269_);
v___x_2271_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___closed__3);
v___x_2272_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2272_, 0, v___x_2270_);
lean_ctor_set(v___x_2272_, 1, v___x_2271_);
v___x_2273_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_ref_2260_, v___x_2272_, v_constName_2261_, v___y_2262_, v___y_2263_, v___y_2264_, v___y_2265_);
return v___x_2273_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_ref_2274_, lean_object* v_constName_2275_, lean_object* v___y_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_, lean_object* v___y_2279_, lean_object* v___y_2280_){
_start:
{
lean_object* v_res_2281_; 
v_res_2281_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_2274_, v_constName_2275_, v___y_2276_, v___y_2277_, v___y_2278_, v___y_2279_);
lean_dec(v___y_2279_);
lean_dec_ref(v___y_2278_);
lean_dec(v___y_2277_);
lean_dec_ref(v___y_2276_);
lean_dec(v_ref_2274_);
return v_res_2281_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_constName_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_, lean_object* v___y_2285_, lean_object* v___y_2286_){
_start:
{
lean_object* v_ref_2288_; lean_object* v___x_2289_; 
v_ref_2288_ = lean_ctor_get(v___y_2285_, 2);
v___x_2289_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_2288_, v_constName_2282_, v___y_2283_, v___y_2284_, v___y_2285_, v___y_2286_);
return v___x_2289_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_constName_2290_, lean_object* v___y_2291_, lean_object* v___y_2292_, lean_object* v___y_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_){
_start:
{
lean_object* v_res_2296_; 
v_res_2296_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg(v_constName_2290_, v___y_2291_, v___y_2292_, v___y_2293_, v___y_2294_);
lean_dec(v___y_2294_);
lean_dec_ref(v___y_2293_);
lean_dec(v___y_2292_);
lean_dec_ref(v___y_2291_);
return v_res_2296_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0(lean_object* v_constName_2297_, lean_object* v___y_2298_, lean_object* v___y_2299_, lean_object* v___y_2300_, lean_object* v___y_2301_){
_start:
{
lean_object* v___x_2303_; lean_object* v_env_2304_; uint8_t v___x_2305_; lean_object* v___x_2306_; 
v___x_2303_ = lean_st_ref_get(v___y_2301_);
v_env_2304_ = lean_ctor_get(v___x_2303_, 0);
lean_inc_ref(v_env_2304_);
lean_dec(v___x_2303_);
v___x_2305_ = 0;
lean_inc(v_constName_2297_);
v___x_2306_ = l_Lean_Environment_find_x3f(v_env_2304_, v_constName_2297_, v___x_2305_);
if (lean_obj_tag(v___x_2306_) == 0)
{
lean_object* v___x_2307_; 
v___x_2307_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg(v_constName_2297_, v___y_2298_, v___y_2299_, v___y_2300_, v___y_2301_);
return v___x_2307_;
}
else
{
lean_object* v_val_2308_; lean_object* v___x_2310_; uint8_t v_isShared_2311_; uint8_t v_isSharedCheck_2315_; 
lean_dec(v_constName_2297_);
v_val_2308_ = lean_ctor_get(v___x_2306_, 0);
v_isSharedCheck_2315_ = !lean_is_exclusive(v___x_2306_);
if (v_isSharedCheck_2315_ == 0)
{
v___x_2310_ = v___x_2306_;
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
else
{
lean_inc(v_val_2308_);
lean_dec(v___x_2306_);
v___x_2310_ = lean_box(0);
v_isShared_2311_ = v_isSharedCheck_2315_;
goto v_resetjp_2309_;
}
v_resetjp_2309_:
{
lean_object* v___x_2313_; 
if (v_isShared_2311_ == 0)
{
lean_ctor_set_tag(v___x_2310_, 0);
v___x_2313_ = v___x_2310_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2314_; 
v_reuseFailAlloc_2314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2314_, 0, v_val_2308_);
v___x_2313_ = v_reuseFailAlloc_2314_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
return v___x_2313_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0___boxed(lean_object* v_constName_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_){
_start:
{
lean_object* v_res_2322_; 
v_res_2322_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0(v_constName_2316_, v___y_2317_, v___y_2318_, v___y_2319_, v___y_2320_);
lean_dec(v___y_2320_);
lean_dec_ref(v___y_2319_);
lean_dec(v___y_2318_);
lean_dec_ref(v___y_2317_);
return v_res_2322_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0(lean_object* v_declName_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_){
_start:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_box(0);
lean_inc(v_declName_2323_);
v___x_2330_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0(v_declName_2323_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_);
if (lean_obj_tag(v___x_2330_) == 0)
{
lean_object* v___x_2332_; uint8_t v_isShared_2333_; uint8_t v_isSharedCheck_2356_; 
v_isSharedCheck_2356_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2356_ == 0)
{
lean_object* v_unused_2357_; 
v_unused_2357_ = lean_ctor_get(v___x_2330_, 0);
lean_dec(v_unused_2357_);
v___x_2332_ = v___x_2330_;
v_isShared_2333_ = v_isSharedCheck_2356_;
goto v_resetjp_2331_;
}
else
{
lean_dec(v___x_2330_);
v___x_2332_ = lean_box(0);
v_isShared_2333_ = v_isSharedCheck_2356_;
goto v_resetjp_2331_;
}
v_resetjp_2331_:
{
lean_object* v___x_2334_; lean_object* v_env_2335_; lean_object* v___x_2336_; 
v___x_2334_ = lean_st_ref_get(v___y_2327_);
v_env_2335_ = lean_ctor_get(v___x_2334_, 0);
lean_inc_ref(v_env_2335_);
lean_dec(v___x_2334_);
v___x_2336_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2335_, v_declName_2323_);
lean_dec(v_declName_2323_);
lean_dec_ref(v_env_2335_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v___x_2337_; lean_object* v___x_2339_; 
v___x_2337_ = lean_box(0);
if (v_isShared_2333_ == 0)
{
lean_ctor_set(v___x_2332_, 0, v___x_2337_);
v___x_2339_ = v___x_2332_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2337_);
v___x_2339_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
return v___x_2339_;
}
}
else
{
lean_object* v_val_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2355_; 
v_val_2341_ = lean_ctor_get(v___x_2336_, 0);
v_isSharedCheck_2355_ = !lean_is_exclusive(v___x_2336_);
if (v_isSharedCheck_2355_ == 0)
{
v___x_2343_ = v___x_2336_;
v_isShared_2344_ = v_isSharedCheck_2355_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_val_2341_);
lean_dec(v___x_2336_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2355_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2345_; lean_object* v_env_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2350_; 
v___x_2345_ = lean_st_ref_get(v___y_2327_);
v_env_2346_ = lean_ctor_get(v___x_2345_, 0);
lean_inc_ref(v_env_2346_);
lean_dec(v___x_2345_);
v___x_2347_ = l_Lean_Environment_allImportedModuleNames(v_env_2346_);
lean_dec_ref(v_env_2346_);
v___x_2348_ = lean_array_get(v___x_2329_, v___x_2347_, v_val_2341_);
lean_dec(v_val_2341_);
lean_dec_ref(v___x_2347_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 0, v___x_2348_);
v___x_2350_ = v___x_2343_;
goto v_reusejp_2349_;
}
else
{
lean_object* v_reuseFailAlloc_2354_; 
v_reuseFailAlloc_2354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2354_, 0, v___x_2348_);
v___x_2350_ = v_reuseFailAlloc_2354_;
goto v_reusejp_2349_;
}
v_reusejp_2349_:
{
lean_object* v___x_2352_; 
if (v_isShared_2333_ == 0)
{
lean_ctor_set(v___x_2332_, 0, v___x_2350_);
v___x_2352_ = v___x_2332_;
goto v_reusejp_2351_;
}
else
{
lean_object* v_reuseFailAlloc_2353_; 
v_reuseFailAlloc_2353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2353_, 0, v___x_2350_);
v___x_2352_ = v_reuseFailAlloc_2353_;
goto v_reusejp_2351_;
}
v_reusejp_2351_:
{
return v___x_2352_;
}
}
}
}
}
}
else
{
lean_object* v_a_2358_; lean_object* v___x_2360_; uint8_t v_isShared_2361_; uint8_t v_isSharedCheck_2365_; 
lean_dec(v_declName_2323_);
v_a_2358_ = lean_ctor_get(v___x_2330_, 0);
v_isSharedCheck_2365_ = !lean_is_exclusive(v___x_2330_);
if (v_isSharedCheck_2365_ == 0)
{
v___x_2360_ = v___x_2330_;
v_isShared_2361_ = v_isSharedCheck_2365_;
goto v_resetjp_2359_;
}
else
{
lean_inc(v_a_2358_);
lean_dec(v___x_2330_);
v___x_2360_ = lean_box(0);
v_isShared_2361_ = v_isSharedCheck_2365_;
goto v_resetjp_2359_;
}
v_resetjp_2359_:
{
lean_object* v___x_2363_; 
if (v_isShared_2361_ == 0)
{
v___x_2363_ = v___x_2360_;
goto v_reusejp_2362_;
}
else
{
lean_object* v_reuseFailAlloc_2364_; 
v_reuseFailAlloc_2364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2364_, 0, v_a_2358_);
v___x_2363_ = v_reuseFailAlloc_2364_;
goto v_reusejp_2362_;
}
v_reusejp_2362_:
{
return v___x_2363_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0___boxed(lean_object* v_declName_2366_, lean_object* v___y_2367_, lean_object* v___y_2368_, lean_object* v___y_2369_, lean_object* v___y_2370_, lean_object* v___y_2371_){
_start:
{
lean_object* v_res_2372_; 
v_res_2372_ = l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0(v_declName_2366_, v___y_2367_, v___y_2368_, v___y_2369_, v___y_2370_);
lean_dec(v___y_2370_);
lean_dec_ref(v___y_2369_);
lean_dec(v___y_2368_);
lean_dec_ref(v___y_2367_);
return v_res_2372_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f(lean_object* v_decl_2379_, lean_object* v_a_2380_, lean_object* v_a_2381_, lean_object* v_a_2382_, lean_object* v_a_2383_){
_start:
{
lean_object* v___x_2385_; 
v___x_2385_ = l_Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0(v_decl_2379_, v_a_2380_, v_a_2381_, v_a_2382_, v_a_2383_);
if (lean_obj_tag(v___x_2385_) == 0)
{
lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2412_; 
v_a_2386_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2412_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2412_ == 0)
{
v___x_2388_ = v___x_2385_;
v_isShared_2389_ = v_isSharedCheck_2412_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_dec(v___x_2385_);
v___x_2388_ = lean_box(0);
v_isShared_2389_ = v_isSharedCheck_2412_;
goto v_resetjp_2387_;
}
v_resetjp_2387_:
{
if (lean_obj_tag(v_a_2386_) == 1)
{
lean_object* v_val_2390_; lean_object* v___x_2392_; uint8_t v_isShared_2393_; uint8_t v_isSharedCheck_2407_; 
v_val_2390_ = lean_ctor_get(v_a_2386_, 0);
v_isSharedCheck_2407_ = !lean_is_exclusive(v_a_2386_);
if (v_isSharedCheck_2407_ == 0)
{
v___x_2392_ = v_a_2386_;
v_isShared_2393_ = v_isSharedCheck_2407_;
goto v_resetjp_2391_;
}
else
{
lean_inc(v_val_2390_);
lean_dec(v_a_2386_);
v___x_2392_ = lean_box(0);
v_isShared_2393_ = v_isSharedCheck_2407_;
goto v_resetjp_2391_;
}
v_resetjp_2391_:
{
lean_object* v___x_2394_; uint8_t v___x_2395_; lean_object* v___x_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2400_; lean_object* v___x_2402_; 
v___x_2394_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__1));
v___x_2395_ = 1;
v___x_2396_ = l_Lean_Name_toString(v_val_2390_, v___x_2395_);
v___x_2397_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2397_, 0, v___x_2396_);
v___x_2398_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2398_, 0, v___x_2394_);
lean_ctor_set(v___x_2398_, 1, v___x_2397_);
v___x_2399_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___closed__3));
v___x_2400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2398_);
lean_ctor_set(v___x_2400_, 1, v___x_2399_);
if (v_isShared_2393_ == 0)
{
lean_ctor_set(v___x_2392_, 0, v___x_2400_);
v___x_2402_ = v___x_2392_;
goto v_reusejp_2401_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v___x_2400_);
v___x_2402_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2401_;
}
v_reusejp_2401_:
{
lean_object* v___x_2404_; 
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 0, v___x_2402_);
v___x_2404_ = v___x_2388_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2405_; 
v_reuseFailAlloc_2405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2405_, 0, v___x_2402_);
v___x_2404_ = v_reuseFailAlloc_2405_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
return v___x_2404_;
}
}
}
}
else
{
lean_object* v___x_2408_; lean_object* v___x_2410_; 
lean_dec(v_a_2386_);
v___x_2408_ = lean_box(0);
if (v_isShared_2389_ == 0)
{
lean_ctor_set(v___x_2388_, 0, v___x_2408_);
v___x_2410_ = v___x_2388_;
goto v_reusejp_2409_;
}
else
{
lean_object* v_reuseFailAlloc_2411_; 
v_reuseFailAlloc_2411_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2411_, 0, v___x_2408_);
v___x_2410_ = v_reuseFailAlloc_2411_;
goto v_reusejp_2409_;
}
v_reusejp_2409_:
{
return v___x_2410_;
}
}
}
}
else
{
lean_object* v_a_2413_; lean_object* v___x_2415_; uint8_t v_isShared_2416_; uint8_t v_isSharedCheck_2420_; 
v_a_2413_ = lean_ctor_get(v___x_2385_, 0);
v_isSharedCheck_2420_ = !lean_is_exclusive(v___x_2385_);
if (v_isSharedCheck_2420_ == 0)
{
v___x_2415_ = v___x_2385_;
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
else
{
lean_inc(v_a_2413_);
lean_dec(v___x_2385_);
v___x_2415_ = lean_box(0);
v_isShared_2416_ = v_isSharedCheck_2420_;
goto v_resetjp_2414_;
}
v_resetjp_2414_:
{
lean_object* v___x_2418_; 
if (v_isShared_2416_ == 0)
{
v___x_2418_ = v___x_2415_;
goto v_reusejp_2417_;
}
else
{
lean_object* v_reuseFailAlloc_2419_; 
v_reuseFailAlloc_2419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2419_, 0, v_a_2413_);
v___x_2418_ = v_reuseFailAlloc_2419_;
goto v_reusejp_2417_;
}
v_reusejp_2417_:
{
return v___x_2418_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f___boxed(lean_object* v_decl_2421_, lean_object* v_a_2422_, lean_object* v_a_2423_, lean_object* v_a_2424_, lean_object* v_a_2425_, lean_object* v_a_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f(v_decl_2421_, v_a_2422_, v_a_2423_, v_a_2424_, v_a_2425_);
lean_dec(v_a_2425_);
lean_dec_ref(v_a_2424_);
lean_dec(v_a_2423_);
lean_dec_ref(v_a_2422_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_2428_, lean_object* v_constName_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_, lean_object* v___y_2432_, lean_object* v___y_2433_){
_start:
{
lean_object* v___x_2435_; 
v___x_2435_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___redArg(v_constName_2429_, v___y_2430_, v___y_2431_, v___y_2432_, v___y_2433_);
return v___x_2435_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_2436_, lean_object* v_constName_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_){
_start:
{
lean_object* v_res_2443_; 
v_res_2443_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1(v_00_u03b1_2436_, v_constName_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_);
lean_dec(v___y_2441_);
lean_dec_ref(v___y_2440_);
lean_dec(v___y_2439_);
lean_dec_ref(v___y_2438_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_2444_, lean_object* v_ref_2445_, lean_object* v_constName_2446_, lean_object* v___y_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_){
_start:
{
lean_object* v___x_2452_; 
v___x_2452_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_2445_, v_constName_2446_, v___y_2447_, v___y_2448_, v___y_2449_, v___y_2450_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_2453_, lean_object* v_ref_2454_, lean_object* v_constName_2455_, lean_object* v___y_2456_, lean_object* v___y_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_){
_start:
{
lean_object* v_res_2461_; 
v_res_2461_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_2453_, v_ref_2454_, v_constName_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_);
lean_dec(v___y_2459_);
lean_dec_ref(v___y_2458_);
lean_dec(v___y_2457_);
lean_dec_ref(v___y_2456_);
lean_dec(v_ref_2454_);
return v_res_2461_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b1_2462_, lean_object* v_ref_2463_, lean_object* v_msg_2464_, lean_object* v_declHint_2465_, lean_object* v___y_2466_, lean_object* v___y_2467_, lean_object* v___y_2468_, lean_object* v___y_2469_){
_start:
{
lean_object* v___x_2471_; 
v___x_2471_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_ref_2463_, v_msg_2464_, v_declHint_2465_, v___y_2466_, v___y_2467_, v___y_2468_, v___y_2469_);
return v___x_2471_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object* v_00_u03b1_2472_, lean_object* v_ref_2473_, lean_object* v_msg_2474_, lean_object* v_declHint_2475_, lean_object* v___y_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_){
_start:
{
lean_object* v_res_2481_; 
v_res_2481_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3(v_00_u03b1_2472_, v_ref_2473_, v_msg_2474_, v_declHint_2475_, v___y_2476_, v___y_2477_, v___y_2478_, v___y_2479_);
lean_dec(v___y_2479_);
lean_dec_ref(v___y_2478_);
lean_dec(v___y_2477_);
lean_dec_ref(v___y_2476_);
lean_dec(v_ref_2473_);
return v_res_2481_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5(lean_object* v_msg_2482_, lean_object* v_declHint_2483_, lean_object* v___y_2484_, lean_object* v___y_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_){
_start:
{
lean_object* v___x_2489_; 
v___x_2489_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___redArg(v_msg_2482_, v_declHint_2483_, v___y_2487_);
return v___x_2489_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5___boxed(lean_object* v_msg_2490_, lean_object* v_declHint_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_, lean_object* v___y_2496_){
_start:
{
lean_object* v_res_2497_; 
v_res_2497_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4_spec__5(v_msg_2490_, v_declHint_2491_, v___y_2492_, v___y_2493_, v___y_2494_, v___y_2495_);
lean_dec(v___y_2495_);
lean_dec_ref(v___y_2494_);
lean_dec(v___y_2493_);
lean_dec_ref(v___y_2492_);
return v_res_2497_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b1_2498_, lean_object* v_ref_2499_, lean_object* v_msg_2500_, lean_object* v___y_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_){
_start:
{
lean_object* v___x_2506_; 
v___x_2506_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___redArg(v_ref_2499_, v_msg_2500_, v___y_2501_, v___y_2502_, v___y_2503_, v___y_2504_);
return v___x_2506_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5___boxed(lean_object* v_00_u03b1_2507_, lean_object* v_ref_2508_, lean_object* v_msg_2509_, lean_object* v___y_2510_, lean_object* v___y_2511_, lean_object* v___y_2512_, lean_object* v___y_2513_, lean_object* v___y_2514_){
_start:
{
lean_object* v_res_2515_; 
v_res_2515_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5(v_00_u03b1_2507_, v_ref_2508_, v_msg_2509_, v___y_2510_, v___y_2511_, v___y_2512_, v___y_2513_);
lean_dec(v___y_2513_);
lean_dec_ref(v___y_2512_);
lean_dec(v___y_2511_);
lean_dec_ref(v___y_2510_);
lean_dec(v_ref_2508_);
return v_res_2515_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7(lean_object* v_00_u03b1_2516_, lean_object* v_msg_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_){
_start:
{
lean_object* v___x_2523_; 
v___x_2523_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___redArg(v_msg_2517_, v___y_2518_, v___y_2519_, v___y_2520_, v___y_2521_);
return v___x_2523_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7___boxed(lean_object* v_00_u03b1_2524_, lean_object* v_msg_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f_spec__0_spec__0_spec__1_spec__2_spec__3_spec__5_spec__7(v_00_u03b1_2524_, v_msg_2525_, v___y_2526_, v___y_2527_, v___y_2528_, v___y_2529_);
lean_dec(v___y_2529_);
lean_dec_ref(v___y_2528_);
lean_dec(v___y_2527_);
lean_dec_ref(v___y_2526_);
return v_res_2531_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat(lean_object* v_a_2532_){
_start:
{
switch(lean_obj_tag(v_a_2532_))
{
case 3:
{
uint8_t v___x_2533_; 
v___x_2533_ = 1;
return v___x_2533_;
}
case 6:
{
lean_object* v_a_2534_; 
v_a_2534_ = lean_ctor_get(v_a_2532_, 0);
v_a_2532_ = v_a_2534_;
goto _start;
}
case 4:
{
lean_object* v_f_2536_; 
v_f_2536_ = lean_ctor_get(v_a_2532_, 1);
v_a_2532_ = v_f_2536_;
goto _start;
}
case 7:
{
lean_object* v_a_2538_; 
v_a_2538_ = lean_ctor_get(v_a_2532_, 1);
v_a_2532_ = v_a_2538_;
goto _start;
}
default: 
{
uint8_t v___x_2540_; 
v___x_2540_ = 0;
return v___x_2540_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat___boxed(lean_object* v_a_2541_){
_start:
{
uint8_t v_res_2542_; lean_object* v_r_2543_; 
v_res_2542_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat(v_a_2541_);
lean_dec(v_a_2541_);
v_r_2543_ = lean_box(v_res_2542_);
return v_r_2543_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(lean_object* v_e_2544_, lean_object* v___y_2545_){
_start:
{
uint8_t v___x_2547_; 
v___x_2547_ = l_Lean_Expr_hasMVar(v_e_2544_);
if (v___x_2547_ == 0)
{
lean_object* v___x_2548_; 
v___x_2548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2548_, 0, v_e_2544_);
return v___x_2548_;
}
else
{
lean_object* v___x_2549_; lean_object* v_mctx_2550_; lean_object* v___x_2551_; lean_object* v_fst_2552_; lean_object* v_snd_2553_; lean_object* v___x_2554_; lean_object* v_cache_2555_; lean_object* v_zetaDeltaFVarIds_2556_; lean_object* v_postponed_2557_; lean_object* v_diag_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2567_; 
v___x_2549_ = lean_st_ref_get(v___y_2545_);
v_mctx_2550_ = lean_ctor_get(v___x_2549_, 0);
lean_inc_ref(v_mctx_2550_);
lean_dec(v___x_2549_);
v___x_2551_ = l_Lean_instantiateMVarsCore(v_mctx_2550_, v_e_2544_);
v_fst_2552_ = lean_ctor_get(v___x_2551_, 0);
lean_inc(v_fst_2552_);
v_snd_2553_ = lean_ctor_get(v___x_2551_, 1);
lean_inc(v_snd_2553_);
lean_dec_ref(v___x_2551_);
v___x_2554_ = lean_st_ref_take(v___y_2545_);
v_cache_2555_ = lean_ctor_get(v___x_2554_, 1);
v_zetaDeltaFVarIds_2556_ = lean_ctor_get(v___x_2554_, 2);
v_postponed_2557_ = lean_ctor_get(v___x_2554_, 3);
v_diag_2558_ = lean_ctor_get(v___x_2554_, 4);
v_isSharedCheck_2567_ = !lean_is_exclusive(v___x_2554_);
if (v_isSharedCheck_2567_ == 0)
{
lean_object* v_unused_2568_; 
v_unused_2568_ = lean_ctor_get(v___x_2554_, 0);
lean_dec(v_unused_2568_);
v___x_2560_ = v___x_2554_;
v_isShared_2561_ = v_isSharedCheck_2567_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_diag_2558_);
lean_inc(v_postponed_2557_);
lean_inc(v_zetaDeltaFVarIds_2556_);
lean_inc(v_cache_2555_);
lean_dec(v___x_2554_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2567_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v___x_2563_; 
if (v_isShared_2561_ == 0)
{
lean_ctor_set(v___x_2560_, 0, v_snd_2553_);
v___x_2563_ = v___x_2560_;
goto v_reusejp_2562_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v_snd_2553_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v_cache_2555_);
lean_ctor_set(v_reuseFailAlloc_2566_, 2, v_zetaDeltaFVarIds_2556_);
lean_ctor_set(v_reuseFailAlloc_2566_, 3, v_postponed_2557_);
lean_ctor_set(v_reuseFailAlloc_2566_, 4, v_diag_2558_);
v___x_2563_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2562_;
}
v_reusejp_2562_:
{
lean_object* v___x_2564_; lean_object* v___x_2565_; 
v___x_2564_ = lean_st_ref_put(v___y_2545_, v___x_2563_);
v___x_2565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2565_, 0, v_fst_2552_);
return v___x_2565_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg___boxed(lean_object* v_e_2569_, lean_object* v___y_2570_, lean_object* v___y_2571_){
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(v_e_2569_, v___y_2570_);
lean_dec(v___y_2570_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0(lean_object* v_e_2573_, lean_object* v___y_2574_, lean_object* v___y_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_){
_start:
{
lean_object* v___x_2579_; 
v___x_2579_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(v_e_2573_, v___y_2575_);
return v___x_2579_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___boxed(lean_object* v_e_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_){
_start:
{
lean_object* v_res_2586_; 
v_res_2586_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0(v_e_2580_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
lean_dec(v___y_2584_);
lean_dec_ref(v___y_2583_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
return v_res_2586_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f(lean_object* v_i_2598_, lean_object* v_a_2599_, lean_object* v_a_2600_, lean_object* v_a_2601_, lean_object* v_a_2602_){
_start:
{
switch(lean_obj_tag(v_i_2598_))
{
case 1:
{
lean_object* v_i_2604_; lean_object* v_expr_2605_; uint8_t v_isDisplayableTerm_2606_; lean_object* v___x_2607_; lean_object* v_a_2608_; lean_object* v___x_2610_; uint8_t v_isShared_2611_; uint8_t v_isSharedCheck_2728_; 
v_i_2604_ = lean_ctor_get(v_i_2598_, 0);
lean_inc_ref(v_i_2604_);
lean_dec_ref_known(v_i_2598_, 1);
v_expr_2605_ = lean_ctor_get(v_i_2604_, 3);
lean_inc_ref(v_expr_2605_);
v_isDisplayableTerm_2606_ = lean_ctor_get_uint8(v_i_2604_, sizeof(void*)*4 + 1);
lean_dec_ref(v_i_2604_);
v___x_2607_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(v_expr_2605_, v_a_2600_);
v_a_2608_ = lean_ctor_get(v___x_2607_, 0);
v_isSharedCheck_2728_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2728_ == 0)
{
v___x_2610_ = v___x_2607_;
v_isShared_2611_ = v_isSharedCheck_2728_;
goto v_resetjp_2609_;
}
else
{
lean_inc(v_a_2608_);
lean_dec(v___x_2607_);
v___x_2610_ = lean_box(0);
v_isShared_2611_ = v_isSharedCheck_2728_;
goto v_resetjp_2609_;
}
v_resetjp_2609_:
{
uint8_t v___x_2612_; 
v___x_2612_ = l_Lean_Expr_isSort(v_a_2608_);
if (v___x_2612_ == 0)
{
lean_object* v___x_2613_; 
lean_del_object(v___x_2610_);
lean_inc(v_a_2602_);
lean_inc_ref(v_a_2601_);
lean_inc(v_a_2600_);
lean_inc_ref(v_a_2599_);
lean_inc(v_a_2608_);
v___x_2613_ = lean_infer_type(v_a_2608_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2613_) == 0)
{
lean_object* v_a_2614_; lean_object* v___x_2615_; lean_object* v_a_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2715_; 
v_a_2614_ = lean_ctor_get(v___x_2613_, 0);
lean_inc(v_a_2614_);
lean_dec_ref_known(v___x_2613_, 1);
v___x_2615_ = l_Lean_instantiateMVars___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f_spec__0___redArg(v_a_2614_, v_a_2600_);
v_a_2616_ = lean_ctor_get(v___x_2615_, 0);
v_isSharedCheck_2715_ = !lean_is_exclusive(v___x_2615_);
if (v_isSharedCheck_2715_ == 0)
{
v___x_2618_ = v___x_2615_;
v_isShared_2619_ = v_isSharedCheck_2715_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_a_2616_);
lean_dec(v___x_2615_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2715_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v___x_2620_; 
v___x_2620_ = l_Lean_Meta_ppExpr(v_a_2616_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2620_) == 0)
{
if (lean_obj_tag(v_a_2608_) == 4)
{
lean_object* v_declName_2621_; lean_object* v___x_2622_; 
lean_dec_ref_known(v___x_2620_, 1);
v_declName_2621_ = lean_ctor_get(v_a_2608_, 0);
lean_inc_n(v_declName_2621_, 2);
lean_dec_ref_known(v_a_2608_, 2);
v___x_2622_ = l_Lean_PrettyPrinter_ppSignature(v_declName_2621_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2622_) == 0)
{
lean_object* v_a_2623_; lean_object* v___x_2624_; 
v_a_2623_ = lean_ctor_get(v___x_2622_, 0);
lean_inc(v_a_2623_);
lean_dec_ref_known(v___x_2622_, 1);
v___x_2624_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtModule_x3f(v_declName_2621_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2624_) == 0)
{
lean_object* v_a_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2649_; 
v_a_2625_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2649_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2649_ == 0)
{
v___x_2627_ = v___x_2624_;
v_isShared_2628_ = v_isSharedCheck_2649_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_a_2625_);
lean_dec(v___x_2624_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2649_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
lean_object* v_fmt_2629_; lean_object* v_infos_2630_; lean_object* v___x_2632_; uint8_t v_isShared_2633_; uint8_t v_isSharedCheck_2648_; 
v_fmt_2629_ = lean_ctor_get(v_a_2623_, 0);
v_infos_2630_ = lean_ctor_get(v_a_2623_, 1);
v_isSharedCheck_2648_ = !lean_is_exclusive(v_a_2623_);
if (v_isSharedCheck_2648_ == 0)
{
v___x_2632_ = v_a_2623_;
v_isShared_2633_ = v_isSharedCheck_2648_;
goto v_resetjp_2631_;
}
else
{
lean_inc(v_infos_2630_);
lean_inc(v_fmt_2629_);
lean_dec(v_a_2623_);
v___x_2632_ = lean_box(0);
v_isShared_2633_ = v_isSharedCheck_2648_;
goto v_resetjp_2631_;
}
v_resetjp_2631_:
{
lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2639_; 
v___x_2634_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1));
v___x_2635_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2635_, 0, v___x_2634_);
lean_ctor_set(v___x_2635_, 1, v_fmt_2629_);
v___x_2636_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3));
v___x_2637_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2637_, 0, v___x_2635_);
lean_ctor_set(v___x_2637_, 1, v___x_2636_);
if (v_isShared_2633_ == 0)
{
lean_ctor_set(v___x_2632_, 0, v___x_2637_);
v___x_2639_ = v___x_2632_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2647_; 
v_reuseFailAlloc_2647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2647_, 0, v___x_2637_);
lean_ctor_set(v_reuseFailAlloc_2647_, 1, v_infos_2630_);
v___x_2639_ = v_reuseFailAlloc_2647_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
lean_object* v___x_2641_; 
if (v_isShared_2619_ == 0)
{
lean_ctor_set_tag(v___x_2618_, 1);
lean_ctor_set(v___x_2618_, 0, v___x_2639_);
v___x_2641_ = v___x_2618_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2646_; 
v_reuseFailAlloc_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2646_, 0, v___x_2639_);
v___x_2641_ = v_reuseFailAlloc_2646_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
lean_object* v___x_2642_; lean_object* v___x_2644_; 
v___x_2642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2642_, 0, v___x_2641_);
lean_ctor_set(v___x_2642_, 1, v_a_2625_);
if (v_isShared_2628_ == 0)
{
lean_ctor_set(v___x_2627_, 0, v___x_2642_);
v___x_2644_ = v___x_2627_;
goto v_reusejp_2643_;
}
else
{
lean_object* v_reuseFailAlloc_2645_; 
v_reuseFailAlloc_2645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2645_, 0, v___x_2642_);
v___x_2644_ = v_reuseFailAlloc_2645_;
goto v_reusejp_2643_;
}
v_reusejp_2643_:
{
return v___x_2644_;
}
}
}
}
}
}
else
{
lean_object* v_a_2650_; lean_object* v___x_2652_; uint8_t v_isShared_2653_; uint8_t v_isSharedCheck_2657_; 
lean_dec(v_a_2623_);
lean_del_object(v___x_2618_);
v_a_2650_ = lean_ctor_get(v___x_2624_, 0);
v_isSharedCheck_2657_ = !lean_is_exclusive(v___x_2624_);
if (v_isSharedCheck_2657_ == 0)
{
v___x_2652_ = v___x_2624_;
v_isShared_2653_ = v_isSharedCheck_2657_;
goto v_resetjp_2651_;
}
else
{
lean_inc(v_a_2650_);
lean_dec(v___x_2624_);
v___x_2652_ = lean_box(0);
v_isShared_2653_ = v_isSharedCheck_2657_;
goto v_resetjp_2651_;
}
v_resetjp_2651_:
{
lean_object* v___x_2655_; 
if (v_isShared_2653_ == 0)
{
v___x_2655_ = v___x_2652_;
goto v_reusejp_2654_;
}
else
{
lean_object* v_reuseFailAlloc_2656_; 
v_reuseFailAlloc_2656_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2656_, 0, v_a_2650_);
v___x_2655_ = v_reuseFailAlloc_2656_;
goto v_reusejp_2654_;
}
v_reusejp_2654_:
{
return v___x_2655_;
}
}
}
}
else
{
lean_object* v_a_2658_; lean_object* v___x_2660_; uint8_t v_isShared_2661_; uint8_t v_isSharedCheck_2665_; 
lean_dec(v_declName_2621_);
lean_del_object(v___x_2618_);
v_a_2658_ = lean_ctor_get(v___x_2622_, 0);
v_isSharedCheck_2665_ = !lean_is_exclusive(v___x_2622_);
if (v_isSharedCheck_2665_ == 0)
{
v___x_2660_ = v___x_2622_;
v_isShared_2661_ = v_isSharedCheck_2665_;
goto v_resetjp_2659_;
}
else
{
lean_inc(v_a_2658_);
lean_dec(v___x_2622_);
v___x_2660_ = lean_box(0);
v_isShared_2661_ = v_isSharedCheck_2665_;
goto v_resetjp_2659_;
}
v_resetjp_2659_:
{
lean_object* v___x_2663_; 
if (v_isShared_2661_ == 0)
{
v___x_2663_ = v___x_2660_;
goto v_reusejp_2662_;
}
else
{
lean_object* v_reuseFailAlloc_2664_; 
v_reuseFailAlloc_2664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2664_, 0, v_a_2658_);
v___x_2663_ = v_reuseFailAlloc_2664_;
goto v_reusejp_2662_;
}
v_reusejp_2662_:
{
return v___x_2663_;
}
}
}
}
else
{
lean_object* v_a_2666_; lean_object* v___x_2667_; 
v_a_2666_ = lean_ctor_get(v___x_2620_, 0);
lean_inc(v_a_2666_);
lean_dec_ref_known(v___x_2620_, 1);
lean_inc(v_a_2608_);
v___x_2667_ = l_Lean_Meta_ppExpr(v_a_2608_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2667_) == 0)
{
lean_object* v_a_2668_; lean_object* v___x_2670_; uint8_t v_isShared_2671_; uint8_t v_isSharedCheck_2698_; 
v_a_2668_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2698_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2698_ == 0)
{
v___x_2670_ = v___x_2667_;
v_isShared_2671_ = v_isSharedCheck_2698_;
goto v_resetjp_2669_;
}
else
{
lean_inc(v_a_2668_);
lean_dec(v___x_2667_);
v___x_2670_ = lean_box(0);
v_isShared_2671_ = v_isSharedCheck_2698_;
goto v_resetjp_2669_;
}
v_resetjp_2669_:
{
lean_object* v___y_2673_; 
if (v_isDisplayableTerm_2606_ == 0)
{
if (lean_obj_tag(v_a_2608_) == 1)
{
lean_object* v_lctx_2692_; lean_object* v___x_2693_; 
v_lctx_2692_ = lean_ctor_get(v_a_2599_, 2);
lean_inc_ref(v_lctx_2692_);
v___x_2693_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_2692_, v_a_2608_);
lean_dec_ref_known(v_a_2608_, 1);
if (lean_obj_tag(v___x_2693_) == 1)
{
lean_object* v_val_2694_; lean_object* v___x_2695_; uint8_t v___x_2696_; 
v_val_2694_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_val_2694_);
lean_dec_ref_known(v___x_2693_, 1);
v___x_2695_ = l_Lean_LocalDecl_userName(v_val_2694_);
lean_dec(v_val_2694_);
v___x_2696_ = l_Lean_Name_hasMacroScopes(v___x_2695_);
lean_dec(v___x_2695_);
if (v___x_2696_ == 0)
{
goto v___jp_2688_;
}
else
{
lean_dec(v_a_2668_);
v___y_2673_ = v_a_2666_;
goto v___jp_2672_;
}
}
else
{
lean_dec(v___x_2693_);
lean_dec(v_a_2668_);
v___y_2673_ = v_a_2666_;
goto v___jp_2672_;
}
}
else
{
uint8_t v___x_2697_; 
lean_dec(v_a_2608_);
v___x_2697_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_isAtomicFormat(v_a_2668_);
if (v___x_2697_ == 0)
{
lean_dec(v_a_2668_);
v___y_2673_ = v_a_2666_;
goto v___jp_2672_;
}
else
{
goto v___jp_2688_;
}
}
}
else
{
lean_dec(v_a_2608_);
goto v___jp_2688_;
}
v___jp_2672_:
{
lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; lean_object* v___x_2681_; 
v___x_2674_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1));
v___x_2675_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2675_, 0, v___x_2674_);
lean_ctor_set(v___x_2675_, 1, v___y_2673_);
v___x_2676_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3));
v___x_2677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2677_, 0, v___x_2675_);
lean_ctor_set(v___x_2677_, 1, v___x_2676_);
v___x_2678_ = lean_box(1);
v___x_2679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2679_, 0, v___x_2677_);
lean_ctor_set(v___x_2679_, 1, v___x_2678_);
if (v_isShared_2619_ == 0)
{
lean_ctor_set_tag(v___x_2618_, 1);
lean_ctor_set(v___x_2618_, 0, v___x_2679_);
v___x_2681_ = v___x_2618_;
goto v_reusejp_2680_;
}
else
{
lean_object* v_reuseFailAlloc_2687_; 
v_reuseFailAlloc_2687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2687_, 0, v___x_2679_);
v___x_2681_ = v_reuseFailAlloc_2687_;
goto v_reusejp_2680_;
}
v_reusejp_2680_:
{
lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2685_; 
v___x_2682_ = lean_box(0);
v___x_2683_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2683_, 0, v___x_2681_);
lean_ctor_set(v___x_2683_, 1, v___x_2682_);
if (v_isShared_2671_ == 0)
{
lean_ctor_set(v___x_2670_, 0, v___x_2683_);
v___x_2685_ = v___x_2670_;
goto v_reusejp_2684_;
}
else
{
lean_object* v_reuseFailAlloc_2686_; 
v_reuseFailAlloc_2686_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2686_, 0, v___x_2683_);
v___x_2685_ = v_reuseFailAlloc_2686_;
goto v_reusejp_2684_;
}
v_reusejp_2684_:
{
return v___x_2685_;
}
}
}
v___jp_2688_:
{
lean_object* v___x_2689_; lean_object* v___x_2690_; lean_object* v___x_2691_; 
v___x_2689_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__5));
v___x_2690_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2690_, 0, v_a_2668_);
lean_ctor_set(v___x_2690_, 1, v___x_2689_);
v___x_2691_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2691_, 0, v___x_2690_);
lean_ctor_set(v___x_2691_, 1, v_a_2666_);
v___y_2673_ = v___x_2691_;
goto v___jp_2672_;
}
}
}
else
{
lean_object* v_a_2699_; lean_object* v___x_2701_; uint8_t v_isShared_2702_; uint8_t v_isSharedCheck_2706_; 
lean_dec(v_a_2666_);
lean_del_object(v___x_2618_);
lean_dec(v_a_2608_);
v_a_2699_ = lean_ctor_get(v___x_2667_, 0);
v_isSharedCheck_2706_ = !lean_is_exclusive(v___x_2667_);
if (v_isSharedCheck_2706_ == 0)
{
v___x_2701_ = v___x_2667_;
v_isShared_2702_ = v_isSharedCheck_2706_;
goto v_resetjp_2700_;
}
else
{
lean_inc(v_a_2699_);
lean_dec(v___x_2667_);
v___x_2701_ = lean_box(0);
v_isShared_2702_ = v_isSharedCheck_2706_;
goto v_resetjp_2700_;
}
v_resetjp_2700_:
{
lean_object* v___x_2704_; 
if (v_isShared_2702_ == 0)
{
v___x_2704_ = v___x_2701_;
goto v_reusejp_2703_;
}
else
{
lean_object* v_reuseFailAlloc_2705_; 
v_reuseFailAlloc_2705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2705_, 0, v_a_2699_);
v___x_2704_ = v_reuseFailAlloc_2705_;
goto v_reusejp_2703_;
}
v_reusejp_2703_:
{
return v___x_2704_;
}
}
}
}
}
else
{
lean_object* v_a_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2714_; 
lean_del_object(v___x_2618_);
lean_dec(v_a_2608_);
v_a_2707_ = lean_ctor_get(v___x_2620_, 0);
v_isSharedCheck_2714_ = !lean_is_exclusive(v___x_2620_);
if (v_isSharedCheck_2714_ == 0)
{
v___x_2709_ = v___x_2620_;
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_a_2707_);
lean_dec(v___x_2620_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
lean_object* v___x_2712_; 
if (v_isShared_2710_ == 0)
{
v___x_2712_ = v___x_2709_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2713_; 
v_reuseFailAlloc_2713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2713_, 0, v_a_2707_);
v___x_2712_ = v_reuseFailAlloc_2713_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
return v___x_2712_;
}
}
}
}
}
else
{
lean_object* v_a_2716_; lean_object* v___x_2718_; uint8_t v_isShared_2719_; uint8_t v_isSharedCheck_2723_; 
lean_dec(v_a_2608_);
v_a_2716_ = lean_ctor_get(v___x_2613_, 0);
v_isSharedCheck_2723_ = !lean_is_exclusive(v___x_2613_);
if (v_isSharedCheck_2723_ == 0)
{
v___x_2718_ = v___x_2613_;
v_isShared_2719_ = v_isSharedCheck_2723_;
goto v_resetjp_2717_;
}
else
{
lean_inc(v_a_2716_);
lean_dec(v___x_2613_);
v___x_2718_ = lean_box(0);
v_isShared_2719_ = v_isSharedCheck_2723_;
goto v_resetjp_2717_;
}
v_resetjp_2717_:
{
lean_object* v___x_2721_; 
if (v_isShared_2719_ == 0)
{
v___x_2721_ = v___x_2718_;
goto v_reusejp_2720_;
}
else
{
lean_object* v_reuseFailAlloc_2722_; 
v_reuseFailAlloc_2722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2722_, 0, v_a_2716_);
v___x_2721_ = v_reuseFailAlloc_2722_;
goto v_reusejp_2720_;
}
v_reusejp_2720_:
{
return v___x_2721_;
}
}
}
}
else
{
lean_object* v___x_2724_; lean_object* v___x_2726_; 
lean_dec(v_a_2608_);
v___x_2724_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__6));
if (v_isShared_2611_ == 0)
{
lean_ctor_set(v___x_2610_, 0, v___x_2724_);
v___x_2726_ = v___x_2610_;
goto v_reusejp_2725_;
}
else
{
lean_object* v_reuseFailAlloc_2727_; 
v_reuseFailAlloc_2727_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2727_, 0, v___x_2724_);
v___x_2726_ = v_reuseFailAlloc_2727_;
goto v_reusejp_2725_;
}
v_reusejp_2725_:
{
return v___x_2726_;
}
}
}
}
case 7:
{
lean_object* v_i_2729_; lean_object* v___x_2731_; uint8_t v_isShared_2732_; uint8_t v_isSharedCheck_2779_; 
v_i_2729_ = lean_ctor_get(v_i_2598_, 0);
v_isSharedCheck_2779_ = !lean_is_exclusive(v_i_2598_);
if (v_isSharedCheck_2779_ == 0)
{
v___x_2731_ = v_i_2598_;
v_isShared_2732_ = v_isSharedCheck_2779_;
goto v_resetjp_2730_;
}
else
{
lean_inc(v_i_2729_);
lean_dec(v_i_2598_);
v___x_2731_ = lean_box(0);
v_isShared_2732_ = v_isSharedCheck_2779_;
goto v_resetjp_2730_;
}
v_resetjp_2730_:
{
lean_object* v_fieldName_2733_; lean_object* v_val_2734_; lean_object* v___x_2735_; 
v_fieldName_2733_ = lean_ctor_get(v_i_2729_, 1);
lean_inc(v_fieldName_2733_);
v_val_2734_ = lean_ctor_get(v_i_2729_, 3);
lean_inc_ref(v_val_2734_);
lean_dec_ref(v_i_2729_);
lean_inc(v_a_2602_);
lean_inc_ref(v_a_2601_);
lean_inc(v_a_2600_);
lean_inc_ref(v_a_2599_);
v___x_2735_ = lean_infer_type(v_val_2734_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2735_) == 0)
{
lean_object* v_a_2736_; lean_object* v___x_2737_; 
v_a_2736_ = lean_ctor_get(v___x_2735_, 0);
lean_inc(v_a_2736_);
lean_dec_ref_known(v___x_2735_, 1);
v___x_2737_ = l_Lean_Meta_ppExpr(v_a_2736_, v_a_2599_, v_a_2600_, v_a_2601_, v_a_2602_);
if (lean_obj_tag(v___x_2737_) == 0)
{
lean_object* v_a_2738_; lean_object* v___x_2740_; uint8_t v_isShared_2741_; uint8_t v_isSharedCheck_2762_; 
v_a_2738_ = lean_ctor_get(v___x_2737_, 0);
v_isSharedCheck_2762_ = !lean_is_exclusive(v___x_2737_);
if (v_isSharedCheck_2762_ == 0)
{
v___x_2740_ = v___x_2737_;
v_isShared_2741_ = v_isSharedCheck_2762_;
goto v_resetjp_2739_;
}
else
{
lean_inc(v_a_2738_);
lean_dec(v___x_2737_);
v___x_2740_ = lean_box(0);
v_isShared_2741_ = v_isSharedCheck_2762_;
goto v_resetjp_2739_;
}
v_resetjp_2739_:
{
lean_object* v___x_2742_; uint8_t v___x_2743_; lean_object* v___x_2744_; lean_object* v___x_2746_; 
v___x_2742_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__1));
v___x_2743_ = 1;
v___x_2744_ = l_Lean_Name_toString(v_fieldName_2733_, v___x_2743_);
if (v_isShared_2732_ == 0)
{
lean_ctor_set_tag(v___x_2731_, 3);
lean_ctor_set(v___x_2731_, 0, v___x_2744_);
v___x_2746_ = v___x_2731_;
goto v_reusejp_2745_;
}
else
{
lean_object* v_reuseFailAlloc_2761_; 
v_reuseFailAlloc_2761_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2761_, 0, v___x_2744_);
v___x_2746_ = v_reuseFailAlloc_2761_;
goto v_reusejp_2745_;
}
v_reusejp_2745_:
{
lean_object* v___x_2747_; lean_object* v___x_2748_; lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2759_; 
v___x_2747_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2747_, 0, v___x_2742_);
lean_ctor_set(v___x_2747_, 1, v___x_2746_);
v___x_2748_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__5));
v___x_2749_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2749_, 0, v___x_2747_);
lean_ctor_set(v___x_2749_, 1, v___x_2748_);
v___x_2750_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2750_, 0, v___x_2749_);
lean_ctor_set(v___x_2750_, 1, v_a_2738_);
v___x_2751_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__3));
v___x_2752_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2752_, 0, v___x_2750_);
lean_ctor_set(v___x_2752_, 1, v___x_2751_);
v___x_2753_ = lean_box(1);
v___x_2754_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2754_, 0, v___x_2752_);
lean_ctor_set(v___x_2754_, 1, v___x_2753_);
v___x_2755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2755_, 0, v___x_2754_);
v___x_2756_ = lean_box(0);
v___x_2757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2757_, 0, v___x_2755_);
lean_ctor_set(v___x_2757_, 1, v___x_2756_);
if (v_isShared_2741_ == 0)
{
lean_ctor_set(v___x_2740_, 0, v___x_2757_);
v___x_2759_ = v___x_2740_;
goto v_reusejp_2758_;
}
else
{
lean_object* v_reuseFailAlloc_2760_; 
v_reuseFailAlloc_2760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2760_, 0, v___x_2757_);
v___x_2759_ = v_reuseFailAlloc_2760_;
goto v_reusejp_2758_;
}
v_reusejp_2758_:
{
return v___x_2759_;
}
}
}
}
else
{
lean_object* v_a_2763_; lean_object* v___x_2765_; uint8_t v_isShared_2766_; uint8_t v_isSharedCheck_2770_; 
lean_dec(v_fieldName_2733_);
lean_del_object(v___x_2731_);
v_a_2763_ = lean_ctor_get(v___x_2737_, 0);
v_isSharedCheck_2770_ = !lean_is_exclusive(v___x_2737_);
if (v_isSharedCheck_2770_ == 0)
{
v___x_2765_ = v___x_2737_;
v_isShared_2766_ = v_isSharedCheck_2770_;
goto v_resetjp_2764_;
}
else
{
lean_inc(v_a_2763_);
lean_dec(v___x_2737_);
v___x_2765_ = lean_box(0);
v_isShared_2766_ = v_isSharedCheck_2770_;
goto v_resetjp_2764_;
}
v_resetjp_2764_:
{
lean_object* v___x_2768_; 
if (v_isShared_2766_ == 0)
{
v___x_2768_ = v___x_2765_;
goto v_reusejp_2767_;
}
else
{
lean_object* v_reuseFailAlloc_2769_; 
v_reuseFailAlloc_2769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2769_, 0, v_a_2763_);
v___x_2768_ = v_reuseFailAlloc_2769_;
goto v_reusejp_2767_;
}
v_reusejp_2767_:
{
return v___x_2768_;
}
}
}
}
else
{
lean_object* v_a_2771_; lean_object* v___x_2773_; uint8_t v_isShared_2774_; uint8_t v_isSharedCheck_2778_; 
lean_dec(v_fieldName_2733_);
lean_del_object(v___x_2731_);
v_a_2771_ = lean_ctor_get(v___x_2735_, 0);
v_isSharedCheck_2778_ = !lean_is_exclusive(v___x_2735_);
if (v_isSharedCheck_2778_ == 0)
{
v___x_2773_ = v___x_2735_;
v_isShared_2774_ = v_isSharedCheck_2778_;
goto v_resetjp_2772_;
}
else
{
lean_inc(v_a_2771_);
lean_dec(v___x_2735_);
v___x_2773_ = lean_box(0);
v_isShared_2774_ = v_isSharedCheck_2778_;
goto v_resetjp_2772_;
}
v_resetjp_2772_:
{
lean_object* v___x_2776_; 
if (v_isShared_2774_ == 0)
{
v___x_2776_ = v___x_2773_;
goto v_reusejp_2775_;
}
else
{
lean_object* v_reuseFailAlloc_2777_; 
v_reuseFailAlloc_2777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2777_, 0, v_a_2771_);
v___x_2776_ = v_reuseFailAlloc_2777_;
goto v_reusejp_2775_;
}
v_reusejp_2775_:
{
return v___x_2776_;
}
}
}
}
}
default: 
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
lean_dec_ref(v_i_2598_);
v___x_2780_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___closed__6));
v___x_2781_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2781_, 0, v___x_2780_);
return v___x_2781_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f___boxed(lean_object* v_i_2782_, lean_object* v_a_2783_, lean_object* v_a_2784_, lean_object* v_a_2785_, lean_object* v_a_2786_, lean_object* v_a_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f(v_i_2782_, v_a_2783_, v_a_2784_, v_a_2785_, v_a_2786_);
lean_dec(v_a_2786_);
lean_dec_ref(v_a_2785_);
lean_dec(v_a_2784_);
lean_dec_ref(v_a_2783_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__0(lean_object* v_snd_2789_, lean_object* v_____r_2790_, lean_object* v_fmts_2791_, lean_object* v_infos_2792_, lean_object* v___y_2793_, lean_object* v___y_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_){
_start:
{
lean_object* v___x_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; 
v___x_2798_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2798_, 0, v_fmts_2791_);
lean_ctor_set(v___x_2798_, 1, v_infos_2792_);
v___x_2799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2799_, 0, v_snd_2789_);
lean_ctor_set(v___x_2799_, 1, v___x_2798_);
v___x_2800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2800_, 0, v___x_2799_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__0___boxed(lean_object* v_snd_2801_, lean_object* v_____r_2802_, lean_object* v_fmts_2803_, lean_object* v_infos_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_){
_start:
{
lean_object* v_res_2810_; 
v_res_2810_ = l_Lean_Elab_Info_fmtHover_x3f___lam__0(v_snd_2801_, v_____r_2802_, v_fmts_2803_, v_infos_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_);
lean_dec(v___y_2808_);
lean_dec_ref(v___y_2807_);
lean_dec(v___y_2806_);
lean_dec_ref(v___y_2805_);
return v_res_2810_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0_spec__0(lean_object* v_x_2811_, lean_object* v_x_2812_, lean_object* v_x_2813_){
_start:
{
if (lean_obj_tag(v_x_2813_) == 0)
{
lean_dec(v_x_2811_);
return v_x_2812_;
}
else
{
lean_object* v_head_2814_; lean_object* v_tail_2815_; lean_object* v___x_2817_; uint8_t v_isShared_2818_; uint8_t v_isSharedCheck_2824_; 
v_head_2814_ = lean_ctor_get(v_x_2813_, 0);
v_tail_2815_ = lean_ctor_get(v_x_2813_, 1);
v_isSharedCheck_2824_ = !lean_is_exclusive(v_x_2813_);
if (v_isSharedCheck_2824_ == 0)
{
v___x_2817_ = v_x_2813_;
v_isShared_2818_ = v_isSharedCheck_2824_;
goto v_resetjp_2816_;
}
else
{
lean_inc(v_tail_2815_);
lean_inc(v_head_2814_);
lean_dec(v_x_2813_);
v___x_2817_ = lean_box(0);
v_isShared_2818_ = v_isSharedCheck_2824_;
goto v_resetjp_2816_;
}
v_resetjp_2816_:
{
lean_object* v___x_2820_; 
lean_inc(v_x_2811_);
if (v_isShared_2818_ == 0)
{
lean_ctor_set_tag(v___x_2817_, 5);
lean_ctor_set(v___x_2817_, 1, v_x_2811_);
lean_ctor_set(v___x_2817_, 0, v_x_2812_);
v___x_2820_ = v___x_2817_;
goto v_reusejp_2819_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_x_2812_);
lean_ctor_set(v_reuseFailAlloc_2823_, 1, v_x_2811_);
v___x_2820_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2819_;
}
v_reusejp_2819_:
{
lean_object* v___x_2821_; 
v___x_2821_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2821_, 0, v___x_2820_);
lean_ctor_set(v___x_2821_, 1, v_head_2814_);
v_x_2812_ = v___x_2821_;
v_x_2813_ = v_tail_2815_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0(lean_object* v_x_2825_, lean_object* v_x_2826_){
_start:
{
if (lean_obj_tag(v_x_2825_) == 0)
{
lean_object* v___x_2827_; 
lean_dec(v_x_2826_);
v___x_2827_ = lean_box(0);
return v___x_2827_;
}
else
{
lean_object* v_tail_2828_; 
v_tail_2828_ = lean_ctor_get(v_x_2825_, 1);
if (lean_obj_tag(v_tail_2828_) == 0)
{
lean_object* v_head_2829_; 
lean_dec(v_x_2826_);
v_head_2829_ = lean_ctor_get(v_x_2825_, 0);
lean_inc(v_head_2829_);
lean_dec_ref_known(v_x_2825_, 2);
return v_head_2829_;
}
else
{
lean_object* v_head_2830_; lean_object* v___x_2831_; 
lean_inc(v_tail_2828_);
v_head_2830_ = lean_ctor_get(v_x_2825_, 0);
lean_inc(v_head_2830_);
lean_dec_ref_known(v_x_2825_, 2);
v___x_2831_ = l_List_foldl___at___00Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0_spec__0(v_x_2826_, v_head_2830_, v_tail_2828_);
return v___x_2831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1(lean_object* v___x_2835_, lean_object* v_i_2836_, lean_object* v_fmts_2837_, lean_object* v_infos_2838_, lean_object* v___y_2839_, lean_object* v___y_2840_, lean_object* v___y_2841_, lean_object* v___y_2842_){
_start:
{
lean_object* v___y_2845_; lean_object* v_fmts_2846_; lean_object* v___y_2858_; lean_object* v___y_2859_; lean_object* v_fmts_2860_; lean_object* v_fst_2864_; lean_object* v_fst_2865_; lean_object* v_snd_2866_; lean_object* v_a_2887_; lean_object* v___y_2894_; lean_object* v___x_2900_; 
lean_inc_ref(v_i_2836_);
v___x_2900_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_Info_fmtHover_x3f_fmtTermAndModule_x3f(v_i_2836_, v___y_2839_, v___y_2840_, v___y_2841_, v___y_2842_);
if (lean_obj_tag(v___x_2900_) == 0)
{
lean_object* v_a_2901_; lean_object* v_fst_2902_; 
v_a_2901_ = lean_ctor_get(v___x_2900_, 0);
lean_inc(v_a_2901_);
lean_dec_ref_known(v___x_2900_, 1);
v_fst_2902_ = lean_ctor_get(v_a_2901_, 0);
if (lean_obj_tag(v_fst_2902_) == 1)
{
lean_object* v_val_2903_; lean_object* v_snd_2904_; lean_object* v_fmt_2905_; lean_object* v_infos_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; 
lean_dec(v_infos_2838_);
v_val_2903_ = lean_ctor_get(v_fst_2902_, 0);
lean_inc(v_val_2903_);
v_snd_2904_ = lean_ctor_get(v_a_2901_, 1);
lean_inc(v_snd_2904_);
lean_dec(v_a_2901_);
v_fmt_2905_ = lean_ctor_get(v_val_2903_, 0);
lean_inc(v_fmt_2905_);
v_infos_2906_ = lean_ctor_get(v_val_2903_, 1);
lean_inc(v_infos_2906_);
lean_dec(v_val_2903_);
v___x_2907_ = lean_array_push(v_fmts_2837_, v_fmt_2905_);
v___x_2908_ = lean_box(0);
v___x_2909_ = l_Lean_Elab_Info_fmtHover_x3f___lam__0(v_snd_2904_, v___x_2908_, v___x_2907_, v_infos_2906_, v___y_2839_, v___y_2840_, v___y_2841_, v___y_2842_);
v___y_2894_ = v___x_2909_;
goto v___jp_2893_;
}
else
{
lean_object* v_snd_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; 
v_snd_2910_ = lean_ctor_get(v_a_2901_, 1);
lean_inc(v_snd_2910_);
lean_dec(v_a_2901_);
v___x_2911_ = lean_box(0);
v___x_2912_ = l_Lean_Elab_Info_fmtHover_x3f___lam__0(v_snd_2910_, v___x_2911_, v_fmts_2837_, v_infos_2838_, v___y_2839_, v___y_2840_, v___y_2841_, v___y_2842_);
v___y_2894_ = v___x_2912_;
goto v___jp_2893_;
}
}
else
{
lean_object* v_a_2913_; 
v_a_2913_ = lean_ctor_get(v___x_2900_, 0);
lean_inc(v_a_2913_);
lean_dec_ref_known(v___x_2900_, 1);
v_a_2887_ = v_a_2913_;
goto v___jp_2886_;
}
v___jp_2844_:
{
lean_object* v___x_2847_; uint8_t v___x_2848_; 
v___x_2847_ = lean_array_get_size(v_fmts_2846_);
v___x_2848_ = lean_nat_dec_eq(v___x_2847_, v___x_2835_);
if (v___x_2848_ == 0)
{
lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; 
v___x_2849_ = lean_array_to_list(v_fmts_2846_);
v___x_2850_ = ((lean_object*)(l_Lean_Elab_Info_fmtHover_x3f___lam__1___closed__1));
v___x_2851_ = l_Std_Format_joinSep___at___00Lean_Elab_Info_fmtHover_x3f_spec__0(v___x_2849_, v___x_2850_);
v___x_2852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2852_, 0, v___x_2851_);
lean_ctor_set(v___x_2852_, 1, v___y_2845_);
v___x_2853_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2853_, 0, v___x_2852_);
v___x_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2854_, 0, v___x_2853_);
return v___x_2854_;
}
else
{
lean_object* v___x_2855_; lean_object* v___x_2856_; 
lean_dec_ref(v_fmts_2846_);
lean_dec(v___y_2845_);
v___x_2855_ = lean_box(0);
v___x_2856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2856_, 0, v___x_2855_);
return v___x_2856_;
}
}
v___jp_2857_:
{
if (lean_obj_tag(v___y_2858_) == 1)
{
lean_object* v_val_2861_; lean_object* v___x_2862_; 
v_val_2861_ = lean_ctor_get(v___y_2858_, 0);
lean_inc(v_val_2861_);
lean_dec_ref_known(v___y_2858_, 1);
v___x_2862_ = lean_array_push(v_fmts_2860_, v_val_2861_);
v___y_2845_ = v___y_2859_;
v_fmts_2846_ = v___x_2862_;
goto v___jp_2844_;
}
else
{
lean_dec(v___y_2858_);
v___y_2845_ = v___y_2859_;
v_fmts_2846_ = v_fmts_2860_;
goto v___jp_2844_;
}
}
v___jp_2863_:
{
lean_object* v___x_2867_; 
v___x_2867_ = l_Lean_Elab_Info_docString_x3f(v_i_2836_, v___y_2839_, v___y_2840_, v___y_2841_, v___y_2842_);
if (lean_obj_tag(v___x_2867_) == 0)
{
lean_object* v_a_2868_; 
v_a_2868_ = lean_ctor_get(v___x_2867_, 0);
lean_inc(v_a_2868_);
lean_dec_ref_known(v___x_2867_, 1);
if (lean_obj_tag(v_a_2868_) == 1)
{
lean_object* v_val_2869_; lean_object* v___x_2871_; uint8_t v_isShared_2872_; uint8_t v_isSharedCheck_2877_; 
v_val_2869_ = lean_ctor_get(v_a_2868_, 0);
v_isSharedCheck_2877_ = !lean_is_exclusive(v_a_2868_);
if (v_isSharedCheck_2877_ == 0)
{
v___x_2871_ = v_a_2868_;
v_isShared_2872_ = v_isSharedCheck_2877_;
goto v_resetjp_2870_;
}
else
{
lean_inc(v_val_2869_);
lean_dec(v_a_2868_);
v___x_2871_ = lean_box(0);
v_isShared_2872_ = v_isSharedCheck_2877_;
goto v_resetjp_2870_;
}
v_resetjp_2870_:
{
lean_object* v___x_2874_; 
if (v_isShared_2872_ == 0)
{
lean_ctor_set_tag(v___x_2871_, 3);
v___x_2874_ = v___x_2871_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2876_; 
v_reuseFailAlloc_2876_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2876_, 0, v_val_2869_);
v___x_2874_ = v_reuseFailAlloc_2876_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
lean_object* v___x_2875_; 
v___x_2875_ = lean_array_push(v_fst_2865_, v___x_2874_);
v___y_2858_ = v_fst_2864_;
v___y_2859_ = v_snd_2866_;
v_fmts_2860_ = v___x_2875_;
goto v___jp_2857_;
}
}
}
else
{
lean_dec(v_a_2868_);
v___y_2858_ = v_fst_2864_;
v___y_2859_ = v_snd_2866_;
v_fmts_2860_ = v_fst_2865_;
goto v___jp_2857_;
}
}
else
{
lean_object* v_a_2878_; lean_object* v___x_2880_; uint8_t v_isShared_2881_; uint8_t v_isSharedCheck_2885_; 
lean_dec(v_snd_2866_);
lean_dec(v_fst_2865_);
lean_dec(v_fst_2864_);
v_a_2878_ = lean_ctor_get(v___x_2867_, 0);
v_isSharedCheck_2885_ = !lean_is_exclusive(v___x_2867_);
if (v_isSharedCheck_2885_ == 0)
{
v___x_2880_ = v___x_2867_;
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
else
{
lean_inc(v_a_2878_);
lean_dec(v___x_2867_);
v___x_2880_ = lean_box(0);
v_isShared_2881_ = v_isSharedCheck_2885_;
goto v_resetjp_2879_;
}
v_resetjp_2879_:
{
lean_object* v___x_2883_; 
if (v_isShared_2881_ == 0)
{
v___x_2883_ = v___x_2880_;
goto v_reusejp_2882_;
}
else
{
lean_object* v_reuseFailAlloc_2884_; 
v_reuseFailAlloc_2884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2884_, 0, v_a_2878_);
v___x_2883_ = v_reuseFailAlloc_2884_;
goto v_reusejp_2882_;
}
v_reusejp_2882_:
{
return v___x_2883_;
}
}
}
}
v___jp_2886_:
{
uint8_t v___x_2888_; 
v___x_2888_ = l_Lean_Exception_isInterrupt(v_a_2887_);
if (v___x_2888_ == 0)
{
uint8_t v___x_2889_; 
lean_inc_ref(v_a_2887_);
v___x_2889_ = l_Lean_Exception_isRuntime(v_a_2887_);
if (v___x_2889_ == 0)
{
lean_object* v___x_2890_; 
lean_dec_ref(v_a_2887_);
v___x_2890_ = lean_box(0);
v_fst_2864_ = v___x_2890_;
v_fst_2865_ = v_fmts_2837_;
v_snd_2866_ = v_infos_2838_;
goto v___jp_2863_;
}
else
{
lean_object* v___x_2891_; 
lean_dec(v_infos_2838_);
lean_dec_ref(v_fmts_2837_);
lean_dec_ref(v_i_2836_);
v___x_2891_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2891_, 0, v_a_2887_);
return v___x_2891_;
}
}
else
{
lean_object* v___x_2892_; 
lean_dec(v_infos_2838_);
lean_dec_ref(v_fmts_2837_);
lean_dec_ref(v_i_2836_);
v___x_2892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2892_, 0, v_a_2887_);
return v___x_2892_;
}
}
v___jp_2893_:
{
lean_object* v_a_2895_; lean_object* v_snd_2896_; lean_object* v_fst_2897_; lean_object* v_fst_2898_; lean_object* v_snd_2899_; 
v_a_2895_ = lean_ctor_get(v___y_2894_, 0);
lean_inc(v_a_2895_);
lean_dec_ref(v___y_2894_);
v_snd_2896_ = lean_ctor_get(v_a_2895_, 1);
lean_inc(v_snd_2896_);
v_fst_2897_ = lean_ctor_get(v_a_2895_, 0);
lean_inc(v_fst_2897_);
lean_dec(v_a_2895_);
v_fst_2898_ = lean_ctor_get(v_snd_2896_, 0);
lean_inc(v_fst_2898_);
v_snd_2899_ = lean_ctor_get(v_snd_2896_, 1);
lean_inc(v_snd_2899_);
lean_dec(v_snd_2896_);
v_fst_2864_ = v_fst_2897_;
v_fst_2865_ = v_fst_2898_;
v_snd_2866_ = v_snd_2899_;
goto v___jp_2863_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___lam__1___boxed(lean_object* v___x_2914_, lean_object* v_i_2915_, lean_object* v_fmts_2916_, lean_object* v_infos_2917_, lean_object* v___y_2918_, lean_object* v___y_2919_, lean_object* v___y_2920_, lean_object* v___y_2921_, lean_object* v___y_2922_){
_start:
{
lean_object* v_res_2923_; 
v_res_2923_ = l_Lean_Elab_Info_fmtHover_x3f___lam__1(v___x_2914_, v_i_2915_, v_fmts_2916_, v_infos_2917_, v___y_2918_, v___y_2919_, v___y_2920_, v___y_2921_);
lean_dec(v___y_2921_);
lean_dec_ref(v___y_2920_);
lean_dec(v___y_2919_);
lean_dec_ref(v___y_2918_);
lean_dec(v___x_2914_);
return v_res_2923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f(lean_object* v_ci_2926_, lean_object* v_i_2927_){
_start:
{
lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v_fmts_2931_; lean_object* v_infos_2932_; lean_object* v___f_2933_; lean_object* v___x_2934_; 
v___x_2929_ = l_Lean_Elab_Info_lctx(v_i_2927_);
v___x_2930_ = lean_unsigned_to_nat(0u);
v_fmts_2931_ = ((lean_object*)(l_Lean_Elab_Info_fmtHover_x3f___closed__0));
v_infos_2932_ = lean_box(1);
v___f_2933_ = lean_alloc_closure((void*)(l_Lean_Elab_Info_fmtHover_x3f___lam__1___boxed), 9, 4);
lean_closure_set(v___f_2933_, 0, v___x_2930_);
lean_closure_set(v___f_2933_, 1, v_i_2927_);
lean_closure_set(v___f_2933_, 2, v_fmts_2931_);
lean_closure_set(v___f_2933_, 3, v_infos_2932_);
v___x_2934_ = l_Lean_Elab_ContextInfo_runMetaM___redArg(v_ci_2926_, v___x_2929_, v___f_2933_);
return v___x_2934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Info_fmtHover_x3f___boxed(lean_object* v_ci_2935_, lean_object* v_i_2936_, lean_object* v_a_2937_){
_start:
{
lean_object* v_res_2938_; 
v_res_2938_ = l_Lean_Elab_Info_fmtHover_x3f(v_ci_2935_, v_i_2936_);
return v_res_2938_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1(lean_object* v_hoverPos_2947_, lean_object* v_pos_2948_, lean_object* v_tailPos_2949_, lean_object* v_as_2950_, size_t v_i_2951_, size_t v_stop_2952_){
_start:
{
uint8_t v___x_2953_; 
v___x_2953_ = lean_usize_dec_eq(v_i_2951_, v_stop_2952_);
if (v___x_2953_ == 0)
{
lean_object* v___x_2954_; uint8_t v___x_2955_; 
v___x_2954_ = lean_array_uget_borrowed(v_as_2950_, v_i_2951_);
v___x_2955_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0(v_hoverPos_2947_, v_pos_2948_, v_tailPos_2949_, v___x_2954_);
if (v___x_2955_ == 0)
{
size_t v___x_2956_; size_t v___x_2957_; 
v___x_2956_ = ((size_t)1ULL);
v___x_2957_ = lean_usize_add(v_i_2951_, v___x_2956_);
v_i_2951_ = v___x_2957_;
goto _start;
}
else
{
return v___x_2955_;
}
}
else
{
uint8_t v___x_2959_; 
v___x_2959_ = 0;
return v___x_2959_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0(lean_object* v_hoverPos_2960_, lean_object* v_pos_2961_, lean_object* v_tailPos_2962_, lean_object* v_x_2963_){
_start:
{
if (lean_obj_tag(v_x_2963_) == 0)
{
lean_object* v_cs_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; uint8_t v___x_2967_; 
v_cs_2964_ = lean_ctor_get(v_x_2963_, 0);
v___x_2965_ = lean_unsigned_to_nat(0u);
v___x_2966_ = lean_array_get_size(v_cs_2964_);
v___x_2967_ = lean_nat_dec_lt(v___x_2965_, v___x_2966_);
if (v___x_2967_ == 0)
{
return v___x_2967_;
}
else
{
size_t v___x_2968_; size_t v___x_2969_; uint8_t v___x_2970_; 
v___x_2968_ = ((size_t)0ULL);
v___x_2969_ = lean_usize_of_nat(v___x_2966_);
v___x_2970_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1(v_hoverPos_2960_, v_pos_2961_, v_tailPos_2962_, v_cs_2964_, v___x_2968_, v___x_2969_);
return v___x_2970_;
}
}
else
{
lean_object* v_vs_2971_; lean_object* v___x_2972_; lean_object* v___x_2973_; uint8_t v___x_2974_; 
v_vs_2971_ = lean_ctor_get(v_x_2963_, 0);
v___x_2972_ = lean_unsigned_to_nat(0u);
v___x_2973_ = lean_array_get_size(v_vs_2971_);
v___x_2974_ = lean_nat_dec_lt(v___x_2972_, v___x_2973_);
if (v___x_2974_ == 0)
{
return v___x_2974_;
}
else
{
size_t v___x_2975_; size_t v___x_2976_; uint8_t v___x_2977_; 
v___x_2975_ = ((size_t)0ULL);
v___x_2976_ = lean_usize_of_nat(v___x_2973_);
v___x_2977_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1(v_hoverPos_2960_, v_pos_2961_, v_tailPos_2962_, v_vs_2971_, v___x_2975_, v___x_2976_);
return v___x_2977_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(lean_object* v_hoverPos_2978_, lean_object* v_pos_2979_, lean_object* v_tailPos_2980_, lean_object* v_t_2981_){
_start:
{
lean_object* v_root_2982_; lean_object* v_tail_2983_; uint8_t v___x_2984_; 
v_root_2982_ = lean_ctor_get(v_t_2981_, 0);
v_tail_2983_ = lean_ctor_get(v_t_2981_, 1);
v___x_2984_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0(v_hoverPos_2978_, v_pos_2979_, v_tailPos_2980_, v_root_2982_);
if (v___x_2984_ == 0)
{
lean_object* v___x_2985_; lean_object* v___x_2986_; uint8_t v___x_2987_; 
v___x_2985_ = lean_unsigned_to_nat(0u);
v___x_2986_ = lean_array_get_size(v_tail_2983_);
v___x_2987_ = lean_nat_dec_lt(v___x_2985_, v___x_2986_);
if (v___x_2987_ == 0)
{
return v___x_2987_;
}
else
{
size_t v___x_2988_; size_t v___x_2989_; uint8_t v___x_2990_; 
v___x_2988_ = ((size_t)0ULL);
v___x_2989_ = lean_usize_of_nat(v___x_2986_);
v___x_2990_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1(v_hoverPos_2978_, v_pos_2979_, v_tailPos_2980_, v_tail_2983_, v___x_2988_, v___x_2989_);
return v___x_2990_;
}
}
else
{
return v___x_2984_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic(lean_object* v_hoverPos_2991_, lean_object* v_pos_2992_, lean_object* v_tailPos_2993_, lean_object* v_a_2994_){
_start:
{
if (lean_obj_tag(v_a_2994_) == 1)
{
lean_object* v_i_2995_; 
v_i_2995_ = lean_ctor_get(v_a_2994_, 0);
switch(lean_obj_tag(v_i_2995_))
{
case 0:
{
lean_object* v_children_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; uint8_t v___x_2999_; 
v_children_2996_ = lean_ctor_get(v_a_2994_, 1);
v___x_2997_ = l_Lean_Elab_Info_stx(v_i_2995_);
v___x_2998_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___closed__3));
v___x_2999_ = l_Lean_Syntax_isOfKind(v___x_2997_, v___x_2998_);
if (v___x_2999_ == 0)
{
lean_object* v___x_3000_; 
v___x_3000_ = l_Lean_Elab_Info_pos_x3f(v_i_2995_);
if (lean_obj_tag(v___x_3000_) == 1)
{
lean_object* v_val_3001_; lean_object* v___x_3002_; 
v_val_3001_ = lean_ctor_get(v___x_3000_, 0);
lean_inc(v_val_3001_);
lean_dec_ref_known(v___x_3000_, 1);
v___x_3002_ = l_Lean_Elab_Info_tailPos_x3f(v_i_2995_);
if (lean_obj_tag(v___x_3002_) == 1)
{
lean_object* v_val_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; uint8_t v___x_3006_; 
v_val_3003_ = lean_ctor_get(v___x_3002_, 0);
lean_inc(v_val_3003_);
lean_dec_ref_known(v___x_3002_, 1);
v___x_3004_ = lean_unsigned_to_nat(1u);
v___x_3005_ = lean_nat_add(v_hoverPos_2991_, v___x_3004_);
v___x_3006_ = lean_nat_dec_le(v___x_3005_, v_val_3003_);
lean_dec(v___x_3005_);
if (v___x_3006_ == 0)
{
uint8_t v___x_3007_; 
lean_dec(v_val_3003_);
lean_dec(v_val_3001_);
v___x_3007_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_2991_, v_pos_2992_, v_tailPos_2993_, v_children_2996_);
return v___x_3007_;
}
else
{
uint8_t v_decide_3008_; 
v_decide_3008_ = lean_nat_dec_eq(v_val_3001_, v_pos_2992_);
lean_dec(v_val_3001_);
if (v_decide_3008_ == 0)
{
lean_dec(v_val_3003_);
return v___x_3006_;
}
else
{
uint8_t v_decide_3009_; 
v_decide_3009_ = lean_nat_dec_eq(v_val_3003_, v_tailPos_2993_);
lean_dec(v_val_3003_);
if (v_decide_3009_ == 0)
{
return v___x_3006_;
}
else
{
uint8_t v___x_3010_; 
v___x_3010_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_2991_, v_pos_2992_, v_tailPos_2993_, v_children_2996_);
return v___x_3010_;
}
}
}
}
else
{
uint8_t v___x_3011_; 
lean_dec(v___x_3002_);
lean_dec(v_val_3001_);
v___x_3011_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_2991_, v_pos_2992_, v_tailPos_2993_, v_children_2996_);
return v___x_3011_;
}
}
else
{
uint8_t v___x_3012_; 
lean_dec(v___x_3000_);
v___x_3012_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_2991_, v_pos_2992_, v_tailPos_2993_, v_children_2996_);
return v___x_3012_;
}
}
else
{
uint8_t v___x_3013_; 
v___x_3013_ = 0;
return v___x_3013_;
}
}
case 4:
{
lean_object* v_children_3014_; uint8_t v___x_3015_; 
v_children_3014_ = lean_ctor_get(v_a_2994_, 1);
v___x_3015_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_2991_, v_pos_2992_, v_tailPos_2993_, v_children_3014_);
return v___x_3015_;
}
default: 
{
uint8_t v___x_3016_; 
v___x_3016_ = 0;
return v___x_3016_;
}
}
}
else
{
uint8_t v___x_3017_; 
v___x_3017_ = 0;
return v___x_3017_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1(lean_object* v_hoverPos_3018_, lean_object* v_pos_3019_, lean_object* v_tailPos_3020_, lean_object* v_as_3021_, size_t v_i_3022_, size_t v_stop_3023_){
_start:
{
uint8_t v___x_3024_; 
v___x_3024_ = lean_usize_dec_eq(v_i_3022_, v_stop_3023_);
if (v___x_3024_ == 0)
{
lean_object* v___x_3025_; uint8_t v___x_3026_; 
v___x_3025_ = lean_array_uget_borrowed(v_as_3021_, v_i_3022_);
v___x_3026_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic(v_hoverPos_3018_, v_pos_3019_, v_tailPos_3020_, v___x_3025_);
if (v___x_3026_ == 0)
{
size_t v___x_3027_; size_t v___x_3028_; 
v___x_3027_ = ((size_t)1ULL);
v___x_3028_ = lean_usize_add(v_i_3022_, v___x_3027_);
v_i_3022_ = v___x_3028_;
goto _start;
}
else
{
return v___x_3026_;
}
}
else
{
uint8_t v___x_3030_; 
v___x_3030_ = 0;
return v___x_3030_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1___boxed(lean_object* v_hoverPos_3031_, lean_object* v_pos_3032_, lean_object* v_tailPos_3033_, lean_object* v_as_3034_, lean_object* v_i_3035_, lean_object* v_stop_3036_){
_start:
{
size_t v_i_boxed_3037_; size_t v_stop_boxed_3038_; uint8_t v_res_3039_; lean_object* v_r_3040_; 
v_i_boxed_3037_ = lean_unbox_usize(v_i_3035_);
lean_dec(v_i_3035_);
v_stop_boxed_3038_ = lean_unbox_usize(v_stop_3036_);
lean_dec(v_stop_3036_);
v_res_3039_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__1(v_hoverPos_3031_, v_pos_3032_, v_tailPos_3033_, v_as_3034_, v_i_boxed_3037_, v_stop_boxed_3038_);
lean_dec_ref(v_as_3034_);
lean_dec(v_tailPos_3033_);
lean_dec(v_pos_3032_);
lean_dec(v_hoverPos_3031_);
v_r_3040_ = lean_box(v_res_3039_);
return v_r_3040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1___boxed(lean_object* v_hoverPos_3041_, lean_object* v_pos_3042_, lean_object* v_tailPos_3043_, lean_object* v_as_3044_, lean_object* v_i_3045_, lean_object* v_stop_3046_){
_start:
{
size_t v_i_boxed_3047_; size_t v_stop_boxed_3048_; uint8_t v_res_3049_; lean_object* v_r_3050_; 
v_i_boxed_3047_ = lean_unbox_usize(v_i_3045_);
lean_dec(v_i_3045_);
v_stop_boxed_3048_ = lean_unbox_usize(v_stop_3046_);
lean_dec(v_stop_3046_);
v_res_3049_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0_spec__1(v_hoverPos_3041_, v_pos_3042_, v_tailPos_3043_, v_as_3044_, v_i_boxed_3047_, v_stop_boxed_3048_);
lean_dec_ref(v_as_3044_);
lean_dec(v_tailPos_3043_);
lean_dec(v_pos_3042_);
lean_dec(v_hoverPos_3041_);
v_r_3050_ = lean_box(v_res_3049_);
return v_r_3050_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0___boxed(lean_object* v_hoverPos_3051_, lean_object* v_pos_3052_, lean_object* v_tailPos_3053_, lean_object* v_t_3054_){
_start:
{
uint8_t v_res_3055_; lean_object* v_r_3056_; 
v_res_3055_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_3051_, v_pos_3052_, v_tailPos_3053_, v_t_3054_);
lean_dec_ref(v_t_3054_);
lean_dec(v_tailPos_3053_);
lean_dec(v_pos_3052_);
lean_dec(v_hoverPos_3051_);
v_r_3056_ = lean_box(v_res_3055_);
return v_r_3056_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0___boxed(lean_object* v_hoverPos_3057_, lean_object* v_pos_3058_, lean_object* v_tailPos_3059_, lean_object* v_x_3060_){
_start:
{
uint8_t v_res_3061_; lean_object* v_r_3062_; 
v_res_3061_ = l_Lean_PersistentArray_anyMAux___at___00Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0_spec__0(v_hoverPos_3057_, v_pos_3058_, v_tailPos_3059_, v_x_3060_);
lean_dec_ref(v_x_3060_);
lean_dec(v_tailPos_3059_);
lean_dec(v_pos_3058_);
lean_dec(v_hoverPos_3057_);
v_r_3062_ = lean_box(v_res_3061_);
return v_r_3062_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic___boxed(lean_object* v_hoverPos_3063_, lean_object* v_pos_3064_, lean_object* v_tailPos_3065_, lean_object* v_a_3066_){
_start:
{
uint8_t v_res_3067_; lean_object* v_r_3068_; 
v_res_3067_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic(v_hoverPos_3063_, v_pos_3064_, v_tailPos_3065_, v_a_3066_);
lean_dec_ref(v_a_3066_);
lean_dec(v_tailPos_3065_);
lean_dec(v_pos_3064_);
lean_dec(v_hoverPos_3063_);
v_r_3068_ = lean_box(v_res_3067_);
return v_r_3068_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock(lean_object* v_stx_3070_){
_start:
{
lean_object* v___x_3071_; uint8_t v___x_3072_; 
v___x_3071_ = ((lean_object*)(l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___closed__0));
lean_inc(v_stx_3070_);
v___x_3072_ = l_Lean_Syntax_isToken(v___x_3071_, v_stx_3070_);
if (v___x_3072_ == 0)
{
lean_object* v___x_3073_; lean_object* v___x_3074_; uint8_t v___x_3075_; 
v___x_3073_ = l_Lean_Syntax_getNumArgs(v_stx_3070_);
v___x_3074_ = lean_unsigned_to_nat(2u);
v___x_3075_ = lean_nat_dec_eq(v___x_3073_, v___x_3074_);
lean_dec(v___x_3073_);
if (v___x_3075_ == 0)
{
lean_dec(v_stx_3070_);
return v___x_3075_;
}
else
{
lean_object* v___x_3076_; lean_object* v___x_3077_; uint8_t v___x_3078_; 
v___x_3076_ = lean_unsigned_to_nat(0u);
v___x_3077_ = l_Lean_Syntax_getArg(v_stx_3070_, v___x_3076_);
lean_dec(v_stx_3070_);
v___x_3078_ = l_Lean_Syntax_isToken(v___x_3071_, v___x_3077_);
return v___x_3078_;
}
}
else
{
lean_dec(v_stx_3070_);
return v___x_3072_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock___boxed(lean_object* v_stx_3079_){
_start:
{
uint8_t v_res_3080_; lean_object* v_r_3081_; 
v_res_3080_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock(v_stx_3079_);
v_r_3081_ = lean_box(v_res_3080_);
return v_r_3081_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4(lean_object* v_x_3082_, lean_object* v_x_3083_){
_start:
{
if (lean_obj_tag(v_x_3082_) == 0)
{
if (lean_obj_tag(v_x_3083_) == 0)
{
uint8_t v___x_3084_; 
v___x_3084_ = 1;
return v___x_3084_;
}
else
{
uint8_t v___x_3085_; 
v___x_3085_ = 0;
return v___x_3085_;
}
}
else
{
if (lean_obj_tag(v_x_3083_) == 0)
{
uint8_t v___x_3086_; 
v___x_3086_ = 0;
return v___x_3086_;
}
else
{
lean_object* v_val_3087_; lean_object* v_val_3088_; uint8_t v___x_3089_; 
v_val_3087_ = lean_ctor_get(v_x_3082_, 0);
v_val_3088_ = lean_ctor_get(v_x_3083_, 0);
v___x_3089_ = lean_nat_dec_eq(v_val_3087_, v_val_3088_);
return v___x_3089_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4___boxed(lean_object* v_x_3090_, lean_object* v_x_3091_){
_start:
{
uint8_t v_res_3092_; lean_object* v_r_3093_; 
v_res_3092_ = l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4(v_x_3090_, v_x_3091_);
lean_dec(v_x_3091_);
lean_dec(v_x_3090_);
v_r_3093_ = lean_box(v_res_3092_);
return v_r_3093_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0(lean_object* v_hoverCol_3094_, lean_object* v_col_3095_, lean_object* v_a_3096_, lean_object* v_a_3097_){
_start:
{
if (lean_obj_tag(v_a_3096_) == 0)
{
lean_object* v___x_3098_; 
v___x_3098_ = l_List_reverse___redArg(v_a_3097_);
return v___x_3098_;
}
else
{
lean_object* v_head_3099_; lean_object* v_tail_3100_; lean_object* v___x_3102_; uint8_t v_isShared_3103_; uint8_t v_isSharedCheck_3127_; 
v_head_3099_ = lean_ctor_get(v_a_3096_, 0);
v_tail_3100_ = lean_ctor_get(v_a_3096_, 1);
v_isSharedCheck_3127_ = !lean_is_exclusive(v_a_3096_);
if (v_isSharedCheck_3127_ == 0)
{
v___x_3102_ = v_a_3096_;
v_isShared_3103_ = v_isSharedCheck_3127_;
goto v_resetjp_3101_;
}
else
{
lean_inc(v_tail_3100_);
lean_inc(v_head_3099_);
lean_dec(v_a_3096_);
v___x_3102_ = lean_box(0);
v_isShared_3103_ = v_isSharedCheck_3127_;
goto v_resetjp_3101_;
}
v_resetjp_3101_:
{
lean_object* v_ctxInfo_3104_; lean_object* v_tacticInfo_3105_; uint8_t v_useAfter_3106_; uint8_t v_hangingBy_3107_; lean_object* v_priority_3108_; lean_object* v___y_3110_; 
v_ctxInfo_3104_ = lean_ctor_get(v_head_3099_, 0);
v_tacticInfo_3105_ = lean_ctor_get(v_head_3099_, 1);
v_useAfter_3106_ = lean_ctor_get_uint8(v_head_3099_, sizeof(void*)*3);
v_hangingBy_3107_ = lean_ctor_get_uint8(v_head_3099_, sizeof(void*)*3 + 2);
v_priority_3108_ = lean_ctor_get(v_head_3099_, 2);
if (v_hangingBy_3107_ == 0)
{
v___y_3110_ = v_head_3099_;
goto v___jp_3109_;
}
else
{
lean_object* v___x_3116_; uint8_t v_isShared_3117_; uint8_t v_isSharedCheck_3123_; 
lean_inc(v_priority_3108_);
lean_inc_ref(v_tacticInfo_3105_);
lean_inc_ref(v_ctxInfo_3104_);
v_isSharedCheck_3123_ = !lean_is_exclusive(v_head_3099_);
if (v_isSharedCheck_3123_ == 0)
{
lean_object* v_unused_3124_; lean_object* v_unused_3125_; lean_object* v_unused_3126_; 
v_unused_3124_ = lean_ctor_get(v_head_3099_, 2);
lean_dec(v_unused_3124_);
v_unused_3125_ = lean_ctor_get(v_head_3099_, 1);
lean_dec(v_unused_3125_);
v_unused_3126_ = lean_ctor_get(v_head_3099_, 0);
lean_dec(v_unused_3126_);
v___x_3116_ = v_head_3099_;
v_isShared_3117_ = v_isSharedCheck_3123_;
goto v_resetjp_3115_;
}
else
{
lean_dec(v_head_3099_);
v___x_3116_ = lean_box(0);
v_isShared_3117_ = v_isSharedCheck_3123_;
goto v_resetjp_3115_;
}
v_resetjp_3115_:
{
uint8_t v___x_3118_; uint8_t v___x_3119_; lean_object* v___x_3121_; 
v___x_3118_ = lean_nat_dec_le(v_hoverCol_3094_, v_col_3095_);
v___x_3119_ = 0;
if (v_isShared_3117_ == 0)
{
v___x_3121_ = v___x_3116_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v_ctxInfo_3104_);
lean_ctor_set(v_reuseFailAlloc_3122_, 1, v_tacticInfo_3105_);
lean_ctor_set(v_reuseFailAlloc_3122_, 2, v_priority_3108_);
lean_ctor_set_uint8(v_reuseFailAlloc_3122_, sizeof(void*)*3, v_useAfter_3106_);
v___x_3121_ = v_reuseFailAlloc_3122_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
lean_ctor_set_uint8(v___x_3121_, sizeof(void*)*3 + 1, v___x_3118_);
lean_ctor_set_uint8(v___x_3121_, sizeof(void*)*3 + 2, v___x_3119_);
v___y_3110_ = v___x_3121_;
goto v___jp_3109_;
}
}
}
v___jp_3109_:
{
lean_object* v___x_3112_; 
if (v_isShared_3103_ == 0)
{
lean_ctor_set(v___x_3102_, 1, v_a_3097_);
lean_ctor_set(v___x_3102_, 0, v___y_3110_);
v___x_3112_ = v___x_3102_;
goto v_reusejp_3111_;
}
else
{
lean_object* v_reuseFailAlloc_3114_; 
v_reuseFailAlloc_3114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3114_, 0, v___y_3110_);
lean_ctor_set(v_reuseFailAlloc_3114_, 1, v_a_3097_);
v___x_3112_ = v_reuseFailAlloc_3114_;
goto v_reusejp_3111_;
}
v_reusejp_3111_:
{
v_a_3096_ = v_tail_3100_;
v_a_3097_ = v___x_3112_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0___boxed(lean_object* v_hoverCol_3128_, lean_object* v_col_3129_, lean_object* v_a_3130_, lean_object* v_a_3131_){
_start:
{
lean_object* v_res_3132_; 
v_res_3132_ = l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0(v_hoverCol_3128_, v_col_3129_, v_a_3130_, v_a_3131_);
lean_dec(v_col_3129_);
lean_dec(v_hoverCol_3128_);
return v_res_3132_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1(lean_object* v_x_3133_){
_start:
{
if (lean_obj_tag(v_x_3133_) == 0)
{
uint8_t v___x_3134_; 
v___x_3134_ = 1;
return v___x_3134_;
}
else
{
lean_object* v_head_3135_; uint8_t v_indented_3136_; 
v_head_3135_ = lean_ctor_get(v_x_3133_, 0);
v_indented_3136_ = lean_ctor_get_uint8(v_head_3135_, sizeof(void*)*3 + 1);
if (v_indented_3136_ == 0)
{
return v_indented_3136_;
}
else
{
lean_object* v_tail_3137_; 
v_tail_3137_ = lean_ctor_get(v_x_3133_, 1);
v_x_3133_ = v_tail_3137_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1___boxed(lean_object* v_x_3139_){
_start:
{
uint8_t v_res_3140_; lean_object* v_r_3141_; 
v_res_3140_ = l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1(v_x_3139_);
lean_dec(v_x_3139_);
v_r_3141_ = lean_box(v_res_3140_);
return v_r_3141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0(lean_object* v_text_3142_, lean_object* v_column_3143_, lean_object* v_hoverPos_3144_, lean_object* v_ctx_3145_, lean_object* v_i_3146_, lean_object* v_cs_3147_, lean_object* v_gs_3148_){
_start:
{
if (lean_obj_tag(v_i_3146_) == 0)
{
lean_object* v_i_3149_; lean_object* v___x_3150_; 
v_i_3149_ = lean_ctor_get(v_i_3146_, 0);
v___x_3150_ = l_Lean_Elab_Info_pos_x3f(v_i_3146_);
if (lean_obj_tag(v___x_3150_) == 1)
{
lean_object* v_val_3151_; lean_object* v___x_3152_; 
v_val_3151_ = lean_ctor_get(v___x_3150_, 0);
lean_inc(v_val_3151_);
lean_dec_ref_known(v___x_3150_, 1);
v___x_3152_ = l_Lean_Elab_Info_tailPos_x3f(v_i_3146_);
if (lean_obj_tag(v___x_3152_) == 1)
{
lean_object* v_val_3153_; lean_object* v___x_3154_; lean_object* v_column_3155_; lean_object* v_source_3156_; lean_object* v___x_3158_; uint8_t v_isShared_3159_; uint8_t v_isSharedCheck_3202_; 
v_val_3153_ = lean_ctor_get(v___x_3152_, 0);
lean_inc(v_val_3153_);
lean_dec_ref_known(v___x_3152_, 1);
lean_inc_ref(v_text_3142_);
v___x_3154_ = l_Lean_FileMap_toPosition(v_text_3142_, v_val_3151_);
v_column_3155_ = lean_ctor_get(v___x_3154_, 1);
lean_inc(v_column_3155_);
lean_dec_ref(v___x_3154_);
v_source_3156_ = lean_ctor_get(v_text_3142_, 0);
v_isSharedCheck_3202_ = !lean_is_exclusive(v_text_3142_);
if (v_isSharedCheck_3202_ == 0)
{
lean_object* v_unused_3203_; 
v_unused_3203_ = lean_ctor_get(v_text_3142_, 1);
lean_dec(v_unused_3203_);
v___x_3158_ = v_text_3142_;
v_isShared_3159_ = v_isSharedCheck_3202_;
goto v_resetjp_3157_;
}
else
{
lean_inc(v_source_3156_);
lean_dec(v_text_3142_);
v___x_3158_ = lean_box(0);
v_isShared_3159_ = v_isSharedCheck_3202_;
goto v_resetjp_3157_;
}
v_resetjp_3157_:
{
lean_object* v___x_3160_; lean_object* v_gs_3161_; uint8_t v___x_3162_; 
v___x_3160_ = lean_box(0);
v_gs_3161_ = l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__0(v_column_3143_, v_column_3155_, v_gs_3148_, v___x_3160_);
v___x_3162_ = lean_nat_dec_le(v_val_3151_, v_hoverPos_3144_);
if (v___x_3162_ == 0)
{
lean_del_object(v___x_3158_);
lean_dec_ref(v_source_3156_);
lean_dec(v_column_3155_);
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
lean_dec_ref(v_ctx_3145_);
return v_gs_3161_;
}
else
{
uint8_t v___y_3164_; uint8_t v___y_3165_; uint8_t v___y_3166_; lean_object* v___y_3167_; lean_object* v___x_3172_; lean_object* v_trailSize_3173_; lean_object* v___x_3174_; uint8_t v___y_3176_; uint8_t v___y_3183_; uint8_t v___y_3190_; lean_object* v___x_3194_; uint8_t v_atEOF_3195_; lean_object* v___y_3197_; lean_object* v___x_3200_; uint8_t v___x_3201_; 
v___x_3172_ = l_Lean_Elab_Info_stx(v_i_3146_);
v_trailSize_3173_ = l_Lean_Syntax_getTrailingSize(v___x_3172_);
v___x_3174_ = lean_nat_add(v_val_3153_, v_trailSize_3173_);
v___x_3194_ = lean_string_utf8_byte_size(v_source_3156_);
lean_dec_ref(v_source_3156_);
v_atEOF_3195_ = lean_nat_dec_eq(v___x_3174_, v___x_3194_);
v___x_3200_ = lean_unsigned_to_nat(1u);
v___x_3201_ = lean_nat_dec_le(v___x_3200_, v_trailSize_3173_);
if (v___x_3201_ == 0)
{
lean_dec(v_trailSize_3173_);
v___y_3197_ = v___x_3200_;
goto v___jp_3196_;
}
else
{
v___y_3197_ = v_trailSize_3173_;
goto v___jp_3196_;
}
v___jp_3163_:
{
lean_object* v___x_3168_; lean_object* v___x_3170_; 
lean_inc_ref(v_i_3149_);
v___x_3168_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_3168_, 0, v_ctx_3145_);
lean_ctor_set(v___x_3168_, 1, v_i_3149_);
lean_ctor_set(v___x_3168_, 2, v___y_3167_);
lean_ctor_set_uint8(v___x_3168_, sizeof(void*)*3, v___y_3166_);
lean_ctor_set_uint8(v___x_3168_, sizeof(void*)*3 + 1, v___y_3165_);
lean_ctor_set_uint8(v___x_3168_, sizeof(void*)*3 + 2, v___y_3164_);
if (v_isShared_3159_ == 0)
{
lean_ctor_set_tag(v___x_3158_, 1);
lean_ctor_set(v___x_3158_, 1, v___x_3160_);
lean_ctor_set(v___x_3158_, 0, v___x_3168_);
v___x_3170_ = v___x_3158_;
goto v_reusejp_3169_;
}
else
{
lean_object* v_reuseFailAlloc_3171_; 
v_reuseFailAlloc_3171_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3171_, 0, v___x_3168_);
lean_ctor_set(v_reuseFailAlloc_3171_, 1, v___x_3160_);
v___x_3170_ = v_reuseFailAlloc_3171_;
goto v_reusejp_3169_;
}
v_reusejp_3169_:
{
return v___x_3170_;
}
}
v___jp_3175_:
{
uint8_t v___x_3177_; uint8_t v___x_3178_; uint8_t v___x_3179_; 
v___x_3177_ = lean_nat_dec_lt(v_column_3143_, v_column_3155_);
lean_dec(v_column_3155_);
v___x_3178_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_isByBlock(v___x_3172_);
v___x_3179_ = lean_nat_dec_eq(v_hoverPos_3144_, v___x_3174_);
lean_dec(v___x_3174_);
if (v___x_3179_ == 0)
{
lean_object* v___x_3180_; 
v___x_3180_ = lean_unsigned_to_nat(1u);
v___y_3164_ = v___x_3178_;
v___y_3165_ = v___x_3177_;
v___y_3166_ = v___y_3176_;
v___y_3167_ = v___x_3180_;
goto v___jp_3163_;
}
else
{
lean_object* v___x_3181_; 
v___x_3181_ = lean_unsigned_to_nat(0u);
v___y_3164_ = v___x_3178_;
v___y_3165_ = v___x_3177_;
v___y_3166_ = v___y_3176_;
v___y_3167_ = v___x_3181_;
goto v___jp_3163_;
}
}
v___jp_3182_:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; uint8_t v___x_3186_; 
v___x_3184_ = lean_unsigned_to_nat(1u);
v___x_3185_ = lean_nat_add(v_val_3151_, v___x_3184_);
v___x_3186_ = lean_nat_dec_le(v___x_3185_, v_hoverPos_3144_);
lean_dec(v___x_3185_);
if (v___x_3186_ == 0)
{
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
v___y_3176_ = v___x_3186_;
goto v___jp_3175_;
}
else
{
uint8_t v___x_3187_; 
v___x_3187_ = l_Lean_PersistentArray_anyM___at___00__private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_goalsAt_x3f_hasNestedTactic_spec__0(v_hoverPos_3144_, v_val_3151_, v_val_3153_, v_cs_3147_);
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
if (v___x_3187_ == 0)
{
v___y_3176_ = v___y_3183_;
goto v___jp_3175_;
}
else
{
uint8_t v___x_3188_; 
v___x_3188_ = 0;
v___y_3176_ = v___x_3188_;
goto v___jp_3175_;
}
}
}
v___jp_3189_:
{
uint8_t v___x_3191_; 
v___x_3191_ = l_List_isEmpty___redArg(v_gs_3161_);
if (v___x_3191_ == 0)
{
uint8_t v___x_3192_; 
v___x_3192_ = lean_nat_dec_le(v_val_3153_, v_hoverPos_3144_);
if (v___x_3192_ == 0)
{
lean_dec(v___x_3174_);
lean_dec(v___x_3172_);
lean_del_object(v___x_3158_);
lean_dec(v_column_3155_);
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
lean_dec_ref(v_ctx_3145_);
return v_gs_3161_;
}
else
{
uint8_t v___x_3193_; 
v___x_3193_ = l_List_all___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__1(v_gs_3161_);
if (v___x_3193_ == 0)
{
lean_dec(v___x_3174_);
lean_dec(v___x_3172_);
lean_del_object(v___x_3158_);
lean_dec(v_column_3155_);
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
lean_dec_ref(v_ctx_3145_);
return v_gs_3161_;
}
else
{
lean_dec(v_gs_3161_);
v___y_3183_ = v___x_3193_;
goto v___jp_3182_;
}
}
}
else
{
lean_dec(v_gs_3161_);
v___y_3183_ = v___y_3190_;
goto v___jp_3182_;
}
}
v___jp_3196_:
{
lean_object* v___x_3198_; uint8_t v___x_3199_; 
v___x_3198_ = lean_nat_add(v_val_3153_, v___y_3197_);
lean_dec(v___y_3197_);
v___x_3199_ = lean_nat_dec_lt(v_hoverPos_3144_, v___x_3198_);
lean_dec(v___x_3198_);
if (v___x_3199_ == 0)
{
if (v_atEOF_3195_ == 0)
{
lean_dec(v___x_3174_);
lean_dec(v___x_3172_);
lean_del_object(v___x_3158_);
lean_dec(v_column_3155_);
lean_dec(v_val_3153_);
lean_dec(v_val_3151_);
lean_dec_ref(v_ctx_3145_);
return v_gs_3161_;
}
else
{
v___y_3190_ = v_atEOF_3195_;
goto v___jp_3189_;
}
}
else
{
v___y_3190_ = v___x_3199_;
goto v___jp_3189_;
}
}
}
}
}
else
{
lean_dec(v___x_3152_);
lean_dec(v_val_3151_);
lean_dec_ref(v_ctx_3145_);
lean_dec_ref(v_text_3142_);
return v_gs_3148_;
}
}
else
{
lean_dec(v___x_3150_);
lean_dec_ref(v_ctx_3145_);
lean_dec_ref(v_text_3142_);
return v_gs_3148_;
}
}
else
{
lean_dec_ref(v_ctx_3145_);
lean_dec_ref(v_text_3142_);
return v_gs_3148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0___boxed(lean_object* v_text_3204_, lean_object* v_column_3205_, lean_object* v_hoverPos_3206_, lean_object* v_ctx_3207_, lean_object* v_i_3208_, lean_object* v_cs_3209_, lean_object* v_gs_3210_){
_start:
{
lean_object* v_res_3211_; 
v_res_3211_ = l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0(v_text_3204_, v_column_3205_, v_hoverPos_3206_, v_ctx_3207_, v_i_3208_, v_cs_3209_, v_gs_3210_);
lean_dec_ref(v_cs_3209_);
lean_dec_ref(v_i_3208_);
lean_dec(v_hoverPos_3206_);
lean_dec(v_column_3205_);
return v_res_3211_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3(lean_object* v_x_3212_, lean_object* v_x_3213_){
_start:
{
if (lean_obj_tag(v_x_3213_) == 0)
{
lean_inc(v_x_3212_);
return v_x_3212_;
}
else
{
lean_object* v_head_3214_; lean_object* v_tail_3215_; uint8_t v___x_3216_; 
v_head_3214_ = lean_ctor_get(v_x_3213_, 0);
v_tail_3215_ = lean_ctor_get(v_x_3213_, 1);
v___x_3216_ = lean_nat_dec_le(v_x_3212_, v_head_3214_);
if (v___x_3216_ == 0)
{
v_x_3213_ = v_tail_3215_;
goto _start;
}
else
{
v_x_3212_ = v_head_3214_;
v_x_3213_ = v_tail_3215_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3___boxed(lean_object* v_x_3219_, lean_object* v_x_3220_){
_start:
{
lean_object* v_res_3221_; 
v_res_3221_ = l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3(v_x_3219_, v_x_3220_);
lean_dec(v_x_3220_);
lean_dec(v_x_3219_);
return v_res_3221_;
}
}
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3(lean_object* v_x_3222_){
_start:
{
if (lean_obj_tag(v_x_3222_) == 0)
{
lean_object* v___x_3223_; 
v___x_3223_ = lean_box(0);
return v___x_3223_;
}
else
{
lean_object* v_head_3224_; lean_object* v_tail_3225_; lean_object* v___x_3226_; lean_object* v___x_3227_; 
v_head_3224_ = lean_ctor_get(v_x_3222_, 0);
v_tail_3225_ = lean_ctor_get(v_x_3222_, 1);
v___x_3226_ = l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3_spec__3(v_head_3224_, v_tail_3225_);
v___x_3227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3227_, 0, v___x_3226_);
return v___x_3227_;
}
}
}
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3___boxed(lean_object* v_x_3228_){
_start:
{
lean_object* v_res_3229_; 
v_res_3229_ = l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3(v_x_3228_);
lean_dec(v_x_3228_);
return v_res_3229_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__2(lean_object* v_a_3230_, lean_object* v_a_3231_){
_start:
{
if (lean_obj_tag(v_a_3230_) == 0)
{
lean_object* v___x_3232_; 
v___x_3232_ = l_List_reverse___redArg(v_a_3231_);
return v___x_3232_;
}
else
{
lean_object* v_head_3233_; lean_object* v_tail_3234_; lean_object* v___x_3236_; uint8_t v_isShared_3237_; uint8_t v_isSharedCheck_3243_; 
v_head_3233_ = lean_ctor_get(v_a_3230_, 0);
v_tail_3234_ = lean_ctor_get(v_a_3230_, 1);
v_isSharedCheck_3243_ = !lean_is_exclusive(v_a_3230_);
if (v_isSharedCheck_3243_ == 0)
{
v___x_3236_ = v_a_3230_;
v_isShared_3237_ = v_isSharedCheck_3243_;
goto v_resetjp_3235_;
}
else
{
lean_inc(v_tail_3234_);
lean_inc(v_head_3233_);
lean_dec(v_a_3230_);
v___x_3236_ = lean_box(0);
v_isShared_3237_ = v_isSharedCheck_3243_;
goto v_resetjp_3235_;
}
v_resetjp_3235_:
{
lean_object* v_priority_3238_; lean_object* v___x_3240_; 
v_priority_3238_ = lean_ctor_get(v_head_3233_, 2);
lean_inc(v_priority_3238_);
lean_dec(v_head_3233_);
if (v_isShared_3237_ == 0)
{
lean_ctor_set(v___x_3236_, 1, v_a_3231_);
lean_ctor_set(v___x_3236_, 0, v_priority_3238_);
v___x_3240_ = v___x_3236_;
goto v_reusejp_3239_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v_priority_3238_);
lean_ctor_set(v_reuseFailAlloc_3242_, 1, v_a_3231_);
v___x_3240_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3239_;
}
v_reusejp_3239_:
{
v_a_3230_ = v_tail_3234_;
v_a_3231_ = v___x_3240_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5(lean_object* v_maxPrio_x3f_3244_, lean_object* v_a_3245_, lean_object* v_a_3246_){
_start:
{
if (lean_obj_tag(v_a_3245_) == 0)
{
lean_object* v___x_3247_; 
v___x_3247_ = l_List_reverse___redArg(v_a_3246_);
return v___x_3247_;
}
else
{
lean_object* v_head_3248_; lean_object* v_tail_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3261_; 
v_head_3248_ = lean_ctor_get(v_a_3245_, 0);
v_tail_3249_ = lean_ctor_get(v_a_3245_, 1);
v_isSharedCheck_3261_ = !lean_is_exclusive(v_a_3245_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3251_ = v_a_3245_;
v_isShared_3252_ = v_isSharedCheck_3261_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_tail_3249_);
lean_inc(v_head_3248_);
lean_dec(v_a_3245_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3261_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
lean_object* v_priority_3253_; lean_object* v___x_3254_; uint8_t v___x_3255_; 
v_priority_3253_ = lean_ctor_get(v_head_3248_, 2);
lean_inc(v_priority_3253_);
v___x_3254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3254_, 0, v_priority_3253_);
v___x_3255_ = l_instBEqOption_beq___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__4(v___x_3254_, v_maxPrio_x3f_3244_);
lean_dec_ref_known(v___x_3254_, 1);
if (v___x_3255_ == 0)
{
lean_del_object(v___x_3251_);
lean_dec(v_head_3248_);
v_a_3245_ = v_tail_3249_;
goto _start;
}
else
{
lean_object* v___x_3258_; 
if (v_isShared_3252_ == 0)
{
lean_ctor_set(v___x_3251_, 1, v_a_3246_);
v___x_3258_ = v___x_3251_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v_head_3248_);
lean_ctor_set(v_reuseFailAlloc_3260_, 1, v_a_3246_);
v___x_3258_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
v_a_3245_ = v_tail_3249_;
v_a_3246_ = v___x_3258_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5___boxed(lean_object* v_maxPrio_x3f_3262_, lean_object* v_a_3263_, lean_object* v_a_3264_){
_start:
{
lean_object* v_res_3265_; 
v_res_3265_ = l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5(v_maxPrio_x3f_3262_, v_a_3263_, v_a_3264_);
lean_dec(v_maxPrio_x3f_3262_);
return v_res_3265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_goalsAt_x3f(lean_object* v_text_3266_, lean_object* v_t_3267_, lean_object* v_hoverPos_3268_){
_start:
{
lean_object* v___x_3269_; lean_object* v_column_3270_; lean_object* v___f_3271_; lean_object* v_gs_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v_maxPrio_x3f_3275_; lean_object* v___x_3276_; 
lean_inc_ref(v_text_3266_);
v___x_3269_ = l_Lean_FileMap_toPosition(v_text_3266_, v_hoverPos_3268_);
v_column_3270_ = lean_ctor_get(v___x_3269_, 1);
lean_inc(v_column_3270_);
lean_dec_ref(v___x_3269_);
v___f_3271_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_goalsAt_x3f___lam__0___boxed), 7, 3);
lean_closure_set(v___f_3271_, 0, v_text_3266_);
lean_closure_set(v___f_3271_, 1, v_column_3270_);
lean_closure_set(v___f_3271_, 2, v_hoverPos_3268_);
v_gs_3272_ = l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(v___f_3271_, v_t_3267_);
v___x_3273_ = lean_box(0);
lean_inc(v_gs_3272_);
v___x_3274_ = l_List_mapTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__2(v_gs_3272_, v___x_3273_);
v_maxPrio_x3f_3275_ = l_List_max_x3f___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__3(v___x_3274_);
lean_dec(v___x_3274_);
v___x_3276_ = l_List_filterTR_loop___at___00Lean_Elab_InfoTree_goalsAt_x3f_spec__5(v_maxPrio_x3f_3275_, v_gs_3272_, v___x_3273_);
lean_dec(v_maxPrio_x3f_3275_);
return v___x_3276_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0(lean_object* v___x_3277_, uint8_t v___x_3278_, lean_object* v_a_3279_, lean_object* v_a_3280_){
_start:
{
if (lean_obj_tag(v_a_3279_) == 0)
{
lean_object* v___x_3281_; 
v___x_3281_ = l_List_reverse___redArg(v_a_3280_);
return v___x_3281_;
}
else
{
lean_object* v_head_3282_; lean_object* v_snd_3283_; lean_object* v_tail_3284_; lean_object* v___x_3286_; uint8_t v_isShared_3287_; uint8_t v_isSharedCheck_3299_; 
v_head_3282_ = lean_ctor_get(v_a_3279_, 0);
lean_inc(v_head_3282_);
v_snd_3283_ = lean_ctor_get(v_head_3282_, 1);
v_tail_3284_ = lean_ctor_get(v_a_3279_, 1);
v_isSharedCheck_3299_ = !lean_is_exclusive(v_a_3279_);
if (v_isSharedCheck_3299_ == 0)
{
lean_object* v_unused_3300_; 
v_unused_3300_ = lean_ctor_get(v_a_3279_, 0);
lean_dec(v_unused_3300_);
v___x_3286_ = v_a_3279_;
v_isShared_3287_ = v_isSharedCheck_3299_;
goto v_resetjp_3285_;
}
else
{
lean_inc(v_tail_3284_);
lean_dec(v_a_3279_);
v___x_3286_ = lean_box(0);
v_isShared_3287_ = v_isSharedCheck_3299_;
goto v_resetjp_3285_;
}
v_resetjp_3285_:
{
lean_object* v_info_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; uint8_t v___x_3292_; 
v_info_3288_ = lean_ctor_get(v_snd_3283_, 1);
v___x_3289_ = l_Lean_Elab_Info_stx(v_info_3288_);
v___x_3290_ = lean_unsigned_to_nat(0u);
v___x_3291_ = l_Lean_Syntax_getArg(v___x_3277_, v___x_3290_);
v___x_3292_ = l_Lean_Syntax_structEq(v___x_3289_, v___x_3291_);
lean_dec(v___x_3291_);
lean_dec(v___x_3289_);
if (v___x_3292_ == 0)
{
if (v___x_3278_ == 0)
{
lean_del_object(v___x_3286_);
lean_dec(v_head_3282_);
v_a_3279_ = v_tail_3284_;
goto _start;
}
else
{
lean_object* v___x_3295_; 
if (v_isShared_3287_ == 0)
{
lean_ctor_set(v___x_3286_, 1, v_a_3280_);
v___x_3295_ = v___x_3286_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3297_; 
v_reuseFailAlloc_3297_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3297_, 0, v_head_3282_);
lean_ctor_set(v_reuseFailAlloc_3297_, 1, v_a_3280_);
v___x_3295_ = v_reuseFailAlloc_3297_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
v_a_3279_ = v_tail_3284_;
v_a_3280_ = v___x_3295_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_3286_);
lean_dec(v_head_3282_);
v_a_3279_ = v_tail_3284_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0___boxed(lean_object* v___x_3301_, lean_object* v___x_3302_, lean_object* v_a_3303_, lean_object* v_a_3304_){
_start:
{
uint8_t v___x_1220__boxed_3305_; lean_object* v_res_3306_; 
v___x_1220__boxed_3305_ = lean_unbox(v___x_3302_);
v_res_3306_ = l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0(v___x_3301_, v___x_1220__boxed_3305_, v_a_3303_, v_a_3304_);
lean_dec(v___x_3301_);
return v_res_3306_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0(lean_object* v_ctx_3313_, lean_object* v_info_3314_, lean_object* v_children_3315_, lean_object* v_results_3316_){
_start:
{
lean_object* v___x_3317_; lean_object* v___x_3318_; uint8_t v___x_3319_; 
v___x_3317_ = l_Lean_Elab_Info_stx(v_info_3314_);
v___x_3318_ = ((lean_object*)(l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___closed__1));
lean_inc(v___x_3317_);
v___x_3319_ = l_Lean_Syntax_isOfKind(v___x_3317_, v___x_3318_);
if (v___x_3319_ == 0)
{
lean_dec(v___x_3317_);
return v_results_3316_;
}
else
{
lean_object* v___x_3320_; lean_object* v___x_3321_; uint8_t v___x_3322_; 
v___x_3320_ = lean_unsigned_to_nat(0u);
v___x_3321_ = l_Lean_Syntax_getArg(v___x_3317_, v___x_3320_);
v___x_3322_ = l_Lean_Syntax_isIdent(v___x_3321_);
lean_dec(v___x_3321_);
if (v___x_3322_ == 0)
{
lean_dec(v___x_3317_);
return v_results_3316_;
}
else
{
lean_object* v___x_3323_; lean_object* v___x_3324_; 
v___x_3323_ = lean_box(0);
v___x_3324_ = l_List_filterTR_loop___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__0(v___x_3317_, v___x_3322_, v_results_3316_, v___x_3323_);
lean_dec(v___x_3317_);
return v___x_3324_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0___boxed(lean_object* v_ctx_3325_, lean_object* v_info_3326_, lean_object* v_children_3327_, lean_object* v_results_3328_){
_start:
{
lean_object* v_res_3329_; 
v_res_3329_ = l_Lean_Elab_InfoTree_termGoalAt_x3f___lam__0(v_ctx_3325_, v_info_3326_, v_children_3327_, v_results_3328_);
lean_dec_ref(v_children_3327_);
lean_dec_ref(v_info_3326_);
lean_dec_ref(v_ctx_3325_);
return v_res_3329_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4(lean_object* v_x_3330_, lean_object* v_x_3331_){
_start:
{
if (lean_obj_tag(v_x_3330_) == 0)
{
if (lean_obj_tag(v_x_3331_) == 0)
{
uint8_t v___x_3332_; 
v___x_3332_ = 1;
return v___x_3332_;
}
else
{
uint8_t v___x_3333_; 
v___x_3333_ = 0;
return v___x_3333_;
}
}
else
{
if (lean_obj_tag(v_x_3331_) == 0)
{
uint8_t v___x_3334_; 
v___x_3334_ = 0;
return v___x_3334_;
}
else
{
lean_object* v_val_3335_; lean_object* v_val_3336_; uint8_t v___x_3337_; 
v_val_3335_ = lean_ctor_get(v_x_3330_, 0);
v_val_3336_ = lean_ctor_get(v_x_3331_, 0);
v___x_3337_ = l_Lean_Elab_instBEqHoverableInfoPrio_beq(v_val_3335_, v_val_3336_);
return v___x_3337_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4___boxed(lean_object* v_x_3338_, lean_object* v_x_3339_){
_start:
{
uint8_t v_res_3340_; lean_object* v_r_3341_; 
v_res_3340_ = l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4(v_x_3338_, v_x_3339_);
lean_dec(v_x_3339_);
lean_dec(v_x_3338_);
v_r_3341_ = lean_box(v_res_3340_);
return v_r_3341_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5(lean_object* v_maxPrio_x3f_3342_, lean_object* v_x_3343_){
_start:
{
if (lean_obj_tag(v_x_3343_) == 0)
{
lean_object* v___x_3344_; 
v___x_3344_ = lean_box(0);
return v___x_3344_;
}
else
{
lean_object* v_head_3345_; lean_object* v_tail_3346_; lean_object* v_fst_3347_; lean_object* v___x_3348_; uint8_t v___x_3349_; 
v_head_3345_ = lean_ctor_get(v_x_3343_, 0);
v_tail_3346_ = lean_ctor_get(v_x_3343_, 1);
v_fst_3347_ = lean_ctor_get(v_head_3345_, 0);
lean_inc(v_fst_3347_);
v___x_3348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3348_, 0, v_fst_3347_);
v___x_3349_ = l_instBEqOption_beq___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__4(v___x_3348_, v_maxPrio_x3f_3342_);
lean_dec_ref_known(v___x_3348_, 1);
if (v___x_3349_ == 0)
{
v_x_3343_ = v_tail_3346_;
goto _start;
}
else
{
lean_object* v___x_3351_; 
lean_inc(v_head_3345_);
v___x_3351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3351_, 0, v_head_3345_);
return v___x_3351_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5___boxed(lean_object* v_maxPrio_x3f_3352_, lean_object* v_x_3353_){
_start:
{
lean_object* v_res_3354_; 
v_res_3354_ = l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5(v_maxPrio_x3f_3352_, v_x_3353_);
lean_dec(v_x_3353_);
lean_dec(v_maxPrio_x3f_3352_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4(lean_object* v_x_3355_, lean_object* v_x_3356_){
_start:
{
if (lean_obj_tag(v_x_3356_) == 0)
{
lean_inc_ref(v_x_3355_);
return v_x_3355_;
}
else
{
lean_object* v_head_3357_; lean_object* v_tail_3358_; uint8_t v___x_3359_; 
v_head_3357_ = lean_ctor_get(v_x_3356_, 0);
v_tail_3358_ = lean_ctor_get(v_x_3356_, 1);
v___x_3359_ = l_Lean_Elab_instOrdHoverableInfoPrio___lam__0(v_x_3355_, v_head_3357_);
if (v___x_3359_ == 2)
{
v_x_3356_ = v_tail_3358_;
goto _start;
}
else
{
v_x_3355_ = v_head_3357_;
v_x_3356_ = v_tail_3358_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4___boxed(lean_object* v_x_3362_, lean_object* v_x_3363_){
_start:
{
lean_object* v_res_3364_; 
v_res_3364_ = l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4(v_x_3362_, v_x_3363_);
lean_dec(v_x_3363_);
lean_dec_ref(v_x_3362_);
return v_res_3364_;
}
}
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3(lean_object* v_x_3365_){
_start:
{
if (lean_obj_tag(v_x_3365_) == 0)
{
lean_object* v___x_3366_; 
v___x_3366_ = lean_box(0);
return v___x_3366_;
}
else
{
lean_object* v_head_3367_; lean_object* v_tail_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; 
v_head_3367_ = lean_ctor_get(v_x_3365_, 0);
v_tail_3368_ = lean_ctor_get(v_x_3365_, 1);
v___x_3369_ = l_List_foldl___at___00List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3_spec__4(v_head_3367_, v_tail_3368_);
v___x_3370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3370_, 0, v___x_3369_);
return v___x_3370_;
}
}
}
LEAN_EXPORT lean_object* l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3___boxed(lean_object* v_x_3371_){
_start:
{
lean_object* v_res_3372_; 
v_res_3372_ = l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3(v_x_3371_);
lean_dec(v_x_3371_);
return v_res_3372_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__1(lean_object* v_a_3373_, lean_object* v_a_3374_){
_start:
{
if (lean_obj_tag(v_a_3373_) == 0)
{
lean_object* v___x_3375_; 
v___x_3375_ = lean_array_to_list(v_a_3374_);
return v___x_3375_;
}
else
{
lean_object* v_head_3376_; 
v_head_3376_ = lean_ctor_get(v_a_3373_, 0);
if (lean_obj_tag(v_head_3376_) == 0)
{
lean_object* v_tail_3377_; 
v_tail_3377_ = lean_ctor_get(v_a_3373_, 1);
lean_inc(v_tail_3377_);
lean_dec_ref_known(v_a_3373_, 2);
v_a_3373_ = v_tail_3377_;
goto _start;
}
else
{
lean_object* v_val_3379_; 
v_val_3379_ = lean_ctor_get(v_head_3376_, 0);
if (lean_obj_tag(v_val_3379_) == 0)
{
lean_object* v_tail_3380_; 
v_tail_3380_ = lean_ctor_get(v_a_3373_, 1);
lean_inc(v_tail_3380_);
lean_dec_ref_known(v_a_3373_, 2);
v_a_3373_ = v_tail_3380_;
goto _start;
}
else
{
lean_object* v_tail_3382_; lean_object* v_val_3383_; lean_object* v___x_3384_; 
lean_inc_ref(v_val_3379_);
v_tail_3382_ = lean_ctor_get(v_a_3373_, 1);
lean_inc(v_tail_3382_);
lean_dec_ref_known(v_a_3373_, 2);
v_val_3383_ = lean_ctor_get(v_val_3379_, 0);
lean_inc(v_val_3383_);
lean_dec_ref_known(v_val_3379_, 1);
v___x_3384_ = lean_array_push(v_a_3374_, v_val_3383_);
v_a_3373_ = v_tail_3382_;
v_a_3374_ = v___x_3384_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__2(lean_object* v_a_3386_, lean_object* v_a_3387_){
_start:
{
if (lean_obj_tag(v_a_3386_) == 0)
{
lean_object* v___x_3388_; 
v___x_3388_ = l_List_reverse___redArg(v_a_3387_);
return v___x_3388_;
}
else
{
lean_object* v_head_3389_; lean_object* v_tail_3390_; lean_object* v___x_3392_; uint8_t v_isShared_3393_; uint8_t v_isSharedCheck_3399_; 
v_head_3389_ = lean_ctor_get(v_a_3386_, 0);
v_tail_3390_ = lean_ctor_get(v_a_3386_, 1);
v_isSharedCheck_3399_ = !lean_is_exclusive(v_a_3386_);
if (v_isSharedCheck_3399_ == 0)
{
v___x_3392_ = v_a_3386_;
v_isShared_3393_ = v_isSharedCheck_3399_;
goto v_resetjp_3391_;
}
else
{
lean_inc(v_tail_3390_);
lean_inc(v_head_3389_);
lean_dec(v_a_3386_);
v___x_3392_ = lean_box(0);
v_isShared_3393_ = v_isSharedCheck_3399_;
goto v_resetjp_3391_;
}
v_resetjp_3391_:
{
lean_object* v_fst_3394_; lean_object* v___x_3396_; 
v_fst_3394_ = lean_ctor_get(v_head_3389_, 0);
lean_inc(v_fst_3394_);
lean_dec(v_head_3389_);
if (v_isShared_3393_ == 0)
{
lean_ctor_set(v___x_3392_, 1, v_a_3387_);
lean_ctor_set(v___x_3392_, 0, v_fst_3394_);
v___x_3396_ = v___x_3392_;
goto v_reusejp_3395_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v_fst_3394_);
lean_ctor_set(v_reuseFailAlloc_3398_, 1, v_a_3387_);
v___x_3396_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3395_;
}
v_reusejp_3395_:
{
v_a_3386_ = v_tail_3390_;
v_a_3387_ = v___x_3396_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1(lean_object* v_filter_3400_, lean_object* v_hoverPos_3401_, uint8_t v_includeStop_3402_, lean_object* v_ctx_3403_, lean_object* v_info_3404_, lean_object* v_children_3405_, lean_object* v_results_3406_){
_start:
{
lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v_maxPrio_x3f_3412_; lean_object* v_bestResult_x3f_3413_; 
v___x_3407_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__4___closed__0));
v___x_3408_ = l_List_filterMapTR_go___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__1(v_results_3406_, v___x_3407_);
lean_inc_ref(v_children_3405_);
lean_inc_ref(v_info_3404_);
lean_inc_ref(v_ctx_3403_);
v___x_3409_ = lean_apply_4(v_filter_3400_, v_ctx_3403_, v_info_3404_, v_children_3405_, v___x_3408_);
v___x_3410_ = lean_box(0);
lean_inc(v___x_3409_);
v___x_3411_ = l_List_mapTR_loop___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__2(v___x_3409_, v___x_3410_);
v_maxPrio_x3f_3412_ = l_List_max_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__3(v___x_3411_);
lean_dec(v___x_3411_);
v_bestResult_x3f_3413_ = l_List_find_x3f___at___00Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1_spec__5(v_maxPrio_x3f_3412_, v___x_3409_);
lean_dec(v___x_3409_);
lean_dec(v_maxPrio_x3f_3412_);
if (lean_obj_tag(v_bestResult_x3f_3413_) == 1)
{
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
return v_bestResult_x3f_3413_;
}
else
{
lean_object* v___x_3414_; lean_object* v___x_3415_; uint8_t v___x_3416_; 
lean_dec(v_bestResult_x3f_3413_);
v___x_3414_ = l_Lean_Elab_Info_stx(v_info_3404_);
v___x_3415_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__1));
lean_inc(v___x_3414_);
v___x_3416_ = l_Lean_Syntax_isOfKind(v___x_3414_, v___x_3415_);
if (v___x_3416_ == 0)
{
lean_object* v___y_3418_; uint8_t v___y_3419_; uint8_t v___y_3420_; uint8_t v___y_3421_; lean_object* v___y_3427_; uint8_t v___y_3428_; uint8_t v___y_3429_; uint8_t v___y_3430_; uint8_t v___y_3431_; uint8_t v___y_3433_; uint8_t v___y_3434_; uint8_t v___y_3435_; uint8_t v___y_3450_; lean_object* v___x_3453_; 
lean_inc_ref(v_info_3404_);
v___x_3453_ = l_Lean_Elab_Info_toElabInfo_x3f(v_info_3404_);
if (lean_obj_tag(v___x_3453_) == 0)
{
v___y_3450_ = v___x_3416_;
goto v___jp_3449_;
}
else
{
lean_object* v_val_3454_; lean_object* v_elaborator_3455_; lean_object* v___x_3456_; uint8_t v___x_3457_; 
v_val_3454_ = lean_ctor_get(v___x_3453_, 0);
lean_inc(v_val_3454_);
lean_dec_ref_known(v___x_3453_, 1);
v_elaborator_3455_ = lean_ctor_get(v_val_3454_, 0);
lean_inc(v_elaborator_3455_);
lean_dec(v_val_3454_);
v___x_3456_ = ((lean_object*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___redArg___lam__3___closed__6));
v___x_3457_ = lean_name_eq(v_elaborator_3455_, v___x_3456_);
lean_dec(v_elaborator_3455_);
if (v___x_3457_ == 0)
{
v___y_3450_ = v___x_3457_;
goto v___jp_3449_;
}
else
{
lean_object* v___x_3458_; 
lean_dec(v___x_3414_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3458_ = lean_box(0);
return v___x_3458_;
}
}
v___jp_3417_:
{
lean_object* v_priority_3422_; lean_object* v_result_3423_; lean_object* v___x_3424_; lean_object* v___x_3425_; 
v_priority_3422_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_priority_3422_, 0, v___y_3418_);
lean_ctor_set_uint8(v_priority_3422_, sizeof(void*)*1, v___y_3419_);
lean_ctor_set_uint8(v_priority_3422_, sizeof(void*)*1 + 1, v___y_3420_);
lean_ctor_set_uint8(v_priority_3422_, sizeof(void*)*1 + 2, v___y_3421_);
v_result_3423_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_result_3423_, 0, v_ctx_3403_);
lean_ctor_set(v_result_3423_, 1, v_info_3404_);
lean_ctor_set(v_result_3423_, 2, v_children_3405_);
v___x_3424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3424_, 0, v_priority_3422_);
lean_ctor_set(v___x_3424_, 1, v_result_3423_);
v___x_3425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3425_, 0, v___x_3424_);
return v___x_3425_;
}
v___jp_3426_:
{
if (lean_obj_tag(v_info_3404_) == 2)
{
v___y_3418_ = v___y_3427_;
v___y_3419_ = v___y_3429_;
v___y_3420_ = v___y_3431_;
v___y_3421_ = v___y_3428_;
goto v___jp_3417_;
}
else
{
v___y_3418_ = v___y_3427_;
v___y_3419_ = v___y_3429_;
v___y_3420_ = v___y_3431_;
v___y_3421_ = v___y_3430_;
goto v___jp_3417_;
}
}
v___jp_3432_:
{
lean_object* v___x_3436_; 
v___x_3436_ = l_Lean_Syntax_getRange_x3f(v___x_3414_, v___y_3433_);
lean_dec(v___x_3414_);
if (lean_obj_tag(v___x_3436_) == 1)
{
lean_object* v_val_3437_; uint8_t v___x_3438_; 
v_val_3437_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_val_3437_);
lean_dec_ref_known(v___x_3436_, 1);
v___x_3438_ = l_Lean_Syntax_Range_contains(v_val_3437_, v_hoverPos_3401_, v_includeStop_3402_);
if (v___x_3438_ == 0)
{
lean_object* v___x_3439_; 
lean_dec(v_val_3437_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3439_ = lean_box(0);
return v___x_3439_;
}
else
{
if (v___y_3434_ == 0)
{
if (v___y_3435_ == 0)
{
lean_object* v___x_3440_; 
lean_dec(v_val_3437_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3440_ = lean_box(0);
return v___x_3440_;
}
else
{
lean_object* v_start_3441_; lean_object* v_stop_3442_; uint8_t v_decide_3443_; lean_object* v___x_3444_; 
v_start_3441_ = lean_ctor_get(v_val_3437_, 0);
lean_inc(v_start_3441_);
v_stop_3442_ = lean_ctor_get(v_val_3437_, 1);
lean_inc(v_stop_3442_);
lean_dec(v_val_3437_);
v_decide_3443_ = lean_nat_dec_eq(v_stop_3442_, v_hoverPos_3401_);
v___x_3444_ = lean_nat_sub(v_stop_3442_, v_start_3441_);
lean_dec(v_start_3441_);
lean_dec(v_stop_3442_);
if (lean_obj_tag(v_info_3404_) == 1)
{
lean_object* v_i_3445_; lean_object* v_expr_3446_; 
v_i_3445_ = lean_ctor_get(v_info_3404_, 0);
v_expr_3446_ = lean_ctor_get(v_i_3445_, 3);
if (lean_obj_tag(v_expr_3446_) == 1)
{
v___y_3427_ = v___x_3444_;
v___y_3428_ = v___y_3433_;
v___y_3429_ = v_decide_3443_;
v___y_3430_ = v___y_3434_;
v___y_3431_ = v___y_3433_;
goto v___jp_3426_;
}
else
{
v___y_3427_ = v___x_3444_;
v___y_3428_ = v___y_3433_;
v___y_3429_ = v_decide_3443_;
v___y_3430_ = v___y_3434_;
v___y_3431_ = v___y_3434_;
goto v___jp_3426_;
}
}
else
{
v___y_3427_ = v___x_3444_;
v___y_3428_ = v___y_3433_;
v___y_3429_ = v_decide_3443_;
v___y_3430_ = v___y_3434_;
v___y_3431_ = v___y_3434_;
goto v___jp_3426_;
}
}
}
else
{
lean_object* v___x_3447_; 
lean_dec(v_val_3437_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3447_ = lean_box(0);
return v___x_3447_;
}
}
}
else
{
lean_object* v___x_3448_; 
lean_dec(v___x_3436_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3448_ = lean_box(0);
return v___x_3448_;
}
}
v___jp_3449_:
{
uint8_t v___x_3451_; 
v___x_3451_ = 1;
switch(lean_obj_tag(v_info_3404_))
{
case 7:
{
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___x_3451_;
goto v___jp_3432_;
}
case 5:
{
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___x_3451_;
goto v___jp_3432_;
}
case 6:
{
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___x_3451_;
goto v___jp_3432_;
}
default: 
{
if (v___y_3450_ == 0)
{
lean_object* v___x_3452_; 
lean_inc_ref(v_info_3404_);
v___x_3452_ = l_Lean_Elab_Info_toElabInfo_x3f(v_info_3404_);
if (lean_obj_tag(v___x_3452_) == 0)
{
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___y_3450_;
goto v___jp_3432_;
}
else
{
lean_dec_ref_known(v___x_3452_, 1);
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___x_3451_;
goto v___jp_3432_;
}
}
else
{
v___y_3433_ = v___x_3451_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___y_3450_;
goto v___jp_3432_;
}
}
}
}
}
else
{
lean_object* v___x_3459_; 
lean_dec(v___x_3414_);
lean_dec_ref(v_children_3405_);
lean_dec_ref(v_info_3404_);
lean_dec_ref(v_ctx_3403_);
v___x_3459_ = lean_box(0);
return v___x_3459_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1___boxed(lean_object* v_filter_3460_, lean_object* v_hoverPos_3461_, lean_object* v_includeStop_3462_, lean_object* v_ctx_3463_, lean_object* v_info_3464_, lean_object* v_children_3465_, lean_object* v_results_3466_){
_start:
{
uint8_t v_includeStop_boxed_3467_; lean_object* v_res_3468_; 
v_includeStop_boxed_3467_ = lean_unbox(v_includeStop_3462_);
v_res_3468_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1(v_filter_3460_, v_hoverPos_3461_, v_includeStop_boxed_3467_, v_ctx_3463_, v_info_3464_, v_children_3465_, v_results_3466_);
lean_dec(v_hoverPos_3461_);
return v_res_3468_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1(lean_object* v_t_3469_, lean_object* v_hoverPos_3470_, uint8_t v_includeStop_3471_, lean_object* v_filter_3472_){
_start:
{
lean_object* v___f_3473_; lean_object* v___x_3474_; lean_object* v_postNode_3475_; lean_object* v___x_3476_; lean_object* v___x_3477_; 
v___f_3473_ = ((lean_object*)(l_Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0___redArg___closed__0));
v___x_3474_ = lean_box(v_includeStop_3471_);
v_postNode_3475_ = lean_alloc_closure((void*)(l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___lam__1___boxed), 7, 3);
lean_closure_set(v_postNode_3475_, 0, v_filter_3472_);
lean_closure_set(v_postNode_3475_, 1, v_hoverPos_3470_);
lean_closure_set(v_postNode_3475_, 2, v___x_3474_);
v___x_3476_ = lean_box(0);
v___x_3477_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go___at___00Lean_Elab_InfoTree_collectNodesBottomUpM___at___00Lean_Elab_InfoTree_collectNodesBottomUp_spec__0_spec__2___redArg(v___f_3473_, v_postNode_3475_, v___x_3476_, v_t_3469_);
if (lean_obj_tag(v___x_3477_) == 0)
{
return v___x_3476_;
}
else
{
lean_object* v_val_3478_; 
v_val_3478_ = lean_ctor_get(v___x_3477_, 0);
lean_inc(v_val_3478_);
lean_dec_ref_known(v___x_3477_, 1);
if (lean_obj_tag(v_val_3478_) == 0)
{
return v___x_3476_;
}
else
{
lean_object* v_val_3479_; lean_object* v___x_3481_; uint8_t v_isShared_3482_; uint8_t v_isSharedCheck_3491_; 
v_val_3479_ = lean_ctor_get(v_val_3478_, 0);
v_isSharedCheck_3491_ = !lean_is_exclusive(v_val_3478_);
if (v_isSharedCheck_3491_ == 0)
{
v___x_3481_ = v_val_3478_;
v_isShared_3482_ = v_isSharedCheck_3491_;
goto v_resetjp_3480_;
}
else
{
lean_inc(v_val_3479_);
lean_dec(v_val_3478_);
v___x_3481_ = lean_box(0);
v_isShared_3482_ = v_isSharedCheck_3491_;
goto v_resetjp_3480_;
}
v_resetjp_3480_:
{
lean_object* v_snd_3483_; lean_object* v_info_3484_; lean_object* v___x_3486_; 
v_snd_3483_ = lean_ctor_get(v_val_3479_, 1);
lean_inc(v_snd_3483_);
lean_dec(v_val_3479_);
v_info_3484_ = lean_ctor_get(v_snd_3483_, 1);
lean_inc_ref(v_info_3484_);
if (v_isShared_3482_ == 0)
{
lean_ctor_set(v___x_3481_, 0, v_snd_3483_);
v___x_3486_ = v___x_3481_;
goto v_reusejp_3485_;
}
else
{
lean_object* v_reuseFailAlloc_3490_; 
v_reuseFailAlloc_3490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3490_, 0, v_snd_3483_);
v___x_3486_ = v_reuseFailAlloc_3490_;
goto v_reusejp_3485_;
}
v_reusejp_3485_:
{
if (lean_obj_tag(v_info_3484_) == 1)
{
lean_object* v_i_3487_; lean_object* v_expr_3488_; uint8_t v___x_3489_; 
v_i_3487_ = lean_ctor_get(v_info_3484_, 0);
lean_inc_ref(v_i_3487_);
lean_dec_ref_known(v_info_3484_, 1);
v_expr_3488_ = lean_ctor_get(v_i_3487_, 3);
lean_inc_ref(v_expr_3488_);
lean_dec_ref(v_i_3487_);
v___x_3489_ = l_Lean_Expr_isSyntheticSorry(v_expr_3488_);
lean_dec_ref(v_expr_3488_);
if (v___x_3489_ == 0)
{
return v___x_3486_;
}
else
{
lean_dec_ref(v___x_3486_);
return v___x_3476_;
}
}
else
{
lean_dec_ref(v_info_3484_);
return v___x_3486_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1___boxed(lean_object* v_t_3492_, lean_object* v_hoverPos_3493_, lean_object* v_includeStop_3494_, lean_object* v_filter_3495_){
_start:
{
uint8_t v_includeStop_boxed_3496_; lean_object* v_res_3497_; 
v_includeStop_boxed_3496_ = lean_unbox(v_includeStop_3494_);
v_res_3497_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1(v_t_3492_, v_hoverPos_3493_, v_includeStop_boxed_3496_, v_filter_3495_);
return v_res_3497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_InfoTree_termGoalAt_x3f(lean_object* v_t_3499_, lean_object* v_hoverPos_3500_){
_start:
{
lean_object* v_filter_3501_; uint8_t v___x_3502_; lean_object* v___x_3503_; 
v_filter_3501_ = ((lean_object*)(l_Lean_Elab_InfoTree_termGoalAt_x3f___closed__0));
v___x_3502_ = 1;
v___x_3503_ = l_Lean_Elab_InfoTree_hoverableInfoAtM_x3f___at___00Lean_Elab_InfoTree_termGoalAt_x3f_spec__1(v_t_3499_, v_hoverPos_3500_, v___x_3502_, v_filter_3501_);
return v___x_3503_;
}
}
lean_object* runtime_initialize_Lean_DocString(uint8_t builtin);
lean_object* runtime_initialize_Lean_PrettyPrinter(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_InfoTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Elab_instLEHoverableInfoPrio = _init_l_Lean_Elab_instLEHoverableInfoPrio();
lean_mark_persistent(l_Lean_Elab_instLEHoverableInfoPrio);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_InfoTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_DocString(uint8_t builtin);
lean_object* initialize_Lean_PrettyPrinter(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_InfoTree_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_DocString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_PrettyPrinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_InfoTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_InfoTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_InfoTree_Util(builtin);
}
#ifdef __cplusplus
}
#endif
