// Lean compiler output
// Module: Lean.Meta.InferType
// Imports: public import Lean.Data.LBool public import Lean.Meta.Basic import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Expr_looseBVarRange(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_lift_loose_bvars(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_beq___boxed(lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ExprStructEq_hash___boxed(lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MonadStateCacheT_instMonad___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
uint8_t l_Lean_Expr_isBVar(lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(lean_object*, lean_object*);
lean_object* l_Lean_Expr_betaRev(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* lean_expr_instantiate_rev_range(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_consumeMData(lean_object*);
uint8_t l_Lean_Expr_isLambda(lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppRange(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* lean_instantiate_level_mvars(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_instMonadExceptOfEIO___redArg();
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_whnfD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Level_isAlwaysZero(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Context_config(lean_object*);
uint8_t l_Lean_Meta_TransparencyMode_lt(uint8_t, uint8_t);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Meta_instBEqEtaStructMode_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_ConfigWithKey_setTransparency(uint8_t, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkBVar(lean_object*);
lean_object* lean_local_ctx_find(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_throwUnknown___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_MetavarContext_findDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Lean_Core_instantiateTypeLevelParams___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_IO_CancelToken_isSet(lean_object*);
extern lean_object* l_Lean_interruptExceptionId;
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_Meta_mkExprConfigCacheKey___redArg(lean_object*, lean_object*);
uint8_t lean_expr_equal_budgeted(lean_object*, lean_object*, size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Level_normalize(lean_object*);
lean_object* l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshLevelMVar(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_Literal_type(lean_object*);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_mkProj(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* lean_expr_consume_type_annotations(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Bool_toLBool(uint8_t);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_Lean_Level_instantiateParams(lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadRefCoreM;
extern lean_object* l_Lean_Core_instAddMessageContextCoreM;
lean_object* l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Lean_throwInterruptException___redArg(lean_object*);
lean_object* l_Lean_Meta_instHashableExprConfigCacheKey___private__1___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Level_isNeverZero(lean_object*);
uint8_t l_Lean_Level_isZero(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0_value;
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ExprStructEq_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9_value;
static const lean_closure_object l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "_private.Lean.Meta.InferType.0.Lean.Expr.instantiateBetaRevRange.visit"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Lean.Meta.InferType"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "application expected"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "_private.Lean.Expr.0.Lean.Expr.updateApp!Impl"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1_value;
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Lean.Expr"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_instantiateBetaRevRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Lean.Expr.instantiateBetaRevRange"};
static const lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__0 = (const lean_object*)&l_Lean_Expr_instantiateBetaRevRange___closed__0_value;
static const lean_string_object l_Lean_Expr_instantiateBetaRevRange___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 42, .m_data = "assertion violation: stop ≤ args.size\n    "};
static const lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__1 = (const lean_object*)&l_Lean_Expr_instantiateBetaRevRange___closed__1_value;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__2;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__3;
static lean_once_cell_t l_Lean_Expr_instantiateBetaRevRange___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_instantiateBetaRevRange___closed__4;
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwFunctionExpected___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "function expected"};
static const lean_object* l_Lean_Meta_throwFunctionExpected___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwFunctionExpected___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwFunctionExpected___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwFunctionExpected___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferAppType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferAppType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "incorrect number of universe levels "};
static const lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_applyList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_inferProjType___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "invalid projection"};
static const lean_object* l_Lean_Meta_inferProjType___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_inferProjType___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_inferProjType___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_inferProjType___lam__0___closed__1;
static const lean_string_object l_Lean_Meta_inferProjType___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "\nfrom type"};
static const lean_object* l_Lean_Meta_inferProjType___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_inferProjType___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_inferProjType___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_inferProjType___lam__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_inferProjType___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_inferProjType___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwTypeExpected___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "type expected"};
static const lean_object* l_Lean_Meta_throwTypeExpected___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwTypeExpected___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwTypeExpected___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwTypeExpected___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_throwUnknownMVar___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unknown metavariable '\?"};
static const lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_throwUnknownMVar___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_throwUnknownMVar___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__1;
static const lean_string_object l_Lean_Meta_throwUnknownMVar___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_throwUnknownMVar___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_throwUnknownMVar___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_throwUnknownMVar___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11_value;
static const lean_closure_object l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instHashableExprConfigCacheKey___private__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize(lean_object*, lean_object*, uint64_t, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unexpected bound variable "};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_isPropQuick___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_isPropQuick___closed__0 = (const lean_object*)&l_Lean_Meta_isPropQuick___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool___boxed(lean_object*);
static const lean_string_object l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "outParam"};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unexpected dependent type "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "type "};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__1;
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " does not have "};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__2 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__3;
static const lean_string_object l_Lean_Meta_arrowDomainsN___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = " parameters"};
static const lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__4 = (const lean_object*)&l_Lean_Meta_arrowDomainsN___lam__0___closed__4_value;
static lean_once_cell_t l_Lean_Meta_arrowDomainsN___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_arrowDomainsN___lam__0___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(lean_object* v_start_1_, lean_object* v_stop_2_, lean_object* v_args_3_, lean_object* v_vidx_4_, lean_object* v_offset_5_){
_start:
{
lean_object* v_n_6_; lean_object* v___x_7_; uint8_t v___x_8_; 
v_n_6_ = lean_nat_sub(v_stop_2_, v_start_1_);
v___x_7_ = lean_nat_add(v_offset_5_, v_n_6_);
v___x_8_ = lean_nat_dec_lt(v_vidx_4_, v___x_7_);
lean_dec(v___x_7_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = lean_nat_sub(v_vidx_4_, v_n_6_);
lean_dec(v_n_6_);
v___x_10_ = l_Lean_Expr_bvar___override(v___x_9_);
return v___x_10_;
}
else
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
lean_dec(v_n_6_);
v___x_11_ = l_Lean_instInhabitedExpr;
v___x_12_ = lean_nat_sub(v_vidx_4_, v_offset_5_);
v___x_13_ = lean_nat_sub(v_stop_2_, v___x_12_);
lean_dec(v___x_12_);
v___x_14_ = lean_unsigned_to_nat(1u);
v___x_15_ = lean_nat_sub(v___x_13_, v___x_14_);
lean_dec(v___x_13_);
v___x_16_ = lean_array_get_borrowed(v___x_11_, v_args_3_, v___x_15_);
lean_dec(v___x_15_);
v___x_17_ = lean_unsigned_to_nat(0u);
v___x_18_ = lean_expr_lift_loose_bvars(v___x_16_, v___x_17_, v_offset_5_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar___boxed(lean_object* v_start_19_, lean_object* v_stop_20_, lean_object* v_args_21_, lean_object* v_vidx_22_, lean_object* v_offset_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(v_start_19_, v_stop_20_, v_args_21_, v_vidx_22_, v_offset_23_);
lean_dec(v_offset_23_);
lean_dec(v_vidx_22_);
lean_dec_ref(v_args_21_);
lean_dec(v_stop_20_);
lean_dec(v_start_19_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(lean_object* v_x_25_, lean_object* v_x_26_){
_start:
{
if (lean_obj_tag(v_x_26_) == 0)
{
return v_x_25_;
}
else
{
lean_object* v_key_27_; lean_object* v_value_28_; lean_object* v_tail_29_; lean_object* v___x_31_; uint8_t v_isShared_32_; uint8_t v_isSharedCheck_56_; 
v_key_27_ = lean_ctor_get(v_x_26_, 0);
v_value_28_ = lean_ctor_get(v_x_26_, 1);
v_tail_29_ = lean_ctor_get(v_x_26_, 2);
v_isSharedCheck_56_ = !lean_is_exclusive(v_x_26_);
if (v_isSharedCheck_56_ == 0)
{
v___x_31_ = v_x_26_;
v_isShared_32_ = v_isSharedCheck_56_;
goto v_resetjp_30_;
}
else
{
lean_inc(v_tail_29_);
lean_inc(v_value_28_);
lean_inc(v_key_27_);
lean_dec(v_x_26_);
v___x_31_ = lean_box(0);
v_isShared_32_ = v_isSharedCheck_56_;
goto v_resetjp_30_;
}
v_resetjp_30_:
{
lean_object* v_fst_33_; lean_object* v_snd_34_; lean_object* v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; uint64_t v___x_38_; uint64_t v___x_39_; uint64_t v___x_40_; uint64_t v_fold_41_; uint64_t v___x_42_; uint64_t v___x_43_; uint64_t v___x_44_; size_t v___x_45_; size_t v___x_46_; size_t v___x_47_; size_t v___x_48_; size_t v___x_49_; lean_object* v___x_50_; lean_object* v___x_52_; 
v_fst_33_ = lean_ctor_get(v_key_27_, 0);
v_snd_34_ = lean_ctor_get(v_key_27_, 1);
v___x_35_ = lean_array_get_size(v_x_25_);
v___x_36_ = l_Lean_ExprStructEq_hash(v_fst_33_);
v___x_37_ = lean_uint64_of_nat(v_snd_34_);
v___x_38_ = lean_uint64_mix_hash(v___x_36_, v___x_37_);
v___x_39_ = 32ULL;
v___x_40_ = lean_uint64_shift_right(v___x_38_, v___x_39_);
v_fold_41_ = lean_uint64_xor(v___x_38_, v___x_40_);
v___x_42_ = 16ULL;
v___x_43_ = lean_uint64_shift_right(v_fold_41_, v___x_42_);
v___x_44_ = lean_uint64_xor(v_fold_41_, v___x_43_);
v___x_45_ = lean_uint64_to_usize(v___x_44_);
v___x_46_ = lean_usize_of_nat(v___x_35_);
v___x_47_ = ((size_t)1ULL);
v___x_48_ = lean_usize_sub(v___x_46_, v___x_47_);
v___x_49_ = lean_usize_land(v___x_45_, v___x_48_);
v___x_50_ = lean_array_uget_borrowed(v_x_25_, v___x_49_);
lean_inc(v___x_50_);
if (v_isShared_32_ == 0)
{
lean_ctor_set(v___x_31_, 2, v___x_50_);
v___x_52_ = v___x_31_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_55_; 
v_reuseFailAlloc_55_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_55_, 0, v_key_27_);
lean_ctor_set(v_reuseFailAlloc_55_, 1, v_value_28_);
lean_ctor_set(v_reuseFailAlloc_55_, 2, v___x_50_);
v___x_52_ = v_reuseFailAlloc_55_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
lean_object* v___x_53_; 
v___x_53_ = lean_array_uset(v_x_25_, v___x_49_, v___x_52_);
v_x_25_ = v___x_53_;
v_x_26_ = v_tail_29_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize(size_t v_i_57_, lean_object* v_source_58_, lean_object* v_target_59_){
_start:
{
size_t v___x_60_; uint8_t v___x_61_; 
v___x_60_ = lean_array_size(v_source_58_);
v___x_61_ = lean_usize_dec_lt(v_i_57_, v___x_60_);
if (v___x_61_ == 0)
{
lean_dec_ref(v_source_58_);
return v_target_59_;
}
else
{
lean_object* v_es_62_; lean_object* v___x_63_; lean_object* v_source_64_; lean_object* v_target_65_; size_t v___x_66_; size_t v___x_67_; 
v_es_62_ = lean_array_uget(v_source_58_, v_i_57_);
v___x_63_ = lean_box(0);
v_source_64_ = lean_array_uset(v_source_58_, v_i_57_, v___x_63_);
v_target_65_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(v_target_59_, v_es_62_);
v___x_66_ = ((size_t)1ULL);
v___x_67_ = lean_usize_add(v_i_57_, v___x_66_);
v_i_57_ = v___x_67_;
v_source_58_ = v_source_64_;
v_target_59_ = v_target_65_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(lean_object* v_i_69_, lean_object* v_source_70_, lean_object* v_target_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lean_is_scalar(v_i_69_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; uint8_t v___x_74_; 
v___x_73_ = lean_array_get_size(v_source_70_);
v___x_74_ = lean_nat_dec_lt(v_i_69_, v___x_73_);
if (v___x_74_ == 0)
{
lean_dec_ref(v_source_70_);
lean_dec(v_i_69_);
return v_target_71_;
}
else
{
lean_object* v_es_75_; lean_object* v___x_76_; lean_object* v_source_77_; lean_object* v_target_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v_es_75_ = lean_array_fget(v_source_70_, v_i_69_);
v___x_76_ = lean_box(0);
v_source_77_ = lean_array_fset(v_source_70_, v_i_69_, v___x_76_);
v_target_78_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(v_target_71_, v_es_75_);
v___x_79_ = lean_unsigned_to_nat(1u);
v___x_80_ = lean_nat_add(v_i_69_, v___x_79_);
lean_dec(v_i_69_);
v_i_69_ = v___x_80_;
v_source_70_ = v_source_77_;
v_target_71_ = v_target_78_;
goto _start;
}
}
else
{
size_t v___x_82_; lean_object* v___x_83_; 
v___x_82_ = lean_usize_of_nat(v_i_69_);
lean_dec(v_i_69_);
v___x_83_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize(v___x_82_, v_source_70_, v_target_71_);
return v___x_83_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize___boxed(lean_object* v_i_84_, lean_object* v_source_85_, lean_object* v_target_86_){
_start:
{
size_t v_i_boxed_87_; lean_object* v_res_88_; 
v_i_boxed_87_ = lean_unbox_usize(v_i_84_);
lean_dec(v_i_84_);
v_res_88_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg___usize(v_i_boxed_87_, v_source_85_, v_target_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(lean_object* v_data_89_){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v_nbuckets_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v___x_90_ = lean_array_get_size(v_data_89_);
v___x_91_ = lean_unsigned_to_nat(2u);
v_nbuckets_92_ = lean_nat_mul(v___x_90_, v___x_91_);
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = lean_box(0);
v___x_95_ = lean_mk_array(v_nbuckets_92_, v___x_94_);
v___x_96_ = lean_array_propagate_mark(v_data_89_, v___x_95_);
v___x_97_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(v___x_93_, v_data_89_, v___x_96_);
return v___x_97_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(lean_object* v_fst_98_, lean_object* v_snd_99_, lean_object* v_x_100_){
_start:
{
if (lean_obj_tag(v_x_100_) == 0)
{
uint8_t v___x_101_; 
v___x_101_ = 0;
return v___x_101_;
}
else
{
lean_object* v_key_102_; lean_object* v_tail_103_; lean_object* v_fst_104_; lean_object* v_snd_105_; uint8_t v___x_106_; 
v_key_102_ = lean_ctor_get(v_x_100_, 0);
v_tail_103_ = lean_ctor_get(v_x_100_, 2);
v_fst_104_ = lean_ctor_get(v_key_102_, 0);
v_snd_105_ = lean_ctor_get(v_key_102_, 1);
v___x_106_ = l_Lean_ExprStructEq_beq(v_fst_104_, v_fst_98_);
if (v___x_106_ == 0)
{
v_x_100_ = v_tail_103_;
goto _start;
}
else
{
uint8_t v___x_108_; 
v___x_108_ = lean_nat_dec_eq(v_snd_105_, v_snd_99_);
if (v___x_108_ == 0)
{
v_x_100_ = v_tail_103_;
goto _start;
}
else
{
return v___x_108_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg___boxed(lean_object* v_fst_110_, lean_object* v_snd_111_, lean_object* v_x_112_){
_start:
{
uint8_t v_res_113_; lean_object* v_r_114_; 
v_res_113_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(v_fst_110_, v_snd_111_, v_x_112_);
lean_dec(v_x_112_);
lean_dec(v_snd_111_);
lean_dec_ref(v_fst_110_);
v_r_114_ = lean_box(v_res_113_);
return v_r_114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(lean_object* v_a_115_, lean_object* v_b_116_, lean_object* v_x_117_){
_start:
{
if (lean_obj_tag(v_x_117_) == 0)
{
lean_dec(v_b_116_);
lean_dec_ref(v_a_115_);
return v_x_117_;
}
else
{
lean_object* v_key_118_; lean_object* v_value_119_; lean_object* v_tail_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_136_; 
v_key_118_ = lean_ctor_get(v_x_117_, 0);
v_value_119_ = lean_ctor_get(v_x_117_, 1);
v_tail_120_ = lean_ctor_get(v_x_117_, 2);
v_isSharedCheck_136_ = !lean_is_exclusive(v_x_117_);
if (v_isSharedCheck_136_ == 0)
{
v___x_122_ = v_x_117_;
v_isShared_123_ = v_isSharedCheck_136_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_tail_120_);
lean_inc(v_value_119_);
lean_inc(v_key_118_);
lean_dec(v_x_117_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_136_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v_fst_124_; lean_object* v_snd_125_; lean_object* v_fst_126_; lean_object* v_snd_127_; uint8_t v___x_133_; 
v_fst_124_ = lean_ctor_get(v_key_118_, 0);
v_snd_125_ = lean_ctor_get(v_key_118_, 1);
v_fst_126_ = lean_ctor_get(v_a_115_, 0);
v_snd_127_ = lean_ctor_get(v_a_115_, 1);
v___x_133_ = l_Lean_ExprStructEq_beq(v_fst_124_, v_fst_126_);
if (v___x_133_ == 0)
{
goto v___jp_128_;
}
else
{
uint8_t v___x_134_; 
v___x_134_ = lean_nat_dec_eq(v_snd_125_, v_snd_127_);
if (v___x_134_ == 0)
{
goto v___jp_128_;
}
else
{
lean_object* v___x_135_; 
lean_del_object(v___x_122_);
lean_dec(v_value_119_);
lean_dec(v_key_118_);
v___x_135_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_135_, 0, v_a_115_);
lean_ctor_set(v___x_135_, 1, v_b_116_);
lean_ctor_set(v___x_135_, 2, v_tail_120_);
return v___x_135_;
}
}
v___jp_128_:
{
lean_object* v___x_129_; lean_object* v___x_131_; 
v___x_129_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_115_, v_b_116_, v_tail_120_);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 2, v___x_129_);
v___x_131_ = v___x_122_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v_key_118_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v_value_119_);
lean_ctor_set(v_reuseFailAlloc_132_, 2, v___x_129_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
return v___x_131_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(lean_object* v_m_137_, lean_object* v_a_138_, lean_object* v_b_139_){
_start:
{
lean_object* v_size_140_; lean_object* v_buckets_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_188_; 
v_size_140_ = lean_ctor_get(v_m_137_, 0);
v_buckets_141_ = lean_ctor_get(v_m_137_, 1);
v_isSharedCheck_188_ = !lean_is_exclusive(v_m_137_);
if (v_isSharedCheck_188_ == 0)
{
v___x_143_ = v_m_137_;
v_isShared_144_ = v_isSharedCheck_188_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_buckets_141_);
lean_inc(v_size_140_);
lean_dec(v_m_137_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_188_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v_fst_145_; lean_object* v_snd_146_; lean_object* v___x_147_; uint64_t v___x_148_; uint64_t v___x_149_; uint64_t v___x_150_; uint64_t v___x_151_; uint64_t v___x_152_; uint64_t v_fold_153_; uint64_t v___x_154_; uint64_t v___x_155_; uint64_t v___x_156_; size_t v___x_157_; size_t v___x_158_; size_t v___x_159_; size_t v___x_160_; size_t v___x_161_; lean_object* v_bkt_162_; uint8_t v___x_163_; 
v_fst_145_ = lean_ctor_get(v_a_138_, 0);
v_snd_146_ = lean_ctor_get(v_a_138_, 1);
v___x_147_ = lean_array_get_size(v_buckets_141_);
v___x_148_ = l_Lean_ExprStructEq_hash(v_fst_145_);
v___x_149_ = lean_uint64_of_nat(v_snd_146_);
v___x_150_ = lean_uint64_mix_hash(v___x_148_, v___x_149_);
v___x_151_ = 32ULL;
v___x_152_ = lean_uint64_shift_right(v___x_150_, v___x_151_);
v_fold_153_ = lean_uint64_xor(v___x_150_, v___x_152_);
v___x_154_ = 16ULL;
v___x_155_ = lean_uint64_shift_right(v_fold_153_, v___x_154_);
v___x_156_ = lean_uint64_xor(v_fold_153_, v___x_155_);
v___x_157_ = lean_uint64_to_usize(v___x_156_);
v___x_158_ = lean_usize_of_nat(v___x_147_);
v___x_159_ = ((size_t)1ULL);
v___x_160_ = lean_usize_sub(v___x_158_, v___x_159_);
v___x_161_ = lean_usize_land(v___x_157_, v___x_160_);
v_bkt_162_ = lean_array_uget_borrowed(v_buckets_141_, v___x_161_);
v___x_163_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(v_fst_145_, v_snd_146_, v_bkt_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v_size_x27_165_; lean_object* v___x_166_; lean_object* v_buckets_x27_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_164_ = lean_unsigned_to_nat(1u);
v_size_x27_165_ = lean_nat_add(v_size_140_, v___x_164_);
lean_dec(v_size_140_);
lean_inc(v_bkt_162_);
v___x_166_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_166_, 0, v_a_138_);
lean_ctor_set(v___x_166_, 1, v_b_139_);
lean_ctor_set(v___x_166_, 2, v_bkt_162_);
v_buckets_x27_167_ = lean_array_uset(v_buckets_141_, v___x_161_, v___x_166_);
v___x_168_ = lean_unsigned_to_nat(4u);
v___x_169_ = lean_nat_mul(v_size_x27_165_, v___x_168_);
v___x_170_ = lean_unsigned_to_nat(3u);
v___x_171_ = lean_nat_div(v___x_169_, v___x_170_);
lean_dec(v___x_169_);
v___x_172_ = lean_array_get_size(v_buckets_x27_167_);
v___x_173_ = lean_nat_dec_le(v___x_171_, v___x_172_);
lean_dec(v___x_171_);
if (v___x_173_ == 0)
{
lean_object* v_val_174_; lean_object* v___x_176_; 
v_val_174_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(v_buckets_x27_167_);
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 1, v_val_174_);
lean_ctor_set(v___x_143_, 0, v_size_x27_165_);
v___x_176_ = v___x_143_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_size_x27_165_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_val_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
else
{
lean_object* v___x_179_; 
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 1, v_buckets_x27_167_);
lean_ctor_set(v___x_143_, 0, v_size_x27_165_);
v___x_179_ = v___x_143_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_size_x27_165_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v_buckets_x27_167_);
v___x_179_ = v_reuseFailAlloc_180_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
return v___x_179_;
}
}
}
else
{
lean_object* v___x_181_; lean_object* v_buckets_x27_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_186_; 
lean_inc(v_bkt_162_);
v___x_181_ = lean_box(0);
v_buckets_x27_182_ = lean_array_uset(v_buckets_141_, v___x_161_, v___x_181_);
v___x_183_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_138_, v_b_139_, v_bkt_162_);
v___x_184_ = lean_array_uset(v_buckets_x27_182_, v___x_161_, v___x_183_);
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 1, v___x_184_);
v___x_186_ = v___x_143_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_size_140_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v___x_184_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(lean_object* v_msg_189_){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = l_Lean_instInhabitedExpr;
v___x_191_ = lean_panic_fn_borrowed(v___x_190_, v_msg_189_);
return v___x_191_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1(void){
_start:
{
lean_object* v___x_193_; lean_object* v___f_194_; 
v___x_193_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_194_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_194_, 0, v___x_193_);
return v___f_194_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(lean_object* v_msg_204_, lean_object* v___y_205_){
_start:
{
lean_object* v___x_206_; lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___x_209_; lean_object* v___f_210_; lean_object* v___f_211_; lean_object* v___f_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_4808__overap_225_; lean_object* v___x_226_; 
v___x_206_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__0));
v___f_207_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1, &l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1_once, _init_l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__1);
v___f_208_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_208_, 0, v___x_206_);
lean_closure_set(v___f_208_, 1, v___f_207_);
v___x_209_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__2));
v___f_210_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__3));
v___f_211_ = lean_alloc_closure((void*)(l_instHashableProd___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_211_, 0, v___x_209_);
lean_closure_set(v___f_211_, 1, v___f_210_);
v___f_212_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__4));
v___f_213_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__5));
v___f_214_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__6));
v___f_215_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__7));
v___f_216_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__8));
v___f_217_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__9));
v___f_218_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3___closed__10));
v___x_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_219_, 0, v___f_212_);
lean_ctor_set(v___x_219_, 1, v___f_213_);
v___x_220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
lean_ctor_set(v___x_220_, 1, v___f_214_);
lean_ctor_set(v___x_220_, 2, v___f_215_);
lean_ctor_set(v___x_220_, 3, v___f_216_);
lean_ctor_set(v___x_220_, 4, v___f_217_);
v___x_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v___f_218_);
v___x_222_ = l_Lean_MonadStateCacheT_instMonad___redArg(v___f_208_, v___f_211_, v___x_221_);
v___x_223_ = l_Lean_instInhabitedExpr;
v___x_224_ = l_instInhabitedOfMonad___redArg(v___x_222_, v___x_223_);
v___x_4808__overap_225_ = lean_panic_fn_borrowed(v___x_224_, v_msg_204_);
lean_dec(v___x_224_);
v___x_226_ = lean_apply_1(v___x_4808__overap_225_, v___y_205_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(lean_object* v_fst_227_, lean_object* v_snd_228_, lean_object* v_x_229_){
_start:
{
if (lean_obj_tag(v_x_229_) == 0)
{
lean_object* v___x_230_; 
v___x_230_ = lean_box(0);
return v___x_230_;
}
else
{
lean_object* v_key_231_; lean_object* v_value_232_; lean_object* v_tail_233_; lean_object* v_fst_234_; lean_object* v_snd_235_; uint8_t v___x_236_; 
v_key_231_ = lean_ctor_get(v_x_229_, 0);
v_value_232_ = lean_ctor_get(v_x_229_, 1);
v_tail_233_ = lean_ctor_get(v_x_229_, 2);
v_fst_234_ = lean_ctor_get(v_key_231_, 0);
v_snd_235_ = lean_ctor_get(v_key_231_, 1);
v___x_236_ = l_Lean_ExprStructEq_beq(v_fst_234_, v_fst_227_);
if (v___x_236_ == 0)
{
v_x_229_ = v_tail_233_;
goto _start;
}
else
{
uint8_t v___x_238_; 
v___x_238_ = lean_nat_dec_eq(v_snd_235_, v_snd_228_);
if (v___x_238_ == 0)
{
v_x_229_ = v_tail_233_;
goto _start;
}
else
{
lean_object* v___x_240_; 
lean_inc(v_value_232_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v_value_232_);
return v___x_240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg___boxed(lean_object* v_fst_241_, lean_object* v_snd_242_, lean_object* v_x_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(v_fst_241_, v_snd_242_, v_x_243_);
lean_dec(v_x_243_);
lean_dec(v_snd_242_);
lean_dec_ref(v_fst_241_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(lean_object* v_m_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_buckets_247_; lean_object* v_fst_248_; lean_object* v_snd_249_; lean_object* v___x_250_; uint64_t v___x_251_; uint64_t v___x_252_; uint64_t v___x_253_; uint64_t v___x_254_; uint64_t v___x_255_; uint64_t v_fold_256_; uint64_t v___x_257_; uint64_t v___x_258_; uint64_t v___x_259_; size_t v___x_260_; size_t v___x_261_; size_t v___x_262_; size_t v___x_263_; size_t v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v_buckets_247_ = lean_ctor_get(v_m_245_, 1);
v_fst_248_ = lean_ctor_get(v_a_246_, 0);
v_snd_249_ = lean_ctor_get(v_a_246_, 1);
v___x_250_ = lean_array_get_size(v_buckets_247_);
v___x_251_ = l_Lean_ExprStructEq_hash(v_fst_248_);
v___x_252_ = lean_uint64_of_nat(v_snd_249_);
v___x_253_ = lean_uint64_mix_hash(v___x_251_, v___x_252_);
v___x_254_ = 32ULL;
v___x_255_ = lean_uint64_shift_right(v___x_253_, v___x_254_);
v_fold_256_ = lean_uint64_xor(v___x_253_, v___x_255_);
v___x_257_ = 16ULL;
v___x_258_ = lean_uint64_shift_right(v_fold_256_, v___x_257_);
v___x_259_ = lean_uint64_xor(v_fold_256_, v___x_258_);
v___x_260_ = lean_uint64_to_usize(v___x_259_);
v___x_261_ = lean_usize_of_nat(v___x_250_);
v___x_262_ = ((size_t)1ULL);
v___x_263_ = lean_usize_sub(v___x_261_, v___x_262_);
v___x_264_ = lean_usize_land(v___x_260_, v___x_263_);
v___x_265_ = lean_array_uget_borrowed(v_buckets_247_, v___x_264_);
v___x_266_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(v_fst_248_, v_snd_249_, v___x_265_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg___boxed(lean_object* v_m_267_, lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_m_267_, v_a_268_);
lean_dec_ref(v_a_268_);
lean_dec_ref(v_m_267_);
return v_res_269_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3(void){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; 
v___x_273_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_274_ = lean_unsigned_to_nat(21u);
v___x_275_ = lean_unsigned_to_nat(96u);
v___x_276_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_277_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_278_ = l_mkPanicMessageWithDecl(v___x_277_, v___x_276_, v___x_275_, v___x_274_, v___x_273_);
return v___x_278_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4(void){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_279_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_280_ = lean_unsigned_to_nat(21u);
v___x_281_ = lean_unsigned_to_nat(97u);
v___x_282_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_283_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_284_ = l_mkPanicMessageWithDecl(v___x_283_, v___x_282_, v___x_281_, v___x_280_, v___x_279_);
return v___x_284_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5(void){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_285_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_286_ = lean_unsigned_to_nat(21u);
v___x_287_ = lean_unsigned_to_nat(98u);
v___x_288_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_289_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_290_ = l_mkPanicMessageWithDecl(v___x_289_, v___x_288_, v___x_287_, v___x_286_, v___x_285_);
return v___x_290_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v___x_291_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_292_ = lean_unsigned_to_nat(21u);
v___x_293_ = lean_unsigned_to_nat(95u);
v___x_294_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_295_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_296_ = l_mkPanicMessageWithDecl(v___x_295_, v___x_294_, v___x_293_, v___x_292_, v___x_291_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(lean_object* v_start_297_, lean_object* v_stop_298_, lean_object* v_args_299_, lean_object* v_e_300_, lean_object* v_offset_301_, lean_object* v_a_302_){
_start:
{
lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_303_ = l_Lean_Expr_looseBVarRange(v_e_300_);
v___x_304_ = lean_nat_dec_le(v___x_303_, v_offset_301_);
lean_dec(v___x_303_);
if (v___x_304_ == 0)
{
if (lean_obj_tag(v_e_300_) == 5)
{
lean_object* v_fn_305_; lean_object* v_arg_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v_fn_305_ = lean_ctor_get(v_e_300_, 0);
lean_inc_ref(v_fn_305_);
v_arg_306_ = lean_ctor_get(v_e_300_, 1);
lean_inc_ref(v_arg_306_);
lean_inc(v_offset_301_);
lean_inc_ref(v_e_300_);
v___x_307_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_307_, 0, v_e_300_);
lean_ctor_set(v___x_307_, 1, v_offset_301_);
v___x_308_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_a_302_, v___x_307_);
if (lean_obj_tag(v___x_308_) == 0)
{
lean_object* v___x_309_; lean_object* v_fst_310_; lean_object* v_snd_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_319_; 
v___x_309_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_297_, v_stop_298_, v_args_299_, v_e_300_, v_fn_305_, v_arg_306_, v_offset_301_, v_a_302_);
v_fst_310_ = lean_ctor_get(v___x_309_, 0);
v_snd_311_ = lean_ctor_get(v___x_309_, 1);
v_isSharedCheck_319_ = !lean_is_exclusive(v___x_309_);
if (v_isSharedCheck_319_ == 0)
{
v___x_313_ = v___x_309_;
v_isShared_314_ = v_isSharedCheck_319_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_snd_311_);
lean_inc(v_fst_310_);
lean_dec(v___x_309_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_319_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_315_; lean_object* v___x_317_; 
lean_inc(v_fst_310_);
v___x_315_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_snd_311_, v___x_307_, v_fst_310_);
if (v_isShared_314_ == 0)
{
lean_ctor_set(v___x_313_, 1, v___x_315_);
v___x_317_ = v___x_313_;
goto v_reusejp_316_;
}
else
{
lean_object* v_reuseFailAlloc_318_; 
v_reuseFailAlloc_318_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_318_, 0, v_fst_310_);
lean_ctor_set(v_reuseFailAlloc_318_, 1, v___x_315_);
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
lean_object* v_val_320_; lean_object* v___x_321_; 
lean_dec_ref_known(v___x_307_, 2);
lean_dec_ref(v_arg_306_);
lean_dec_ref(v_fn_305_);
lean_dec_ref_known(v_e_300_, 2);
lean_dec(v_offset_301_);
v_val_320_ = lean_ctor_get(v___x_308_, 0);
lean_inc(v_val_320_);
lean_dec_ref_known(v___x_308_, 1);
v___x_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_321_, 0, v_val_320_);
lean_ctor_set(v___x_321_, 1, v_a_302_);
return v___x_321_;
}
}
else
{
lean_object* v___x_322_; 
v___x_322_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_297_, v_stop_298_, v_args_299_, v_e_300_, v_offset_301_, v_a_302_);
return v___x_322_;
}
}
else
{
lean_object* v___x_323_; 
lean_dec(v_offset_301_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v_e_300_);
lean_ctor_set(v___x_323_, 1, v_a_302_);
return v___x_323_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3(void){
_start:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_327_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__2));
v___x_328_ = lean_unsigned_to_nat(18u);
v___x_329_ = lean_unsigned_to_nat(1913u);
v___x_330_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__1));
v___x_331_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__0));
v___x_332_ = l_mkPanicMessageWithDecl(v___x_331_, v___x_330_, v___x_329_, v___x_328_, v___x_327_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(lean_object* v_start_333_, lean_object* v_stop_334_, lean_object* v_args_335_, lean_object* v_e_336_, lean_object* v_f_337_, lean_object* v_a_338_, lean_object* v_offset_339_, lean_object* v_a_340_){
_start:
{
lean_object* v___x_341_; lean_object* v_fst_342_; lean_object* v_snd_343_; lean_object* v___x_344_; 
lean_inc(v_offset_339_);
v___x_341_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(v_start_333_, v_stop_334_, v_args_335_, v_f_337_, v_offset_339_, v_a_340_);
v_fst_342_ = lean_ctor_get(v___x_341_, 0);
lean_inc(v_fst_342_);
v_snd_343_ = lean_ctor_get(v___x_341_, 1);
lean_inc(v_snd_343_);
lean_dec_ref(v___x_341_);
v___x_344_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_333_, v_stop_334_, v_args_335_, v_a_338_, v_offset_339_, v_snd_343_);
if (lean_obj_tag(v_e_336_) == 5)
{
lean_object* v_fst_345_; lean_object* v_snd_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_369_; 
v_fst_345_ = lean_ctor_get(v___x_344_, 0);
v_snd_346_ = lean_ctor_get(v___x_344_, 1);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_344_);
if (v_isSharedCheck_369_ == 0)
{
v___x_348_ = v___x_344_;
v_isShared_349_ = v_isSharedCheck_369_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_snd_346_);
lean_inc(v_fst_345_);
lean_dec(v___x_344_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_369_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v_fn_350_; lean_object* v_arg_351_; size_t v___x_352_; size_t v___x_353_; uint8_t v___x_354_; 
v_fn_350_ = lean_ctor_get(v_e_336_, 0);
v_arg_351_ = lean_ctor_get(v_e_336_, 1);
v___x_352_ = lean_ptr_addr(v_fn_350_);
v___x_353_ = lean_ptr_addr(v_fst_342_);
v___x_354_ = lean_usize_dec_eq(v___x_352_, v___x_353_);
if (v___x_354_ == 0)
{
lean_object* v___x_355_; lean_object* v___x_357_; 
lean_dec_ref_known(v_e_336_, 2);
v___x_355_ = l_Lean_Expr_app___override(v_fst_342_, v_fst_345_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v___x_355_);
v___x_357_ = v___x_348_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v___x_355_);
lean_ctor_set(v_reuseFailAlloc_358_, 1, v_snd_346_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
return v___x_357_;
}
}
else
{
size_t v___x_359_; size_t v___x_360_; uint8_t v___x_361_; 
v___x_359_ = lean_ptr_addr(v_arg_351_);
v___x_360_ = lean_ptr_addr(v_fst_345_);
v___x_361_ = lean_usize_dec_eq(v___x_359_, v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_364_; 
lean_dec_ref_known(v_e_336_, 2);
v___x_362_ = l_Lean_Expr_app___override(v_fst_342_, v_fst_345_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v___x_362_);
v___x_364_ = v___x_348_;
goto v_reusejp_363_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_362_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_snd_346_);
v___x_364_ = v_reuseFailAlloc_365_;
goto v_reusejp_363_;
}
v_reusejp_363_:
{
return v___x_364_;
}
}
else
{
lean_object* v___x_367_; 
lean_dec(v_fst_345_);
lean_dec(v_fst_342_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v_e_336_);
v___x_367_ = v___x_348_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_e_336_);
lean_ctor_set(v_reuseFailAlloc_368_, 1, v_snd_346_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
}
else
{
lean_object* v_snd_370_; lean_object* v___x_372_; uint8_t v_isShared_373_; uint8_t v_isSharedCheck_379_; 
lean_dec(v_fst_342_);
lean_dec_ref(v_e_336_);
v_snd_370_ = lean_ctor_get(v___x_344_, 1);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_344_);
if (v_isSharedCheck_379_ == 0)
{
lean_object* v_unused_380_; 
v_unused_380_ = lean_ctor_get(v___x_344_, 0);
lean_dec(v_unused_380_);
v___x_372_ = v___x_344_;
v_isShared_373_ = v_isSharedCheck_379_;
goto v_resetjp_371_;
}
else
{
lean_inc(v_snd_370_);
lean_dec(v___x_344_);
v___x_372_ = lean_box(0);
v_isShared_373_ = v_isSharedCheck_379_;
goto v_resetjp_371_;
}
v_resetjp_371_:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_377_; 
v___x_374_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___closed__3);
v___x_375_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(v___x_374_);
if (v_isShared_373_ == 0)
{
lean_ctor_set(v___x_372_, 0, v___x_375_);
v___x_377_ = v___x_372_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_378_, 1, v_snd_370_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7(void){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_381_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__2));
v___x_382_ = lean_unsigned_to_nat(21u);
v___x_383_ = lean_unsigned_to_nat(99u);
v___x_384_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__1));
v___x_385_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_386_ = l_mkPanicMessageWithDecl(v___x_385_, v___x_384_, v___x_383_, v___x_382_, v___x_381_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(lean_object* v_start_387_, lean_object* v_stop_388_, lean_object* v_args_389_, lean_object* v_e_390_, lean_object* v_offset_391_, lean_object* v_a_392_){
_start:
{
lean_object* v___x_393_; uint8_t v___x_394_; 
v___x_393_ = l_Lean_Expr_looseBVarRange(v_e_390_);
v___x_394_ = lean_nat_dec_le(v___x_393_, v_offset_391_);
lean_dec(v___x_393_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; lean_object* v___x_396_; 
lean_inc(v_offset_391_);
lean_inc_ref(v_e_390_);
v___x_395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_395_, 0, v_e_390_);
lean_ctor_set(v___x_395_, 1, v_offset_391_);
v___x_396_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_a_392_, v___x_395_);
if (lean_obj_tag(v___x_396_) == 0)
{
lean_object* v_fst_398_; lean_object* v_snd_399_; lean_object* v___y_403_; 
switch(lean_obj_tag(v_e_390_))
{
case 0:
{
lean_object* v_deBruijnIndex_406_; lean_object* v___x_407_; 
v_deBruijnIndex_406_ = lean_ctor_get(v_e_390_, 0);
lean_inc(v_deBruijnIndex_406_);
lean_dec_ref_known(v_e_390_, 1);
v___x_407_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitBVar(v_start_387_, v_stop_388_, v_args_389_, v_deBruijnIndex_406_, v_offset_391_);
lean_dec(v_offset_391_);
lean_dec(v_deBruijnIndex_406_);
v_fst_398_ = v___x_407_;
v_snd_399_ = v_a_392_;
goto v___jp_397_;
}
case 1:
{
lean_object* v___x_408_; lean_object* v___x_409_; 
lean_dec_ref_known(v_e_390_, 1);
lean_dec(v_offset_391_);
v___x_408_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__3);
v___x_409_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_408_, v_a_392_);
v___y_403_ = v___x_409_;
goto v___jp_402_;
}
case 2:
{
lean_object* v___x_410_; lean_object* v___x_411_; 
lean_dec_ref_known(v_e_390_, 1);
lean_dec(v_offset_391_);
v___x_410_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__4);
v___x_411_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_410_, v_a_392_);
v___y_403_ = v___x_411_;
goto v___jp_402_;
}
case 3:
{
lean_object* v___x_412_; lean_object* v___x_413_; 
lean_dec_ref_known(v_e_390_, 1);
lean_dec(v_offset_391_);
v___x_412_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__5);
v___x_413_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_412_, v_a_392_);
v___y_403_ = v___x_413_;
goto v___jp_402_;
}
case 4:
{
lean_object* v___x_414_; lean_object* v___x_415_; 
lean_dec_ref_known(v_e_390_, 2);
lean_dec(v_offset_391_);
v___x_414_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__6);
v___x_415_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_414_, v_a_392_);
v___y_403_ = v___x_415_;
goto v___jp_402_;
}
case 5:
{
lean_object* v_fn_416_; lean_object* v_arg_417_; lean_object* v_head_418_; uint8_t v___x_419_; 
v_fn_416_ = lean_ctor_get(v_e_390_, 0);
v_arg_417_ = lean_ctor_get(v_e_390_, 1);
v_head_418_ = l_Lean_Expr_getAppFn(v_e_390_);
v___x_419_ = l_Lean_Expr_isBVar(v_head_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_420_; 
lean_inc_ref(v_arg_417_);
lean_inc_ref(v_fn_416_);
lean_dec_ref(v_head_418_);
v___x_420_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_387_, v_stop_388_, v_args_389_, v_e_390_, v_fn_416_, v_arg_417_, v_offset_391_, v_a_392_);
v___y_403_ = v___x_420_;
goto v___jp_402_;
}
else
{
lean_object* v___x_421_; lean_object* v_fst_422_; lean_object* v_snd_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; size_t v_sz_427_; size_t v___x_428_; lean_object* v___x_429_; lean_object* v_fst_430_; lean_object* v_snd_431_; lean_object* v___x_432_; 
lean_inc(v_offset_391_);
v___x_421_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_head_418_, v_offset_391_, v_a_392_);
v_fst_422_ = lean_ctor_get(v___x_421_, 0);
lean_inc(v_fst_422_);
v_snd_423_ = lean_ctor_get(v___x_421_, 1);
lean_inc(v_snd_423_);
lean_dec_ref(v___x_421_);
v___x_424_ = l_Lean_Expr_getAppNumArgs(v_e_390_);
v___x_425_ = lean_mk_empty_array_with_capacity(v___x_424_);
lean_dec(v___x_424_);
v___x_426_ = l___private_Lean_Expr_0__Lean_Expr_getAppRevArgsAux(v_e_390_, v___x_425_);
v_sz_427_ = lean_array_size(v___x_426_);
v___x_428_ = ((size_t)0ULL);
v___x_429_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(v_start_387_, v_stop_388_, v_args_389_, v_offset_391_, v_sz_427_, v___x_428_, v___x_426_, v_snd_423_);
v_fst_430_ = lean_ctor_get(v___x_429_, 0);
lean_inc(v_fst_430_);
v_snd_431_ = lean_ctor_get(v___x_429_, 1);
lean_inc(v_snd_431_);
lean_dec_ref(v___x_429_);
v___x_432_ = l_Lean_Expr_betaRev(v_fst_422_, v_fst_430_, v___x_394_, v___x_394_);
lean_dec(v_fst_430_);
v_fst_398_ = v___x_432_;
v_snd_399_ = v_snd_431_;
goto v___jp_397_;
}
}
case 6:
{
lean_object* v_binderName_433_; lean_object* v_binderType_434_; lean_object* v_body_435_; uint8_t v_binderInfo_436_; lean_object* v___x_437_; lean_object* v_fst_438_; lean_object* v_snd_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v_fst_443_; lean_object* v_snd_444_; size_t v___x_445_; size_t v___x_446_; uint8_t v___x_447_; 
v_binderName_433_ = lean_ctor_get(v_e_390_, 0);
v_binderType_434_ = lean_ctor_get(v_e_390_, 1);
v_body_435_ = lean_ctor_get(v_e_390_, 2);
v_binderInfo_436_ = lean_ctor_get_uint8(v_e_390_, sizeof(void*)*3 + 8);
lean_inc(v_offset_391_);
lean_inc_ref(v_binderType_434_);
v___x_437_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_binderType_434_, v_offset_391_, v_a_392_);
v_fst_438_ = lean_ctor_get(v___x_437_, 0);
lean_inc(v_fst_438_);
v_snd_439_ = lean_ctor_get(v___x_437_, 1);
lean_inc(v_snd_439_);
lean_dec_ref(v___x_437_);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_add(v_offset_391_, v___x_440_);
lean_dec(v_offset_391_);
lean_inc_ref(v_body_435_);
v___x_442_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_body_435_, v___x_441_, v_snd_439_);
v_fst_443_ = lean_ctor_get(v___x_442_, 0);
lean_inc(v_fst_443_);
v_snd_444_ = lean_ctor_get(v___x_442_, 1);
lean_inc(v_snd_444_);
lean_dec_ref(v___x_442_);
v___x_445_ = lean_ptr_addr(v_binderType_434_);
v___x_446_ = lean_ptr_addr(v_fst_438_);
v___x_447_ = lean_usize_dec_eq(v___x_445_, v___x_446_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; 
lean_inc(v_binderName_433_);
lean_dec_ref_known(v_e_390_, 3);
v___x_448_ = l_Lean_Expr_lam___override(v_binderName_433_, v_fst_438_, v_fst_443_, v_binderInfo_436_);
v_fst_398_ = v___x_448_;
v_snd_399_ = v_snd_444_;
goto v___jp_397_;
}
else
{
size_t v___x_449_; size_t v___x_450_; uint8_t v___x_451_; 
v___x_449_ = lean_ptr_addr(v_body_435_);
v___x_450_ = lean_ptr_addr(v_fst_443_);
v___x_451_ = lean_usize_dec_eq(v___x_449_, v___x_450_);
if (v___x_451_ == 0)
{
lean_object* v___x_452_; 
lean_inc(v_binderName_433_);
lean_dec_ref_known(v_e_390_, 3);
v___x_452_ = l_Lean_Expr_lam___override(v_binderName_433_, v_fst_438_, v_fst_443_, v_binderInfo_436_);
v_fst_398_ = v___x_452_;
v_snd_399_ = v_snd_444_;
goto v___jp_397_;
}
else
{
uint8_t v___x_453_; 
v___x_453_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_436_, v_binderInfo_436_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; 
lean_inc(v_binderName_433_);
lean_dec_ref_known(v_e_390_, 3);
v___x_454_ = l_Lean_Expr_lam___override(v_binderName_433_, v_fst_438_, v_fst_443_, v_binderInfo_436_);
v_fst_398_ = v___x_454_;
v_snd_399_ = v_snd_444_;
goto v___jp_397_;
}
else
{
lean_dec(v_fst_443_);
lean_dec(v_fst_438_);
v_fst_398_ = v_e_390_;
v_snd_399_ = v_snd_444_;
goto v___jp_397_;
}
}
}
}
case 7:
{
lean_object* v_binderName_455_; lean_object* v_binderType_456_; lean_object* v_body_457_; uint8_t v_binderInfo_458_; lean_object* v___x_459_; lean_object* v_fst_460_; lean_object* v_snd_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v_fst_465_; lean_object* v_snd_466_; size_t v___x_467_; size_t v___x_468_; uint8_t v___x_469_; 
v_binderName_455_ = lean_ctor_get(v_e_390_, 0);
v_binderType_456_ = lean_ctor_get(v_e_390_, 1);
v_body_457_ = lean_ctor_get(v_e_390_, 2);
v_binderInfo_458_ = lean_ctor_get_uint8(v_e_390_, sizeof(void*)*3 + 8);
lean_inc(v_offset_391_);
lean_inc_ref(v_binderType_456_);
v___x_459_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_binderType_456_, v_offset_391_, v_a_392_);
v_fst_460_ = lean_ctor_get(v___x_459_, 0);
lean_inc(v_fst_460_);
v_snd_461_ = lean_ctor_get(v___x_459_, 1);
lean_inc(v_snd_461_);
lean_dec_ref(v___x_459_);
v___x_462_ = lean_unsigned_to_nat(1u);
v___x_463_ = lean_nat_add(v_offset_391_, v___x_462_);
lean_dec(v_offset_391_);
lean_inc_ref(v_body_457_);
v___x_464_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_body_457_, v___x_463_, v_snd_461_);
v_fst_465_ = lean_ctor_get(v___x_464_, 0);
lean_inc(v_fst_465_);
v_snd_466_ = lean_ctor_get(v___x_464_, 1);
lean_inc(v_snd_466_);
lean_dec_ref(v___x_464_);
v___x_467_ = lean_ptr_addr(v_binderType_456_);
v___x_468_ = lean_ptr_addr(v_fst_460_);
v___x_469_ = lean_usize_dec_eq(v___x_467_, v___x_468_);
if (v___x_469_ == 0)
{
lean_object* v___x_470_; 
lean_inc(v_binderName_455_);
lean_dec_ref_known(v_e_390_, 3);
v___x_470_ = l_Lean_Expr_forallE___override(v_binderName_455_, v_fst_460_, v_fst_465_, v_binderInfo_458_);
v_fst_398_ = v___x_470_;
v_snd_399_ = v_snd_466_;
goto v___jp_397_;
}
else
{
size_t v___x_471_; size_t v___x_472_; uint8_t v___x_473_; 
v___x_471_ = lean_ptr_addr(v_body_457_);
v___x_472_ = lean_ptr_addr(v_fst_465_);
v___x_473_ = lean_usize_dec_eq(v___x_471_, v___x_472_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; 
lean_inc(v_binderName_455_);
lean_dec_ref_known(v_e_390_, 3);
v___x_474_ = l_Lean_Expr_forallE___override(v_binderName_455_, v_fst_460_, v_fst_465_, v_binderInfo_458_);
v_fst_398_ = v___x_474_;
v_snd_399_ = v_snd_466_;
goto v___jp_397_;
}
else
{
uint8_t v___x_475_; 
v___x_475_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_458_, v_binderInfo_458_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; 
lean_inc(v_binderName_455_);
lean_dec_ref_known(v_e_390_, 3);
v___x_476_ = l_Lean_Expr_forallE___override(v_binderName_455_, v_fst_460_, v_fst_465_, v_binderInfo_458_);
v_fst_398_ = v___x_476_;
v_snd_399_ = v_snd_466_;
goto v___jp_397_;
}
else
{
lean_dec(v_fst_465_);
lean_dec(v_fst_460_);
v_fst_398_ = v_e_390_;
v_snd_399_ = v_snd_466_;
goto v___jp_397_;
}
}
}
}
case 8:
{
lean_object* v_declName_477_; lean_object* v_type_478_; lean_object* v_value_479_; lean_object* v_body_480_; uint8_t v_nondep_481_; lean_object* v___x_482_; lean_object* v_fst_483_; lean_object* v_snd_484_; lean_object* v___x_485_; lean_object* v_fst_486_; lean_object* v_snd_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v_fst_491_; lean_object* v_snd_492_; size_t v___x_493_; size_t v___x_494_; uint8_t v___x_495_; 
v_declName_477_ = lean_ctor_get(v_e_390_, 0);
v_type_478_ = lean_ctor_get(v_e_390_, 1);
v_value_479_ = lean_ctor_get(v_e_390_, 2);
v_body_480_ = lean_ctor_get(v_e_390_, 3);
v_nondep_481_ = lean_ctor_get_uint8(v_e_390_, sizeof(void*)*4 + 8);
lean_inc_n(v_offset_391_, 2);
lean_inc_ref(v_type_478_);
v___x_482_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_type_478_, v_offset_391_, v_a_392_);
v_fst_483_ = lean_ctor_get(v___x_482_, 0);
lean_inc(v_fst_483_);
v_snd_484_ = lean_ctor_get(v___x_482_, 1);
lean_inc(v_snd_484_);
lean_dec_ref(v___x_482_);
lean_inc_ref(v_value_479_);
v___x_485_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_value_479_, v_offset_391_, v_snd_484_);
v_fst_486_ = lean_ctor_get(v___x_485_, 0);
lean_inc(v_fst_486_);
v_snd_487_ = lean_ctor_get(v___x_485_, 1);
lean_inc(v_snd_487_);
lean_dec_ref(v___x_485_);
v___x_488_ = lean_unsigned_to_nat(1u);
v___x_489_ = lean_nat_add(v_offset_391_, v___x_488_);
lean_dec(v_offset_391_);
lean_inc_ref(v_body_480_);
v___x_490_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_body_480_, v___x_489_, v_snd_487_);
v_fst_491_ = lean_ctor_get(v___x_490_, 0);
lean_inc(v_fst_491_);
v_snd_492_ = lean_ctor_get(v___x_490_, 1);
lean_inc(v_snd_492_);
lean_dec_ref(v___x_490_);
v___x_493_ = lean_ptr_addr(v_type_478_);
v___x_494_ = lean_ptr_addr(v_fst_483_);
v___x_495_ = lean_usize_dec_eq(v___x_493_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; 
lean_inc(v_declName_477_);
lean_dec_ref_known(v_e_390_, 4);
v___x_496_ = l_Lean_Expr_letE___override(v_declName_477_, v_fst_483_, v_fst_486_, v_fst_491_, v_nondep_481_);
v_fst_398_ = v___x_496_;
v_snd_399_ = v_snd_492_;
goto v___jp_397_;
}
else
{
size_t v___x_497_; size_t v___x_498_; uint8_t v___x_499_; 
v___x_497_ = lean_ptr_addr(v_value_479_);
v___x_498_ = lean_ptr_addr(v_fst_486_);
v___x_499_ = lean_usize_dec_eq(v___x_497_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; 
lean_inc(v_declName_477_);
lean_dec_ref_known(v_e_390_, 4);
v___x_500_ = l_Lean_Expr_letE___override(v_declName_477_, v_fst_483_, v_fst_486_, v_fst_491_, v_nondep_481_);
v_fst_398_ = v___x_500_;
v_snd_399_ = v_snd_492_;
goto v___jp_397_;
}
else
{
size_t v___x_501_; size_t v___x_502_; uint8_t v___x_503_; 
v___x_501_ = lean_ptr_addr(v_body_480_);
v___x_502_ = lean_ptr_addr(v_fst_491_);
v___x_503_ = lean_usize_dec_eq(v___x_501_, v___x_502_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; 
lean_inc(v_declName_477_);
lean_dec_ref_known(v_e_390_, 4);
v___x_504_ = l_Lean_Expr_letE___override(v_declName_477_, v_fst_483_, v_fst_486_, v_fst_491_, v_nondep_481_);
v_fst_398_ = v___x_504_;
v_snd_399_ = v_snd_492_;
goto v___jp_397_;
}
else
{
lean_dec(v_fst_491_);
lean_dec(v_fst_486_);
lean_dec(v_fst_483_);
v_fst_398_ = v_e_390_;
v_snd_399_ = v_snd_492_;
goto v___jp_397_;
}
}
}
}
case 9:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
lean_dec_ref_known(v_e_390_, 1);
lean_dec(v_offset_391_);
v___x_505_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__7);
v___x_506_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__3(v___x_505_, v_a_392_);
v___y_403_ = v___x_506_;
goto v___jp_402_;
}
case 10:
{
lean_object* v_data_507_; lean_object* v_expr_508_; lean_object* v___x_509_; lean_object* v_fst_510_; lean_object* v_snd_511_; size_t v___x_512_; size_t v___x_513_; uint8_t v___x_514_; 
v_data_507_ = lean_ctor_get(v_e_390_, 0);
v_expr_508_ = lean_ctor_get(v_e_390_, 1);
lean_inc_ref(v_expr_508_);
v___x_509_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_expr_508_, v_offset_391_, v_a_392_);
v_fst_510_ = lean_ctor_get(v___x_509_, 0);
lean_inc(v_fst_510_);
v_snd_511_ = lean_ctor_get(v___x_509_, 1);
lean_inc(v_snd_511_);
lean_dec_ref(v___x_509_);
v___x_512_ = lean_ptr_addr(v_expr_508_);
v___x_513_ = lean_ptr_addr(v_fst_510_);
v___x_514_ = lean_usize_dec_eq(v___x_512_, v___x_513_);
if (v___x_514_ == 0)
{
lean_object* v___x_515_; 
lean_inc(v_data_507_);
lean_dec_ref_known(v_e_390_, 2);
v___x_515_ = l_Lean_Expr_mdata___override(v_data_507_, v_fst_510_);
v_fst_398_ = v___x_515_;
v_snd_399_ = v_snd_511_;
goto v___jp_397_;
}
else
{
lean_dec(v_fst_510_);
v_fst_398_ = v_e_390_;
v_snd_399_ = v_snd_511_;
goto v___jp_397_;
}
}
default: 
{
lean_object* v_typeName_516_; lean_object* v_idx_517_; lean_object* v_struct_518_; lean_object* v___x_519_; lean_object* v_fst_520_; lean_object* v_snd_521_; size_t v___x_522_; size_t v___x_523_; uint8_t v___x_524_; 
v_typeName_516_ = lean_ctor_get(v_e_390_, 0);
v_idx_517_ = lean_ctor_get(v_e_390_, 1);
v_struct_518_ = lean_ctor_get(v_e_390_, 2);
lean_inc_ref(v_struct_518_);
v___x_519_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_387_, v_stop_388_, v_args_389_, v_struct_518_, v_offset_391_, v_a_392_);
v_fst_520_ = lean_ctor_get(v___x_519_, 0);
lean_inc(v_fst_520_);
v_snd_521_ = lean_ctor_get(v___x_519_, 1);
lean_inc(v_snd_521_);
lean_dec_ref(v___x_519_);
v___x_522_ = lean_ptr_addr(v_struct_518_);
v___x_523_ = lean_ptr_addr(v_fst_520_);
v___x_524_ = lean_usize_dec_eq(v___x_522_, v___x_523_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; 
lean_inc(v_idx_517_);
lean_inc(v_typeName_516_);
lean_dec_ref_known(v_e_390_, 3);
v___x_525_ = l_Lean_Expr_proj___override(v_typeName_516_, v_idx_517_, v_fst_520_);
v_fst_398_ = v___x_525_;
v_snd_399_ = v_snd_521_;
goto v___jp_397_;
}
else
{
lean_dec(v_fst_520_);
v_fst_398_ = v_e_390_;
v_snd_399_ = v_snd_521_;
goto v___jp_397_;
}
}
}
v___jp_397_:
{
lean_object* v___x_400_; lean_object* v___x_401_; 
lean_inc_ref(v_fst_398_);
v___x_400_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_snd_399_, v___x_395_, v_fst_398_);
v___x_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_401_, 0, v_fst_398_);
lean_ctor_set(v___x_401_, 1, v___x_400_);
return v___x_401_;
}
v___jp_402_:
{
lean_object* v_fst_404_; lean_object* v_snd_405_; 
v_fst_404_ = lean_ctor_get(v___y_403_, 0);
lean_inc(v_fst_404_);
v_snd_405_ = lean_ctor_get(v___y_403_, 1);
lean_inc(v_snd_405_);
lean_dec_ref(v___y_403_);
v_fst_398_ = v_fst_404_;
v_snd_399_ = v_snd_405_;
goto v___jp_397_;
}
}
else
{
lean_object* v_val_526_; lean_object* v___x_527_; 
lean_dec_ref_known(v___x_395_, 2);
lean_dec(v_offset_391_);
lean_dec_ref(v_e_390_);
v_val_526_ = lean_ctor_get(v___x_396_, 0);
lean_inc(v_val_526_);
lean_dec_ref_known(v___x_396_, 1);
v___x_527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_527_, 0, v_val_526_);
lean_ctor_set(v___x_527_, 1, v_a_392_);
return v___x_527_;
}
}
else
{
lean_object* v___x_528_; 
lean_dec(v_offset_391_);
v___x_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_528_, 0, v_e_390_);
lean_ctor_set(v___x_528_, 1, v_a_392_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(lean_object* v_start_529_, lean_object* v_stop_530_, lean_object* v_args_531_, lean_object* v_offset_532_, size_t v_sz_533_, size_t v_i_534_, lean_object* v_bs_535_, lean_object* v___y_536_){
_start:
{
uint8_t v___x_537_; 
v___x_537_ = lean_usize_dec_lt(v_i_534_, v_sz_533_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; 
lean_dec(v_offset_532_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v_bs_535_);
lean_ctor_set(v___x_538_, 1, v___y_536_);
return v___x_538_;
}
else
{
lean_object* v_v_539_; lean_object* v___x_540_; lean_object* v_fst_541_; lean_object* v_snd_542_; lean_object* v___x_543_; lean_object* v_bs_x27_544_; size_t v___x_545_; size_t v___x_546_; lean_object* v___x_547_; 
v_v_539_ = lean_array_uget_borrowed(v_bs_535_, v_i_534_);
lean_inc(v_offset_532_);
lean_inc(v_v_539_);
v___x_540_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_529_, v_stop_530_, v_args_531_, v_v_539_, v_offset_532_, v___y_536_);
v_fst_541_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_fst_541_);
v_snd_542_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_snd_542_);
lean_dec_ref(v___x_540_);
v___x_543_ = lean_unsigned_to_nat(0u);
v_bs_x27_544_ = lean_array_uset(v_bs_535_, v_i_534_, v___x_543_);
v___x_545_ = ((size_t)1ULL);
v___x_546_ = lean_usize_add(v_i_534_, v___x_545_);
v___x_547_ = lean_array_uset(v_bs_x27_544_, v_i_534_, v_fst_541_);
v_i_534_ = v___x_546_;
v_bs_535_ = v___x_547_;
v___y_536_ = v_snd_542_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4___boxed(lean_object* v_start_549_, lean_object* v_stop_550_, lean_object* v_args_551_, lean_object* v_offset_552_, lean_object* v_sz_553_, lean_object* v_i_554_, lean_object* v_bs_555_, lean_object* v___y_556_){
_start:
{
size_t v_sz_boxed_557_; size_t v_i_boxed_558_; lean_object* v_res_559_; 
v_sz_boxed_557_ = lean_unbox_usize(v_sz_553_);
lean_dec(v_sz_553_);
v_i_boxed_558_ = lean_unbox_usize(v_i_554_);
lean_dec(v_i_554_);
v_res_559_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit_spec__4(v_start_549_, v_stop_550_, v_args_551_, v_offset_552_, v_sz_boxed_557_, v_i_boxed_558_, v_bs_555_, v___y_556_);
lean_dec_ref(v_args_551_);
lean_dec(v_stop_550_);
lean_dec(v_start_549_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta___boxed(lean_object* v_start_560_, lean_object* v_stop_561_, lean_object* v_args_562_, lean_object* v_e_563_, lean_object* v_offset_564_, lean_object* v_a_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta(v_start_560_, v_stop_561_, v_args_562_, v_e_563_, v_offset_564_, v_a_565_);
lean_dec_ref(v_args_562_);
lean_dec(v_stop_561_);
lean_dec(v_start_560_);
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp___boxed(lean_object* v_start_567_, lean_object* v_stop_568_, lean_object* v_args_569_, lean_object* v_e_570_, lean_object* v_f_571_, lean_object* v_a_572_, lean_object* v_offset_573_, lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp(v_start_567_, v_stop_568_, v_args_569_, v_e_570_, v_f_571_, v_a_572_, v_offset_573_, v_a_574_);
lean_dec_ref(v_args_569_);
lean_dec(v_stop_568_);
lean_dec(v_start_567_);
return v_res_575_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___boxed(lean_object* v_start_576_, lean_object* v_stop_577_, lean_object* v_args_578_, lean_object* v_e_579_, lean_object* v_offset_580_, lean_object* v_a_581_){
_start:
{
lean_object* v_res_582_; 
v_res_582_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_576_, v_stop_577_, v_args_578_, v_e_579_, v_offset_580_, v_a_581_);
lean_dec_ref(v_args_578_);
lean_dec(v_stop_577_);
lean_dec(v_start_576_);
return v_res_582_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(lean_object* v_00_u03b2_583_, lean_object* v_m_584_, lean_object* v_a_585_){
_start:
{
lean_object* v___x_586_; 
v___x_586_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___redArg(v_m_584_, v_a_585_);
return v___x_586_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0___boxed(lean_object* v_00_u03b2_587_, lean_object* v_m_588_, lean_object* v_a_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0(v_00_u03b2_587_, v_m_588_, v_a_589_);
lean_dec_ref(v_a_589_);
lean_dec_ref(v_m_588_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1(lean_object* v_00_u03b2_591_, lean_object* v_m_592_, lean_object* v_a_593_, lean_object* v_b_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1___redArg(v_m_592_, v_a_593_, v_b_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat(lean_object* v_00_u03b2_596_, lean_object* v_fst_597_, lean_object* v_snd_598_, lean_object* v_x_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(v_fst_597_, v_snd_598_, v_x_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_601_, lean_object* v_fst_602_, lean_object* v_snd_603_, lean_object* v_x_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat(v_00_u03b2_601_, v_fst_602_, v_snd_603_, v_x_604_);
lean_dec(v_x_604_);
lean_dec(v_snd_603_);
lean_dec_ref(v_fst_602_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(lean_object* v_00_u03b2_606_, lean_object* v_a_607_, lean_object* v_x_608_){
_start:
{
lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___x_611_; 
v___f_609_ = lean_ctor_get(v_a_607_, 0);
v___f_610_ = lean_ctor_get(v_a_607_, 1);
v___x_611_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___flat___redArg(v___f_609_, v___f_610_, v_x_608_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0___boxed(lean_object* v_00_u03b2_612_, lean_object* v_a_613_, lean_object* v_x_614_){
_start:
{
lean_object* v_res_615_; 
v_res_615_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__0_spec__0(v_00_u03b2_612_, v_a_613_, v_x_614_);
lean_dec(v_x_614_);
lean_dec_ref(v_a_613_);
return v_res_615_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat(lean_object* v_00_u03b2_616_, lean_object* v_fst_617_, lean_object* v_snd_618_, lean_object* v_x_619_){
_start:
{
uint8_t v___x_620_; 
v___x_620_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(v_fst_617_, v_snd_618_, v_x_619_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___boxed(lean_object* v_00_u03b2_621_, lean_object* v_fst_622_, lean_object* v_snd_623_, lean_object* v_x_624_){
_start:
{
uint8_t v_res_625_; lean_object* v_r_626_; 
v_res_625_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat(v_00_u03b2_621_, v_fst_622_, v_snd_623_, v_x_624_);
lean_dec(v_x_624_);
lean_dec(v_snd_623_);
lean_dec_ref(v_fst_622_);
v_r_626_ = lean_box(v_res_625_);
return v_r_626_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(lean_object* v_00_u03b2_627_, lean_object* v_a_628_, lean_object* v_x_629_){
_start:
{
lean_object* v___f_630_; lean_object* v___f_631_; uint8_t v___x_632_; 
v___f_630_ = lean_ctor_get(v_a_628_, 0);
v___f_631_ = lean_ctor_get(v_a_628_, 1);
v___x_632_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___flat___redArg(v___f_630_, v___f_631_, v_x_629_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2___boxed(lean_object* v_00_u03b2_633_, lean_object* v_a_634_, lean_object* v_x_635_){
_start:
{
uint8_t v_res_636_; lean_object* v_r_637_; 
v_res_636_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__2(v_00_u03b2_633_, v_a_634_, v_x_635_);
lean_dec(v_x_635_);
lean_dec_ref(v_a_634_);
v_r_637_ = lean_box(v_res_636_);
return v_r_637_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3(lean_object* v_00_u03b2_638_, lean_object* v_data_639_){
_start:
{
lean_object* v___x_640_; 
v___x_640_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3___redArg(v_data_639_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4(lean_object* v_00_u03b2_641_, lean_object* v_a_642_, lean_object* v_b_643_, lean_object* v_x_644_){
_start:
{
lean_object* v___x_645_; 
v___x_645_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__4___redArg(v_a_642_, v_b_643_, v_x_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8(lean_object* v_00_u03b2_646_, lean_object* v_i_647_, lean_object* v_source_648_, lean_object* v_target_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8___redArg(v_i_647_, v_source_648_, v_target_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10(lean_object* v_00_u03b2_651_, lean_object* v_x_652_, lean_object* v_x_653_){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitWithoutBeta_spec__1_spec__3_spec__8_spec__10___redArg(v_x_652_, v_x_653_);
return v___x_654_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(lean_object* v_as_655_, size_t v_i_656_, size_t v_stop_657_){
_start:
{
uint8_t v___x_658_; 
v___x_658_ = lean_usize_dec_eq(v_i_656_, v_stop_657_);
if (v___x_658_ == 0)
{
lean_object* v___x_659_; lean_object* v___x_660_; uint8_t v___x_661_; 
v___x_659_ = lean_array_uget_borrowed(v_as_655_, v_i_656_);
v___x_660_ = l_Lean_Expr_consumeMData(v___x_659_);
v___x_661_ = l_Lean_Expr_isLambda(v___x_660_);
lean_dec_ref(v___x_660_);
if (v___x_661_ == 0)
{
size_t v___x_662_; size_t v___x_663_; 
v___x_662_ = ((size_t)1ULL);
v___x_663_ = lean_usize_add(v_i_656_, v___x_662_);
v_i_656_ = v___x_663_;
goto _start;
}
else
{
return v___x_661_;
}
}
else
{
uint8_t v___x_665_; 
v___x_665_ = 0;
return v___x_665_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0___boxed(lean_object* v_as_666_, lean_object* v_i_667_, lean_object* v_stop_668_){
_start:
{
size_t v_i_boxed_669_; size_t v_stop_boxed_670_; uint8_t v_res_671_; lean_object* v_r_672_; 
v_i_boxed_669_ = lean_unbox_usize(v_i_667_);
lean_dec(v_i_667_);
v_stop_boxed_670_ = lean_unbox_usize(v_stop_668_);
lean_dec(v_stop_668_);
v_res_671_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(v_as_666_, v_i_boxed_669_, v_stop_boxed_670_);
lean_dec_ref(v_as_666_);
v_r_672_ = lean_box(v_res_671_);
return v_r_672_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__2(void){
_start:
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_675_ = ((lean_object*)(l_Lean_Expr_instantiateBetaRevRange___closed__1));
v___x_676_ = lean_unsigned_to_nat(4u);
v___x_677_ = lean_unsigned_to_nat(39u);
v___x_678_ = ((lean_object*)(l_Lean_Expr_instantiateBetaRevRange___closed__0));
v___x_679_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit___closed__0));
v___x_680_ = l_mkPanicMessageWithDecl(v___x_679_, v___x_678_, v___x_677_, v___x_676_, v___x_675_);
return v___x_680_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__3(void){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_681_ = lean_box(0);
v___x_682_ = lean_unsigned_to_nat(16u);
v___x_683_ = lean_mk_array(v___x_682_, v___x_681_);
return v___x_683_;
}
}
static lean_object* _init_l_Lean_Expr_instantiateBetaRevRange___closed__4(void){
_start:
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_684_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__3, &l_Lean_Expr_instantiateBetaRevRange___closed__3_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__3);
v___x_685_ = lean_unsigned_to_nat(0u);
v___x_686_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_686_, 0, v___x_685_);
lean_ctor_set(v___x_686_, 1, v___x_684_);
return v___x_686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange(lean_object* v_e_687_, lean_object* v_start_688_, lean_object* v_stop_689_, lean_object* v_args_690_){
_start:
{
uint8_t v___x_691_; 
v___x_691_ = l_Lean_Expr_hasLooseBVars(v_e_687_);
if (v___x_691_ == 0)
{
return v_e_687_;
}
else
{
uint8_t v___x_692_; 
v___x_692_ = lean_nat_dec_lt(v_start_688_, v_stop_689_);
if (v___x_692_ == 0)
{
return v_e_687_;
}
else
{
lean_object* v___x_693_; uint8_t v___x_694_; 
v___x_693_ = lean_array_get_size(v_args_690_);
v___x_694_ = lean_nat_dec_le(v_stop_689_, v___x_693_);
if (v___x_694_ == 0)
{
lean_object* v___x_695_; lean_object* v___x_696_; 
lean_dec_ref(v_e_687_);
v___x_695_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__2, &l_Lean_Expr_instantiateBetaRevRange___closed__2_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__2);
v___x_696_ = l_panic___at___00__private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visitApp_spec__6(v___x_695_);
return v___x_696_;
}
else
{
if (v___x_692_ == 0)
{
lean_object* v___x_697_; 
v___x_697_ = lean_expr_instantiate_rev_range(v_e_687_, v_start_688_, v_stop_689_, v_args_690_);
lean_dec_ref(v_e_687_);
return v___x_697_;
}
else
{
size_t v___x_698_; size_t v___x_699_; uint8_t v___x_700_; 
v___x_698_ = lean_usize_of_nat(v_start_688_);
v___x_699_ = lean_usize_of_nat(v_stop_689_);
v___x_700_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Expr_instantiateBetaRevRange_spec__0(v_args_690_, v___x_698_, v___x_699_);
if (v___x_700_ == 0)
{
lean_object* v___x_701_; 
v___x_701_ = lean_expr_instantiate_rev_range(v_e_687_, v_start_688_, v_stop_689_, v_args_690_);
lean_dec_ref(v_e_687_);
return v___x_701_;
}
else
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v_fst_705_; 
v___x_702_ = lean_unsigned_to_nat(0u);
v___x_703_ = lean_obj_once(&l_Lean_Expr_instantiateBetaRevRange___closed__4, &l_Lean_Expr_instantiateBetaRevRange___closed__4_once, _init_l_Lean_Expr_instantiateBetaRevRange___closed__4);
v___x_704_ = l___private_Lean_Meta_InferType_0__Lean_Expr_instantiateBetaRevRange_visit(v_start_688_, v_stop_689_, v_args_690_, v_e_687_, v___x_702_, v___x_703_);
v_fst_705_ = lean_ctor_get(v___x_704_, 0);
lean_inc(v_fst_705_);
lean_dec_ref(v___x_704_);
return v_fst_705_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_instantiateBetaRevRange___boxed(lean_object* v_e_706_, lean_object* v_start_707_, lean_object* v_stop_708_, lean_object* v_args_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Lean_Expr_instantiateBetaRevRange(v_e_706_, v_start_707_, v_stop_708_, v_args_709_);
lean_dec_ref(v_args_709_);
lean_dec(v_stop_708_);
lean_dec(v_start_707_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(lean_object* v_msgData_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_){
_start:
{
lean_object* v___x_717_; lean_object* v_env_718_; uint8_t v___x_719_; lean_object* v_env_720_; lean_object* v___x_721_; lean_object* v_toCold_722_; lean_object* v_mctx_723_; lean_object* v_lctx_724_; lean_object* v_options_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_717_ = lean_st_ref_get(v___y_715_);
v_env_718_ = lean_ctor_get(v___x_717_, 0);
lean_inc_ref(v_env_718_);
lean_dec(v___x_717_);
v___x_719_ = 0;
v_env_720_ = l_Lean_Environment_setRecordingDeps(v_env_718_, v___x_719_);
v___x_721_ = lean_st_ref_get(v___y_713_);
v_toCold_722_ = lean_ctor_get(v___y_714_, 0);
v_mctx_723_ = lean_ctor_get(v___x_721_, 0);
lean_inc_ref(v_mctx_723_);
lean_dec(v___x_721_);
v_lctx_724_ = lean_ctor_get(v___y_712_, 2);
v_options_725_ = lean_ctor_get(v_toCold_722_, 2);
lean_inc_ref(v_options_725_);
lean_inc_ref(v_lctx_724_);
v___x_726_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_726_, 0, v_env_720_);
lean_ctor_set(v___x_726_, 1, v_mctx_723_);
lean_ctor_set(v___x_726_, 2, v_lctx_724_);
lean_ctor_set(v___x_726_, 3, v_options_725_);
v___x_727_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
lean_ctor_set(v___x_727_, 1, v_msgData_711_);
v___x_728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0___boxed(lean_object* v_msgData_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(v_msgData_729_, v___y_730_, v___y_731_, v___y_732_, v___y_733_);
lean_dec(v___y_733_);
lean_dec_ref(v___y_732_);
lean_dec(v___y_731_);
lean_dec_ref(v___y_730_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(lean_object* v_msg_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_, lean_object* v___y_740_){
_start:
{
lean_object* v_ref_742_; lean_object* v___x_743_; lean_object* v_a_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_752_; 
v_ref_742_ = lean_ctor_get(v___y_739_, 2);
v___x_743_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0_spec__0(v_msg_736_, v___y_737_, v___y_738_, v___y_739_, v___y_740_);
v_a_744_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_752_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_752_ == 0)
{
v___x_746_ = v___x_743_;
v_isShared_747_ = v_isSharedCheck_752_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_a_744_);
lean_dec(v___x_743_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_752_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; lean_object* v___x_750_; 
lean_inc(v_ref_742_);
v___x_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_748_, 0, v_ref_742_);
lean_ctor_set(v___x_748_, 1, v_a_744_);
if (v_isShared_747_ == 0)
{
lean_ctor_set_tag(v___x_746_, 1);
lean_ctor_set(v___x_746_, 0, v___x_748_);
v___x_750_ = v___x_746_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v___x_748_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
return v___x_750_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg___boxed(lean_object* v_msg_753_, lean_object* v___y_754_, lean_object* v___y_755_, lean_object* v___y_756_, lean_object* v___y_757_, lean_object* v___y_758_){
_start:
{
lean_object* v_res_759_; 
v_res_759_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_753_, v___y_754_, v___y_755_, v___y_756_, v___y_757_);
lean_dec(v___y_757_);
lean_dec_ref(v___y_756_);
lean_dec(v___y_755_);
lean_dec_ref(v___y_754_);
return v_res_759_;
}
}
static lean_object* _init_l_Lean_Meta_throwFunctionExpected___redArg___closed__1(void){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; 
v___x_761_ = ((lean_object*)(l_Lean_Meta_throwFunctionExpected___redArg___closed__0));
v___x_762_ = l_Lean_stringToMessageData(v___x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg(lean_object* v_f_763_, lean_object* v_a_764_, lean_object* v_a_765_, lean_object* v_a_766_, lean_object* v_a_767_){
_start:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_769_ = lean_obj_once(&l_Lean_Meta_throwFunctionExpected___redArg___closed__1, &l_Lean_Meta_throwFunctionExpected___redArg___closed__1_once, _init_l_Lean_Meta_throwFunctionExpected___redArg___closed__1);
v___x_770_ = l_Lean_indentExpr(v_f_763_);
v___x_771_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_771_, 0, v___x_769_);
lean_ctor_set(v___x_771_, 1, v___x_770_);
v___x_772_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_771_, v_a_764_, v_a_765_, v_a_766_, v_a_767_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___redArg___boxed(lean_object* v_f_773_, lean_object* v_a_774_, lean_object* v_a_775_, lean_object* v_a_776_, lean_object* v_a_777_, lean_object* v_a_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Lean_Meta_throwFunctionExpected___redArg(v_f_773_, v_a_774_, v_a_775_, v_a_776_, v_a_777_);
lean_dec(v_a_777_);
lean_dec_ref(v_a_776_);
lean_dec(v_a_775_);
lean_dec_ref(v_a_774_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected(lean_object* v_00_u03b1_780_, lean_object* v_f_781_, lean_object* v_a_782_, lean_object* v_a_783_, lean_object* v_a_784_, lean_object* v_a_785_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = l_Lean_Meta_throwFunctionExpected___redArg(v_f_781_, v_a_782_, v_a_783_, v_a_784_, v_a_785_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwFunctionExpected___boxed(lean_object* v_00_u03b1_788_, lean_object* v_f_789_, lean_object* v_a_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_, lean_object* v_a_794_){
_start:
{
lean_object* v_res_795_; 
v_res_795_ = l_Lean_Meta_throwFunctionExpected(v_00_u03b1_788_, v_f_789_, v_a_790_, v_a_791_, v_a_792_, v_a_793_);
lean_dec(v_a_793_);
lean_dec_ref(v_a_792_);
lean_dec(v_a_791_);
lean_dec_ref(v_a_790_);
return v_res_795_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(lean_object* v_00_u03b1_796_, lean_object* v_msg_797_, lean_object* v___y_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_){
_start:
{
lean_object* v___x_803_; 
v___x_803_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_797_, v___y_798_, v___y_799_, v___y_800_, v___y_801_);
return v___x_803_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___boxed(lean_object* v_00_u03b1_804_, lean_object* v_msg_805_, lean_object* v___y_806_, lean_object* v___y_807_, lean_object* v___y_808_, lean_object* v___y_809_, lean_object* v___y_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0(v_00_u03b1_804_, v_msg_805_, v___y_806_, v___y_807_, v___y_808_, v___y_809_);
lean_dec(v___y_809_);
lean_dec_ref(v___y_808_);
lean_dec(v___y_807_);
lean_dec_ref(v___y_806_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize(size_t v_upperBound_812_, lean_object* v_args_813_, lean_object* v_f_814_, size_t v_a_815_, lean_object* v_b_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_){
_start:
{
lean_object* v_a_822_; uint8_t v___x_823_; 
v_a_822_ = lean_usize_to_nat(v_a_815_);
v___x_823_ = lean_usize_dec_lt(v_a_815_, v_upperBound_812_);
if (v___x_823_ == 0)
{
lean_object* v___x_824_; 
lean_dec(v_a_822_);
lean_dec_ref(v_f_814_);
v___x_824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_824_, 0, v_b_816_);
return v___x_824_;
}
else
{
lean_object* v_fst_825_; lean_object* v_snd_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_870_; 
v_fst_825_ = lean_ctor_get(v_b_816_, 0);
v_snd_826_ = lean_ctor_get(v_b_816_, 1);
v_isSharedCheck_870_ = !lean_is_exclusive(v_b_816_);
if (v_isSharedCheck_870_ == 0)
{
v___x_828_ = v_b_816_;
v_isShared_829_ = v_isSharedCheck_870_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_snd_826_);
lean_inc(v_fst_825_);
lean_dec(v_b_816_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_870_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v_a_831_; 
if (lean_obj_tag(v_fst_825_) == 7)
{
lean_object* v_body_835_; lean_object* v___x_837_; 
lean_dec(v_a_822_);
v_body_835_ = lean_ctor_get(v_fst_825_, 2);
lean_inc_ref(v_body_835_);
lean_dec_ref_known(v_fst_825_, 3);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 0, v_body_835_);
v___x_837_ = v___x_828_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_body_835_);
lean_ctor_set(v_reuseFailAlloc_838_, 1, v_snd_826_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
v_a_831_ = v___x_837_;
goto v___jp_830_;
}
}
else
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___x_839_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_825_);
v___x_840_ = l_Lean_Expr_instantiateBetaRevRange(v_fst_825_, v_snd_826_, v_a_822_, v_args_813_);
lean_inc(v___y_820_);
lean_inc_ref(v___y_819_);
lean_inc(v___y_818_);
lean_inc_ref(v___y_817_);
v___x_841_ = lean_whnf(v___x_840_, v___y_817_, v___y_818_, v___y_819_, v___y_820_);
if (lean_obj_tag(v___x_841_) == 0)
{
lean_object* v_a_842_; 
v_a_842_ = lean_ctor_get(v___x_841_, 0);
lean_inc(v_a_842_);
lean_dec_ref_known(v___x_841_, 1);
if (lean_obj_tag(v_a_842_) == 7)
{
lean_object* v_body_843_; lean_object* v___x_845_; 
lean_dec(v_snd_826_);
lean_dec(v_fst_825_);
v_body_843_ = lean_ctor_get(v_a_842_, 2);
lean_inc_ref(v_body_843_);
lean_dec_ref_known(v_a_842_, 3);
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 1, v_a_822_);
lean_ctor_set(v___x_828_, 0, v_body_843_);
v___x_845_ = v___x_828_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v_body_843_);
lean_ctor_set(v_reuseFailAlloc_846_, 1, v_a_822_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
v_a_831_ = v___x_845_;
goto v___jp_830_;
}
}
else
{
lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
lean_dec(v_a_842_);
v___x_847_ = lean_unsigned_to_nat(1u);
v___x_848_ = lean_nat_add(v_a_822_, v___x_847_);
lean_dec(v_a_822_);
lean_inc_ref(v_f_814_);
v___x_849_ = l_Lean_mkAppRange(v_f_814_, v___x_839_, v___x_848_, v_args_813_);
lean_dec(v___x_848_);
v___x_850_ = l_Lean_Meta_throwFunctionExpected___redArg(v___x_849_, v___y_817_, v___y_818_, v___y_819_, v___y_820_);
if (lean_obj_tag(v___x_850_) == 0)
{
lean_object* v___x_852_; 
lean_dec_ref_known(v___x_850_, 1);
if (v_isShared_829_ == 0)
{
v___x_852_ = v___x_828_;
goto v_reusejp_851_;
}
else
{
lean_object* v_reuseFailAlloc_853_; 
v_reuseFailAlloc_853_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_853_, 0, v_fst_825_);
lean_ctor_set(v_reuseFailAlloc_853_, 1, v_snd_826_);
v___x_852_ = v_reuseFailAlloc_853_;
goto v_reusejp_851_;
}
v_reusejp_851_:
{
v_a_831_ = v___x_852_;
goto v___jp_830_;
}
}
else
{
lean_object* v_a_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_861_; 
lean_del_object(v___x_828_);
lean_dec(v_snd_826_);
lean_dec(v_fst_825_);
lean_dec_ref(v_f_814_);
v_a_854_ = lean_ctor_get(v___x_850_, 0);
v_isSharedCheck_861_ = !lean_is_exclusive(v___x_850_);
if (v_isSharedCheck_861_ == 0)
{
v___x_856_ = v___x_850_;
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_a_854_);
lean_dec(v___x_850_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_861_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_859_; 
if (v_isShared_857_ == 0)
{
v___x_859_ = v___x_856_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_860_; 
v_reuseFailAlloc_860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_860_, 0, v_a_854_);
v___x_859_ = v_reuseFailAlloc_860_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
return v___x_859_;
}
}
}
}
}
else
{
lean_object* v_a_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_869_; 
lean_del_object(v___x_828_);
lean_dec(v_snd_826_);
lean_dec(v_fst_825_);
lean_dec(v_a_822_);
lean_dec_ref(v_f_814_);
v_a_862_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_869_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_869_ == 0)
{
v___x_864_ = v___x_841_;
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_a_862_);
lean_dec(v___x_841_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_869_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_867_; 
if (v_isShared_865_ == 0)
{
v___x_867_ = v___x_864_;
goto v_reusejp_866_;
}
else
{
lean_object* v_reuseFailAlloc_868_; 
v_reuseFailAlloc_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_868_, 0, v_a_862_);
v___x_867_ = v_reuseFailAlloc_868_;
goto v_reusejp_866_;
}
v_reusejp_866_:
{
return v___x_867_;
}
}
}
}
v___jp_830_:
{
size_t v___x_832_; size_t v___x_833_; 
v___x_832_ = ((size_t)1ULL);
v___x_833_ = lean_usize_add(v_a_815_, v___x_832_);
v_a_815_ = v___x_833_;
v_b_816_ = v_a_831_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg(lean_object* v_upperBound_871_, lean_object* v_args_872_, lean_object* v_f_873_, lean_object* v_a_874_, lean_object* v_b_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = lean_is_scalar(v_upperBound_871_);
if (v___x_930_ == 0)
{
goto v___jp_881_;
}
else
{
uint8_t v___x_931_; 
v___x_931_ = lean_is_scalar(v_a_874_);
if (v___x_931_ == 0)
{
goto v___jp_881_;
}
else
{
size_t v___x_932_; size_t v___x_933_; lean_object* v___x_934_; 
v___x_932_ = lean_usize_of_nat(v_upperBound_871_);
v___x_933_ = lean_usize_of_nat(v_a_874_);
lean_dec(v_a_874_);
v___x_934_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize(v___x_932_, v_args_872_, v_f_873_, v___x_933_, v_b_875_, v___y_876_, v___y_877_, v___y_878_, v___y_879_);
return v___x_934_;
}
}
v___jp_881_:
{
uint8_t v___x_882_; 
v___x_882_ = lean_nat_dec_lt(v_a_874_, v_upperBound_871_);
if (v___x_882_ == 0)
{
lean_object* v___x_883_; 
lean_dec(v_a_874_);
lean_dec_ref(v_f_873_);
v___x_883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_883_, 0, v_b_875_);
return v___x_883_;
}
else
{
lean_object* v_fst_884_; lean_object* v_snd_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_929_; 
v_fst_884_ = lean_ctor_get(v_b_875_, 0);
v_snd_885_ = lean_ctor_get(v_b_875_, 1);
v_isSharedCheck_929_ = !lean_is_exclusive(v_b_875_);
if (v_isSharedCheck_929_ == 0)
{
v___x_887_ = v_b_875_;
v_isShared_888_ = v_isSharedCheck_929_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_snd_885_);
lean_inc(v_fst_884_);
lean_dec(v_b_875_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_929_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v_a_890_; 
if (lean_obj_tag(v_fst_884_) == 7)
{
lean_object* v_body_894_; lean_object* v___x_896_; 
v_body_894_ = lean_ctor_get(v_fst_884_, 2);
lean_inc_ref(v_body_894_);
lean_dec_ref_known(v_fst_884_, 3);
if (v_isShared_888_ == 0)
{
lean_ctor_set(v___x_887_, 0, v_body_894_);
v___x_896_ = v___x_887_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v_body_894_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_snd_885_);
v___x_896_ = v_reuseFailAlloc_897_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
v_a_890_ = v___x_896_;
goto v___jp_889_;
}
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; 
v___x_898_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_884_);
v___x_899_ = l_Lean_Expr_instantiateBetaRevRange(v_fst_884_, v_snd_885_, v_a_874_, v_args_872_);
lean_inc(v___y_879_);
lean_inc_ref(v___y_878_);
lean_inc(v___y_877_);
lean_inc_ref(v___y_876_);
v___x_900_ = lean_whnf(v___x_899_, v___y_876_, v___y_877_, v___y_878_, v___y_879_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_a_901_);
lean_dec_ref_known(v___x_900_, 1);
if (lean_obj_tag(v_a_901_) == 7)
{
lean_object* v_body_902_; lean_object* v___x_904_; 
lean_dec(v_snd_885_);
lean_dec(v_fst_884_);
v_body_902_ = lean_ctor_get(v_a_901_, 2);
lean_inc_ref(v_body_902_);
lean_dec_ref_known(v_a_901_, 3);
lean_inc(v_a_874_);
if (v_isShared_888_ == 0)
{
lean_ctor_set(v___x_887_, 1, v_a_874_);
lean_ctor_set(v___x_887_, 0, v_body_902_);
v___x_904_ = v___x_887_;
goto v_reusejp_903_;
}
else
{
lean_object* v_reuseFailAlloc_905_; 
v_reuseFailAlloc_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_905_, 0, v_body_902_);
lean_ctor_set(v_reuseFailAlloc_905_, 1, v_a_874_);
v___x_904_ = v_reuseFailAlloc_905_;
goto v_reusejp_903_;
}
v_reusejp_903_:
{
v_a_890_ = v___x_904_;
goto v___jp_889_;
}
}
else
{
lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; 
lean_dec(v_a_901_);
v___x_906_ = lean_unsigned_to_nat(1u);
v___x_907_ = lean_nat_add(v_a_874_, v___x_906_);
lean_inc_ref(v_f_873_);
v___x_908_ = l_Lean_mkAppRange(v_f_873_, v___x_898_, v___x_907_, v_args_872_);
lean_dec(v___x_907_);
v___x_909_ = l_Lean_Meta_throwFunctionExpected___redArg(v___x_908_, v___y_876_, v___y_877_, v___y_878_, v___y_879_);
if (lean_obj_tag(v___x_909_) == 0)
{
lean_object* v___x_911_; 
lean_dec_ref_known(v___x_909_, 1);
if (v_isShared_888_ == 0)
{
v___x_911_ = v___x_887_;
goto v_reusejp_910_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_fst_884_);
lean_ctor_set(v_reuseFailAlloc_912_, 1, v_snd_885_);
v___x_911_ = v_reuseFailAlloc_912_;
goto v_reusejp_910_;
}
v_reusejp_910_:
{
v_a_890_ = v___x_911_;
goto v___jp_889_;
}
}
else
{
lean_object* v_a_913_; lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_920_; 
lean_del_object(v___x_887_);
lean_dec(v_snd_885_);
lean_dec(v_fst_884_);
lean_dec(v_a_874_);
lean_dec_ref(v_f_873_);
v_a_913_ = lean_ctor_get(v___x_909_, 0);
v_isSharedCheck_920_ = !lean_is_exclusive(v___x_909_);
if (v_isSharedCheck_920_ == 0)
{
v___x_915_ = v___x_909_;
v_isShared_916_ = v_isSharedCheck_920_;
goto v_resetjp_914_;
}
else
{
lean_inc(v_a_913_);
lean_dec(v___x_909_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_920_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
lean_object* v___x_918_; 
if (v_isShared_916_ == 0)
{
v___x_918_ = v___x_915_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v_a_913_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
}
}
else
{
lean_object* v_a_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_928_; 
lean_del_object(v___x_887_);
lean_dec(v_snd_885_);
lean_dec(v_fst_884_);
lean_dec(v_a_874_);
lean_dec_ref(v_f_873_);
v_a_921_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_928_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_928_ == 0)
{
v___x_923_ = v___x_900_;
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_a_921_);
lean_dec(v___x_900_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_928_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v___x_926_; 
if (v_isShared_924_ == 0)
{
v___x_926_ = v___x_923_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v_a_921_);
v___x_926_ = v_reuseFailAlloc_927_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
return v___x_926_;
}
}
}
}
v___jp_889_:
{
lean_object* v___x_891_; lean_object* v___x_892_; 
v___x_891_ = lean_unsigned_to_nat(1u);
v___x_892_ = lean_nat_add(v_a_874_, v___x_891_);
lean_dec(v_a_874_);
v_a_874_ = v___x_892_;
v_b_875_ = v_a_890_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize___boxed(lean_object* v_upperBound_935_, lean_object* v_args_936_, lean_object* v_f_937_, lean_object* v_a_938_, lean_object* v_b_939_, lean_object* v___y_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
size_t v_upperBound_2074__boxed_945_; size_t v_a_boxed_946_; lean_object* v_res_947_; 
v_upperBound_2074__boxed_945_ = lean_unbox_usize(v_upperBound_935_);
lean_dec(v_upperBound_935_);
v_a_boxed_946_ = lean_unbox_usize(v_a_938_);
lean_dec(v_a_938_);
v_res_947_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___usize(v_upperBound_2074__boxed_945_, v_args_936_, v_f_937_, v_a_boxed_946_, v_b_939_, v___y_940_, v___y_941_, v___y_942_, v___y_943_);
lean_dec(v___y_943_);
lean_dec_ref(v___y_942_);
lean_dec(v___y_941_);
lean_dec_ref(v___y_940_);
lean_dec_ref(v_args_936_);
return v_res_947_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg___boxed(lean_object* v_upperBound_948_, lean_object* v_args_949_, lean_object* v_f_950_, lean_object* v_a_951_, lean_object* v_b_952_, lean_object* v___y_953_, lean_object* v___y_954_, lean_object* v___y_955_, lean_object* v___y_956_, lean_object* v___y_957_){
_start:
{
lean_object* v_res_958_; 
v_res_958_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg(v_upperBound_948_, v_args_949_, v_f_950_, v_a_951_, v_b_952_, v___y_953_, v___y_954_, v___y_955_, v___y_956_);
lean_dec(v___y_956_);
lean_dec_ref(v___y_955_);
lean_dec(v___y_954_);
lean_dec_ref(v___y_953_);
lean_dec_ref(v_args_949_);
lean_dec(v_upperBound_948_);
return v_res_958_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferAppType(lean_object* v_f_959_, lean_object* v_args_960_, lean_object* v_a_961_, lean_object* v_a_962_, lean_object* v_a_963_, lean_object* v_a_964_){
_start:
{
lean_object* v___x_966_; 
lean_inc(v_a_964_);
lean_inc_ref(v_a_963_);
lean_inc(v_a_962_);
lean_inc_ref(v_a_961_);
lean_inc_ref(v_f_959_);
v___x_966_ = lean_infer_type(v_f_959_, v_a_961_, v_a_962_, v_a_963_, v_a_964_);
if (lean_obj_tag(v___x_966_) == 0)
{
lean_object* v_a_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; 
v_a_967_ = lean_ctor_get(v___x_966_, 0);
lean_inc(v_a_967_);
lean_dec_ref_known(v___x_966_, 1);
v___x_968_ = lean_array_get_size(v_args_960_);
v___x_969_ = lean_unsigned_to_nat(0u);
v___x_970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_970_, 0, v_a_967_);
lean_ctor_set(v___x_970_, 1, v___x_969_);
v___x_971_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg(v___x_968_, v_args_960_, v_f_959_, v___x_969_, v___x_970_, v_a_961_, v_a_962_, v_a_963_, v_a_964_);
if (lean_obj_tag(v___x_971_) == 0)
{
lean_object* v_a_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_982_; 
v_a_972_ = lean_ctor_get(v___x_971_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v___x_971_);
if (v_isSharedCheck_982_ == 0)
{
v___x_974_ = v___x_971_;
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_a_972_);
lean_dec(v___x_971_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v_fst_976_; lean_object* v_snd_977_; lean_object* v___x_978_; lean_object* v___x_980_; 
v_fst_976_ = lean_ctor_get(v_a_972_, 0);
lean_inc(v_fst_976_);
v_snd_977_ = lean_ctor_get(v_a_972_, 1);
lean_inc(v_snd_977_);
lean_dec(v_a_972_);
v___x_978_ = l_Lean_Expr_instantiateBetaRevRange(v_fst_976_, v_snd_977_, v___x_968_, v_args_960_);
lean_dec(v_snd_977_);
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v___x_978_);
v___x_980_ = v___x_974_;
goto v_reusejp_979_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v___x_978_);
v___x_980_ = v_reuseFailAlloc_981_;
goto v_reusejp_979_;
}
v_reusejp_979_:
{
return v___x_980_;
}
}
}
else
{
lean_object* v_a_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_990_; 
v_a_983_ = lean_ctor_get(v___x_971_, 0);
v_isSharedCheck_990_ = !lean_is_exclusive(v___x_971_);
if (v_isSharedCheck_990_ == 0)
{
v___x_985_ = v___x_971_;
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_a_983_);
lean_dec(v___x_971_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_990_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_988_; 
if (v_isShared_986_ == 0)
{
v___x_988_ = v___x_985_;
goto v_reusejp_987_;
}
else
{
lean_object* v_reuseFailAlloc_989_; 
v_reuseFailAlloc_989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_989_, 0, v_a_983_);
v___x_988_ = v_reuseFailAlloc_989_;
goto v_reusejp_987_;
}
v_reusejp_987_:
{
return v___x_988_;
}
}
}
}
else
{
lean_dec_ref(v_f_959_);
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferAppType___boxed(lean_object* v_f_991_, lean_object* v_args_992_, lean_object* v_a_993_, lean_object* v_a_994_, lean_object* v_a_995_, lean_object* v_a_996_, lean_object* v_a_997_){
_start:
{
lean_object* v_res_998_; 
v_res_998_ = l_Lean_Meta_inferAppType(v_f_991_, v_args_992_, v_a_993_, v_a_994_, v_a_995_, v_a_996_);
lean_dec(v_a_996_);
lean_dec_ref(v_a_995_);
lean_dec(v_a_994_);
lean_dec_ref(v_a_993_);
lean_dec_ref(v_args_992_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0(lean_object* v_upperBound_999_, lean_object* v_args_1000_, lean_object* v_f_1001_, lean_object* v_inst_1002_, lean_object* v_R_1003_, lean_object* v_a_1004_, lean_object* v_b_1005_, lean_object* v_c_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___redArg(v_upperBound_999_, v_args_1000_, v_f_1001_, v_a_1004_, v_b_1005_, v___y_1007_, v___y_1008_, v___y_1009_, v___y_1010_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0___boxed(lean_object* v_upperBound_1013_, lean_object* v_args_1014_, lean_object* v_f_1015_, lean_object* v_inst_1016_, lean_object* v_R_1017_, lean_object* v_a_1018_, lean_object* v_b_1019_, lean_object* v_c_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_, lean_object* v___y_1024_, lean_object* v___y_1025_){
_start:
{
lean_object* v_res_1026_; 
v_res_1026_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferAppType_spec__0(v_upperBound_1013_, v_args_1014_, v_f_1015_, v_inst_1016_, v_R_1017_, v_a_1018_, v_b_1019_, v_c_1020_, v___y_1021_, v___y_1022_, v___y_1023_, v___y_1024_);
lean_dec(v___y_1024_);
lean_dec_ref(v___y_1023_);
lean_dec(v___y_1022_);
lean_dec_ref(v___y_1021_);
lean_dec_ref(v_args_1014_);
lean_dec(v_upperBound_1013_);
return v_res_1026_;
}
}
static lean_object* _init_l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1(void){
_start:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1028_ = ((lean_object*)(l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__0));
v___x_1029_ = l_Lean_stringToMessageData(v___x_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(lean_object* v_constName_1030_, lean_object* v_us_1031_, lean_object* v_a_1032_, lean_object* v_a_1033_, lean_object* v_a_1034_, lean_object* v_a_1035_){
_start:
{
lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v___x_1037_ = lean_obj_once(&l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1, &l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1_once, _init_l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___closed__1);
v___x_1038_ = l_Lean_mkConst(v_constName_1030_, v_us_1031_);
v___x_1039_ = l_Lean_MessageData_ofExpr(v___x_1038_);
v___x_1040_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1037_);
lean_ctor_set(v___x_1040_, 1, v___x_1039_);
v___x_1041_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1040_, v_a_1032_, v_a_1033_, v_a_1034_, v_a_1035_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___redArg___boxed(lean_object* v_constName_1042_, lean_object* v_us_1043_, lean_object* v_a_1044_, lean_object* v_a_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_){
_start:
{
lean_object* v_res_1049_; 
v_res_1049_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_constName_1042_, v_us_1043_, v_a_1044_, v_a_1045_, v_a_1046_, v_a_1047_);
lean_dec(v_a_1047_);
lean_dec_ref(v_a_1046_);
lean_dec(v_a_1045_);
lean_dec_ref(v_a_1044_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels(lean_object* v_00_u03b1_1050_, lean_object* v_constName_1051_, lean_object* v_us_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_){
_start:
{
lean_object* v___x_1058_; 
v___x_1058_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_constName_1051_, v_us_1052_, v_a_1053_, v_a_1054_, v_a_1055_, v_a_1056_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwIncorrectNumberOfLevels___boxed(lean_object* v_00_u03b1_1059_, lean_object* v_constName_1060_, lean_object* v_us_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_, lean_object* v_a_1066_){
_start:
{
lean_object* v_res_1067_; 
v_res_1067_ = l_Lean_Meta_throwIncorrectNumberOfLevels(v_00_u03b1_1059_, v_constName_1060_, v_us_1061_, v_a_1062_, v_a_1063_, v_a_1064_, v_a_1065_);
lean_dec(v_a_1065_);
lean_dec_ref(v_a_1064_);
lean_dec(v_a_1063_);
lean_dec_ref(v_a_1062_);
return v_res_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(lean_object* v_ref_1068_, lean_object* v_msg_1069_, lean_object* v___y_1070_, lean_object* v___y_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_){
_start:
{
lean_object* v_toCold_1075_; lean_object* v_currRecDepth_1076_; lean_object* v_ref_1077_; uint16_t v_optionFlags_1078_; uint8_t v_suppressElabErrors_1079_; uint8_t v_checkDeprecated_1080_; uint8_t v_isRecordingDeps_1081_; lean_object* v_ref_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v_toCold_1075_ = lean_ctor_get(v___y_1072_, 0);
v_currRecDepth_1076_ = lean_ctor_get(v___y_1072_, 1);
v_ref_1077_ = lean_ctor_get(v___y_1072_, 2);
v_optionFlags_1078_ = lean_ctor_get_uint16(v___y_1072_, sizeof(void*)*3);
v_suppressElabErrors_1079_ = lean_ctor_get_uint8(v___y_1072_, sizeof(void*)*3 + 2);
v_checkDeprecated_1080_ = lean_ctor_get_uint8(v___y_1072_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1081_ = lean_ctor_get_uint8(v___y_1072_, sizeof(void*)*3 + 4);
v_ref_1082_ = l_Lean_replaceRef(v_ref_1068_, v_ref_1077_);
lean_inc(v_currRecDepth_1076_);
lean_inc_ref(v_toCold_1075_);
v___x_1083_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1083_, 0, v_toCold_1075_);
lean_ctor_set(v___x_1083_, 1, v_currRecDepth_1076_);
lean_ctor_set(v___x_1083_, 2, v_ref_1082_);
lean_ctor_set_uint16(v___x_1083_, sizeof(void*)*3, v_optionFlags_1078_);
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*3 + 2, v_suppressElabErrors_1079_);
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*3 + 3, v_checkDeprecated_1080_);
lean_ctor_set_uint8(v___x_1083_, sizeof(void*)*3 + 4, v_isRecordingDeps_1081_);
v___x_1084_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v_msg_1069_, v___y_1070_, v___y_1071_, v___x_1083_, v___y_1073_);
lean_dec_ref_known(v___x_1083_, 3);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_ref_1085_, lean_object* v_msg_1086_, lean_object* v___y_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_){
_start:
{
lean_object* v_res_1092_; 
v_res_1092_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_1085_, v_msg_1086_, v___y_1087_, v___y_1088_, v___y_1089_, v___y_1090_);
lean_dec(v___y_1090_);
lean_dec_ref(v___y_1089_);
lean_dec(v___y_1088_);
lean_dec_ref(v___y_1087_);
lean_dec(v_ref_1085_);
return v_res_1092_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0(void){
_start:
{
lean_object* v___x_1093_; 
v___x_1093_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1093_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1(void){
_start:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__0);
v___x_1095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1095_, 0, v___x_1094_);
return v___x_1095_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2(void){
_start:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1096_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1);
v___x_1097_ = lean_unsigned_to_nat(0u);
v___x_1098_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
lean_ctor_set(v___x_1098_, 1, v___x_1097_);
lean_ctor_set(v___x_1098_, 2, v___x_1097_);
lean_ctor_set(v___x_1098_, 3, v___x_1097_);
lean_ctor_set(v___x_1098_, 4, v___x_1096_);
lean_ctor_set(v___x_1098_, 5, v___x_1096_);
lean_ctor_set(v___x_1098_, 6, v___x_1096_);
lean_ctor_set(v___x_1098_, 7, v___x_1096_);
lean_ctor_set(v___x_1098_, 8, v___x_1096_);
lean_ctor_set(v___x_1098_, 9, v___x_1096_);
lean_ctor_set(v___x_1098_, 10, v___x_1096_);
return v___x_1098_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1099_ = lean_unsigned_to_nat(32u);
v___x_1100_ = lean_mk_empty_array_with_capacity(v___x_1099_);
v___x_1101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1101_, 0, v___x_1100_);
return v___x_1101_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4(void){
_start:
{
size_t v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1102_ = ((size_t)5ULL);
v___x_1103_ = lean_unsigned_to_nat(0u);
v___x_1104_ = lean_unsigned_to_nat(32u);
v___x_1105_ = lean_mk_empty_array_with_capacity(v___x_1104_);
v___x_1106_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__3);
v___x_1107_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
lean_ctor_set(v___x_1107_, 1, v___x_1105_);
lean_ctor_set(v___x_1107_, 2, v___x_1103_);
lean_ctor_set(v___x_1107_, 3, v___x_1103_);
lean_ctor_set_usize(v___x_1107_, 4, v___x_1102_);
return v___x_1107_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5(void){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v___x_1108_ = lean_box(1);
v___x_1109_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__4);
v___x_1110_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__1);
v___x_1111_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1111_, 0, v___x_1110_);
lean_ctor_set(v___x_1111_, 1, v___x_1109_);
lean_ctor_set(v___x_1111_, 2, v___x_1108_);
return v___x_1111_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7(void){
_start:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1113_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__6));
v___x_1114_ = l_Lean_stringToMessageData(v___x_1113_);
return v___x_1114_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9(void){
_start:
{
lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1116_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__8));
v___x_1117_ = l_Lean_stringToMessageData(v___x_1116_);
return v___x_1117_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11(void){
_start:
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
v___x_1119_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__10));
v___x_1120_ = l_Lean_stringToMessageData(v___x_1119_);
return v___x_1120_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13(void){
_start:
{
lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1122_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__12));
v___x_1123_ = l_Lean_stringToMessageData(v___x_1122_);
return v___x_1123_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15(void){
_start:
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1125_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__14));
v___x_1126_ = l_Lean_stringToMessageData(v___x_1125_);
return v___x_1126_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
v___x_1128_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__16));
v___x_1129_ = l_Lean_stringToMessageData(v___x_1128_);
return v___x_1129_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19(void){
_start:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
v___x_1131_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__18));
v___x_1132_ = l_Lean_stringToMessageData(v___x_1131_);
return v___x_1132_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21(void){
_start:
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
v___x_1134_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__20));
v___x_1135_ = l_Lean_stringToMessageData(v___x_1134_);
return v___x_1135_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23(void){
_start:
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1137_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__22));
v___x_1138_ = l_Lean_stringToMessageData(v___x_1137_);
return v___x_1138_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25(void){
_start:
{
lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1140_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__24));
v___x_1141_ = l_Lean_stringToMessageData(v___x_1140_);
return v___x_1141_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27(void){
_start:
{
lean_object* v___x_1143_; lean_object* v___x_1144_; 
v___x_1143_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__26));
v___x_1144_ = l_Lean_stringToMessageData(v___x_1143_);
return v___x_1144_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_msg_1145_, lean_object* v_declHint_1146_, lean_object* v___y_1147_){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v_env_1151_; uint8_t v___x_1152_; 
v___x_1149_ = lean_box(0);
v___x_1150_ = lean_st_ref_get(v___y_1147_);
v_env_1151_ = lean_ctor_get(v___x_1150_, 0);
lean_inc_ref(v_env_1151_);
lean_dec(v___x_1150_);
v___x_1152_ = l_Lean_Name_isAnonymous(v_declHint_1146_);
if (v___x_1152_ == 0)
{
uint8_t v_isExporting_1153_; 
v_isExporting_1153_ = lean_ctor_get_uint8(v_env_1151_, sizeof(void*)*13);
if (v_isExporting_1153_ == 0)
{
lean_object* v___x_1154_; 
lean_dec_ref(v_env_1151_);
lean_dec(v_declHint_1146_);
v___x_1154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1154_, 0, v_msg_1145_);
return v___x_1154_;
}
else
{
lean_object* v___x_1155_; uint8_t v___x_1156_; 
lean_inc_ref(v_env_1151_);
v___x_1155_ = l_Lean_Environment_setExporting(v_env_1151_, v___x_1152_);
lean_inc(v_declHint_1146_);
lean_inc_ref(v___x_1155_);
v___x_1156_ = l_Lean_Environment_contains(v___x_1155_, v_declHint_1146_, v_isExporting_1153_);
if (v___x_1156_ == 0)
{
lean_object* v___x_1157_; 
lean_dec_ref(v___x_1155_);
lean_dec_ref(v_env_1151_);
lean_dec(v_declHint_1146_);
v___x_1157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1157_, 0, v_msg_1145_);
return v___x_1157_;
}
else
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v_c_1163_; lean_object* v___x_1164_; 
v___x_1158_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__2);
v___x_1159_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__5);
v___x_1160_ = l_Lean_Options_empty;
lean_inc_ref(v___x_1155_);
v___x_1161_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1161_, 0, v___x_1155_);
lean_ctor_set(v___x_1161_, 1, v___x_1158_);
lean_ctor_set(v___x_1161_, 2, v___x_1159_);
lean_ctor_set(v___x_1161_, 3, v___x_1160_);
lean_inc(v_declHint_1146_);
v___x_1162_ = l_Lean_MessageData_ofConstName(v_declHint_1146_, v___x_1152_);
v_c_1163_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_1163_, 0, v___x_1161_);
lean_ctor_set(v_c_1163_, 1, v___x_1162_);
v___x_1164_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_1155_, v_declHint_1146_);
lean_dec_ref(v___x_1155_);
if (lean_obj_tag(v___x_1164_) == 0)
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
lean_dec_ref(v_env_1151_);
lean_dec(v_declHint_1146_);
v___x_1165_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7);
v___x_1166_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1166_, 0, v___x_1165_);
lean_ctor_set(v___x_1166_, 1, v_c_1163_);
v___x_1167_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__9);
v___x_1168_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1166_);
lean_ctor_set(v___x_1168_, 1, v___x_1167_);
v___x_1169_ = l_Lean_MessageData_note(v___x_1168_);
v___x_1170_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1170_, 0, v_msg_1145_);
lean_ctor_set(v___x_1170_, 1, v___x_1169_);
v___x_1171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1170_);
return v___x_1171_;
}
else
{
lean_object* v_val_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1227_; 
v_val_1172_ = lean_ctor_get(v___x_1164_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v___x_1164_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1174_ = v___x_1164_;
v_isShared_1175_ = v_isSharedCheck_1227_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_val_1172_);
lean_dec(v___x_1164_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1227_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v___x_1176_; lean_object* v_modules_1177_; lean_object* v_moduleNames_1178_; lean_object* v_mod_1179_; uint8_t v___x_1180_; 
v___x_1176_ = l_Lean_Environment_header(v_env_1151_);
lean_dec_ref(v_env_1151_);
v_modules_1177_ = lean_ctor_get(v___x_1176_, 3);
lean_inc_ref(v_modules_1177_);
v_moduleNames_1178_ = lean_ctor_get(v___x_1176_, 4);
lean_inc_ref(v_moduleNames_1178_);
lean_dec_ref(v___x_1176_);
v_mod_1179_ = lean_array_get(v___x_1149_, v_moduleNames_1178_, v_val_1172_);
lean_dec_ref(v_moduleNames_1178_);
v___x_1180_ = l_Lean_isPrivateName(v_declHint_1146_);
lean_dec(v_declHint_1146_);
if (v___x_1180_ == 0)
{
lean_object* v___x_1195_; uint8_t v___x_1196_; 
v___x_1195_ = lean_array_get_size(v_modules_1177_);
v___x_1196_ = lean_nat_dec_lt(v_val_1172_, v___x_1195_);
if (v___x_1196_ == 0)
{
lean_dec_ref(v_modules_1177_);
lean_dec(v_val_1172_);
goto v___jp_1181_;
}
else
{
lean_object* v___x_1197_; lean_object* v_toImport_1198_; uint8_t v_isExported_1199_; 
v___x_1197_ = lean_array_fget(v_modules_1177_, v_val_1172_);
lean_dec(v_val_1172_);
lean_dec_ref(v_modules_1177_);
v_toImport_1198_ = lean_ctor_get(v___x_1197_, 0);
lean_inc_ref(v_toImport_1198_);
lean_dec(v___x_1197_);
v_isExported_1199_ = lean_ctor_get_uint8(v_toImport_1198_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_1198_);
if (v_isExported_1199_ == 0)
{
goto v___jp_1181_;
}
else
{
lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_del_object(v___x_1174_);
v___x_1200_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__17);
v___x_1201_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1201_, 0, v___x_1200_);
lean_ctor_set(v___x_1201_, 1, v_c_1163_);
v___x_1202_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__19);
v___x_1203_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1201_);
lean_ctor_set(v___x_1203_, 1, v___x_1202_);
v___x_1204_ = l_Lean_MessageData_ofName(v_mod_1179_);
lean_inc_ref(v___x_1204_);
v___x_1205_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1203_);
lean_ctor_set(v___x_1205_, 1, v___x_1204_);
v___x_1206_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__21);
v___x_1207_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1205_);
lean_ctor_set(v___x_1207_, 1, v___x_1206_);
v___x_1208_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
lean_ctor_set(v___x_1208_, 1, v___x_1204_);
v___x_1209_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__23);
v___x_1210_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1210_, 0, v___x_1208_);
lean_ctor_set(v___x_1210_, 1, v___x_1209_);
v___x_1211_ = l_Lean_MessageData_note(v___x_1210_);
v___x_1212_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1212_, 0, v_msg_1145_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
v___x_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
return v___x_1213_;
}
}
v___jp_1181_:
{
lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1193_; 
v___x_1182_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__11);
v___x_1183_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1183_, 0, v___x_1182_);
lean_ctor_set(v___x_1183_, 1, v_c_1163_);
v___x_1184_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__13);
v___x_1185_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1183_);
lean_ctor_set(v___x_1185_, 1, v___x_1184_);
v___x_1186_ = l_Lean_MessageData_ofName(v_mod_1179_);
v___x_1187_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1187_, 0, v___x_1185_);
lean_ctor_set(v___x_1187_, 1, v___x_1186_);
v___x_1188_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__15);
v___x_1189_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1187_);
lean_ctor_set(v___x_1189_, 1, v___x_1188_);
v___x_1190_ = l_Lean_MessageData_note(v___x_1189_);
v___x_1191_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1191_, 0, v_msg_1145_);
lean_ctor_set(v___x_1191_, 1, v___x_1190_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set_tag(v___x_1174_, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1191_);
v___x_1193_ = v___x_1174_;
goto v_reusejp_1192_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1191_);
v___x_1193_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1192_;
}
v_reusejp_1192_:
{
return v___x_1193_;
}
}
}
else
{
lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1225_; 
lean_dec_ref(v_modules_1177_);
lean_dec(v_val_1172_);
v___x_1214_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__7);
v___x_1215_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
lean_ctor_set(v___x_1215_, 1, v_c_1163_);
v___x_1216_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__25);
v___x_1217_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1217_, 0, v___x_1215_);
lean_ctor_set(v___x_1217_, 1, v___x_1216_);
v___x_1218_ = l_Lean_MessageData_ofName(v_mod_1179_);
v___x_1219_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1217_);
lean_ctor_set(v___x_1219_, 1, v___x_1218_);
v___x_1220_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___closed__27);
v___x_1221_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1221_, 0, v___x_1219_);
lean_ctor_set(v___x_1221_, 1, v___x_1220_);
v___x_1222_ = l_Lean_MessageData_note(v___x_1221_);
v___x_1223_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1223_, 0, v_msg_1145_);
lean_ctor_set(v___x_1223_, 1, v___x_1222_);
if (v_isShared_1175_ == 0)
{
lean_ctor_set_tag(v___x_1174_, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1223_);
v___x_1225_ = v___x_1174_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v___x_1223_);
v___x_1225_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
return v___x_1225_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1228_; 
lean_dec_ref(v_env_1151_);
lean_dec(v_declHint_1146_);
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v_msg_1145_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg___boxed(lean_object* v_msg_1229_, lean_object* v_declHint_1230_, lean_object* v___y_1231_, lean_object* v___y_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1229_, v_declHint_1230_, v___y_1231_);
lean_dec(v___y_1231_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_msg_1234_, lean_object* v_declHint_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_){
_start:
{
lean_object* v___x_1241_; lean_object* v_a_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1251_; 
v___x_1241_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1234_, v_declHint_1235_, v___y_1239_);
v_a_1242_ = lean_ctor_get(v___x_1241_, 0);
v_isSharedCheck_1251_ = !lean_is_exclusive(v___x_1241_);
if (v_isSharedCheck_1251_ == 0)
{
v___x_1244_ = v___x_1241_;
v_isShared_1245_ = v_isSharedCheck_1251_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_a_1242_);
lean_dec(v___x_1241_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1251_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1249_; 
v___x_1246_ = l_Lean_unknownIdentifierMessageTag;
v___x_1247_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1246_);
lean_ctor_set(v___x_1247_, 1, v_a_1242_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set(v___x_1244_, 0, v___x_1247_);
v___x_1249_ = v___x_1244_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1250_; 
v_reuseFailAlloc_1250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1250_, 0, v___x_1247_);
v___x_1249_ = v_reuseFailAlloc_1250_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
return v___x_1249_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3___boxed(lean_object* v_msg_1252_, lean_object* v_declHint_1253_, lean_object* v___y_1254_, lean_object* v___y_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(v_msg_1252_, v_declHint_1253_, v___y_1254_, v___y_1255_, v___y_1256_, v___y_1257_);
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v___y_1254_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_ref_1260_, lean_object* v_msg_1261_, lean_object* v_declHint_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
lean_object* v___x_1268_; lean_object* v_a_1269_; lean_object* v___x_1270_; 
v___x_1268_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3(v_msg_1261_, v_declHint_1262_, v___y_1263_, v___y_1264_, v___y_1265_, v___y_1266_);
v_a_1269_ = lean_ctor_get(v___x_1268_, 0);
lean_inc(v_a_1269_);
lean_dec_ref(v___x_1268_);
v___x_1270_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_1260_, v_a_1269_, v___y_1263_, v___y_1264_, v___y_1265_, v___y_1266_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_ref_1271_, lean_object* v_msg_1272_, lean_object* v_declHint_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1271_, v_msg_1272_, v_declHint_1273_, v___y_1274_, v___y_1275_, v___y_1276_, v___y_1277_);
lean_dec(v___y_1277_);
lean_dec_ref(v___y_1276_);
lean_dec(v___y_1275_);
lean_dec_ref(v___y_1274_);
lean_dec(v_ref_1271_);
return v_res_1279_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_1281_; lean_object* v___x_1282_; 
v___x_1281_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__0));
v___x_1282_ = l_Lean_stringToMessageData(v___x_1281_);
return v___x_1282_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___x_1284_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__2));
v___x_1285_ = l_Lean_stringToMessageData(v___x_1284_);
return v___x_1285_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(lean_object* v_ref_1286_, lean_object* v_constName_1287_, lean_object* v___y_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_){
_start:
{
lean_object* v___x_1293_; uint8_t v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1293_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__1);
v___x_1294_ = 0;
lean_inc(v_constName_1287_);
v___x_1295_ = l_Lean_MessageData_ofConstName(v_constName_1287_, v___x_1294_);
v___x_1296_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1296_, 0, v___x_1293_);
lean_ctor_set(v___x_1296_, 1, v___x_1295_);
v___x_1297_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___closed__3);
v___x_1298_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1296_);
lean_ctor_set(v___x_1298_, 1, v___x_1297_);
v___x_1299_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1286_, v___x_1298_, v_constName_1287_, v___y_1288_, v___y_1289_, v___y_1290_, v___y_1291_);
return v___x_1299_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_ref_1300_, lean_object* v_constName_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_, lean_object* v___y_1304_, lean_object* v___y_1305_, lean_object* v___y_1306_){
_start:
{
lean_object* v_res_1307_; 
v_res_1307_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1300_, v_constName_1301_, v___y_1302_, v___y_1303_, v___y_1304_, v___y_1305_);
lean_dec(v___y_1305_);
lean_dec_ref(v___y_1304_);
lean_dec(v___y_1303_);
lean_dec_ref(v___y_1302_);
lean_dec(v_ref_1300_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(lean_object* v_constName_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_){
_start:
{
lean_object* v_ref_1314_; lean_object* v___x_1315_; 
v_ref_1314_ = lean_ctor_get(v___y_1311_, 2);
v___x_1315_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1314_, v_constName_1308_, v___y_1309_, v___y_1310_, v___y_1311_, v___y_1312_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg___boxed(lean_object* v_constName_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_, lean_object* v___y_1320_, lean_object* v___y_1321_){
_start:
{
lean_object* v_res_1322_; 
v_res_1322_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1316_, v___y_1317_, v___y_1318_, v___y_1319_, v___y_1320_);
lean_dec(v___y_1320_);
lean_dec_ref(v___y_1319_);
lean_dec(v___y_1318_);
lean_dec_ref(v___y_1317_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(lean_object* v_constName_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_){
_start:
{
lean_object* v___x_1329_; lean_object* v_env_1330_; uint8_t v___x_1331_; lean_object* v___x_1332_; 
v___x_1329_ = lean_st_ref_get(v___y_1327_);
v_env_1330_ = lean_ctor_get(v___x_1329_, 0);
lean_inc_ref(v_env_1330_);
lean_dec(v___x_1329_);
v___x_1331_ = 0;
lean_inc(v_constName_1323_);
v___x_1332_ = l_Lean_Environment_findConstVal_x3f(v_env_1330_, v_constName_1323_, v___x_1331_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v___x_1333_; 
v___x_1333_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_);
return v___x_1333_;
}
else
{
lean_object* v_val_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1341_; 
lean_dec(v_constName_1323_);
v_val_1334_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1341_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1341_ == 0)
{
v___x_1336_ = v___x_1332_;
v_isShared_1337_ = v_isSharedCheck_1341_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_val_1334_);
lean_dec(v___x_1332_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1341_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
lean_object* v___x_1339_; 
if (v_isShared_1337_ == 0)
{
lean_ctor_set_tag(v___x_1336_, 0);
v___x_1339_ = v___x_1336_;
goto v_reusejp_1338_;
}
else
{
lean_object* v_reuseFailAlloc_1340_; 
v_reuseFailAlloc_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1340_, 0, v_val_1334_);
v___x_1339_ = v_reuseFailAlloc_1340_;
goto v_reusejp_1338_;
}
v_reusejp_1338_:
{
return v___x_1339_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0___boxed(lean_object* v_constName_1342_, lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_, lean_object* v___y_1347_){
_start:
{
lean_object* v_res_1348_; 
v_res_1348_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_constName_1342_, v___y_1343_, v___y_1344_, v___y_1345_, v___y_1346_);
lean_dec(v___y_1346_);
lean_dec_ref(v___y_1345_);
lean_dec(v___y_1344_);
lean_dec_ref(v___y_1343_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(lean_object* v_c_1349_, lean_object* v_us_1350_, lean_object* v_a_1351_, lean_object* v_a_1352_, lean_object* v_a_1353_, lean_object* v_a_1354_){
_start:
{
lean_object* v___x_1356_; 
lean_inc(v_c_1349_);
v___x_1356_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_c_1349_, v_a_1351_, v_a_1352_, v_a_1353_, v_a_1354_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v_a_1357_; lean_object* v_levelParams_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; uint8_t v___x_1361_; 
v_a_1357_ = lean_ctor_get(v___x_1356_, 0);
lean_inc(v_a_1357_);
lean_dec_ref_known(v___x_1356_, 1);
v_levelParams_1358_ = lean_ctor_get(v_a_1357_, 1);
v___x_1359_ = l_List_lengthTR___redArg(v_levelParams_1358_);
v___x_1360_ = l_List_lengthTR___redArg(v_us_1350_);
v___x_1361_ = lean_nat_dec_eq(v___x_1359_, v___x_1360_);
lean_dec(v___x_1360_);
lean_dec(v___x_1359_);
if (v___x_1361_ == 0)
{
lean_object* v___x_1362_; 
lean_dec(v_a_1357_);
v___x_1362_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_c_1349_, v_us_1350_, v_a_1351_, v_a_1352_, v_a_1353_, v_a_1354_);
return v___x_1362_;
}
else
{
lean_object* v___x_1363_; 
lean_dec(v_c_1349_);
v___x_1363_ = l_Lean_Core_instantiateTypeLevelParams___redArg(v_a_1357_, v_us_1350_, v_a_1354_);
return v___x_1363_;
}
}
else
{
lean_object* v_a_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1371_; 
lean_dec(v_us_1350_);
lean_dec(v_c_1349_);
v_a_1364_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1371_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1371_ == 0)
{
v___x_1366_ = v___x_1356_;
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_a_1364_);
lean_dec(v___x_1356_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1371_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1369_; 
if (v_isShared_1367_ == 0)
{
v___x_1369_ = v___x_1366_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v_a_1364_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType___boxed(lean_object* v_c_1372_, lean_object* v_us_1373_, lean_object* v_a_1374_, lean_object* v_a_1375_, lean_object* v_a_1376_, lean_object* v_a_1377_, lean_object* v_a_1378_){
_start:
{
lean_object* v_res_1379_; 
v_res_1379_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_c_1372_, v_us_1373_, v_a_1374_, v_a_1375_, v_a_1376_, v_a_1377_);
lean_dec(v_a_1377_);
lean_dec_ref(v_a_1376_);
lean_dec(v_a_1375_);
lean_dec_ref(v_a_1374_);
return v_res_1379_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(lean_object* v_00_u03b1_1380_, lean_object* v_constName_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1381_, v___y_1382_, v___y_1383_, v___y_1384_, v___y_1385_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___boxed(lean_object* v_00_u03b1_1388_, lean_object* v_constName_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_, lean_object* v___y_1392_, lean_object* v___y_1393_, lean_object* v___y_1394_){
_start:
{
lean_object* v_res_1395_; 
v_res_1395_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0(v_00_u03b1_1388_, v_constName_1389_, v___y_1390_, v___y_1391_, v___y_1392_, v___y_1393_);
lean_dec(v___y_1393_);
lean_dec_ref(v___y_1392_);
lean_dec(v___y_1391_);
lean_dec_ref(v___y_1390_);
return v_res_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_1396_, lean_object* v_ref_1397_, lean_object* v_constName_1398_, lean_object* v___y_1399_, lean_object* v___y_1400_, lean_object* v___y_1401_, lean_object* v___y_1402_){
_start:
{
lean_object* v___x_1404_; 
v___x_1404_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___redArg(v_ref_1397_, v_constName_1398_, v___y_1399_, v___y_1400_, v___y_1401_, v___y_1402_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1405_, lean_object* v_ref_1406_, lean_object* v_constName_1407_, lean_object* v___y_1408_, lean_object* v___y_1409_, lean_object* v___y_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
lean_object* v_res_1413_; 
v_res_1413_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1(v_00_u03b1_1405_, v_ref_1406_, v_constName_1407_, v___y_1408_, v___y_1409_, v___y_1410_, v___y_1411_);
lean_dec(v___y_1411_);
lean_dec_ref(v___y_1410_);
lean_dec(v___y_1409_);
lean_dec_ref(v___y_1408_);
lean_dec(v_ref_1406_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_1414_, lean_object* v_ref_1415_, lean_object* v_msg_1416_, lean_object* v_declHint_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_){
_start:
{
lean_object* v___x_1423_; 
v___x_1423_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___redArg(v_ref_1415_, v_msg_1416_, v_declHint_1417_, v___y_1418_, v___y_1419_, v___y_1420_, v___y_1421_);
return v___x_1423_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_1424_, lean_object* v_ref_1425_, lean_object* v_msg_1426_, lean_object* v_declHint_1427_, lean_object* v___y_1428_, lean_object* v___y_1429_, lean_object* v___y_1430_, lean_object* v___y_1431_, lean_object* v___y_1432_){
_start:
{
lean_object* v_res_1433_; 
v_res_1433_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_1424_, v_ref_1425_, v_msg_1426_, v_declHint_1427_, v___y_1428_, v___y_1429_, v___y_1430_, v___y_1431_);
lean_dec(v___y_1431_);
lean_dec_ref(v___y_1430_);
lean_dec(v___y_1429_);
lean_dec_ref(v___y_1428_);
lean_dec(v_ref_1425_);
return v_res_1433_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(lean_object* v_msg_1434_, lean_object* v_declHint_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_){
_start:
{
lean_object* v___x_1441_; 
v___x_1441_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___redArg(v_msg_1434_, v_declHint_1435_, v___y_1439_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4___boxed(lean_object* v_msg_1442_, lean_object* v_declHint_1443_, lean_object* v___y_1444_, lean_object* v___y_1445_, lean_object* v___y_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__3_spec__4(v_msg_1442_, v_declHint_1443_, v___y_1444_, v___y_1445_, v___y_1446_, v___y_1447_);
lean_dec(v___y_1447_);
lean_dec_ref(v___y_1446_);
lean_dec(v___y_1445_);
lean_dec_ref(v___y_1444_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(lean_object* v_00_u03b1_1450_, lean_object* v_ref_1451_, lean_object* v_msg_1452_, lean_object* v___y_1453_, lean_object* v___y_1454_, lean_object* v___y_1455_, lean_object* v___y_1456_){
_start:
{
lean_object* v___x_1458_; 
v___x_1458_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___redArg(v_ref_1451_, v_msg_1452_, v___y_1453_, v___y_1454_, v___y_1455_, v___y_1456_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b1_1459_, lean_object* v_ref_1460_, lean_object* v_msg_1461_, lean_object* v___y_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_){
_start:
{
lean_object* v_res_1467_; 
v_res_1467_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0_spec__1_spec__2_spec__4(v_00_u03b1_1459_, v_ref_1460_, v_msg_1461_, v___y_1462_, v___y_1463_, v___y_1464_, v___y_1465_);
lean_dec(v___y_1465_);
lean_dec_ref(v___y_1464_);
lean_dec(v___y_1463_);
lean_dec_ref(v___y_1462_);
lean_dec(v_ref_1460_);
return v_res_1467_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply(lean_object* v_00_u03c3_1468_, lean_object* v_u_1469_){
_start:
{
lean_object* v_paramNames_1470_; lean_object* v_lvls_1471_; uint8_t v___x_1472_; 
v_paramNames_1470_ = lean_ctor_get(v_00_u03c3_1468_, 0);
lean_inc(v_paramNames_1470_);
v_lvls_1471_ = lean_ctor_get(v_00_u03c3_1468_, 1);
lean_inc(v_lvls_1471_);
lean_dec_ref(v_00_u03c3_1468_);
v___x_1472_ = l_List_isEmpty___redArg(v_paramNames_1470_);
if (v___x_1472_ == 0)
{
lean_object* v___x_1473_; 
v___x_1473_ = l_Lean_Level_instantiateParams(v_u_1469_, v_paramNames_1470_, v_lvls_1471_);
return v___x_1473_;
}
else
{
lean_dec(v_lvls_1471_);
lean_dec(v_paramNames_1470_);
return v_u_1469_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_applyList(lean_object* v_00_u03c3_1474_, lean_object* v_us_1475_){
_start:
{
lean_object* v_paramNames_1476_; uint8_t v___x_1477_; 
v_paramNames_1476_ = lean_ctor_get(v_00_u03c3_1474_, 0);
v___x_1477_ = l_List_isEmpty___redArg(v_paramNames_1476_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1480_; 
v___x_1478_ = lean_alloc_closure((void*)(l___private_Lean_Meta_InferType_0__Lean_Meta_LevelSubst_apply), 2, 1);
lean_closure_set(v___x_1478_, 0, v_00_u03c3_1474_);
v___x_1479_ = lean_box(0);
v___x_1480_ = l_List_mapTR_loop___redArg(v___x_1478_, v_us_1475_, v___x_1479_);
return v___x_1480_;
}
else
{
lean_dec_ref(v_00_u03c3_1474_);
return v_us_1475_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(lean_object* v_c_1481_, lean_object* v_us_1482_, lean_object* v_a_1483_, lean_object* v_a_1484_, lean_object* v_a_1485_, lean_object* v_a_1486_){
_start:
{
lean_object* v___x_1488_; 
lean_inc(v_c_1481_);
v___x_1488_ = l_Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0(v_c_1481_, v_a_1483_, v_a_1484_, v_a_1485_, v_a_1486_);
if (lean_obj_tag(v___x_1488_) == 0)
{
lean_object* v_a_1489_; lean_object* v___x_1491_; uint8_t v_isShared_1492_; uint8_t v_isSharedCheck_1504_; 
v_a_1489_ = lean_ctor_get(v___x_1488_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1488_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1491_ = v___x_1488_;
v_isShared_1492_ = v_isSharedCheck_1504_;
goto v_resetjp_1490_;
}
else
{
lean_inc(v_a_1489_);
lean_dec(v___x_1488_);
v___x_1491_ = lean_box(0);
v_isShared_1492_ = v_isSharedCheck_1504_;
goto v_resetjp_1490_;
}
v_resetjp_1490_:
{
lean_object* v_levelParams_1493_; lean_object* v_type_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; uint8_t v___x_1497_; 
v_levelParams_1493_ = lean_ctor_get(v_a_1489_, 1);
lean_inc(v_levelParams_1493_);
v_type_1494_ = lean_ctor_get(v_a_1489_, 2);
lean_inc_ref(v_type_1494_);
lean_dec(v_a_1489_);
v___x_1495_ = l_List_lengthTR___redArg(v_levelParams_1493_);
v___x_1496_ = l_List_lengthTR___redArg(v_us_1482_);
v___x_1497_ = lean_nat_dec_eq(v___x_1495_, v___x_1496_);
lean_dec(v___x_1496_);
lean_dec(v___x_1495_);
if (v___x_1497_ == 0)
{
lean_object* v___x_1498_; 
lean_dec_ref(v_type_1494_);
lean_dec(v_levelParams_1493_);
lean_del_object(v___x_1491_);
v___x_1498_ = l_Lean_Meta_throwIncorrectNumberOfLevels___redArg(v_c_1481_, v_us_1482_, v_a_1483_, v_a_1484_, v_a_1485_, v_a_1486_);
return v___x_1498_;
}
else
{
lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1502_; 
lean_dec(v_c_1481_);
v___x_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1499_, 0, v_levelParams_1493_);
lean_ctor_set(v___x_1499_, 1, v_us_1482_);
v___x_1500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1500_, 0, v_type_1494_);
lean_ctor_set(v___x_1500_, 1, v___x_1499_);
if (v_isShared_1492_ == 0)
{
lean_ctor_set(v___x_1491_, 0, v___x_1500_);
v___x_1502_ = v___x_1491_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v___x_1500_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
return v___x_1502_;
}
}
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_us_1482_);
lean_dec(v_c_1481_);
v_a_1505_ = lean_ctor_get(v___x_1488_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1488_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1488_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1488_);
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
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy___boxed(lean_object* v_c_1513_, lean_object* v_us_1514_, lean_object* v_a_1515_, lean_object* v_a_1516_, lean_object* v_a_1517_, lean_object* v_a_1518_, lean_object* v_a_1519_){
_start:
{
lean_object* v_res_1520_; 
v_res_1520_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_c_1513_, v_us_1514_, v_a_1515_, v_a_1516_, v_a_1517_, v_a_1518_);
lean_dec(v_a_1518_);
lean_dec_ref(v_a_1517_);
lean_dec(v_a_1516_);
lean_dec_ref(v_a_1515_);
return v_res_1520_;
}
}
static lean_object* _init_l_Lean_Meta_inferProjType___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1522_; lean_object* v___x_1523_; 
v___x_1522_ = ((lean_object*)(l_Lean_Meta_inferProjType___lam__0___closed__0));
v___x_1523_ = l_Lean_stringToMessageData(v___x_1522_);
return v___x_1523_;
}
}
static lean_object* _init_l_Lean_Meta_inferProjType___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1525_; lean_object* v___x_1526_; 
v___x_1525_ = ((lean_object*)(l_Lean_Meta_inferProjType___lam__0___closed__2));
v___x_1526_ = l_Lean_stringToMessageData(v___x_1525_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___lam__0(lean_object* v_structName_1527_, lean_object* v_idx_1528_, lean_object* v_e_1529_, lean_object* v_a_1530_, lean_object* v_00_u03b1_1531_, lean_object* v_x_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_){
_start:
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v___x_1538_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__1, &l_Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__1);
v___x_1539_ = l_Lean_mkProj(v_structName_1527_, v_idx_1528_, v_e_1529_);
v___x_1540_ = l_Lean_indentExpr(v___x_1539_);
v___x_1541_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1541_, 0, v___x_1538_);
lean_ctor_set(v___x_1541_, 1, v___x_1540_);
v___x_1542_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__3, &l_Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1543_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1543_, 0, v___x_1541_);
lean_ctor_set(v___x_1543_, 1, v___x_1542_);
v___x_1544_ = l_Lean_indentExpr(v_a_1530_);
v___x_1545_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1543_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
v___x_1546_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1545_, v___y_1533_, v___y_1534_, v___y_1535_, v___y_1536_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___lam__0___boxed(lean_object* v_structName_1547_, lean_object* v_idx_1548_, lean_object* v_e_1549_, lean_object* v_a_1550_, lean_object* v_00_u03b1_1551_, lean_object* v_x_1552_, lean_object* v___y_1553_, lean_object* v___y_1554_, lean_object* v___y_1555_, lean_object* v___y_1556_, lean_object* v___y_1557_){
_start:
{
lean_object* v_res_1558_; 
v_res_1558_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1547_, v_idx_1548_, v_e_1549_, v_a_1550_, v_00_u03b1_1551_, v_x_1552_, v___y_1553_, v___y_1554_, v___y_1555_, v___y_1556_);
lean_dec(v___y_1556_);
lean_dec_ref(v___y_1555_);
lean_dec(v___y_1554_);
lean_dec_ref(v___y_1553_);
return v_res_1558_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize(size_t v_upperBound_1559_, lean_object* v_structName_1560_, lean_object* v_e_1561_, size_t v_idx_1562_, lean_object* v_a_1563_, size_t v_a_1564_, lean_object* v_b_1565_, lean_object* v___y_1566_, lean_object* v___y_1567_, lean_object* v___y_1568_, lean_object* v___y_1569_){
_start:
{
lean_object* v_a_1571_; uint8_t v___x_1572_; 
v_a_1571_ = lean_usize_to_nat(v_a_1564_);
v___x_1572_ = lean_usize_dec_lt(v_a_1564_, v_upperBound_1559_);
if (v___x_1572_ == 0)
{
lean_object* v___x_1573_; 
lean_dec(v_a_1571_);
lean_dec_ref(v_a_1563_);
lean_dec_ref(v_e_1561_);
lean_dec(v_structName_1560_);
v___x_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1573_, 0, v_b_1565_);
return v___x_1573_;
}
else
{
lean_object* v_idx_1574_; lean_object* v_a_1576_; lean_object* v___x_1580_; 
v_idx_1574_ = lean_usize_to_nat(v_idx_1562_);
lean_inc(v___y_1569_);
lean_inc_ref(v___y_1568_);
lean_inc(v___y_1567_);
lean_inc_ref(v___y_1566_);
v___x_1580_ = lean_whnf(v_b_1565_, v___y_1566_, v___y_1567_, v___y_1568_, v___y_1569_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; 
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1580_, 1);
if (lean_obj_tag(v_a_1581_) == 7)
{
lean_object* v_body_1582_; uint8_t v___x_1583_; 
lean_dec(v_idx_1574_);
v_body_1582_ = lean_ctor_get(v_a_1581_, 2);
lean_inc_ref(v_body_1582_);
lean_dec_ref_known(v_a_1581_, 3);
v___x_1583_ = l_Lean_Expr_hasLooseBVars(v_body_1582_);
if (v___x_1583_ == 0)
{
lean_dec(v_a_1571_);
v_a_1576_ = v_body_1582_;
goto v___jp_1575_;
}
else
{
lean_object* v___x_1584_; lean_object* v___x_1585_; 
lean_inc_ref(v_e_1561_);
lean_inc(v_structName_1560_);
v___x_1584_ = l_Lean_mkProj(v_structName_1560_, v_a_1571_, v_e_1561_);
v___x_1585_ = lean_expr_instantiate1(v_body_1582_, v___x_1584_);
lean_dec_ref(v___x_1584_);
lean_dec_ref(v_body_1582_);
v_a_1576_ = v___x_1585_;
goto v___jp_1575_;
}
}
else
{
lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
lean_dec(v_a_1571_);
v___x_1586_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__1, &l_Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__1);
lean_inc_ref(v_e_1561_);
lean_inc(v_structName_1560_);
v___x_1587_ = l_Lean_mkProj(v_structName_1560_, v_idx_1574_, v_e_1561_);
v___x_1588_ = l_Lean_indentExpr(v___x_1587_);
v___x_1589_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1589_, 0, v___x_1586_);
lean_ctor_set(v___x_1589_, 1, v___x_1588_);
v___x_1590_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__3, &l_Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1591_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1589_);
lean_ctor_set(v___x_1591_, 1, v___x_1590_);
lean_inc_ref(v_a_1563_);
v___x_1592_ = l_Lean_indentExpr(v_a_1563_);
v___x_1593_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1593_, 0, v___x_1591_);
lean_ctor_set(v___x_1593_, 1, v___x_1592_);
v___x_1594_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1593_, v___y_1566_, v___y_1567_, v___y_1568_, v___y_1569_);
if (lean_obj_tag(v___x_1594_) == 0)
{
lean_dec_ref_known(v___x_1594_, 1);
v_a_1576_ = v_a_1581_;
goto v___jp_1575_;
}
else
{
lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
lean_dec(v_a_1581_);
lean_dec_ref(v_a_1563_);
lean_dec_ref(v_e_1561_);
lean_dec(v_structName_1560_);
v_a_1595_ = lean_ctor_get(v___x_1594_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1594_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1594_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_dec(v___x_1594_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1600_; 
if (v_isShared_1598_ == 0)
{
v___x_1600_ = v___x_1597_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_a_1595_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
}
}
}
else
{
lean_dec(v_idx_1574_);
lean_dec(v_a_1571_);
lean_dec_ref(v_a_1563_);
lean_dec_ref(v_e_1561_);
lean_dec(v_structName_1560_);
return v___x_1580_;
}
v___jp_1575_:
{
size_t v___x_1577_; size_t v___x_1578_; 
v___x_1577_ = ((size_t)1ULL);
v___x_1578_ = lean_usize_add(v_a_1564_, v___x_1577_);
v_a_1564_ = v___x_1578_;
v_b_1565_ = v_a_1576_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg(lean_object* v_upperBound_1603_, lean_object* v_structName_1604_, lean_object* v_e_1605_, lean_object* v_idx_1606_, lean_object* v_a_1607_, lean_object* v_a_1608_, lean_object* v_b_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_){
_start:
{
uint8_t v___x_1646_; 
v___x_1646_ = lean_is_scalar(v_upperBound_1603_);
if (v___x_1646_ == 0)
{
goto v___jp_1615_;
}
else
{
uint8_t v___x_1647_; 
v___x_1647_ = lean_is_scalar(v_idx_1606_);
if (v___x_1647_ == 0)
{
goto v___jp_1615_;
}
else
{
uint8_t v___x_1648_; 
v___x_1648_ = lean_is_scalar(v_a_1608_);
if (v___x_1648_ == 0)
{
goto v___jp_1615_;
}
else
{
size_t v___x_1649_; size_t v___x_1650_; size_t v___x_1651_; lean_object* v___x_1652_; 
v___x_1649_ = lean_usize_of_nat(v_upperBound_1603_);
v___x_1650_ = lean_usize_of_nat(v_idx_1606_);
lean_dec(v_idx_1606_);
v___x_1651_ = lean_usize_of_nat(v_a_1608_);
lean_dec(v_a_1608_);
v___x_1652_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize(v___x_1649_, v_structName_1604_, v_e_1605_, v___x_1650_, v_a_1607_, v___x_1651_, v_b_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
return v___x_1652_;
}
}
}
v___jp_1615_:
{
uint8_t v___x_1616_; 
v___x_1616_ = lean_nat_dec_lt(v_a_1608_, v_upperBound_1603_);
if (v___x_1616_ == 0)
{
lean_object* v___x_1617_; 
lean_dec(v_a_1608_);
lean_dec_ref(v_a_1607_);
lean_dec(v_idx_1606_);
lean_dec_ref(v_e_1605_);
lean_dec(v_structName_1604_);
v___x_1617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1617_, 0, v_b_1609_);
return v___x_1617_;
}
else
{
lean_object* v_a_1619_; lean_object* v___x_1623_; 
lean_inc(v___y_1613_);
lean_inc_ref(v___y_1612_);
lean_inc(v___y_1611_);
lean_inc_ref(v___y_1610_);
v___x_1623_ = lean_whnf(v_b_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
if (lean_obj_tag(v___x_1623_) == 0)
{
lean_object* v_a_1624_; 
v_a_1624_ = lean_ctor_get(v___x_1623_, 0);
lean_inc(v_a_1624_);
lean_dec_ref_known(v___x_1623_, 1);
if (lean_obj_tag(v_a_1624_) == 7)
{
lean_object* v_body_1625_; uint8_t v___x_1626_; 
v_body_1625_ = lean_ctor_get(v_a_1624_, 2);
lean_inc_ref(v_body_1625_);
lean_dec_ref_known(v_a_1624_, 3);
v___x_1626_ = l_Lean_Expr_hasLooseBVars(v_body_1625_);
if (v___x_1626_ == 0)
{
v_a_1619_ = v_body_1625_;
goto v___jp_1618_;
}
else
{
lean_object* v___x_1627_; lean_object* v___x_1628_; 
lean_inc_ref(v_e_1605_);
lean_inc(v_a_1608_);
lean_inc(v_structName_1604_);
v___x_1627_ = l_Lean_mkProj(v_structName_1604_, v_a_1608_, v_e_1605_);
v___x_1628_ = lean_expr_instantiate1(v_body_1625_, v___x_1627_);
lean_dec_ref(v___x_1627_);
lean_dec_ref(v_body_1625_);
v_a_1619_ = v___x_1628_;
goto v___jp_1618_;
}
}
else
{
lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
v___x_1629_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__1, &l_Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__1);
lean_inc_ref(v_e_1605_);
lean_inc(v_idx_1606_);
lean_inc(v_structName_1604_);
v___x_1630_ = l_Lean_mkProj(v_structName_1604_, v_idx_1606_, v_e_1605_);
v___x_1631_ = l_Lean_indentExpr(v___x_1630_);
v___x_1632_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1629_);
lean_ctor_set(v___x_1632_, 1, v___x_1631_);
v___x_1633_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__3, &l_Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1634_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1634_, 0, v___x_1632_);
lean_ctor_set(v___x_1634_, 1, v___x_1633_);
lean_inc_ref(v_a_1607_);
v___x_1635_ = l_Lean_indentExpr(v_a_1607_);
v___x_1636_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1636_, 0, v___x_1634_);
lean_ctor_set(v___x_1636_, 1, v___x_1635_);
v___x_1637_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1636_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
if (lean_obj_tag(v___x_1637_) == 0)
{
lean_dec_ref_known(v___x_1637_, 1);
v_a_1619_ = v_a_1624_;
goto v___jp_1618_;
}
else
{
lean_object* v_a_1638_; lean_object* v___x_1640_; uint8_t v_isShared_1641_; uint8_t v_isSharedCheck_1645_; 
lean_dec(v_a_1624_);
lean_dec(v_a_1608_);
lean_dec_ref(v_a_1607_);
lean_dec(v_idx_1606_);
lean_dec_ref(v_e_1605_);
lean_dec(v_structName_1604_);
v_a_1638_ = lean_ctor_get(v___x_1637_, 0);
v_isSharedCheck_1645_ = !lean_is_exclusive(v___x_1637_);
if (v_isSharedCheck_1645_ == 0)
{
v___x_1640_ = v___x_1637_;
v_isShared_1641_ = v_isSharedCheck_1645_;
goto v_resetjp_1639_;
}
else
{
lean_inc(v_a_1638_);
lean_dec(v___x_1637_);
v___x_1640_ = lean_box(0);
v_isShared_1641_ = v_isSharedCheck_1645_;
goto v_resetjp_1639_;
}
v_resetjp_1639_:
{
lean_object* v___x_1643_; 
if (v_isShared_1641_ == 0)
{
v___x_1643_ = v___x_1640_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1644_; 
v_reuseFailAlloc_1644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1644_, 0, v_a_1638_);
v___x_1643_ = v_reuseFailAlloc_1644_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
return v___x_1643_;
}
}
}
}
}
else
{
lean_dec(v_a_1608_);
lean_dec_ref(v_a_1607_);
lean_dec(v_idx_1606_);
lean_dec_ref(v_e_1605_);
lean_dec(v_structName_1604_);
return v___x_1623_;
}
v___jp_1618_:
{
lean_object* v___x_1620_; lean_object* v___x_1621_; 
v___x_1620_ = lean_unsigned_to_nat(1u);
v___x_1621_ = lean_nat_add(v_a_1608_, v___x_1620_);
lean_dec(v_a_1608_);
v_a_1608_ = v___x_1621_;
v_b_1609_ = v_a_1619_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize___boxed(lean_object* v_upperBound_1653_, lean_object* v_structName_1654_, lean_object* v_e_1655_, lean_object* v_idx_1656_, lean_object* v_a_1657_, lean_object* v_a_1658_, lean_object* v_b_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
size_t v_upperBound_4148__boxed_1665_; size_t v_idx_boxed_1666_; size_t v_a_boxed_1667_; lean_object* v_res_1668_; 
v_upperBound_4148__boxed_1665_ = lean_unbox_usize(v_upperBound_1653_);
lean_dec(v_upperBound_1653_);
v_idx_boxed_1666_ = lean_unbox_usize(v_idx_1656_);
lean_dec(v_idx_1656_);
v_a_boxed_1667_ = lean_unbox_usize(v_a_1658_);
lean_dec(v_a_1658_);
v_res_1668_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___usize(v_upperBound_4148__boxed_1665_, v_structName_1654_, v_e_1655_, v_idx_boxed_1666_, v_a_1657_, v_a_boxed_1667_, v_b_1659_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_);
lean_dec(v___y_1663_);
lean_dec_ref(v___y_1662_);
lean_dec(v___y_1661_);
lean_dec_ref(v___y_1660_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg___boxed(lean_object* v_upperBound_1669_, lean_object* v_structName_1670_, lean_object* v_e_1671_, lean_object* v_idx_1672_, lean_object* v_a_1673_, lean_object* v_a_1674_, lean_object* v_b_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_, lean_object* v___y_1678_, lean_object* v___y_1679_, lean_object* v___y_1680_){
_start:
{
lean_object* v_res_1681_; 
v_res_1681_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1669_, v_structName_1670_, v_e_1671_, v_idx_1672_, v_a_1673_, v_a_1674_, v_b_1675_, v___y_1676_, v___y_1677_, v___y_1678_, v___y_1679_);
lean_dec(v___y_1679_);
lean_dec_ref(v___y_1678_);
lean_dec(v___y_1677_);
lean_dec_ref(v___y_1676_);
lean_dec(v_upperBound_1669_);
return v_res_1681_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg(lean_object* v_upperBound_1682_, lean_object* v_structName_1683_, lean_object* v_e_1684_, lean_object* v_idx_1685_, lean_object* v_a_1686_, lean_object* v_a_1687_, lean_object* v_b_1688_, lean_object* v___y_1689_, lean_object* v___y_1690_, lean_object* v___y_1691_, lean_object* v___y_1692_){
_start:
{
uint8_t v___x_1694_; 
v___x_1694_ = lean_nat_dec_lt(v_a_1687_, v_upperBound_1682_);
if (v___x_1694_ == 0)
{
lean_object* v___x_1695_; 
lean_dec(v_a_1687_);
lean_dec_ref(v_a_1686_);
lean_dec(v_idx_1685_);
lean_dec_ref(v_e_1684_);
lean_dec(v_structName_1683_);
v___x_1695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1695_, 0, v_b_1688_);
return v___x_1695_;
}
else
{
lean_object* v_a_1697_; lean_object* v___x_1701_; 
lean_inc(v___y_1692_);
lean_inc_ref(v___y_1691_);
lean_inc(v___y_1690_);
lean_inc_ref(v___y_1689_);
v___x_1701_ = lean_whnf(v_b_1688_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_);
if (lean_obj_tag(v___x_1701_) == 0)
{
lean_object* v_a_1702_; 
v_a_1702_ = lean_ctor_get(v___x_1701_, 0);
lean_inc(v_a_1702_);
lean_dec_ref_known(v___x_1701_, 1);
if (lean_obj_tag(v_a_1702_) == 7)
{
lean_object* v_body_1703_; uint8_t v___x_1704_; 
v_body_1703_ = lean_ctor_get(v_a_1702_, 2);
lean_inc_ref(v_body_1703_);
lean_dec_ref_known(v_a_1702_, 3);
v___x_1704_ = l_Lean_Expr_hasLooseBVars(v_body_1703_);
if (v___x_1704_ == 0)
{
v_a_1697_ = v_body_1703_;
goto v___jp_1696_;
}
else
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
lean_inc_ref(v_e_1684_);
lean_inc(v_a_1687_);
lean_inc(v_structName_1683_);
v___x_1705_ = l_Lean_mkProj(v_structName_1683_, v_a_1687_, v_e_1684_);
v___x_1706_ = lean_expr_instantiate1(v_body_1703_, v___x_1705_);
lean_dec_ref(v___x_1705_);
lean_dec_ref(v_body_1703_);
v_a_1697_ = v___x_1706_;
goto v___jp_1696_;
}
}
else
{
lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1707_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__1, &l_Lean_Meta_inferProjType___lam__0___closed__1_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__1);
lean_inc_ref(v_e_1684_);
lean_inc(v_idx_1685_);
lean_inc(v_structName_1683_);
v___x_1708_ = l_Lean_mkProj(v_structName_1683_, v_idx_1685_, v_e_1684_);
v___x_1709_ = l_Lean_indentExpr(v___x_1708_);
v___x_1710_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1710_, 0, v___x_1707_);
lean_ctor_set(v___x_1710_, 1, v___x_1709_);
v___x_1711_ = lean_obj_once(&l_Lean_Meta_inferProjType___lam__0___closed__3, &l_Lean_Meta_inferProjType___lam__0___closed__3_once, _init_l_Lean_Meta_inferProjType___lam__0___closed__3);
v___x_1712_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1712_, 0, v___x_1710_);
lean_ctor_set(v___x_1712_, 1, v___x_1711_);
lean_inc_ref(v_a_1686_);
v___x_1713_ = l_Lean_indentExpr(v_a_1686_);
v___x_1714_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1714_, 0, v___x_1712_);
lean_ctor_set(v___x_1714_, 1, v___x_1713_);
v___x_1715_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1714_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_);
if (lean_obj_tag(v___x_1715_) == 0)
{
lean_dec_ref_known(v___x_1715_, 1);
v_a_1697_ = v_a_1702_;
goto v___jp_1696_;
}
else
{
lean_object* v_a_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1723_; 
lean_dec(v_a_1702_);
lean_dec(v_a_1687_);
lean_dec_ref(v_a_1686_);
lean_dec(v_idx_1685_);
lean_dec_ref(v_e_1684_);
lean_dec(v_structName_1683_);
v_a_1716_ = lean_ctor_get(v___x_1715_, 0);
v_isSharedCheck_1723_ = !lean_is_exclusive(v___x_1715_);
if (v_isSharedCheck_1723_ == 0)
{
v___x_1718_ = v___x_1715_;
v_isShared_1719_ = v_isSharedCheck_1723_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_a_1716_);
lean_dec(v___x_1715_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1723_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v___x_1721_; 
if (v_isShared_1719_ == 0)
{
v___x_1721_ = v___x_1718_;
goto v_reusejp_1720_;
}
else
{
lean_object* v_reuseFailAlloc_1722_; 
v_reuseFailAlloc_1722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1722_, 0, v_a_1716_);
v___x_1721_ = v_reuseFailAlloc_1722_;
goto v_reusejp_1720_;
}
v_reusejp_1720_:
{
return v___x_1721_;
}
}
}
}
}
else
{
lean_dec(v_a_1687_);
lean_dec_ref(v_a_1686_);
lean_dec(v_idx_1685_);
lean_dec_ref(v_e_1684_);
lean_dec(v_structName_1683_);
return v___x_1701_;
}
v___jp_1696_:
{
lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1698_ = lean_unsigned_to_nat(1u);
v___x_1699_ = lean_nat_add(v_a_1687_, v___x_1698_);
lean_dec(v_a_1687_);
v___x_1700_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1682_, v_structName_1683_, v_e_1684_, v_idx_1685_, v_a_1686_, v___x_1699_, v_a_1697_, v___y_1689_, v___y_1690_, v___y_1691_, v___y_1692_);
return v___x_1700_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg___boxed(lean_object* v_upperBound_1724_, lean_object* v_structName_1725_, lean_object* v_e_1726_, lean_object* v_idx_1727_, lean_object* v_a_1728_, lean_object* v_a_1729_, lean_object* v_b_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_, lean_object* v___y_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg(v_upperBound_1724_, v_structName_1725_, v_e_1726_, v_idx_1727_, v_a_1728_, v_a_1729_, v_b_1730_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
lean_dec(v___y_1734_);
lean_dec_ref(v___y_1733_);
lean_dec(v___y_1732_);
lean_dec_ref(v___y_1731_);
lean_dec(v_upperBound_1724_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0(lean_object* v_constName_1737_, lean_object* v___y_1738_, lean_object* v___y_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_){
_start:
{
lean_object* v___x_1743_; lean_object* v_env_1744_; uint8_t v___x_1745_; lean_object* v___x_1746_; 
v___x_1743_ = lean_st_ref_get(v___y_1741_);
v_env_1744_ = lean_ctor_get(v___x_1743_, 0);
lean_inc_ref(v_env_1744_);
lean_dec(v___x_1743_);
v___x_1745_ = 0;
lean_inc(v_constName_1737_);
v___x_1746_ = l_Lean_Environment_find_x3f(v_env_1744_, v_constName_1737_, v___x_1745_);
if (lean_obj_tag(v___x_1746_) == 0)
{
lean_object* v___x_1747_; 
v___x_1747_ = l_Lean_throwUnknownConstant___at___00Lean_getConstVal___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferConstType_spec__0_spec__0___redArg(v_constName_1737_, v___y_1738_, v___y_1739_, v___y_1740_, v___y_1741_);
return v___x_1747_;
}
else
{
lean_object* v_val_1748_; lean_object* v___x_1750_; uint8_t v_isShared_1751_; uint8_t v_isSharedCheck_1755_; 
lean_dec(v_constName_1737_);
v_val_1748_ = lean_ctor_get(v___x_1746_, 0);
v_isSharedCheck_1755_ = !lean_is_exclusive(v___x_1746_);
if (v_isSharedCheck_1755_ == 0)
{
v___x_1750_ = v___x_1746_;
v_isShared_1751_ = v_isSharedCheck_1755_;
goto v_resetjp_1749_;
}
else
{
lean_inc(v_val_1748_);
lean_dec(v___x_1746_);
v___x_1750_ = lean_box(0);
v_isShared_1751_ = v_isSharedCheck_1755_;
goto v_resetjp_1749_;
}
v_resetjp_1749_:
{
lean_object* v___x_1753_; 
if (v_isShared_1751_ == 0)
{
lean_ctor_set_tag(v___x_1750_, 0);
v___x_1753_ = v___x_1750_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_val_1748_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
return v___x_1753_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0___boxed(lean_object* v_constName_1756_, lean_object* v___y_1757_, lean_object* v___y_1758_, lean_object* v___y_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0(v_constName_1756_, v___y_1757_, v___y_1758_, v___y_1759_, v___y_1760_);
lean_dec(v___y_1760_);
lean_dec_ref(v___y_1759_);
lean_dec(v___y_1758_);
lean_dec_ref(v___y_1757_);
return v_res_1762_;
}
}
static lean_object* _init_l_Lean_Meta_inferProjType___closed__0(void){
_start:
{
lean_object* v___x_1763_; lean_object* v_dummy_1764_; 
v___x_1763_ = lean_box(0);
v_dummy_1764_ = l_Lean_Expr_sort___override(v___x_1763_);
return v_dummy_1764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType(lean_object* v_structName_1765_, lean_object* v_idx_1766_, lean_object* v_e_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_){
_start:
{
lean_object* v___x_1773_; 
lean_inc(v_a_1771_);
lean_inc_ref(v_a_1770_);
lean_inc(v_a_1769_);
lean_inc_ref(v_a_1768_);
lean_inc_ref(v_e_1767_);
v___x_1773_ = lean_infer_type(v_e_1767_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_object* v_a_1774_; lean_object* v___x_1775_; 
v_a_1774_ = lean_ctor_get(v___x_1773_, 0);
lean_inc(v_a_1774_);
lean_dec_ref_known(v___x_1773_, 1);
lean_inc(v_a_1771_);
lean_inc_ref(v_a_1770_);
lean_inc(v_a_1769_);
lean_inc_ref(v_a_1768_);
v___x_1775_ = lean_whnf(v_a_1774_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
if (lean_obj_tag(v___x_1775_) == 0)
{
lean_object* v_a_1776_; lean_object* v___x_1777_; 
v_a_1776_ = lean_ctor_get(v___x_1775_, 0);
lean_inc(v_a_1776_);
lean_dec_ref_known(v___x_1775_, 1);
v___x_1777_ = l_Lean_Expr_getAppFn(v_a_1776_);
if (lean_obj_tag(v___x_1777_) == 4)
{
lean_object* v_declName_1778_; lean_object* v_us_1779_; lean_object* v___x_1780_; lean_object* v_env_1781_; uint8_t v___x_1782_; lean_object* v___x_1783_; 
v_declName_1778_ = lean_ctor_get(v___x_1777_, 0);
lean_inc(v_declName_1778_);
v_us_1779_ = lean_ctor_get(v___x_1777_, 1);
lean_inc(v_us_1779_);
lean_dec_ref_known(v___x_1777_, 2);
v___x_1780_ = lean_st_ref_get(v_a_1771_);
v_env_1781_ = lean_ctor_get(v___x_1780_, 0);
lean_inc_ref(v_env_1781_);
lean_dec(v___x_1780_);
v___x_1782_ = 0;
v___x_1783_ = l_Lean_Environment_find_x3f(v_env_1781_, v_declName_1778_, v___x_1782_);
if (lean_obj_tag(v___x_1783_) == 0)
{
lean_object* v___x_1784_; lean_object* v___x_1785_; 
lean_dec(v_us_1779_);
v___x_1784_ = lean_box(0);
v___x_1785_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1784_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
return v___x_1785_;
}
else
{
lean_object* v_val_1786_; 
v_val_1786_ = lean_ctor_get(v___x_1783_, 0);
lean_inc(v_val_1786_);
lean_dec_ref_known(v___x_1783_, 1);
if (lean_obj_tag(v_val_1786_) == 5)
{
lean_object* v_val_1787_; lean_object* v_toConstantVal_1788_; lean_object* v_numParams_1789_; lean_object* v_ctors_1790_; uint8_t v_hasProjections_1791_; 
v_val_1787_ = lean_ctor_get(v_val_1786_, 0);
lean_inc_ref(v_val_1787_);
lean_dec_ref_known(v_val_1786_, 1);
v_toConstantVal_1788_ = lean_ctor_get(v_val_1787_, 0);
lean_inc_ref(v_toConstantVal_1788_);
v_numParams_1789_ = lean_ctor_get(v_val_1787_, 1);
lean_inc(v_numParams_1789_);
v_ctors_1790_ = lean_ctor_get(v_val_1787_, 4);
lean_inc(v_ctors_1790_);
v_hasProjections_1791_ = lean_ctor_get_uint8(v_val_1787_, sizeof(void*)*6 + 4);
lean_dec_ref(v_val_1787_);
if (lean_obj_tag(v_ctors_1790_) == 1)
{
lean_object* v_tail_1795_; 
v_tail_1795_ = lean_ctor_get(v_ctors_1790_, 1);
if (lean_obj_tag(v_tail_1795_) == 0)
{
lean_object* v_head_1796_; lean_object* v___x_1797_; 
v_head_1796_ = lean_ctor_get(v_ctors_1790_, 0);
lean_inc(v_head_1796_);
lean_dec_ref_known(v_ctors_1790_, 2);
v___x_1797_ = l_Lean_getConstInfo___at___00Lean_Meta_inferProjType_spec__0(v_head_1796_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
if (lean_obj_tag(v___x_1797_) == 0)
{
lean_object* v_a_1798_; 
v_a_1798_ = lean_ctor_get(v___x_1797_, 0);
lean_inc(v_a_1798_);
lean_dec_ref_known(v___x_1797_, 1);
if (lean_obj_tag(v_a_1798_) == 6)
{
lean_object* v_val_1799_; lean_object* v_name_1800_; lean_object* v___y_1802_; lean_object* v___y_1803_; lean_object* v___y_1804_; lean_object* v___y_1805_; lean_object* v___y_1836_; lean_object* v___y_1837_; lean_object* v___y_1838_; lean_object* v___y_1839_; uint8_t v___x_1850_; 
v_val_1799_ = lean_ctor_get(v_a_1798_, 0);
lean_inc_ref(v_val_1799_);
lean_dec_ref_known(v_a_1798_, 1);
v_name_1800_ = lean_ctor_get(v_toConstantVal_1788_, 0);
lean_inc(v_name_1800_);
lean_dec_ref(v_toConstantVal_1788_);
v___x_1850_ = lean_name_eq(v_name_1800_, v_structName_1765_);
lean_dec(v_name_1800_);
if (v___x_1850_ == 0)
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v_a_1853_; lean_object* v___x_1855_; uint8_t v_isShared_1856_; uint8_t v_isSharedCheck_1860_; 
lean_dec_ref(v_val_1799_);
lean_dec(v_numParams_1789_);
lean_dec(v_us_1779_);
v___x_1851_ = lean_box(0);
v___x_1852_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1851_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
v_a_1853_ = lean_ctor_get(v___x_1852_, 0);
v_isSharedCheck_1860_ = !lean_is_exclusive(v___x_1852_);
if (v_isSharedCheck_1860_ == 0)
{
v___x_1855_ = v___x_1852_;
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
else
{
lean_inc(v_a_1853_);
lean_dec(v___x_1852_);
v___x_1855_ = lean_box(0);
v_isShared_1856_ = v_isSharedCheck_1860_;
goto v_resetjp_1854_;
}
v_resetjp_1854_:
{
lean_object* v___x_1858_; 
if (v_isShared_1856_ == 0)
{
v___x_1858_ = v___x_1855_;
goto v_reusejp_1857_;
}
else
{
lean_object* v_reuseFailAlloc_1859_; 
v_reuseFailAlloc_1859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1859_, 0, v_a_1853_);
v___x_1858_ = v_reuseFailAlloc_1859_;
goto v_reusejp_1857_;
}
v_reusejp_1857_:
{
return v___x_1858_;
}
}
}
else
{
v___y_1836_ = v_a_1768_;
v___y_1837_ = v_a_1769_;
v___y_1838_ = v_a_1770_;
v___y_1839_ = v_a_1771_;
goto v___jp_1835_;
}
v___jp_1801_:
{
lean_object* v_toConstantVal_1806_; lean_object* v_name_1807_; lean_object* v_nargs_1808_; lean_object* v_dummy_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; 
v_toConstantVal_1806_ = lean_ctor_get(v_val_1799_, 0);
lean_inc_ref(v_toConstantVal_1806_);
lean_dec_ref(v_val_1799_);
v_name_1807_ = lean_ctor_get(v_toConstantVal_1806_, 0);
lean_inc(v_name_1807_);
lean_dec_ref(v_toConstantVal_1806_);
v_nargs_1808_ = l_Lean_Expr_getAppNumArgs(v_a_1776_);
v_dummy_1809_ = lean_obj_once(&l_Lean_Meta_inferProjType___closed__0, &l_Lean_Meta_inferProjType___closed__0_once, _init_l_Lean_Meta_inferProjType___closed__0);
lean_inc(v_nargs_1808_);
v___x_1810_ = lean_mk_array(v_nargs_1808_, v_dummy_1809_);
v___x_1811_ = lean_unsigned_to_nat(1u);
v___x_1812_ = lean_nat_sub(v_nargs_1808_, v___x_1811_);
lean_dec(v_nargs_1808_);
lean_inc(v_a_1776_);
v___x_1813_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1776_, v___x_1810_, v___x_1812_);
v___x_1814_ = l_Lean_mkConst(v_name_1807_, v_us_1779_);
v___x_1815_ = lean_unsigned_to_nat(0u);
v___x_1816_ = l_Array_toSubarray___redArg(v___x_1813_, v___x_1815_, v_numParams_1789_);
v___x_1817_ = l_Subarray_copy___redArg(v___x_1816_);
v___x_1818_ = l_Lean_Meta_inferAppType(v___x_1814_, v___x_1817_, v___y_1802_, v___y_1803_, v___y_1804_, v___y_1805_);
lean_dec_ref(v___x_1817_);
if (lean_obj_tag(v___x_1818_) == 0)
{
lean_object* v_a_1819_; lean_object* v___x_1820_; 
v_a_1819_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_a_1819_);
lean_dec_ref_known(v___x_1818_, 1);
lean_inc(v_a_1776_);
lean_inc_ref(v_e_1767_);
lean_inc(v_structName_1765_);
lean_inc(v_idx_1766_);
v___x_1820_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg(v_idx_1766_, v_structName_1765_, v_e_1767_, v_idx_1766_, v_a_1776_, v___x_1815_, v_a_1819_, v___y_1802_, v___y_1803_, v___y_1804_, v___y_1805_);
if (lean_obj_tag(v___x_1820_) == 0)
{
lean_object* v_a_1821_; lean_object* v___x_1822_; 
v_a_1821_ = lean_ctor_get(v___x_1820_, 0);
lean_inc(v_a_1821_);
lean_dec_ref_known(v___x_1820_, 1);
lean_inc(v___y_1805_);
lean_inc_ref(v___y_1804_);
lean_inc(v___y_1803_);
lean_inc_ref(v___y_1802_);
v___x_1822_ = lean_whnf(v_a_1821_, v___y_1802_, v___y_1803_, v___y_1804_, v___y_1805_);
if (lean_obj_tag(v___x_1822_) == 0)
{
lean_object* v_a_1823_; lean_object* v___x_1825_; uint8_t v_isShared_1826_; uint8_t v_isSharedCheck_1834_; 
v_a_1823_ = lean_ctor_get(v___x_1822_, 0);
v_isSharedCheck_1834_ = !lean_is_exclusive(v___x_1822_);
if (v_isSharedCheck_1834_ == 0)
{
v___x_1825_ = v___x_1822_;
v_isShared_1826_ = v_isSharedCheck_1834_;
goto v_resetjp_1824_;
}
else
{
lean_inc(v_a_1823_);
lean_dec(v___x_1822_);
v___x_1825_ = lean_box(0);
v_isShared_1826_ = v_isSharedCheck_1834_;
goto v_resetjp_1824_;
}
v_resetjp_1824_:
{
if (lean_obj_tag(v_a_1823_) == 7)
{
lean_object* v_binderType_1827_; lean_object* v___x_1828_; lean_object* v___x_1830_; 
lean_dec(v_a_1776_);
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
v_binderType_1827_ = lean_ctor_get(v_a_1823_, 1);
lean_inc_ref(v_binderType_1827_);
lean_dec_ref_known(v_a_1823_, 3);
v___x_1828_ = lean_expr_consume_type_annotations(v_binderType_1827_);
if (v_isShared_1826_ == 0)
{
lean_ctor_set(v___x_1825_, 0, v___x_1828_);
v___x_1830_ = v___x_1825_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1831_; 
v_reuseFailAlloc_1831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1831_, 0, v___x_1828_);
v___x_1830_ = v_reuseFailAlloc_1831_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
return v___x_1830_;
}
}
else
{
lean_object* v___x_1832_; lean_object* v___x_1833_; 
lean_del_object(v___x_1825_);
lean_dec(v_a_1823_);
v___x_1832_ = lean_box(0);
v___x_1833_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1832_, v___y_1802_, v___y_1803_, v___y_1804_, v___y_1805_);
return v___x_1833_;
}
}
}
else
{
lean_dec(v_a_1776_);
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
return v___x_1822_;
}
}
else
{
lean_dec(v_a_1776_);
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
return v___x_1820_;
}
}
else
{
lean_dec(v_a_1776_);
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
return v___x_1818_;
}
}
v___jp_1835_:
{
if (v_hasProjections_1791_ == 0)
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v_a_1842_; lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1849_; 
lean_dec_ref(v_val_1799_);
lean_dec(v_numParams_1789_);
lean_dec(v_us_1779_);
v___x_1840_ = lean_box(0);
v___x_1841_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1840_, v___y_1836_, v___y_1837_, v___y_1838_, v___y_1839_);
v_a_1842_ = lean_ctor_get(v___x_1841_, 0);
v_isSharedCheck_1849_ = !lean_is_exclusive(v___x_1841_);
if (v_isSharedCheck_1849_ == 0)
{
v___x_1844_ = v___x_1841_;
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
else
{
lean_inc(v_a_1842_);
lean_dec(v___x_1841_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1849_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v___x_1847_; 
if (v_isShared_1845_ == 0)
{
v___x_1847_ = v___x_1844_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v_a_1842_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
else
{
v___y_1802_ = v___y_1836_;
v___y_1803_ = v___y_1837_;
v___y_1804_ = v___y_1838_;
v___y_1805_ = v___y_1839_;
goto v___jp_1801_;
}
}
}
else
{
lean_object* v___x_1861_; lean_object* v___x_1862_; 
lean_dec(v_a_1798_);
lean_dec(v_numParams_1789_);
lean_dec_ref(v_toConstantVal_1788_);
lean_dec(v_us_1779_);
v___x_1861_ = lean_box(0);
v___x_1862_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1861_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
return v___x_1862_;
}
}
else
{
lean_object* v_a_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1870_; 
lean_dec(v_numParams_1789_);
lean_dec_ref(v_toConstantVal_1788_);
lean_dec(v_us_1779_);
lean_dec(v_a_1776_);
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
v_a_1863_ = lean_ctor_get(v___x_1797_, 0);
v_isSharedCheck_1870_ = !lean_is_exclusive(v___x_1797_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1865_ = v___x_1797_;
v_isShared_1866_ = v_isSharedCheck_1870_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_a_1863_);
lean_dec(v___x_1797_);
v___x_1865_ = lean_box(0);
v_isShared_1866_ = v_isSharedCheck_1870_;
goto v_resetjp_1864_;
}
v_resetjp_1864_:
{
lean_object* v___x_1868_; 
if (v_isShared_1866_ == 0)
{
v___x_1868_ = v___x_1865_;
goto v_reusejp_1867_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v_a_1863_);
v___x_1868_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1867_;
}
v_reusejp_1867_:
{
return v___x_1868_;
}
}
}
}
else
{
lean_dec_ref_known(v_ctors_1790_, 2);
lean_dec(v_numParams_1789_);
lean_dec_ref(v_toConstantVal_1788_);
lean_dec(v_us_1779_);
goto v___jp_1792_;
}
}
else
{
lean_dec(v_ctors_1790_);
lean_dec(v_numParams_1789_);
lean_dec_ref(v_toConstantVal_1788_);
lean_dec(v_us_1779_);
goto v___jp_1792_;
}
v___jp_1792_:
{
lean_object* v___x_1793_; lean_object* v___x_1794_; 
v___x_1793_ = lean_box(0);
v___x_1794_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1793_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
return v___x_1794_;
}
}
else
{
lean_object* v___x_1871_; lean_object* v___x_1872_; 
lean_dec(v_val_1786_);
lean_dec(v_us_1779_);
v___x_1871_ = lean_box(0);
v___x_1872_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1871_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
return v___x_1872_;
}
}
}
else
{
lean_object* v___x_1873_; lean_object* v___x_1874_; 
lean_dec_ref(v___x_1777_);
v___x_1873_ = lean_box(0);
v___x_1874_ = l_Lean_Meta_inferProjType___lam__0(v_structName_1765_, v_idx_1766_, v_e_1767_, v_a_1776_, lean_box(0), v___x_1873_, v_a_1768_, v_a_1769_, v_a_1770_, v_a_1771_);
return v___x_1874_;
}
}
else
{
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
return v___x_1775_;
}
}
else
{
lean_dec_ref(v_e_1767_);
lean_dec(v_idx_1766_);
lean_dec(v_structName_1765_);
return v___x_1773_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferProjType___boxed(lean_object* v_structName_1875_, lean_object* v_idx_1876_, lean_object* v_e_1877_, lean_object* v_a_1878_, lean_object* v_a_1879_, lean_object* v_a_1880_, lean_object* v_a_1881_, lean_object* v_a_1882_){
_start:
{
lean_object* v_res_1883_; 
v_res_1883_ = l_Lean_Meta_inferProjType(v_structName_1875_, v_idx_1876_, v_e_1877_, v_a_1878_, v_a_1879_, v_a_1880_, v_a_1881_);
lean_dec(v_a_1881_);
lean_dec_ref(v_a_1880_);
lean_dec(v_a_1879_);
lean_dec_ref(v_a_1878_);
return v_res_1883_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1(lean_object* v_upperBound_1884_, lean_object* v_structName_1885_, lean_object* v_e_1886_, lean_object* v_idx_1887_, lean_object* v_a_1888_, lean_object* v_inst_1889_, lean_object* v_R_1890_, lean_object* v_a_1891_, lean_object* v_b_1892_, lean_object* v_c_1893_, lean_object* v___y_1894_, lean_object* v___y_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_){
_start:
{
lean_object* v___x_1899_; 
v___x_1899_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___redArg(v_upperBound_1884_, v_structName_1885_, v_e_1886_, v_idx_1887_, v_a_1888_, v_a_1891_, v_b_1892_, v___y_1894_, v___y_1895_, v___y_1896_, v___y_1897_);
return v___x_1899_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1___boxed(lean_object* v_upperBound_1900_, lean_object* v_structName_1901_, lean_object* v_e_1902_, lean_object* v_idx_1903_, lean_object* v_a_1904_, lean_object* v_inst_1905_, lean_object* v_R_1906_, lean_object* v_a_1907_, lean_object* v_b_1908_, lean_object* v_c_1909_, lean_object* v___y_1910_, lean_object* v___y_1911_, lean_object* v___y_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_){
_start:
{
lean_object* v_res_1915_; 
v_res_1915_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1(v_upperBound_1900_, v_structName_1901_, v_e_1902_, v_idx_1903_, v_a_1904_, v_inst_1905_, v_R_1906_, v_a_1907_, v_b_1908_, v_c_1909_, v___y_1910_, v___y_1911_, v___y_1912_, v___y_1913_);
lean_dec(v___y_1913_);
lean_dec_ref(v___y_1912_);
lean_dec(v___y_1911_);
lean_dec_ref(v___y_1910_);
lean_dec(v_upperBound_1900_);
return v_res_1915_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1(lean_object* v_upperBound_1916_, lean_object* v_structName_1917_, lean_object* v_e_1918_, lean_object* v_idx_1919_, lean_object* v_a_1920_, lean_object* v_inst_1921_, lean_object* v_R_1922_, lean_object* v_a_1923_, lean_object* v_b_1924_, lean_object* v_c_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_){
_start:
{
lean_object* v___x_1931_; 
v___x_1931_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___redArg(v_upperBound_1916_, v_structName_1917_, v_e_1918_, v_idx_1919_, v_a_1920_, v_a_1923_, v_b_1924_, v___y_1926_, v___y_1927_, v___y_1928_, v___y_1929_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1___boxed(lean_object* v_upperBound_1932_, lean_object* v_structName_1933_, lean_object* v_e_1934_, lean_object* v_idx_1935_, lean_object* v_a_1936_, lean_object* v_inst_1937_, lean_object* v_R_1938_, lean_object* v_a_1939_, lean_object* v_b_1940_, lean_object* v_c_1941_, lean_object* v___y_1942_, lean_object* v___y_1943_, lean_object* v___y_1944_, lean_object* v___y_1945_, lean_object* v___y_1946_){
_start:
{
lean_object* v_res_1947_; 
v_res_1947_ = l_WellFounded_opaqueFix_u2083___at___00WellFounded_opaqueFix_u2083___at___00Lean_Meta_inferProjType_spec__1_spec__1(v_upperBound_1932_, v_structName_1933_, v_e_1934_, v_idx_1935_, v_a_1936_, v_inst_1937_, v_R_1938_, v_a_1939_, v_b_1940_, v_c_1941_, v___y_1942_, v___y_1943_, v___y_1944_, v___y_1945_);
lean_dec(v___y_1945_);
lean_dec_ref(v___y_1944_);
lean_dec(v___y_1943_);
lean_dec_ref(v___y_1942_);
lean_dec(v_upperBound_1932_);
return v_res_1947_;
}
}
static lean_object* _init_l_Lean_Meta_throwTypeExpected___redArg___closed__1(void){
_start:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; 
v___x_1949_ = ((lean_object*)(l_Lean_Meta_throwTypeExpected___redArg___closed__0));
v___x_1950_ = l_Lean_stringToMessageData(v___x_1949_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg(lean_object* v_type_1951_, lean_object* v_a_1952_, lean_object* v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_){
_start:
{
lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; 
v___x_1957_ = lean_obj_once(&l_Lean_Meta_throwTypeExpected___redArg___closed__1, &l_Lean_Meta_throwTypeExpected___redArg___closed__1_once, _init_l_Lean_Meta_throwTypeExpected___redArg___closed__1);
v___x_1958_ = l_Lean_indentExpr(v_type_1951_);
v___x_1959_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1959_, 0, v___x_1957_);
lean_ctor_set(v___x_1959_, 1, v___x_1958_);
v___x_1960_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_1959_, v_a_1952_, v_a_1953_, v_a_1954_, v_a_1955_);
return v___x_1960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___redArg___boxed(lean_object* v_type_1961_, lean_object* v_a_1962_, lean_object* v_a_1963_, lean_object* v_a_1964_, lean_object* v_a_1965_, lean_object* v_a_1966_){
_start:
{
lean_object* v_res_1967_; 
v_res_1967_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1961_, v_a_1962_, v_a_1963_, v_a_1964_, v_a_1965_);
lean_dec(v_a_1965_);
lean_dec_ref(v_a_1964_);
lean_dec(v_a_1963_);
lean_dec_ref(v_a_1962_);
return v_res_1967_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected(lean_object* v_00_u03b1_1968_, lean_object* v_type_1969_, lean_object* v_a_1970_, lean_object* v_a_1971_, lean_object* v_a_1972_, lean_object* v_a_1973_){
_start:
{
lean_object* v___x_1975_; 
v___x_1975_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_1969_, v_a_1970_, v_a_1971_, v_a_1972_, v_a_1973_);
return v___x_1975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwTypeExpected___boxed(lean_object* v_00_u03b1_1976_, lean_object* v_type_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_, lean_object* v_a_1980_, lean_object* v_a_1981_, lean_object* v_a_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Lean_Meta_throwTypeExpected(v_00_u03b1_1976_, v_type_1977_, v_a_1978_, v_a_1979_, v_a_1980_, v_a_1981_);
lean_dec(v_a_1981_);
lean_dec_ref(v_a_1980_);
lean_dec(v_a_1979_);
lean_dec_ref(v_a_1978_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(lean_object* v_x_1984_, size_t v_x_1985_, lean_object* v_x_1986_, lean_object* v_x_1987_){
_start:
{
lean_object* v_ks_1988_; lean_object* v_vs_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_2013_; 
v_ks_1988_ = lean_ctor_get(v_x_1984_, 0);
v_vs_1989_ = lean_ctor_get(v_x_1984_, 1);
v_isSharedCheck_2013_ = !lean_is_exclusive(v_x_1984_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_1991_ = v_x_1984_;
v_isShared_1992_ = v_isSharedCheck_2013_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_vs_1989_);
lean_inc(v_ks_1988_);
lean_dec(v_x_1984_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_2013_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
size_t v___x_1993_; uint8_t v___x_1994_; 
v___x_1993_ = lean_array_size(v_ks_1988_);
v___x_1994_ = lean_usize_dec_lt(v_x_1985_, v___x_1993_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; lean_object* v___x_1996_; lean_object* v___x_1998_; 
v___x_1995_ = lean_array_push(v_ks_1988_, v_x_1986_);
v___x_1996_ = lean_array_push(v_vs_1989_, v_x_1987_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 1, v___x_1996_);
lean_ctor_set(v___x_1991_, 0, v___x_1995_);
v___x_1998_ = v___x_1991_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_1999_; 
v_reuseFailAlloc_1999_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1999_, 0, v___x_1995_);
lean_ctor_set(v_reuseFailAlloc_1999_, 1, v___x_1996_);
v___x_1998_ = v_reuseFailAlloc_1999_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
return v___x_1998_;
}
}
else
{
lean_object* v_k_x27_2000_; uint8_t v___x_2001_; 
v_k_x27_2000_ = lean_array_uget_borrowed(v_ks_1988_, v_x_1985_);
v___x_2001_ = l_Lean_instBEqMVarId_beq(v_x_1986_, v_k_x27_2000_);
if (v___x_2001_ == 0)
{
lean_object* v___x_2003_; 
if (v_isShared_1992_ == 0)
{
v___x_2003_ = v___x_1991_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_ks_1988_);
lean_ctor_set(v_reuseFailAlloc_2007_, 1, v_vs_1989_);
v___x_2003_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
size_t v___x_2004_; size_t v___x_2005_; 
v___x_2004_ = ((size_t)1ULL);
v___x_2005_ = lean_usize_add(v_x_1985_, v___x_2004_);
v_x_1984_ = v___x_2003_;
v_x_1985_ = v___x_2005_;
goto _start;
}
}
else
{
lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2011_; 
v___x_2008_ = lean_array_uset(v_ks_1988_, v_x_1985_, v_x_1986_);
v___x_2009_ = lean_array_uset(v_vs_1989_, v_x_1985_, v_x_1987_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 1, v___x_2009_);
lean_ctor_set(v___x_1991_, 0, v___x_2008_);
v___x_2011_ = v___x_1991_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v___x_2008_);
lean_ctor_set(v_reuseFailAlloc_2012_, 1, v___x_2009_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
return v___x_2011_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_2014_, lean_object* v_x_2015_, lean_object* v_x_2016_, lean_object* v_x_2017_){
_start:
{
uint8_t v___x_2018_; 
v___x_2018_ = lean_is_scalar(v_x_2015_);
if (v___x_2018_ == 0)
{
lean_object* v_ks_2019_; lean_object* v_vs_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2044_; 
v_ks_2019_ = lean_ctor_get(v_x_2014_, 0);
v_vs_2020_ = lean_ctor_get(v_x_2014_, 1);
v_isSharedCheck_2044_ = !lean_is_exclusive(v_x_2014_);
if (v_isSharedCheck_2044_ == 0)
{
v___x_2022_ = v_x_2014_;
v_isShared_2023_ = v_isSharedCheck_2044_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_vs_2020_);
lean_inc(v_ks_2019_);
lean_dec(v_x_2014_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2044_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v___x_2024_; uint8_t v___x_2025_; 
v___x_2024_ = lean_array_get_size(v_ks_2019_);
v___x_2025_ = lean_nat_dec_lt(v_x_2015_, v___x_2024_);
if (v___x_2025_ == 0)
{
lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2029_; 
lean_dec(v_x_2015_);
v___x_2026_ = lean_array_push(v_ks_2019_, v_x_2016_);
v___x_2027_ = lean_array_push(v_vs_2020_, v_x_2017_);
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 1, v___x_2027_);
lean_ctor_set(v___x_2022_, 0, v___x_2026_);
v___x_2029_ = v___x_2022_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2030_; 
v_reuseFailAlloc_2030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2030_, 0, v___x_2026_);
lean_ctor_set(v_reuseFailAlloc_2030_, 1, v___x_2027_);
v___x_2029_ = v_reuseFailAlloc_2030_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
return v___x_2029_;
}
}
else
{
lean_object* v_k_x27_2031_; uint8_t v___x_2032_; 
v_k_x27_2031_ = lean_array_fget_borrowed(v_ks_2019_, v_x_2015_);
v___x_2032_ = l_Lean_instBEqMVarId_beq(v_x_2016_, v_k_x27_2031_);
if (v___x_2032_ == 0)
{
lean_object* v___x_2034_; 
if (v_isShared_2023_ == 0)
{
v___x_2034_ = v___x_2022_;
goto v_reusejp_2033_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_ks_2019_);
lean_ctor_set(v_reuseFailAlloc_2038_, 1, v_vs_2020_);
v___x_2034_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2033_;
}
v_reusejp_2033_:
{
lean_object* v___x_2035_; lean_object* v___x_2036_; 
v___x_2035_ = lean_unsigned_to_nat(1u);
v___x_2036_ = lean_nat_add(v_x_2015_, v___x_2035_);
lean_dec(v_x_2015_);
v_x_2014_ = v___x_2034_;
v_x_2015_ = v___x_2036_;
goto _start;
}
}
else
{
lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2042_; 
v___x_2039_ = lean_array_fset(v_ks_2019_, v_x_2015_, v_x_2016_);
v___x_2040_ = lean_array_fset(v_vs_2020_, v_x_2015_, v_x_2017_);
lean_dec(v_x_2015_);
if (v_isShared_2023_ == 0)
{
lean_ctor_set(v___x_2022_, 1, v___x_2040_);
lean_ctor_set(v___x_2022_, 0, v___x_2039_);
v___x_2042_ = v___x_2022_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v___x_2039_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v___x_2040_);
v___x_2042_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2041_;
}
v_reusejp_2041_:
{
return v___x_2042_;
}
}
}
}
}
else
{
size_t v___x_2045_; lean_object* v___x_2046_; 
v___x_2045_ = lean_usize_of_nat(v_x_2015_);
lean_dec(v_x_2015_);
v___x_2046_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(v_x_2014_, v___x_2045_, v_x_2016_, v_x_2017_);
return v___x_2046_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_x_2047_, lean_object* v_x_2048_, lean_object* v_x_2049_, lean_object* v_x_2050_){
_start:
{
size_t v_x_1120__boxed_2051_; lean_object* v_res_2052_; 
v_x_1120__boxed_2051_ = lean_unbox_usize(v_x_2048_);
lean_dec(v_x_2048_);
v_res_2052_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg___usize(v_x_2047_, v_x_1120__boxed_2051_, v_x_2049_, v_x_2050_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_n_2053_, lean_object* v_k_2054_, lean_object* v_v_2055_){
_start:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; 
v___x_2056_ = lean_unsigned_to_nat(0u);
v___x_2057_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_n_2053_, v___x_2056_, v_k_2054_, v_v_2055_);
return v___x_2057_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2058_; 
v___x_2058_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2058_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(size_t v_depth_2059_, lean_object* v_keys_2060_, lean_object* v_vals_2061_, lean_object* v_i_2062_, lean_object* v_entries_2063_){
_start:
{
uint8_t v___x_2064_; 
v___x_2064_ = lean_is_scalar(v_i_2062_);
if (v___x_2064_ == 0)
{
lean_object* v___x_2065_; uint8_t v___x_2066_; 
v___x_2065_ = lean_array_get_size(v_keys_2060_);
v___x_2066_ = lean_nat_dec_lt(v_i_2062_, v___x_2065_);
if (v___x_2066_ == 0)
{
lean_dec(v_i_2062_);
return v_entries_2063_;
}
else
{
lean_object* v_k_2067_; lean_object* v_v_2068_; uint64_t v___x_2069_; size_t v_h_2070_; size_t v___x_2071_; lean_object* v___x_2072_; size_t v___x_2073_; size_t v___x_2074_; size_t v___x_2075_; size_t v_h_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
v_k_2067_ = lean_array_fget_borrowed(v_keys_2060_, v_i_2062_);
v_v_2068_ = lean_array_fget_borrowed(v_vals_2061_, v_i_2062_);
v___x_2069_ = l_Lean_instHashableMVarId_hash(v_k_2067_);
v_h_2070_ = lean_uint64_to_usize(v___x_2069_);
v___x_2071_ = ((size_t)5ULL);
v___x_2072_ = lean_unsigned_to_nat(1u);
v___x_2073_ = ((size_t)1ULL);
v___x_2074_ = lean_usize_sub(v_depth_2059_, v___x_2073_);
v___x_2075_ = lean_usize_mul(v___x_2071_, v___x_2074_);
v_h_2076_ = lean_usize_shift_right(v_h_2070_, v___x_2075_);
v___x_2077_ = lean_nat_add(v_i_2062_, v___x_2072_);
lean_dec(v_i_2062_);
lean_inc(v_v_2068_);
lean_inc(v_k_2067_);
v___x_2078_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_entries_2063_, v_h_2076_, v_depth_2059_, v_k_2067_, v_v_2068_);
v_i_2062_ = v___x_2077_;
v_entries_2063_ = v___x_2078_;
goto _start;
}
}
else
{
size_t v___x_2080_; lean_object* v___x_2081_; 
v___x_2080_ = lean_usize_of_nat(v_i_2062_);
lean_dec(v_i_2062_);
v___x_2081_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_depth_2059_, v_keys_2060_, v_vals_2061_, v___x_2080_, v_entries_2063_);
return v___x_2081_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(lean_object* v_x_2082_, size_t v_x_2083_, size_t v_x_2084_, lean_object* v_x_2085_, lean_object* v_x_2086_){
_start:
{
if (lean_obj_tag(v_x_2082_) == 0)
{
lean_object* v_es_2087_; size_t v___x_2088_; size_t v___x_2089_; lean_object* v_j_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; 
v_es_2087_ = lean_ctor_get(v_x_2082_, 0);
v___x_2088_ = ((size_t)31ULL);
v___x_2089_ = lean_usize_land(v_x_2083_, v___x_2088_);
v_j_2090_ = lean_usize_to_nat(v___x_2089_);
v___x_2091_ = lean_array_get_size(v_es_2087_);
v___x_2092_ = lean_nat_dec_lt(v_j_2090_, v___x_2091_);
lean_dec(v_j_2090_);
if (v___x_2092_ == 0)
{
lean_dec(v_x_2086_);
lean_dec(v_x_2085_);
return v_x_2082_;
}
else
{
lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2131_; 
lean_inc_ref(v_es_2087_);
v_isSharedCheck_2131_ = !lean_is_exclusive(v_x_2082_);
if (v_isSharedCheck_2131_ == 0)
{
lean_object* v_unused_2132_; 
v_unused_2132_ = lean_ctor_get(v_x_2082_, 0);
lean_dec(v_unused_2132_);
v___x_2094_ = v_x_2082_;
v_isShared_2095_ = v_isSharedCheck_2131_;
goto v_resetjp_2093_;
}
else
{
lean_dec(v_x_2082_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2131_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v_v_2096_; lean_object* v___x_2097_; lean_object* v_xs_x27_2098_; lean_object* v___y_2100_; 
v_v_2096_ = lean_array_uget(v_es_2087_, v___x_2089_);
v___x_2097_ = lean_box(0);
v_xs_x27_2098_ = lean_array_uset(v_es_2087_, v___x_2089_, v___x_2097_);
switch(lean_obj_tag(v_v_2096_))
{
case 0:
{
lean_object* v_key_2105_; lean_object* v_val_2106_; lean_object* v___x_2108_; uint8_t v_isShared_2109_; uint8_t v_isSharedCheck_2116_; 
v_key_2105_ = lean_ctor_get(v_v_2096_, 0);
v_val_2106_ = lean_ctor_get(v_v_2096_, 1);
v_isSharedCheck_2116_ = !lean_is_exclusive(v_v_2096_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2108_ = v_v_2096_;
v_isShared_2109_ = v_isSharedCheck_2116_;
goto v_resetjp_2107_;
}
else
{
lean_inc(v_val_2106_);
lean_inc(v_key_2105_);
lean_dec(v_v_2096_);
v___x_2108_ = lean_box(0);
v_isShared_2109_ = v_isSharedCheck_2116_;
goto v_resetjp_2107_;
}
v_resetjp_2107_:
{
uint8_t v___x_2110_; 
v___x_2110_ = l_Lean_instBEqMVarId_beq(v_x_2085_, v_key_2105_);
if (v___x_2110_ == 0)
{
lean_object* v___x_2111_; lean_object* v___x_2112_; 
lean_del_object(v___x_2108_);
v___x_2111_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2105_, v_val_2106_, v_x_2085_, v_x_2086_);
v___x_2112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2112_, 0, v___x_2111_);
v___y_2100_ = v___x_2112_;
goto v___jp_2099_;
}
else
{
lean_object* v___x_2114_; 
lean_dec(v_val_2106_);
lean_dec(v_key_2105_);
if (v_isShared_2109_ == 0)
{
lean_ctor_set(v___x_2108_, 1, v_x_2086_);
lean_ctor_set(v___x_2108_, 0, v_x_2085_);
v___x_2114_ = v___x_2108_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_x_2085_);
lean_ctor_set(v_reuseFailAlloc_2115_, 1, v_x_2086_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
v___y_2100_ = v___x_2114_;
goto v___jp_2099_;
}
}
}
}
case 1:
{
lean_object* v_node_2117_; lean_object* v___x_2119_; uint8_t v_isShared_2120_; uint8_t v_isSharedCheck_2129_; 
v_node_2117_ = lean_ctor_get(v_v_2096_, 0);
v_isSharedCheck_2129_ = !lean_is_exclusive(v_v_2096_);
if (v_isSharedCheck_2129_ == 0)
{
v___x_2119_ = v_v_2096_;
v_isShared_2120_ = v_isSharedCheck_2129_;
goto v_resetjp_2118_;
}
else
{
lean_inc(v_node_2117_);
lean_dec(v_v_2096_);
v___x_2119_ = lean_box(0);
v_isShared_2120_ = v_isSharedCheck_2129_;
goto v_resetjp_2118_;
}
v_resetjp_2118_:
{
size_t v___x_2121_; size_t v___x_2122_; size_t v___x_2123_; size_t v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2121_ = ((size_t)5ULL);
v___x_2122_ = lean_usize_shift_right(v_x_2083_, v___x_2121_);
v___x_2123_ = ((size_t)1ULL);
v___x_2124_ = lean_usize_add(v_x_2084_, v___x_2123_);
v___x_2125_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_node_2117_, v___x_2122_, v___x_2124_, v_x_2085_, v_x_2086_);
if (v_isShared_2120_ == 0)
{
lean_ctor_set(v___x_2119_, 0, v___x_2125_);
v___x_2127_ = v___x_2119_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___x_2125_);
v___x_2127_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
v___y_2100_ = v___x_2127_;
goto v___jp_2099_;
}
}
}
default: 
{
lean_object* v___x_2130_; 
v___x_2130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2130_, 0, v_x_2085_);
lean_ctor_set(v___x_2130_, 1, v_x_2086_);
v___y_2100_ = v___x_2130_;
goto v___jp_2099_;
}
}
v___jp_2099_:
{
lean_object* v___x_2101_; lean_object* v___x_2103_; 
v___x_2101_ = lean_array_uset(v_xs_x27_2098_, v___x_2089_, v___y_2100_);
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v___x_2101_);
v___x_2103_ = v___x_2094_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2104_; 
v_reuseFailAlloc_2104_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2104_, 0, v___x_2101_);
v___x_2103_ = v_reuseFailAlloc_2104_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
return v___x_2103_;
}
}
}
}
}
else
{
lean_object* v_ks_2133_; lean_object* v_vs_2134_; lean_object* v___x_2136_; uint8_t v_isShared_2137_; uint8_t v_isSharedCheck_2152_; 
v_ks_2133_ = lean_ctor_get(v_x_2082_, 0);
v_vs_2134_ = lean_ctor_get(v_x_2082_, 1);
v_isSharedCheck_2152_ = !lean_is_exclusive(v_x_2082_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2136_ = v_x_2082_;
v_isShared_2137_ = v_isSharedCheck_2152_;
goto v_resetjp_2135_;
}
else
{
lean_inc(v_vs_2134_);
lean_inc(v_ks_2133_);
lean_dec(v_x_2082_);
v___x_2136_ = lean_box(0);
v_isShared_2137_ = v_isSharedCheck_2152_;
goto v_resetjp_2135_;
}
v_resetjp_2135_:
{
lean_object* v___x_2139_; 
if (v_isShared_2137_ == 0)
{
v___x_2139_ = v___x_2136_;
goto v_reusejp_2138_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v_ks_2133_);
lean_ctor_set(v_reuseFailAlloc_2151_, 1, v_vs_2134_);
v___x_2139_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2138_;
}
v_reusejp_2138_:
{
lean_object* v_newNode_2140_; size_t v___x_2141_; uint8_t v___x_2142_; 
v_newNode_2140_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(v___x_2139_, v_x_2085_, v_x_2086_);
v___x_2141_ = ((size_t)7ULL);
v___x_2142_ = lean_usize_dec_le(v___x_2141_, v_x_2084_);
if (v___x_2142_ == 0)
{
lean_object* v___x_2143_; lean_object* v___x_2144_; uint8_t v___x_2145_; 
v___x_2143_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2140_);
v___x_2144_ = lean_unsigned_to_nat(4u);
v___x_2145_ = lean_nat_dec_lt(v___x_2143_, v___x_2144_);
lean_dec(v___x_2143_);
if (v___x_2145_ == 0)
{
lean_object* v_ks_2146_; lean_object* v_vs_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v_ks_2146_ = lean_ctor_get(v_newNode_2140_, 0);
lean_inc_ref(v_ks_2146_);
v_vs_2147_ = lean_ctor_get(v_newNode_2140_, 1);
lean_inc_ref(v_vs_2147_);
lean_dec_ref(v_newNode_2140_);
v___x_2148_ = lean_unsigned_to_nat(0u);
v___x_2149_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_2150_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_x_2084_, v_ks_2146_, v_vs_2147_, v___x_2148_, v___x_2149_);
lean_dec_ref(v_vs_2147_);
lean_dec_ref(v_ks_2146_);
return v___x_2150_;
}
else
{
return v_newNode_2140_;
}
}
else
{
return v_newNode_2140_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize(size_t v_depth_2153_, lean_object* v_keys_2154_, lean_object* v_vals_2155_, size_t v_i_2156_, lean_object* v_entries_2157_){
_start:
{
size_t v___x_2158_; uint8_t v___x_2159_; 
v___x_2158_ = lean_array_size(v_keys_2154_);
v___x_2159_ = lean_usize_dec_lt(v_i_2156_, v___x_2158_);
if (v___x_2159_ == 0)
{
return v_entries_2157_;
}
else
{
lean_object* v_k_2160_; lean_object* v_v_2161_; uint64_t v___x_2162_; size_t v_h_2163_; size_t v___x_2164_; size_t v___x_2165_; size_t v___x_2166_; size_t v___x_2167_; size_t v_h_2168_; lean_object* v___x_2169_; size_t v___x_2170_; 
v_k_2160_ = lean_array_uget_borrowed(v_keys_2154_, v_i_2156_);
v_v_2161_ = lean_array_uget_borrowed(v_vals_2155_, v_i_2156_);
v___x_2162_ = l_Lean_instHashableMVarId_hash(v_k_2160_);
v_h_2163_ = lean_uint64_to_usize(v___x_2162_);
v___x_2164_ = ((size_t)5ULL);
v___x_2165_ = ((size_t)1ULL);
v___x_2166_ = lean_usize_sub(v_depth_2153_, v___x_2165_);
v___x_2167_ = lean_usize_mul(v___x_2164_, v___x_2166_);
v_h_2168_ = lean_usize_shift_right(v_h_2163_, v___x_2167_);
lean_inc(v_v_2161_);
lean_inc(v_k_2160_);
v___x_2169_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_entries_2157_, v_h_2168_, v_depth_2153_, v_k_2160_, v_v_2161_);
v___x_2170_ = lean_usize_add(v_i_2156_, v___x_2165_);
v_i_2156_ = v___x_2170_;
v_entries_2157_ = v___x_2169_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_depth_2172_, lean_object* v_keys_2173_, lean_object* v_vals_2174_, lean_object* v_i_2175_, lean_object* v_entries_2176_){
_start:
{
size_t v_depth_boxed_2177_; size_t v_i_boxed_2178_; lean_object* v_res_2179_; 
v_depth_boxed_2177_ = lean_unbox_usize(v_depth_2172_);
lean_dec(v_depth_2172_);
v_i_boxed_2178_ = lean_unbox_usize(v_i_2175_);
lean_dec(v_i_2175_);
v_res_2179_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_depth_boxed_2177_, v_keys_2173_, v_vals_2174_, v_i_boxed_2178_, v_entries_2176_);
lean_dec_ref(v_vals_2174_);
lean_dec_ref(v_keys_2173_);
return v_res_2179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_depth_2180_, lean_object* v_keys_2181_, lean_object* v_vals_2182_, lean_object* v_i_2183_, lean_object* v_entries_2184_){
_start:
{
size_t v_depth_boxed_2185_; lean_object* v_res_2186_; 
v_depth_boxed_2185_ = lean_unbox_usize(v_depth_2180_);
lean_dec(v_depth_2180_);
v_res_2186_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_boxed_2185_, v_keys_2181_, v_vals_2182_, v_i_2183_, v_entries_2184_);
lean_dec_ref(v_vals_2182_);
lean_dec_ref(v_keys_2181_);
return v_res_2186_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_x_2187_, lean_object* v_x_2188_, lean_object* v_x_2189_, lean_object* v_x_2190_, lean_object* v_x_2191_){
_start:
{
size_t v_x_1307__boxed_2192_; size_t v_x_1308__boxed_2193_; lean_object* v_res_2194_; 
v_x_1307__boxed_2192_ = lean_unbox_usize(v_x_2188_);
lean_dec(v_x_2188_);
v_x_1308__boxed_2193_ = lean_unbox_usize(v_x_2189_);
lean_dec(v_x_2189_);
v_res_2194_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_2187_, v_x_1307__boxed_2192_, v_x_1308__boxed_2193_, v_x_2190_, v_x_2191_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(lean_object* v_x_2195_, lean_object* v_x_2196_, lean_object* v_x_2197_){
_start:
{
uint64_t v___x_2198_; size_t v___x_2199_; size_t v___x_2200_; lean_object* v___x_2201_; 
v___x_2198_ = l_Lean_instHashableMVarId_hash(v_x_2196_);
v___x_2199_ = lean_uint64_to_usize(v___x_2198_);
v___x_2200_ = ((size_t)1ULL);
v___x_2201_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_2195_, v___x_2199_, v___x_2200_, v_x_2196_, v_x_2197_);
return v___x_2201_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(lean_object* v_mvarId_2202_, lean_object* v_val_2203_, lean_object* v___y_2204_){
_start:
{
lean_object* v___x_2206_; lean_object* v_mctx_2207_; lean_object* v_cache_2208_; lean_object* v_zetaDeltaFVarIds_2209_; lean_object* v_postponed_2210_; lean_object* v_diag_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2240_; 
v___x_2206_ = lean_st_ref_take(v___y_2204_);
v_mctx_2207_ = lean_ctor_get(v___x_2206_, 0);
v_cache_2208_ = lean_ctor_get(v___x_2206_, 1);
v_zetaDeltaFVarIds_2209_ = lean_ctor_get(v___x_2206_, 2);
v_postponed_2210_ = lean_ctor_get(v___x_2206_, 3);
v_diag_2211_ = lean_ctor_get(v___x_2206_, 4);
v_isSharedCheck_2240_ = !lean_is_exclusive(v___x_2206_);
if (v_isSharedCheck_2240_ == 0)
{
v___x_2213_ = v___x_2206_;
v_isShared_2214_ = v_isSharedCheck_2240_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_diag_2211_);
lean_inc(v_postponed_2210_);
lean_inc(v_zetaDeltaFVarIds_2209_);
lean_inc(v_cache_2208_);
lean_inc(v_mctx_2207_);
lean_dec(v___x_2206_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2240_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v_depth_2215_; lean_object* v_levelAssignDepth_2216_; lean_object* v_lmvarCounter_2217_; lean_object* v_mvarCounter_2218_; lean_object* v_lDecls_2219_; lean_object* v_decls_2220_; lean_object* v_userNames_2221_; lean_object* v_lAssignment_2222_; lean_object* v_eAssignment_2223_; lean_object* v_dAssignment_2224_; lean_object* v_instanceTypedMVars_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2239_; 
v_depth_2215_ = lean_ctor_get(v_mctx_2207_, 0);
v_levelAssignDepth_2216_ = lean_ctor_get(v_mctx_2207_, 1);
v_lmvarCounter_2217_ = lean_ctor_get(v_mctx_2207_, 2);
v_mvarCounter_2218_ = lean_ctor_get(v_mctx_2207_, 3);
v_lDecls_2219_ = lean_ctor_get(v_mctx_2207_, 4);
v_decls_2220_ = lean_ctor_get(v_mctx_2207_, 5);
v_userNames_2221_ = lean_ctor_get(v_mctx_2207_, 6);
v_lAssignment_2222_ = lean_ctor_get(v_mctx_2207_, 7);
v_eAssignment_2223_ = lean_ctor_get(v_mctx_2207_, 8);
v_dAssignment_2224_ = lean_ctor_get(v_mctx_2207_, 9);
v_instanceTypedMVars_2225_ = lean_ctor_get(v_mctx_2207_, 10);
v_isSharedCheck_2239_ = !lean_is_exclusive(v_mctx_2207_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2227_ = v_mctx_2207_;
v_isShared_2228_ = v_isSharedCheck_2239_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_instanceTypedMVars_2225_);
lean_inc(v_dAssignment_2224_);
lean_inc(v_eAssignment_2223_);
lean_inc(v_lAssignment_2222_);
lean_inc(v_userNames_2221_);
lean_inc(v_decls_2220_);
lean_inc(v_lDecls_2219_);
lean_inc(v_mvarCounter_2218_);
lean_inc(v_lmvarCounter_2217_);
lean_inc(v_levelAssignDepth_2216_);
lean_inc(v_depth_2215_);
lean_dec(v_mctx_2207_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2239_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2232_; 
v___x_2229_ = lean_box(0);
v___x_2230_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(v_eAssignment_2223_, v_mvarId_2202_, v_val_2203_);
if (v_isShared_2228_ == 0)
{
lean_ctor_set(v___x_2227_, 8, v___x_2230_);
v___x_2232_ = v___x_2227_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2238_; 
v_reuseFailAlloc_2238_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_2238_, 0, v_depth_2215_);
lean_ctor_set(v_reuseFailAlloc_2238_, 1, v_levelAssignDepth_2216_);
lean_ctor_set(v_reuseFailAlloc_2238_, 2, v_lmvarCounter_2217_);
lean_ctor_set(v_reuseFailAlloc_2238_, 3, v_mvarCounter_2218_);
lean_ctor_set(v_reuseFailAlloc_2238_, 4, v_lDecls_2219_);
lean_ctor_set(v_reuseFailAlloc_2238_, 5, v_decls_2220_);
lean_ctor_set(v_reuseFailAlloc_2238_, 6, v_userNames_2221_);
lean_ctor_set(v_reuseFailAlloc_2238_, 7, v_lAssignment_2222_);
lean_ctor_set(v_reuseFailAlloc_2238_, 8, v___x_2230_);
lean_ctor_set(v_reuseFailAlloc_2238_, 9, v_dAssignment_2224_);
lean_ctor_set(v_reuseFailAlloc_2238_, 10, v_instanceTypedMVars_2225_);
v___x_2232_ = v_reuseFailAlloc_2238_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
lean_object* v___x_2234_; 
if (v_isShared_2214_ == 0)
{
lean_ctor_set(v___x_2213_, 0, v___x_2232_);
v___x_2234_ = v___x_2213_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v___x_2232_);
lean_ctor_set(v_reuseFailAlloc_2237_, 1, v_cache_2208_);
lean_ctor_set(v_reuseFailAlloc_2237_, 2, v_zetaDeltaFVarIds_2209_);
lean_ctor_set(v_reuseFailAlloc_2237_, 3, v_postponed_2210_);
lean_ctor_set(v_reuseFailAlloc_2237_, 4, v_diag_2211_);
v___x_2234_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
lean_object* v___x_2235_; lean_object* v___x_2236_; 
v___x_2235_ = lean_st_ref_put(v___y_2204_, v___x_2234_);
v___x_2236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2229_);
return v___x_2236_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg___boxed(lean_object* v_mvarId_2241_, lean_object* v_val_2242_, lean_object* v___y_2243_, lean_object* v___y_2244_){
_start:
{
lean_object* v_res_2245_; 
v_res_2245_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_2241_, v_val_2242_, v___y_2243_);
lean_dec(v___y_2243_);
return v_res_2245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel(lean_object* v_type_2246_, lean_object* v_a_2247_, lean_object* v_a_2248_, lean_object* v_a_2249_, lean_object* v_a_2250_){
_start:
{
lean_object* v___x_2252_; 
lean_inc(v_a_2250_);
lean_inc_ref(v_a_2249_);
lean_inc(v_a_2248_);
lean_inc_ref(v_a_2247_);
lean_inc_ref(v_type_2246_);
v___x_2252_ = lean_infer_type(v_type_2246_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
if (lean_obj_tag(v___x_2252_) == 0)
{
lean_object* v_a_2253_; lean_object* v___x_2254_; 
v_a_2253_ = lean_ctor_get(v___x_2252_, 0);
lean_inc(v_a_2253_);
lean_dec_ref_known(v___x_2252_, 1);
v___x_2254_ = l_Lean_Meta_whnfD(v_a_2253_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_object* v_a_2255_; lean_object* v___x_2257_; uint8_t v_isShared_2258_; uint8_t v_isSharedCheck_2289_; 
v_a_2255_ = lean_ctor_get(v___x_2254_, 0);
v_isSharedCheck_2289_ = !lean_is_exclusive(v___x_2254_);
if (v_isSharedCheck_2289_ == 0)
{
v___x_2257_ = v___x_2254_;
v_isShared_2258_ = v_isSharedCheck_2289_;
goto v_resetjp_2256_;
}
else
{
lean_inc(v_a_2255_);
lean_dec(v___x_2254_);
v___x_2257_ = lean_box(0);
v_isShared_2258_ = v_isSharedCheck_2289_;
goto v_resetjp_2256_;
}
v_resetjp_2256_:
{
switch(lean_obj_tag(v_a_2255_))
{
case 3:
{
lean_object* v_u_2259_; lean_object* v___x_2261_; 
lean_dec_ref(v_type_2246_);
v_u_2259_ = lean_ctor_get(v_a_2255_, 0);
lean_inc(v_u_2259_);
lean_dec_ref_known(v_a_2255_, 1);
if (v_isShared_2258_ == 0)
{
lean_ctor_set(v___x_2257_, 0, v_u_2259_);
v___x_2261_ = v___x_2257_;
goto v_reusejp_2260_;
}
else
{
lean_object* v_reuseFailAlloc_2262_; 
v_reuseFailAlloc_2262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2262_, 0, v_u_2259_);
v___x_2261_ = v_reuseFailAlloc_2262_;
goto v_reusejp_2260_;
}
v_reusejp_2260_:
{
return v___x_2261_;
}
}
case 2:
{
lean_object* v_mvarId_2263_; lean_object* v___x_2264_; 
lean_del_object(v___x_2257_);
v_mvarId_2263_ = lean_ctor_get(v_a_2255_, 0);
lean_inc_n(v_mvarId_2263_, 2);
lean_dec_ref_known(v_a_2255_, 1);
v___x_2264_ = l_Lean_MVarId_isReadOnlyOrSyntheticOpaque(v_mvarId_2263_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
if (lean_obj_tag(v___x_2264_) == 0)
{
lean_object* v_a_2265_; uint8_t v___x_2266_; 
v_a_2265_ = lean_ctor_get(v___x_2264_, 0);
lean_inc(v_a_2265_);
lean_dec_ref_known(v___x_2264_, 1);
v___x_2266_ = lean_unbox(v_a_2265_);
lean_dec(v_a_2265_);
if (v___x_2266_ == 0)
{
lean_object* v___x_2267_; 
lean_dec_ref(v_type_2246_);
v___x_2267_ = l_Lean_Meta_mkFreshLevelMVar(v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
if (lean_obj_tag(v___x_2267_) == 0)
{
lean_object* v_a_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2272_; uint8_t v_isShared_2273_; uint8_t v_isSharedCheck_2277_; 
v_a_2268_ = lean_ctor_get(v___x_2267_, 0);
lean_inc_n(v_a_2268_, 2);
lean_dec_ref_known(v___x_2267_, 1);
v___x_2269_ = l_Lean_mkSort(v_a_2268_);
v___x_2270_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_2263_, v___x_2269_, v_a_2248_);
v_isSharedCheck_2277_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2277_ == 0)
{
lean_object* v_unused_2278_; 
v_unused_2278_ = lean_ctor_get(v___x_2270_, 0);
lean_dec(v_unused_2278_);
v___x_2272_ = v___x_2270_;
v_isShared_2273_ = v_isSharedCheck_2277_;
goto v_resetjp_2271_;
}
else
{
lean_dec(v___x_2270_);
v___x_2272_ = lean_box(0);
v_isShared_2273_ = v_isSharedCheck_2277_;
goto v_resetjp_2271_;
}
v_resetjp_2271_:
{
lean_object* v___x_2275_; 
if (v_isShared_2273_ == 0)
{
lean_ctor_set(v___x_2272_, 0, v_a_2268_);
v___x_2275_ = v___x_2272_;
goto v_reusejp_2274_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_a_2268_);
v___x_2275_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2274_;
}
v_reusejp_2274_:
{
return v___x_2275_;
}
}
}
else
{
lean_dec(v_mvarId_2263_);
return v___x_2267_;
}
}
else
{
lean_object* v___x_2279_; 
lean_dec(v_mvarId_2263_);
v___x_2279_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_2246_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
return v___x_2279_;
}
}
else
{
lean_object* v_a_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2287_; 
lean_dec(v_mvarId_2263_);
lean_dec_ref(v_type_2246_);
v_a_2280_ = lean_ctor_get(v___x_2264_, 0);
v_isSharedCheck_2287_ = !lean_is_exclusive(v___x_2264_);
if (v_isSharedCheck_2287_ == 0)
{
v___x_2282_ = v___x_2264_;
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_a_2280_);
lean_dec(v___x_2264_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2287_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v___x_2285_; 
if (v_isShared_2283_ == 0)
{
v___x_2285_ = v___x_2282_;
goto v_reusejp_2284_;
}
else
{
lean_object* v_reuseFailAlloc_2286_; 
v_reuseFailAlloc_2286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2286_, 0, v_a_2280_);
v___x_2285_ = v_reuseFailAlloc_2286_;
goto v_reusejp_2284_;
}
v_reusejp_2284_:
{
return v___x_2285_;
}
}
}
}
default: 
{
lean_object* v___x_2288_; 
lean_del_object(v___x_2257_);
lean_dec(v_a_2255_);
v___x_2288_ = l_Lean_Meta_throwTypeExpected___redArg(v_type_2246_, v_a_2247_, v_a_2248_, v_a_2249_, v_a_2250_);
return v___x_2288_;
}
}
}
}
else
{
lean_object* v_a_2290_; lean_object* v___x_2292_; uint8_t v_isShared_2293_; uint8_t v_isSharedCheck_2297_; 
lean_dec_ref(v_type_2246_);
v_a_2290_ = lean_ctor_get(v___x_2254_, 0);
v_isSharedCheck_2297_ = !lean_is_exclusive(v___x_2254_);
if (v_isSharedCheck_2297_ == 0)
{
v___x_2292_ = v___x_2254_;
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
else
{
lean_inc(v_a_2290_);
lean_dec(v___x_2254_);
v___x_2292_ = lean_box(0);
v_isShared_2293_ = v_isSharedCheck_2297_;
goto v_resetjp_2291_;
}
v_resetjp_2291_:
{
lean_object* v___x_2295_; 
if (v_isShared_2293_ == 0)
{
v___x_2295_ = v___x_2292_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2296_; 
v_reuseFailAlloc_2296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2296_, 0, v_a_2290_);
v___x_2295_ = v_reuseFailAlloc_2296_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
return v___x_2295_;
}
}
}
}
else
{
lean_object* v_a_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2305_; 
lean_dec_ref(v_type_2246_);
v_a_2298_ = lean_ctor_get(v___x_2252_, 0);
v_isSharedCheck_2305_ = !lean_is_exclusive(v___x_2252_);
if (v_isSharedCheck_2305_ == 0)
{
v___x_2300_ = v___x_2252_;
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_a_2298_);
lean_dec(v___x_2252_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2305_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2303_; 
if (v_isShared_2301_ == 0)
{
v___x_2303_ = v___x_2300_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2304_; 
v_reuseFailAlloc_2304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2304_, 0, v_a_2298_);
v___x_2303_ = v_reuseFailAlloc_2304_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
return v___x_2303_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_getLevel___boxed(lean_object* v_type_2306_, lean_object* v_a_2307_, lean_object* v_a_2308_, lean_object* v_a_2309_, lean_object* v_a_2310_, lean_object* v_a_2311_){
_start:
{
lean_object* v_res_2312_; 
v_res_2312_ = l_Lean_Meta_getLevel(v_type_2306_, v_a_2307_, v_a_2308_, v_a_2309_, v_a_2310_);
lean_dec(v_a_2310_);
lean_dec_ref(v_a_2309_);
lean_dec(v_a_2308_);
lean_dec_ref(v_a_2307_);
return v_res_2312_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(lean_object* v_mvarId_2313_, lean_object* v_val_2314_, lean_object* v___y_2315_, lean_object* v___y_2316_, lean_object* v___y_2317_, lean_object* v___y_2318_){
_start:
{
lean_object* v___x_2320_; 
v___x_2320_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___redArg(v_mvarId_2313_, v_val_2314_, v___y_2316_);
return v___x_2320_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0___boxed(lean_object* v_mvarId_2321_, lean_object* v_val_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_){
_start:
{
lean_object* v_res_2328_; 
v_res_2328_ = l_Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0(v_mvarId_2321_, v_val_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_);
lean_dec(v___y_2326_);
lean_dec_ref(v___y_2325_);
lean_dec(v___y_2324_);
lean_dec_ref(v___y_2323_);
return v_res_2328_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0(lean_object* v_00_u03b2_2329_, lean_object* v_x_2330_, lean_object* v_x_2331_, lean_object* v_x_2332_){
_start:
{
lean_object* v___x_2333_; 
v___x_2333_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0___redArg(v_x_2330_, v_x_2331_, v_x_2332_);
return v___x_2333_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2334_, lean_object* v_x_2335_, size_t v_x_2336_, size_t v_x_2337_, lean_object* v_x_2338_, lean_object* v_x_2339_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg(v_x_2335_, v_x_2336_, v_x_2337_, v_x_2338_, v_x_2339_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_2341_, lean_object* v_x_2342_, lean_object* v_x_2343_, lean_object* v_x_2344_, lean_object* v_x_2345_, lean_object* v_x_2346_){
_start:
{
size_t v_x_1669__boxed_2347_; size_t v_x_1670__boxed_2348_; lean_object* v_res_2349_; 
v_x_1669__boxed_2347_ = lean_unbox_usize(v_x_2343_);
lean_dec(v_x_2343_);
v_x_1670__boxed_2348_ = lean_unbox_usize(v_x_2344_);
lean_dec(v_x_2344_);
v_res_2349_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1(v_00_u03b2_2341_, v_x_2342_, v_x_1669__boxed_2347_, v_x_1670__boxed_2348_, v_x_2345_, v_x_2346_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2350_, lean_object* v_n_2351_, lean_object* v_k_2352_, lean_object* v_v_2353_){
_start:
{
lean_object* v___x_2354_; 
v___x_2354_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2___redArg(v_n_2351_, v_k_2352_, v_v_2353_);
return v___x_2354_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_2355_, size_t v_depth_2356_, lean_object* v_keys_2357_, lean_object* v_vals_2358_, lean_object* v_heq_2359_, lean_object* v_i_2360_, lean_object* v_entries_2361_){
_start:
{
lean_object* v___x_2362_; 
v___x_2362_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___redArg(v_depth_2356_, v_keys_2357_, v_vals_2358_, v_i_2360_, v_entries_2361_);
return v___x_2362_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b2_2363_, lean_object* v_depth_2364_, lean_object* v_keys_2365_, lean_object* v_vals_2366_, lean_object* v_heq_2367_, lean_object* v_i_2368_, lean_object* v_entries_2369_){
_start:
{
size_t v_depth_boxed_2370_; lean_object* v_res_2371_; 
v_depth_boxed_2370_ = lean_unbox_usize(v_depth_2364_);
lean_dec(v_depth_2364_);
v_res_2371_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__3(v_00_u03b2_2363_, v_depth_boxed_2370_, v_keys_2365_, v_vals_2366_, v_heq_2367_, v_i_2368_, v_entries_2369_);
lean_dec_ref(v_vals_2366_);
lean_dec_ref(v_keys_2365_);
return v_res_2371_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_2372_, lean_object* v_x_2373_, lean_object* v_x_2374_, lean_object* v_x_2375_, lean_object* v_x_2376_){
_start:
{
lean_object* v___x_2377_; 
v___x_2377_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1_spec__2_spec__3___redArg(v_x_2373_, v_x_2374_, v_x_2375_, v_x_2376_);
return v___x_2377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(lean_object* v_k_2378_, lean_object* v_b_2379_, lean_object* v_c_2380_, lean_object* v___y_2381_, lean_object* v___y_2382_, lean_object* v___y_2383_, lean_object* v___y_2384_){
_start:
{
lean_object* v___x_2386_; 
lean_inc(v___y_2384_);
lean_inc_ref(v___y_2383_);
lean_inc(v___y_2382_);
lean_inc_ref(v___y_2381_);
v___x_2386_ = lean_apply_7(v_k_2378_, v_b_2379_, v_c_2380_, v___y_2381_, v___y_2382_, v___y_2383_, v___y_2384_, lean_box(0));
return v___x_2386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed(lean_object* v_k_2387_, lean_object* v_b_2388_, lean_object* v_c_2389_, lean_object* v___y_2390_, lean_object* v___y_2391_, lean_object* v___y_2392_, lean_object* v___y_2393_, lean_object* v___y_2394_){
_start:
{
lean_object* v_res_2395_; 
v_res_2395_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0(v_k_2387_, v_b_2388_, v_c_2389_, v___y_2390_, v___y_2391_, v___y_2392_, v___y_2393_);
lean_dec(v___y_2393_);
lean_dec_ref(v___y_2392_);
lean_dec(v___y_2391_);
lean_dec_ref(v___y_2390_);
return v_res_2395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(lean_object* v_type_2396_, lean_object* v_k_2397_, uint8_t v_cleanupAnnotations_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_, lean_object* v___y_2401_, lean_object* v___y_2402_){
_start:
{
lean_object* v___f_2404_; uint8_t v___x_2405_; lean_object* v___x_2406_; lean_object* v___x_2407_; 
v___f_2404_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2404_, 0, v_k_2397_);
v___x_2405_ = 0;
v___x_2406_ = lean_box(0);
v___x_2407_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_2405_, v___x_2406_, v_type_2396_, v___f_2404_, v_cleanupAnnotations_2398_, v___x_2405_, v___y_2399_, v___y_2400_, v___y_2401_, v___y_2402_);
if (lean_obj_tag(v___x_2407_) == 0)
{
lean_object* v_a_2408_; lean_object* v___x_2410_; uint8_t v_isShared_2411_; uint8_t v_isSharedCheck_2415_; 
v_a_2408_ = lean_ctor_get(v___x_2407_, 0);
v_isSharedCheck_2415_ = !lean_is_exclusive(v___x_2407_);
if (v_isSharedCheck_2415_ == 0)
{
v___x_2410_ = v___x_2407_;
v_isShared_2411_ = v_isSharedCheck_2415_;
goto v_resetjp_2409_;
}
else
{
lean_inc(v_a_2408_);
lean_dec(v___x_2407_);
v___x_2410_ = lean_box(0);
v_isShared_2411_ = v_isSharedCheck_2415_;
goto v_resetjp_2409_;
}
v_resetjp_2409_:
{
lean_object* v___x_2413_; 
if (v_isShared_2411_ == 0)
{
v___x_2413_ = v___x_2410_;
goto v_reusejp_2412_;
}
else
{
lean_object* v_reuseFailAlloc_2414_; 
v_reuseFailAlloc_2414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2414_, 0, v_a_2408_);
v___x_2413_ = v_reuseFailAlloc_2414_;
goto v_reusejp_2412_;
}
v_reusejp_2412_:
{
return v___x_2413_;
}
}
}
else
{
lean_object* v_a_2416_; lean_object* v___x_2418_; uint8_t v_isShared_2419_; uint8_t v_isSharedCheck_2423_; 
v_a_2416_ = lean_ctor_get(v___x_2407_, 0);
v_isSharedCheck_2423_ = !lean_is_exclusive(v___x_2407_);
if (v_isSharedCheck_2423_ == 0)
{
v___x_2418_ = v___x_2407_;
v_isShared_2419_ = v_isSharedCheck_2423_;
goto v_resetjp_2417_;
}
else
{
lean_inc(v_a_2416_);
lean_dec(v___x_2407_);
v___x_2418_ = lean_box(0);
v_isShared_2419_ = v_isSharedCheck_2423_;
goto v_resetjp_2417_;
}
v_resetjp_2417_:
{
lean_object* v___x_2421_; 
if (v_isShared_2419_ == 0)
{
v___x_2421_ = v___x_2418_;
goto v_reusejp_2420_;
}
else
{
lean_object* v_reuseFailAlloc_2422_; 
v_reuseFailAlloc_2422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2422_, 0, v_a_2416_);
v___x_2421_ = v_reuseFailAlloc_2422_;
goto v_reusejp_2420_;
}
v_reusejp_2420_:
{
return v___x_2421_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___boxed(lean_object* v_type_2424_, lean_object* v_k_2425_, lean_object* v_cleanupAnnotations_2426_, lean_object* v___y_2427_, lean_object* v___y_2428_, lean_object* v___y_2429_, lean_object* v___y_2430_, lean_object* v___y_2431_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2432_; lean_object* v_res_2433_; 
v_cleanupAnnotations_boxed_2432_ = lean_unbox(v_cleanupAnnotations_2426_);
v_res_2433_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_type_2424_, v_k_2425_, v_cleanupAnnotations_boxed_2432_, v___y_2427_, v___y_2428_, v___y_2429_, v___y_2430_);
lean_dec(v___y_2430_);
lean_dec_ref(v___y_2429_);
lean_dec(v___y_2428_);
lean_dec_ref(v___y_2427_);
return v_res_2433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(lean_object* v_00_u03b1_2434_, lean_object* v_type_2435_, lean_object* v_k_2436_, uint8_t v_cleanupAnnotations_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_, lean_object* v___y_2440_, lean_object* v___y_2441_){
_start:
{
lean_object* v___x_2443_; 
v___x_2443_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_type_2435_, v_k_2436_, v_cleanupAnnotations_2437_, v___y_2438_, v___y_2439_, v___y_2440_, v___y_2441_);
return v___x_2443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___boxed(lean_object* v_00_u03b1_2444_, lean_object* v_type_2445_, lean_object* v_k_2446_, lean_object* v_cleanupAnnotations_2447_, lean_object* v___y_2448_, lean_object* v___y_2449_, lean_object* v___y_2450_, lean_object* v___y_2451_, lean_object* v___y_2452_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2453_; lean_object* v_res_2454_; 
v_cleanupAnnotations_boxed_2453_ = lean_unbox(v_cleanupAnnotations_2447_);
v_res_2454_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1(v_00_u03b1_2444_, v_type_2445_, v_k_2446_, v_cleanupAnnotations_boxed_2453_, v___y_2448_, v___y_2449_, v___y_2450_, v___y_2451_);
lean_dec(v___y_2451_);
lean_dec_ref(v___y_2450_);
lean_dec(v___y_2449_);
lean_dec_ref(v___y_2448_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(lean_object* v_as_2455_, size_t v_i_2456_, size_t v_stop_2457_, lean_object* v_b_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_){
_start:
{
uint8_t v___x_2464_; 
v___x_2464_ = lean_usize_dec_eq(v_i_2456_, v_stop_2457_);
if (v___x_2464_ == 0)
{
size_t v___x_2465_; size_t v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; 
v___x_2465_ = ((size_t)1ULL);
v___x_2466_ = lean_usize_sub(v_i_2456_, v___x_2465_);
v___x_2467_ = lean_array_uget_borrowed(v_as_2455_, v___x_2466_);
lean_inc(v___y_2462_);
lean_inc_ref(v___y_2461_);
lean_inc(v___y_2460_);
lean_inc_ref(v___y_2459_);
lean_inc(v___x_2467_);
v___x_2468_ = lean_infer_type(v___x_2467_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_);
if (lean_obj_tag(v___x_2468_) == 0)
{
lean_object* v_a_2469_; lean_object* v___x_2470_; 
v_a_2469_ = lean_ctor_get(v___x_2468_, 0);
lean_inc(v_a_2469_);
lean_dec_ref_known(v___x_2468_, 1);
v___x_2470_ = l_Lean_Meta_getLevel(v_a_2469_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v_a_2471_; lean_object* v___x_2472_; 
v_a_2471_ = lean_ctor_get(v___x_2470_, 0);
lean_inc(v_a_2471_);
lean_dec_ref_known(v___x_2470_, 1);
v___x_2472_ = l_Lean_mkLevelIMax_x27(v_a_2471_, v_b_2458_);
v_i_2456_ = v___x_2466_;
v_b_2458_ = v___x_2472_;
goto _start;
}
else
{
lean_dec(v_b_2458_);
return v___x_2470_;
}
}
else
{
lean_object* v_a_2474_; lean_object* v___x_2476_; uint8_t v_isShared_2477_; uint8_t v_isSharedCheck_2481_; 
lean_dec(v_b_2458_);
v_a_2474_ = lean_ctor_get(v___x_2468_, 0);
v_isSharedCheck_2481_ = !lean_is_exclusive(v___x_2468_);
if (v_isSharedCheck_2481_ == 0)
{
v___x_2476_ = v___x_2468_;
v_isShared_2477_ = v_isSharedCheck_2481_;
goto v_resetjp_2475_;
}
else
{
lean_inc(v_a_2474_);
lean_dec(v___x_2468_);
v___x_2476_ = lean_box(0);
v_isShared_2477_ = v_isSharedCheck_2481_;
goto v_resetjp_2475_;
}
v_resetjp_2475_:
{
lean_object* v___x_2479_; 
if (v_isShared_2477_ == 0)
{
v___x_2479_ = v___x_2476_;
goto v_reusejp_2478_;
}
else
{
lean_object* v_reuseFailAlloc_2480_; 
v_reuseFailAlloc_2480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2480_, 0, v_a_2474_);
v___x_2479_ = v_reuseFailAlloc_2480_;
goto v_reusejp_2478_;
}
v_reusejp_2478_:
{
return v___x_2479_;
}
}
}
}
else
{
lean_object* v___x_2482_; 
v___x_2482_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2482_, 0, v_b_2458_);
return v___x_2482_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0___boxed(lean_object* v_as_2483_, lean_object* v_i_2484_, lean_object* v_stop_2485_, lean_object* v_b_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_){
_start:
{
size_t v_i_boxed_2492_; size_t v_stop_boxed_2493_; lean_object* v_res_2494_; 
v_i_boxed_2492_ = lean_unbox_usize(v_i_2484_);
lean_dec(v_i_2484_);
v_stop_boxed_2493_ = lean_unbox_usize(v_stop_2485_);
lean_dec(v_stop_2485_);
v_res_2494_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(v_as_2483_, v_i_boxed_2492_, v_stop_boxed_2493_, v_b_2486_, v___y_2487_, v___y_2488_, v___y_2489_, v___y_2490_);
lean_dec(v___y_2490_);
lean_dec_ref(v___y_2489_);
lean_dec(v___y_2488_);
lean_dec_ref(v___y_2487_);
lean_dec_ref(v_as_2483_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(lean_object* v_xs_2495_, lean_object* v_e_2496_, lean_object* v___y_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_){
_start:
{
lean_object* v_a_2503_; lean_object* v___x_2507_; 
v___x_2507_ = l_Lean_Meta_getLevel(v_e_2496_, v___y_2497_, v___y_2498_, v___y_2499_, v___y_2500_);
if (lean_obj_tag(v___x_2507_) == 0)
{
lean_object* v_a_2508_; lean_object* v___x_2509_; lean_object* v___x_2510_; uint8_t v___x_2511_; 
v_a_2508_ = lean_ctor_get(v___x_2507_, 0);
lean_inc(v_a_2508_);
lean_dec_ref_known(v___x_2507_, 1);
v___x_2509_ = lean_array_get_size(v_xs_2495_);
v___x_2510_ = lean_unsigned_to_nat(0u);
v___x_2511_ = lean_nat_dec_lt(v___x_2510_, v___x_2509_);
if (v___x_2511_ == 0)
{
v_a_2503_ = v_a_2508_;
goto v___jp_2502_;
}
else
{
size_t v___x_2512_; size_t v___x_2513_; lean_object* v___x_2514_; 
v___x_2512_ = lean_usize_of_nat(v___x_2509_);
v___x_2513_ = ((size_t)0ULL);
v___x_2514_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__0(v_xs_2495_, v___x_2512_, v___x_2513_, v_a_2508_, v___y_2497_, v___y_2498_, v___y_2499_, v___y_2500_);
if (lean_obj_tag(v___x_2514_) == 0)
{
lean_object* v_a_2515_; 
v_a_2515_ = lean_ctor_get(v___x_2514_, 0);
lean_inc(v_a_2515_);
lean_dec_ref_known(v___x_2514_, 1);
v_a_2503_ = v_a_2515_;
goto v___jp_2502_;
}
else
{
lean_object* v_a_2516_; lean_object* v___x_2518_; uint8_t v_isShared_2519_; uint8_t v_isSharedCheck_2523_; 
v_a_2516_ = lean_ctor_get(v___x_2514_, 0);
v_isSharedCheck_2523_ = !lean_is_exclusive(v___x_2514_);
if (v_isSharedCheck_2523_ == 0)
{
v___x_2518_ = v___x_2514_;
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
else
{
lean_inc(v_a_2516_);
lean_dec(v___x_2514_);
v___x_2518_ = lean_box(0);
v_isShared_2519_ = v_isSharedCheck_2523_;
goto v_resetjp_2517_;
}
v_resetjp_2517_:
{
lean_object* v___x_2521_; 
if (v_isShared_2519_ == 0)
{
v___x_2521_ = v___x_2518_;
goto v_reusejp_2520_;
}
else
{
lean_object* v_reuseFailAlloc_2522_; 
v_reuseFailAlloc_2522_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2522_, 0, v_a_2516_);
v___x_2521_ = v_reuseFailAlloc_2522_;
goto v_reusejp_2520_;
}
v_reusejp_2520_:
{
return v___x_2521_;
}
}
}
}
}
else
{
lean_object* v_a_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2531_; 
v_a_2524_ = lean_ctor_get(v___x_2507_, 0);
v_isSharedCheck_2531_ = !lean_is_exclusive(v___x_2507_);
if (v_isSharedCheck_2531_ == 0)
{
v___x_2526_ = v___x_2507_;
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_a_2524_);
lean_dec(v___x_2507_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2529_; 
if (v_isShared_2527_ == 0)
{
v___x_2529_ = v___x_2526_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2530_; 
v_reuseFailAlloc_2530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2530_, 0, v_a_2524_);
v___x_2529_ = v_reuseFailAlloc_2530_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
return v___x_2529_;
}
}
}
v___jp_2502_:
{
lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; 
v___x_2504_ = l_Lean_Level_normalize(v_a_2503_);
lean_dec(v_a_2503_);
v___x_2505_ = l_Lean_mkSort(v___x_2504_);
v___x_2506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2506_, 0, v___x_2505_);
return v___x_2506_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0___boxed(lean_object* v_xs_2532_, lean_object* v_e_2533_, lean_object* v___y_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_){
_start:
{
lean_object* v_res_2539_; 
v_res_2539_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___lam__0(v_xs_2532_, v_e_2533_, v___y_2534_, v___y_2535_, v___y_2536_, v___y_2537_);
lean_dec(v___y_2537_);
lean_dec_ref(v___y_2536_);
lean_dec(v___y_2535_);
lean_dec_ref(v___y_2534_);
lean_dec_ref(v_xs_2532_);
return v_res_2539_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(lean_object* v_e_2541_, lean_object* v_a_2542_, lean_object* v_a_2543_, lean_object* v_a_2544_, lean_object* v_a_2545_){
_start:
{
lean_object* v___f_2547_; uint8_t v___x_2548_; lean_object* v___x_2549_; 
v___f_2547_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___closed__0));
v___x_2548_ = 0;
v___x_2549_ = l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg(v_e_2541_, v___f_2547_, v___x_2548_, v_a_2542_, v_a_2543_, v_a_2544_, v_a_2545_);
return v___x_2549_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType___boxed(lean_object* v_e_2550_, lean_object* v_a_2551_, lean_object* v_a_2552_, lean_object* v_a_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_){
_start:
{
lean_object* v_res_2556_; 
v_res_2556_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_2550_, v_a_2551_, v_a_2552_, v_a_2553_, v_a_2554_);
lean_dec(v_a_2554_);
lean_dec_ref(v_a_2553_);
lean_dec(v_a_2552_);
lean_dec_ref(v_a_2551_);
return v_res_2556_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(lean_object* v_e_2557_, lean_object* v_k_2558_, uint8_t v_cleanupAnnotations_2559_, uint8_t v_preserveNondepLet_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_){
_start:
{
lean_object* v___f_2566_; uint8_t v___x_2567_; uint8_t v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___f_2566_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2566_, 0, v_k_2558_);
v___x_2567_ = 1;
v___x_2568_ = 0;
v___x_2569_ = lean_box(0);
v___x_2570_ = l___private_Lean_Meta_Basic_0__Lean_Meta_lambdaTelescopeImp(lean_box(0), v_e_2557_, v___x_2567_, v___x_2567_, v_preserveNondepLet_2560_, v___x_2568_, v___x_2569_, v___f_2566_, v_cleanupAnnotations_2559_, v___y_2561_, v___y_2562_, v___y_2563_, v___y_2564_);
if (lean_obj_tag(v___x_2570_) == 0)
{
lean_object* v_a_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2578_; 
v_a_2571_ = lean_ctor_get(v___x_2570_, 0);
v_isSharedCheck_2578_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2578_ == 0)
{
v___x_2573_ = v___x_2570_;
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_a_2571_);
lean_dec(v___x_2570_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2576_; 
if (v_isShared_2574_ == 0)
{
v___x_2576_ = v___x_2573_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_a_2571_);
v___x_2576_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
return v___x_2576_;
}
}
}
else
{
lean_object* v_a_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2586_; 
v_a_2579_ = lean_ctor_get(v___x_2570_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2570_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2581_ = v___x_2570_;
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_a_2579_);
lean_dec(v___x_2570_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v___x_2584_; 
if (v_isShared_2582_ == 0)
{
v___x_2584_ = v___x_2581_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v_a_2579_);
v___x_2584_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
return v___x_2584_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg___boxed(lean_object* v_e_2587_, lean_object* v_k_2588_, lean_object* v_cleanupAnnotations_2589_, lean_object* v_preserveNondepLet_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2596_; uint8_t v_preserveNondepLet_boxed_2597_; lean_object* v_res_2598_; 
v_cleanupAnnotations_boxed_2596_ = lean_unbox(v_cleanupAnnotations_2589_);
v_preserveNondepLet_boxed_2597_ = lean_unbox(v_preserveNondepLet_2590_);
v_res_2598_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2587_, v_k_2588_, v_cleanupAnnotations_boxed_2596_, v_preserveNondepLet_boxed_2597_, v___y_2591_, v___y_2592_, v___y_2593_, v___y_2594_);
lean_dec(v___y_2594_);
lean_dec_ref(v___y_2593_);
lean_dec(v___y_2592_);
lean_dec_ref(v___y_2591_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(lean_object* v_00_u03b1_2599_, lean_object* v_e_2600_, lean_object* v_k_2601_, uint8_t v_cleanupAnnotations_2602_, uint8_t v_preserveNondepLet_2603_, lean_object* v___y_2604_, lean_object* v___y_2605_, lean_object* v___y_2606_, lean_object* v___y_2607_){
_start:
{
lean_object* v___x_2609_; 
v___x_2609_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2600_, v_k_2601_, v_cleanupAnnotations_2602_, v_preserveNondepLet_2603_, v___y_2604_, v___y_2605_, v___y_2606_, v___y_2607_);
return v___x_2609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___boxed(lean_object* v_00_u03b1_2610_, lean_object* v_e_2611_, lean_object* v_k_2612_, lean_object* v_cleanupAnnotations_2613_, lean_object* v_preserveNondepLet_2614_, lean_object* v___y_2615_, lean_object* v___y_2616_, lean_object* v___y_2617_, lean_object* v___y_2618_, lean_object* v___y_2619_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_2620_; uint8_t v_preserveNondepLet_boxed_2621_; lean_object* v_res_2622_; 
v_cleanupAnnotations_boxed_2620_ = lean_unbox(v_cleanupAnnotations_2613_);
v_preserveNondepLet_boxed_2621_ = lean_unbox(v_preserveNondepLet_2614_);
v_res_2622_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0(v_00_u03b1_2610_, v_e_2611_, v_k_2612_, v_cleanupAnnotations_boxed_2620_, v_preserveNondepLet_boxed_2621_, v___y_2615_, v___y_2616_, v___y_2617_, v___y_2618_);
lean_dec(v___y_2618_);
lean_dec_ref(v___y_2617_);
lean_dec(v___y_2616_);
lean_dec_ref(v___y_2615_);
return v_res_2622_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(lean_object* v_xs_2623_, lean_object* v_e_2624_, lean_object* v___y_2625_, lean_object* v___y_2626_, lean_object* v___y_2627_, lean_object* v___y_2628_){
_start:
{
lean_object* v___x_2630_; 
lean_inc(v___y_2628_);
lean_inc_ref(v___y_2627_);
lean_inc(v___y_2626_);
lean_inc_ref(v___y_2625_);
v___x_2630_ = lean_infer_type(v_e_2624_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
if (lean_obj_tag(v___x_2630_) == 0)
{
lean_object* v_a_2631_; uint8_t v___x_2632_; uint8_t v___x_2633_; uint8_t v___x_2634_; lean_object* v___x_2635_; 
v_a_2631_ = lean_ctor_get(v___x_2630_, 0);
lean_inc(v_a_2631_);
lean_dec_ref_known(v___x_2630_, 1);
v___x_2632_ = 0;
v___x_2633_ = 1;
v___x_2634_ = 1;
v___x_2635_ = l_Lean_Meta_mkForallFVars(v_xs_2623_, v_a_2631_, v___x_2632_, v___x_2633_, v___x_2632_, v___x_2634_, v___y_2625_, v___y_2626_, v___y_2627_, v___y_2628_);
return v___x_2635_;
}
else
{
return v___x_2630_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0___boxed(lean_object* v_xs_2636_, lean_object* v_e_2637_, lean_object* v___y_2638_, lean_object* v___y_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_){
_start:
{
lean_object* v_res_2643_; 
v_res_2643_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___lam__0(v_xs_2636_, v_e_2637_, v___y_2638_, v___y_2639_, v___y_2640_, v___y_2641_);
lean_dec(v___y_2641_);
lean_dec_ref(v___y_2640_);
lean_dec(v___y_2639_);
lean_dec_ref(v___y_2638_);
lean_dec_ref(v_xs_2636_);
return v_res_2643_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(lean_object* v_e_2645_, lean_object* v_a_2646_, lean_object* v_a_2647_, lean_object* v_a_2648_, lean_object* v_a_2649_){
_start:
{
lean_object* v___f_2651_; uint8_t v___x_2652_; uint8_t v___x_2653_; lean_object* v___x_2654_; 
v___f_2651_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___closed__0));
v___x_2652_ = 0;
v___x_2653_ = 1;
v___x_2654_ = l_Lean_Meta_lambdaLetTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType_spec__0___redArg(v_e_2645_, v___f_2651_, v___x_2652_, v___x_2653_, v_a_2646_, v_a_2647_, v_a_2648_, v_a_2649_);
return v___x_2654_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType___boxed(lean_object* v_e_2655_, lean_object* v_a_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_, lean_object* v_a_2660_){
_start:
{
lean_object* v_res_2661_; 
v_res_2661_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_2655_, v_a_2656_, v_a_2657_, v_a_2658_, v_a_2659_);
lean_dec(v_a_2659_);
lean_dec_ref(v_a_2658_);
lean_dec(v_a_2657_);
lean_dec_ref(v_a_2656_);
return v_res_2661_;
}
}
static lean_object* _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__1(void){
_start:
{
lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2663_ = ((lean_object*)(l_Lean_Meta_throwUnknownMVar___redArg___closed__0));
v___x_2664_ = l_Lean_stringToMessageData(v___x_2663_);
return v___x_2664_;
}
}
static lean_object* _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__3(void){
_start:
{
lean_object* v___x_2666_; lean_object* v___x_2667_; 
v___x_2666_ = ((lean_object*)(l_Lean_Meta_throwUnknownMVar___redArg___closed__2));
v___x_2667_ = l_Lean_stringToMessageData(v___x_2666_);
return v___x_2667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg(lean_object* v_mvarId_2668_, lean_object* v_a_2669_, lean_object* v_a_2670_, lean_object* v_a_2671_, lean_object* v_a_2672_){
_start:
{
lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v___x_2674_ = lean_obj_once(&l_Lean_Meta_throwUnknownMVar___redArg___closed__1, &l_Lean_Meta_throwUnknownMVar___redArg___closed__1_once, _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__1);
v___x_2675_ = l_Lean_MessageData_ofName(v_mvarId_2668_);
v___x_2676_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2676_, 0, v___x_2674_);
lean_ctor_set(v___x_2676_, 1, v___x_2675_);
v___x_2677_ = lean_obj_once(&l_Lean_Meta_throwUnknownMVar___redArg___closed__3, &l_Lean_Meta_throwUnknownMVar___redArg___closed__3_once, _init_l_Lean_Meta_throwUnknownMVar___redArg___closed__3);
v___x_2678_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2678_, 0, v___x_2676_);
lean_ctor_set(v___x_2678_, 1, v___x_2677_);
v___x_2679_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_2678_, v_a_2669_, v_a_2670_, v_a_2671_, v_a_2672_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___redArg___boxed(lean_object* v_mvarId_2680_, lean_object* v_a_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_, lean_object* v_a_2685_){
_start:
{
lean_object* v_res_2686_; 
v_res_2686_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2680_, v_a_2681_, v_a_2682_, v_a_2683_, v_a_2684_);
lean_dec(v_a_2684_);
lean_dec_ref(v_a_2683_);
lean_dec(v_a_2682_);
lean_dec_ref(v_a_2681_);
return v_res_2686_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar(lean_object* v_00_u03b1_2687_, lean_object* v_mvarId_2688_, lean_object* v_a_2689_, lean_object* v_a_2690_, lean_object* v_a_2691_, lean_object* v_a_2692_){
_start:
{
lean_object* v___x_2694_; 
v___x_2694_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2688_, v_a_2689_, v_a_2690_, v_a_2691_, v_a_2692_);
return v___x_2694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_throwUnknownMVar___boxed(lean_object* v_00_u03b1_2695_, lean_object* v_mvarId_2696_, lean_object* v_a_2697_, lean_object* v_a_2698_, lean_object* v_a_2699_, lean_object* v_a_2700_, lean_object* v_a_2701_){
_start:
{
lean_object* v_res_2702_; 
v_res_2702_ = l_Lean_Meta_throwUnknownMVar(v_00_u03b1_2695_, v_mvarId_2696_, v_a_2697_, v_a_2698_, v_a_2699_, v_a_2700_);
lean_dec(v_a_2700_);
lean_dec_ref(v_a_2699_);
lean_dec(v_a_2698_);
lean_dec_ref(v_a_2697_);
return v_res_2702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(lean_object* v_mvarId_2703_, lean_object* v_a_2704_, lean_object* v_a_2705_, lean_object* v_a_2706_, lean_object* v_a_2707_){
_start:
{
lean_object* v___x_2709_; lean_object* v_mctx_2710_; lean_object* v___x_2711_; 
v___x_2709_ = lean_st_ref_get(v_a_2705_);
v_mctx_2710_ = lean_ctor_get(v___x_2709_, 0);
lean_inc_ref(v_mctx_2710_);
lean_dec(v___x_2709_);
v___x_2711_ = l_Lean_MetavarContext_findDecl_x3f(v_mctx_2710_, v_mvarId_2703_);
lean_dec_ref(v_mctx_2710_);
if (lean_obj_tag(v___x_2711_) == 0)
{
lean_object* v___x_2712_; 
v___x_2712_ = l_Lean_Meta_throwUnknownMVar___redArg(v_mvarId_2703_, v_a_2704_, v_a_2705_, v_a_2706_, v_a_2707_);
return v___x_2712_;
}
else
{
lean_object* v_val_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2721_; 
lean_dec(v_mvarId_2703_);
v_val_2713_ = lean_ctor_get(v___x_2711_, 0);
v_isSharedCheck_2721_ = !lean_is_exclusive(v___x_2711_);
if (v_isSharedCheck_2721_ == 0)
{
v___x_2715_ = v___x_2711_;
v_isShared_2716_ = v_isSharedCheck_2721_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_val_2713_);
lean_dec(v___x_2711_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2721_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v_type_2717_; lean_object* v___x_2719_; 
v_type_2717_ = lean_ctor_get(v_val_2713_, 2);
lean_inc_ref(v_type_2717_);
lean_dec(v_val_2713_);
if (v_isShared_2716_ == 0)
{
lean_ctor_set_tag(v___x_2715_, 0);
lean_ctor_set(v___x_2715_, 0, v_type_2717_);
v___x_2719_ = v___x_2715_;
goto v_reusejp_2718_;
}
else
{
lean_object* v_reuseFailAlloc_2720_; 
v_reuseFailAlloc_2720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2720_, 0, v_type_2717_);
v___x_2719_ = v_reuseFailAlloc_2720_;
goto v_reusejp_2718_;
}
v_reusejp_2718_:
{
return v___x_2719_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType___boxed(lean_object* v_mvarId_2722_, lean_object* v_a_2723_, lean_object* v_a_2724_, lean_object* v_a_2725_, lean_object* v_a_2726_, lean_object* v_a_2727_){
_start:
{
lean_object* v_res_2728_; 
v_res_2728_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_2722_, v_a_2723_, v_a_2724_, v_a_2725_, v_a_2726_);
lean_dec(v_a_2726_);
lean_dec_ref(v_a_2725_);
lean_dec(v_a_2724_);
lean_dec_ref(v_a_2723_);
return v_res_2728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(lean_object* v_fvarId_2729_, lean_object* v_a_2730_, lean_object* v_a_2731_, lean_object* v_a_2732_){
_start:
{
lean_object* v_lctx_2734_; lean_object* v___x_2735_; 
v_lctx_2734_ = lean_ctor_get(v_a_2730_, 2);
lean_inc(v_fvarId_2729_);
lean_inc_ref(v_lctx_2734_);
v___x_2735_ = lean_local_ctx_find(v_lctx_2734_, v_fvarId_2729_);
if (lean_obj_tag(v___x_2735_) == 0)
{
lean_object* v___x_2736_; 
v___x_2736_ = l_Lean_FVarId_throwUnknown___redArg(v_fvarId_2729_, v_a_2731_, v_a_2732_);
return v___x_2736_;
}
else
{
lean_object* v_val_2737_; lean_object* v___x_2739_; uint8_t v_isShared_2740_; uint8_t v_isSharedCheck_2745_; 
lean_dec(v_fvarId_2729_);
v_val_2737_ = lean_ctor_get(v___x_2735_, 0);
v_isSharedCheck_2745_ = !lean_is_exclusive(v___x_2735_);
if (v_isSharedCheck_2745_ == 0)
{
v___x_2739_ = v___x_2735_;
v_isShared_2740_ = v_isSharedCheck_2745_;
goto v_resetjp_2738_;
}
else
{
lean_inc(v_val_2737_);
lean_dec(v___x_2735_);
v___x_2739_ = lean_box(0);
v_isShared_2740_ = v_isSharedCheck_2745_;
goto v_resetjp_2738_;
}
v_resetjp_2738_:
{
lean_object* v___x_2741_; lean_object* v___x_2743_; 
v___x_2741_ = l_Lean_LocalDecl_type(v_val_2737_);
lean_dec(v_val_2737_);
if (v_isShared_2740_ == 0)
{
lean_ctor_set_tag(v___x_2739_, 0);
lean_ctor_set(v___x_2739_, 0, v___x_2741_);
v___x_2743_ = v___x_2739_;
goto v_reusejp_2742_;
}
else
{
lean_object* v_reuseFailAlloc_2744_; 
v_reuseFailAlloc_2744_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2744_, 0, v___x_2741_);
v___x_2743_ = v_reuseFailAlloc_2744_;
goto v_reusejp_2742_;
}
v_reusejp_2742_:
{
return v___x_2743_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg___boxed(lean_object* v_fvarId_2746_, lean_object* v_a_2747_, lean_object* v_a_2748_, lean_object* v_a_2749_, lean_object* v_a_2750_){
_start:
{
lean_object* v_res_2751_; 
v_res_2751_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_2746_, v_a_2747_, v_a_2748_, v_a_2749_);
lean_dec(v_a_2749_);
lean_dec_ref(v_a_2748_);
lean_dec_ref(v_a_2747_);
return v_res_2751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(lean_object* v_fvarId_2752_, lean_object* v_a_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_){
_start:
{
lean_object* v___x_2758_; 
v___x_2758_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_2752_, v_a_2753_, v_a_2755_, v_a_2756_);
return v___x_2758_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___boxed(lean_object* v_fvarId_2759_, lean_object* v_a_2760_, lean_object* v_a_2761_, lean_object* v_a_2762_, lean_object* v_a_2763_, lean_object* v_a_2764_){
_start:
{
lean_object* v_res_2765_; 
v_res_2765_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType(v_fvarId_2759_, v_a_2760_, v_a_2761_, v_a_2762_, v_a_2763_);
lean_dec(v_a_2763_);
lean_dec_ref(v_a_2762_);
lean_dec(v_a_2761_);
lean_dec_ref(v_a_2760_);
return v_res_2765_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(lean_object* v_a_2766_, lean_object* v_b_2767_){
_start:
{
lean_object* v_expr_2768_; uint64_t v_configKey_2769_; lean_object* v_expr_2770_; uint64_t v_configKey_2771_; uint64_t v___x_2772_; uint64_t v___x_2773_; uint64_t v___x_2774_; uint64_t v___x_2775_; uint8_t v___x_2776_; 
v_expr_2768_ = lean_ctor_get(v_a_2766_, 0);
v_configKey_2769_ = lean_ctor_get_uint64(v_a_2766_, sizeof(void*)*1);
v_expr_2770_ = lean_ctor_get(v_b_2767_, 0);
v_configKey_2771_ = lean_ctor_get_uint64(v_b_2767_, sizeof(void*)*1);
v___x_2772_ = l_Lean_Expr_hash(v_expr_2768_);
v___x_2773_ = lean_uint64_mix_hash(v___x_2772_, v_configKey_2769_);
v___x_2774_ = l_Lean_Expr_hash(v_expr_2770_);
v___x_2775_ = lean_uint64_mix_hash(v___x_2774_, v_configKey_2771_);
v___x_2776_ = lean_uint64_dec_eq(v___x_2773_, v___x_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0___boxed(lean_object* v_a_2777_, lean_object* v_b_2778_){
_start:
{
uint8_t v_res_2779_; lean_object* v_r_2780_; 
v_res_2779_ = l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___lam__0(v_a_2777_, v_b_2778_);
lean_dec_ref(v_b_2778_);
lean_dec_ref(v_a_2777_);
v_r_2780_ = lean_box(v_res_2779_);
return v_r_2780_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0(void){
_start:
{
lean_object* v___x_2781_; 
v___x_2781_ = l_instMonadEIO___redArg();
return v___x_2781_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1(void){
_start:
{
lean_object* v___x_2782_; lean_object* v___x_2783_; 
v___x_2782_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__0);
v___x_2783_ = l_StateRefT_x27_instMonad___redArg(v___x_2782_);
return v___x_2783_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4(void){
_start:
{
lean_object* v___x_2786_; 
v___x_2786_ = l_instMonadExceptOfEIO___redArg();
return v___x_2786_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5(void){
_start:
{
lean_object* v___x_2787_; lean_object* v___f_2788_; 
v___x_2787_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4);
v___f_2788_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2788_, 0, v___x_2787_);
return v___f_2788_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6(void){
_start:
{
lean_object* v___x_2789_; lean_object* v___f_2790_; 
v___x_2789_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__4);
v___f_2790_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2790_, 0, v___x_2789_);
return v___f_2790_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7(void){
_start:
{
lean_object* v___f_2791_; lean_object* v___f_2792_; lean_object* v___x_2793_; 
v___f_2791_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__6);
v___f_2792_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__5);
v___x_2793_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2793_, 0, v___f_2792_);
lean_ctor_set(v___x_2793_, 1, v___f_2791_);
return v___x_2793_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8(void){
_start:
{
lean_object* v___x_2794_; lean_object* v___f_2795_; 
v___x_2794_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7);
v___f_2795_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2795_, 0, v___x_2794_);
return v___f_2795_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9(void){
_start:
{
lean_object* v___x_2796_; lean_object* v___f_2797_; 
v___x_2796_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__7);
v___f_2797_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2797_, 0, v___x_2796_);
return v___f_2797_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10(void){
_start:
{
lean_object* v___f_2798_; lean_object* v___f_2799_; lean_object* v___x_2800_; 
v___f_2798_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__9);
v___f_2799_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__8);
v___x_2800_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2800_, 0, v___f_2799_);
lean_ctor_set(v___x_2800_, 1, v___f_2798_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(lean_object* v_e_2803_, lean_object* v_inferType_2804_, lean_object* v_a_2805_, lean_object* v_a_2806_, lean_object* v_a_2807_, lean_object* v_a_2808_){
_start:
{
uint8_t v_cacheInferType_2810_; 
v_cacheInferType_2810_ = lean_ctor_get_uint8(v_a_2805_, sizeof(void*)*7 + 3);
if (v_cacheInferType_2810_ == 0)
{
lean_dec_ref(v_e_2803_);
goto v___jp_2811_;
}
else
{
uint8_t v___x_2850_; 
v___x_2850_ = l_Lean_Expr_hasMVar(v_e_2803_);
if (v___x_2850_ == 0)
{
lean_object* v___f_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v___f_2851_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__11));
v___x_2852_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__12));
v___x_2853_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_2803_, v_a_2805_);
if (lean_obj_tag(v___x_2853_) == 0)
{
lean_object* v_a_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2981_; 
v_a_2854_ = lean_ctor_get(v___x_2853_, 0);
v_isSharedCheck_2981_ = !lean_is_exclusive(v___x_2853_);
if (v_isSharedCheck_2981_ == 0)
{
v___x_2856_ = v___x_2853_;
v_isShared_2857_ = v_isSharedCheck_2981_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_a_2854_);
lean_dec(v___x_2853_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2981_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v___x_2935_; lean_object* v_cache_2936_; lean_object* v_inferType_2937_; lean_object* v___x_2938_; 
v___x_2935_ = lean_st_ref_get(v_a_2806_);
v_cache_2936_ = lean_ctor_get(v___x_2935_, 1);
lean_inc_ref(v_cache_2936_);
lean_dec(v___x_2935_);
v_inferType_2937_ = lean_ctor_get(v_cache_2936_, 0);
lean_inc_ref(v_inferType_2937_);
lean_dec_ref(v_cache_2936_);
lean_inc(v_a_2854_);
v___x_2938_ = l_Lean_PersistentHashMap_findEntry_x3f___redArg(v___f_2851_, v___x_2852_, v_inferType_2937_, v_a_2854_);
if (lean_obj_tag(v___x_2938_) == 1)
{
lean_object* v_val_2939_; lean_object* v_fst_2940_; lean_object* v_snd_2941_; lean_object* v_expr_2942_; uint64_t v_configKey_2943_; lean_object* v_expr_2944_; uint64_t v_configKey_2945_; uint8_t v___x_2946_; 
v_val_2939_ = lean_ctor_get(v___x_2938_, 0);
lean_inc(v_val_2939_);
lean_dec_ref_known(v___x_2938_, 1);
v_fst_2940_ = lean_ctor_get(v_val_2939_, 0);
lean_inc(v_fst_2940_);
v_snd_2941_ = lean_ctor_get(v_val_2939_, 1);
lean_inc(v_snd_2941_);
lean_dec(v_val_2939_);
v_expr_2942_ = lean_ctor_get(v_a_2854_, 0);
v_configKey_2943_ = lean_ctor_get_uint64(v_a_2854_, sizeof(void*)*1);
v_expr_2944_ = lean_ctor_get(v_fst_2940_, 0);
lean_inc_ref(v_expr_2944_);
v_configKey_2945_ = lean_ctor_get_uint64(v_fst_2940_, sizeof(void*)*1);
lean_dec(v_fst_2940_);
v___x_2946_ = lean_uint64_dec_eq(v_configKey_2943_, v_configKey_2945_);
if (v___x_2946_ == 0)
{
lean_dec_ref(v_expr_2944_);
lean_dec(v_snd_2941_);
lean_dec_ref(v_inferType_2937_);
lean_del_object(v___x_2856_);
goto v___jp_2899_;
}
else
{
size_t v___x_2947_; uint8_t v___x_2948_; 
v___x_2947_ = ((size_t)64ULL);
v___x_2948_ = lean_expr_equal_budgeted(v_expr_2942_, v_expr_2944_, v___x_2947_);
lean_dec_ref(v_expr_2944_);
switch(v___x_2948_)
{
case 0:
{
lean_dec(v_snd_2941_);
lean_dec_ref(v_inferType_2937_);
lean_del_object(v___x_2856_);
goto v___jp_2899_;
}
case 1:
{
lean_object* v___x_2950_; 
lean_dec_ref(v_inferType_2937_);
lean_dec(v_a_2854_);
lean_dec_ref(v_inferType_2804_);
if (v_isShared_2857_ == 0)
{
lean_ctor_set(v___x_2856_, 0, v_snd_2941_);
v___x_2950_ = v___x_2856_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2951_; 
v_reuseFailAlloc_2951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2951_, 0, v_snd_2941_);
v___x_2950_ = v_reuseFailAlloc_2951_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
return v___x_2950_;
}
}
default: 
{
lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v_cache_2954_; lean_object* v_mctx_2955_; lean_object* v_zetaDeltaFVarIds_2956_; lean_object* v_postponed_2957_; lean_object* v_diag_2958_; lean_object* v___x_2960_; uint8_t v_isShared_2961_; uint8_t v_isSharedCheck_2980_; 
lean_dec(v_snd_2941_);
lean_del_object(v___x_2856_);
lean_inc(v_a_2854_);
v___x_2952_ = l_Lean_PersistentHashMap_erase___redArg(v___f_2851_, v___x_2852_, v_inferType_2937_, v_a_2854_);
v___x_2953_ = lean_st_ref_take(v_a_2806_);
v_cache_2954_ = lean_ctor_get(v___x_2953_, 1);
v_mctx_2955_ = lean_ctor_get(v___x_2953_, 0);
v_zetaDeltaFVarIds_2956_ = lean_ctor_get(v___x_2953_, 2);
v_postponed_2957_ = lean_ctor_get(v___x_2953_, 3);
v_diag_2958_ = lean_ctor_get(v___x_2953_, 4);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2953_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2960_ = v___x_2953_;
v_isShared_2961_ = v_isSharedCheck_2980_;
goto v_resetjp_2959_;
}
else
{
lean_inc(v_diag_2958_);
lean_inc(v_postponed_2957_);
lean_inc(v_zetaDeltaFVarIds_2956_);
lean_inc(v_cache_2954_);
lean_inc(v_mctx_2955_);
lean_dec(v___x_2953_);
v___x_2960_ = lean_box(0);
v_isShared_2961_ = v_isSharedCheck_2980_;
goto v_resetjp_2959_;
}
v_resetjp_2959_:
{
lean_object* v_funInfo_2962_; lean_object* v_synthInstance_2963_; lean_object* v_whnf_2964_; lean_object* v_defEqTrans_2965_; lean_object* v_defEqPerm_2966_; lean_object* v_unfold_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2978_; 
v_funInfo_2962_ = lean_ctor_get(v_cache_2954_, 1);
v_synthInstance_2963_ = lean_ctor_get(v_cache_2954_, 2);
v_whnf_2964_ = lean_ctor_get(v_cache_2954_, 3);
v_defEqTrans_2965_ = lean_ctor_get(v_cache_2954_, 4);
v_defEqPerm_2966_ = lean_ctor_get(v_cache_2954_, 5);
v_unfold_2967_ = lean_ctor_get(v_cache_2954_, 6);
v_isSharedCheck_2978_ = !lean_is_exclusive(v_cache_2954_);
if (v_isSharedCheck_2978_ == 0)
{
lean_object* v_unused_2979_; 
v_unused_2979_ = lean_ctor_get(v_cache_2954_, 0);
lean_dec(v_unused_2979_);
v___x_2969_ = v_cache_2954_;
v_isShared_2970_ = v_isSharedCheck_2978_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_unfold_2967_);
lean_inc(v_defEqPerm_2966_);
lean_inc(v_defEqTrans_2965_);
lean_inc(v_whnf_2964_);
lean_inc(v_synthInstance_2963_);
lean_inc(v_funInfo_2962_);
lean_dec(v_cache_2954_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2978_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2972_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2952_);
v___x_2972_ = v___x_2969_;
goto v_reusejp_2971_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v___x_2952_);
lean_ctor_set(v_reuseFailAlloc_2977_, 1, v_funInfo_2962_);
lean_ctor_set(v_reuseFailAlloc_2977_, 2, v_synthInstance_2963_);
lean_ctor_set(v_reuseFailAlloc_2977_, 3, v_whnf_2964_);
lean_ctor_set(v_reuseFailAlloc_2977_, 4, v_defEqTrans_2965_);
lean_ctor_set(v_reuseFailAlloc_2977_, 5, v_defEqPerm_2966_);
lean_ctor_set(v_reuseFailAlloc_2977_, 6, v_unfold_2967_);
v___x_2972_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2971_;
}
v_reusejp_2971_:
{
lean_object* v___x_2974_; 
if (v_isShared_2961_ == 0)
{
lean_ctor_set(v___x_2960_, 1, v___x_2972_);
v___x_2974_ = v___x_2960_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2976_; 
v_reuseFailAlloc_2976_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2976_, 0, v_mctx_2955_);
lean_ctor_set(v_reuseFailAlloc_2976_, 1, v___x_2972_);
lean_ctor_set(v_reuseFailAlloc_2976_, 2, v_zetaDeltaFVarIds_2956_);
lean_ctor_set(v_reuseFailAlloc_2976_, 3, v_postponed_2957_);
lean_ctor_set(v_reuseFailAlloc_2976_, 4, v_diag_2958_);
v___x_2974_ = v_reuseFailAlloc_2976_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
lean_object* v___x_2975_; 
v___x_2975_ = lean_st_ref_put(v_a_2806_, v___x_2974_);
goto v___jp_2899_;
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
lean_dec(v___x_2938_);
lean_dec_ref(v_inferType_2937_);
lean_del_object(v___x_2856_);
goto v___jp_2899_;
}
v___jp_2858_:
{
lean_object* v___x_2859_; 
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
lean_inc(v_a_2806_);
lean_inc_ref(v_a_2805_);
v___x_2859_ = lean_apply_5(v_inferType_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_, lean_box(0));
if (lean_obj_tag(v___x_2859_) == 0)
{
lean_object* v_a_2860_; uint8_t v___x_2861_; 
v_a_2860_ = lean_ctor_get(v___x_2859_, 0);
lean_inc(v_a_2860_);
v___x_2861_ = l_Lean_Expr_hasMVar(v_a_2860_);
if (v___x_2861_ == 0)
{
lean_object* v___x_2863_; uint8_t v_isShared_2864_; uint8_t v_isSharedCheck_2897_; 
v_isSharedCheck_2897_ = !lean_is_exclusive(v___x_2859_);
if (v_isSharedCheck_2897_ == 0)
{
lean_object* v_unused_2898_; 
v_unused_2898_ = lean_ctor_get(v___x_2859_, 0);
lean_dec(v_unused_2898_);
v___x_2863_ = v___x_2859_;
v_isShared_2864_ = v_isSharedCheck_2897_;
goto v_resetjp_2862_;
}
else
{
lean_dec(v___x_2859_);
v___x_2863_ = lean_box(0);
v_isShared_2864_ = v_isSharedCheck_2897_;
goto v_resetjp_2862_;
}
v_resetjp_2862_:
{
lean_object* v___x_2865_; lean_object* v_cache_2866_; lean_object* v_mctx_2867_; lean_object* v_zetaDeltaFVarIds_2868_; lean_object* v_postponed_2869_; lean_object* v_diag_2870_; lean_object* v___x_2872_; uint8_t v_isShared_2873_; uint8_t v_isSharedCheck_2896_; 
v___x_2865_ = lean_st_ref_take(v_a_2806_);
v_cache_2866_ = lean_ctor_get(v___x_2865_, 1);
v_mctx_2867_ = lean_ctor_get(v___x_2865_, 0);
v_zetaDeltaFVarIds_2868_ = lean_ctor_get(v___x_2865_, 2);
v_postponed_2869_ = lean_ctor_get(v___x_2865_, 3);
v_diag_2870_ = lean_ctor_get(v___x_2865_, 4);
v_isSharedCheck_2896_ = !lean_is_exclusive(v___x_2865_);
if (v_isSharedCheck_2896_ == 0)
{
v___x_2872_ = v___x_2865_;
v_isShared_2873_ = v_isSharedCheck_2896_;
goto v_resetjp_2871_;
}
else
{
lean_inc(v_diag_2870_);
lean_inc(v_postponed_2869_);
lean_inc(v_zetaDeltaFVarIds_2868_);
lean_inc(v_cache_2866_);
lean_inc(v_mctx_2867_);
lean_dec(v___x_2865_);
v___x_2872_ = lean_box(0);
v_isShared_2873_ = v_isSharedCheck_2896_;
goto v_resetjp_2871_;
}
v_resetjp_2871_:
{
lean_object* v_inferType_2874_; lean_object* v_funInfo_2875_; lean_object* v_synthInstance_2876_; lean_object* v_whnf_2877_; lean_object* v_defEqTrans_2878_; lean_object* v_defEqPerm_2879_; lean_object* v_unfold_2880_; lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2895_; 
v_inferType_2874_ = lean_ctor_get(v_cache_2866_, 0);
v_funInfo_2875_ = lean_ctor_get(v_cache_2866_, 1);
v_synthInstance_2876_ = lean_ctor_get(v_cache_2866_, 2);
v_whnf_2877_ = lean_ctor_get(v_cache_2866_, 3);
v_defEqTrans_2878_ = lean_ctor_get(v_cache_2866_, 4);
v_defEqPerm_2879_ = lean_ctor_get(v_cache_2866_, 5);
v_unfold_2880_ = lean_ctor_get(v_cache_2866_, 6);
v_isSharedCheck_2895_ = !lean_is_exclusive(v_cache_2866_);
if (v_isSharedCheck_2895_ == 0)
{
v___x_2882_ = v_cache_2866_;
v_isShared_2883_ = v_isSharedCheck_2895_;
goto v_resetjp_2881_;
}
else
{
lean_inc(v_unfold_2880_);
lean_inc(v_defEqPerm_2879_);
lean_inc(v_defEqTrans_2878_);
lean_inc(v_whnf_2877_);
lean_inc(v_synthInstance_2876_);
lean_inc(v_funInfo_2875_);
lean_inc(v_inferType_2874_);
lean_dec(v_cache_2866_);
v___x_2882_ = lean_box(0);
v_isShared_2883_ = v_isSharedCheck_2895_;
goto v_resetjp_2881_;
}
v_resetjp_2881_:
{
lean_object* v___x_2884_; lean_object* v___x_2886_; 
lean_inc(v_a_2860_);
v___x_2884_ = l_Lean_PersistentHashMap_insert___redArg(v___f_2851_, v___x_2852_, v_inferType_2874_, v_a_2854_, v_a_2860_);
if (v_isShared_2883_ == 0)
{
lean_ctor_set(v___x_2882_, 0, v___x_2884_);
v___x_2886_ = v___x_2882_;
goto v_reusejp_2885_;
}
else
{
lean_object* v_reuseFailAlloc_2894_; 
v_reuseFailAlloc_2894_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2894_, 0, v___x_2884_);
lean_ctor_set(v_reuseFailAlloc_2894_, 1, v_funInfo_2875_);
lean_ctor_set(v_reuseFailAlloc_2894_, 2, v_synthInstance_2876_);
lean_ctor_set(v_reuseFailAlloc_2894_, 3, v_whnf_2877_);
lean_ctor_set(v_reuseFailAlloc_2894_, 4, v_defEqTrans_2878_);
lean_ctor_set(v_reuseFailAlloc_2894_, 5, v_defEqPerm_2879_);
lean_ctor_set(v_reuseFailAlloc_2894_, 6, v_unfold_2880_);
v___x_2886_ = v_reuseFailAlloc_2894_;
goto v_reusejp_2885_;
}
v_reusejp_2885_:
{
lean_object* v___x_2888_; 
if (v_isShared_2873_ == 0)
{
lean_ctor_set(v___x_2872_, 1, v___x_2886_);
v___x_2888_ = v___x_2872_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2893_; 
v_reuseFailAlloc_2893_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2893_, 0, v_mctx_2867_);
lean_ctor_set(v_reuseFailAlloc_2893_, 1, v___x_2886_);
lean_ctor_set(v_reuseFailAlloc_2893_, 2, v_zetaDeltaFVarIds_2868_);
lean_ctor_set(v_reuseFailAlloc_2893_, 3, v_postponed_2869_);
lean_ctor_set(v_reuseFailAlloc_2893_, 4, v_diag_2870_);
v___x_2888_ = v_reuseFailAlloc_2893_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
lean_object* v___x_2889_; lean_object* v___x_2891_; 
v___x_2889_ = lean_st_ref_put(v_a_2806_, v___x_2888_);
if (v_isShared_2864_ == 0)
{
v___x_2891_ = v___x_2863_;
goto v_reusejp_2890_;
}
else
{
lean_object* v_reuseFailAlloc_2892_; 
v_reuseFailAlloc_2892_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2892_, 0, v_a_2860_);
v___x_2891_ = v_reuseFailAlloc_2892_;
goto v_reusejp_2890_;
}
v_reusejp_2890_:
{
return v___x_2891_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_2860_);
lean_dec(v_a_2854_);
return v___x_2859_;
}
}
else
{
lean_dec(v_a_2854_);
return v___x_2859_;
}
}
v___jp_2899_:
{
lean_object* v___x_2900_; lean_object* v_toApplicative_2901_; lean_object* v_toFunctor_2902_; lean_object* v_toSeq_2903_; lean_object* v_toSeqLeft_2904_; lean_object* v_toSeqRight_2905_; lean_object* v___f_2906_; lean_object* v___f_2907_; lean_object* v___f_2908_; lean_object* v___f_2909_; lean_object* v___x_2910_; lean_object* v___f_2911_; lean_object* v___f_2912_; lean_object* v___f_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; lean_object* v_toCold_2921_; lean_object* v_cancelTk_x3f_2922_; 
v___x_2900_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1);
v_toApplicative_2901_ = lean_ctor_get(v___x_2900_, 0);
v_toFunctor_2902_ = lean_ctor_get(v_toApplicative_2901_, 0);
v_toSeq_2903_ = lean_ctor_get(v_toApplicative_2901_, 2);
v_toSeqLeft_2904_ = lean_ctor_get(v_toApplicative_2901_, 3);
v_toSeqRight_2905_ = lean_ctor_get(v_toApplicative_2901_, 4);
v___f_2906_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2));
v___f_2907_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3));
lean_inc_ref_n(v_toFunctor_2902_, 2);
v___f_2908_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2908_, 0, v_toFunctor_2902_);
v___f_2909_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2909_, 0, v_toFunctor_2902_);
v___x_2910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2910_, 0, v___f_2908_);
lean_ctor_set(v___x_2910_, 1, v___f_2909_);
lean_inc(v_toSeqRight_2905_);
v___f_2911_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2911_, 0, v_toSeqRight_2905_);
lean_inc(v_toSeqLeft_2904_);
v___f_2912_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2912_, 0, v_toSeqLeft_2904_);
lean_inc(v_toSeq_2903_);
v___f_2913_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2913_, 0, v_toSeq_2903_);
v___x_2914_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2914_, 0, v___x_2910_);
lean_ctor_set(v___x_2914_, 1, v___f_2906_);
lean_ctor_set(v___x_2914_, 2, v___f_2913_);
lean_ctor_set(v___x_2914_, 3, v___f_2912_);
lean_ctor_set(v___x_2914_, 4, v___f_2911_);
v___x_2915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2915_, 0, v___x_2914_);
lean_ctor_set(v___x_2915_, 1, v___f_2907_);
v___x_2916_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10);
v___x_2917_ = l_Lean_Core_instMonadRefCoreM;
v___x_2918_ = l_Lean_Core_instAddMessageContextCoreM;
v___x_2919_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___x_2918_, v___x_2915_);
v___x_2920_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2920_, 0, v___x_2916_);
lean_ctor_set(v___x_2920_, 1, v___x_2917_);
lean_ctor_set(v___x_2920_, 2, v___x_2919_);
v_toCold_2921_ = lean_ctor_get(v_a_2807_, 0);
v_cancelTk_x3f_2922_ = lean_ctor_get(v_toCold_2921_, 10);
if (lean_obj_tag(v_cancelTk_x3f_2922_) == 1)
{
lean_object* v_val_2923_; uint8_t v___x_2924_; 
v_val_2923_ = lean_ctor_get(v_cancelTk_x3f_2922_, 0);
v___x_2924_ = l_IO_CancelToken_isSet(v_val_2923_);
if (v___x_2924_ == 0)
{
lean_dec_ref_known(v___x_2920_, 3);
goto v___jp_2858_;
}
else
{
lean_object* v___x_4224__overap_2925_; lean_object* v___x_2926_; 
v___x_4224__overap_2925_ = l_Lean_throwInterruptException___redArg(v___x_2920_);
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
v___x_2926_ = lean_apply_3(v___x_4224__overap_2925_, v_a_2807_, v_a_2808_, lean_box(0));
if (lean_obj_tag(v___x_2926_) == 0)
{
lean_dec_ref_known(v___x_2926_, 1);
goto v___jp_2858_;
}
else
{
lean_object* v_a_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_2934_; 
lean_dec(v_a_2854_);
lean_dec_ref(v_inferType_2804_);
v_a_2927_ = lean_ctor_get(v___x_2926_, 0);
v_isSharedCheck_2934_ = !lean_is_exclusive(v___x_2926_);
if (v_isSharedCheck_2934_ == 0)
{
v___x_2929_ = v___x_2926_;
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_a_2927_);
lean_dec(v___x_2926_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_2934_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v___x_2932_; 
if (v_isShared_2930_ == 0)
{
v___x_2932_ = v___x_2929_;
goto v_reusejp_2931_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v_a_2927_);
v___x_2932_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2931_;
}
v_reusejp_2931_:
{
return v___x_2932_;
}
}
}
}
}
else
{
lean_dec_ref_known(v___x_2920_, 3);
goto v___jp_2858_;
}
}
}
}
else
{
lean_object* v_a_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2989_; 
lean_dec_ref(v_inferType_2804_);
v_a_2982_ = lean_ctor_get(v___x_2853_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v___x_2853_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2984_ = v___x_2853_;
v_isShared_2985_ = v_isSharedCheck_2989_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_a_2982_);
lean_dec(v___x_2853_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2989_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
lean_object* v___x_2987_; 
if (v_isShared_2985_ == 0)
{
v___x_2987_ = v___x_2984_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v_a_2982_);
v___x_2987_ = v_reuseFailAlloc_2988_;
goto v_reusejp_2986_;
}
v_reusejp_2986_:
{
return v___x_2987_;
}
}
}
}
else
{
lean_dec_ref(v_e_2803_);
goto v___jp_2811_;
}
}
v___jp_2811_:
{
lean_object* v___x_2812_; lean_object* v_toApplicative_2813_; lean_object* v_toFunctor_2814_; lean_object* v_toSeq_2815_; lean_object* v_toSeqLeft_2816_; lean_object* v_toSeqRight_2817_; lean_object* v___f_2818_; lean_object* v___f_2819_; lean_object* v___f_2820_; lean_object* v___f_2821_; lean_object* v___x_2822_; lean_object* v___f_2823_; lean_object* v___f_2824_; lean_object* v___f_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v_toCold_2833_; lean_object* v_cancelTk_x3f_2834_; 
v___x_2812_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__1);
v_toApplicative_2813_ = lean_ctor_get(v___x_2812_, 0);
v_toFunctor_2814_ = lean_ctor_get(v_toApplicative_2813_, 0);
v_toSeq_2815_ = lean_ctor_get(v_toApplicative_2813_, 2);
v_toSeqLeft_2816_ = lean_ctor_get(v_toApplicative_2813_, 3);
v_toSeqRight_2817_ = lean_ctor_get(v_toApplicative_2813_, 4);
v___f_2818_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__2));
v___f_2819_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__3));
lean_inc_ref_n(v_toFunctor_2814_, 2);
v___f_2820_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2820_, 0, v_toFunctor_2814_);
v___f_2821_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2821_, 0, v_toFunctor_2814_);
v___x_2822_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2822_, 0, v___f_2820_);
lean_ctor_set(v___x_2822_, 1, v___f_2821_);
lean_inc(v_toSeqRight_2817_);
v___f_2823_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2823_, 0, v_toSeqRight_2817_);
lean_inc(v_toSeqLeft_2816_);
v___f_2824_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2824_, 0, v_toSeqLeft_2816_);
lean_inc(v_toSeq_2815_);
v___f_2825_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2825_, 0, v_toSeq_2815_);
v___x_2826_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2822_);
lean_ctor_set(v___x_2826_, 1, v___f_2818_);
lean_ctor_set(v___x_2826_, 2, v___f_2825_);
lean_ctor_set(v___x_2826_, 3, v___f_2824_);
lean_ctor_set(v___x_2826_, 4, v___f_2823_);
v___x_2827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2826_);
lean_ctor_set(v___x_2827_, 1, v___f_2819_);
v___x_2828_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10, &l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___closed__10);
v___x_2829_ = l_Lean_Core_instMonadRefCoreM;
v___x_2830_ = l_Lean_Core_instAddMessageContextCoreM;
v___x_2831_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___x_2830_, v___x_2827_);
v___x_2832_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2832_, 0, v___x_2828_);
lean_ctor_set(v___x_2832_, 1, v___x_2829_);
lean_ctor_set(v___x_2832_, 2, v___x_2831_);
v_toCold_2833_ = lean_ctor_get(v_a_2807_, 0);
v_cancelTk_x3f_2834_ = lean_ctor_get(v_toCold_2833_, 10);
if (lean_obj_tag(v_cancelTk_x3f_2834_) == 1)
{
lean_object* v_val_2835_; uint8_t v___x_2836_; 
v_val_2835_ = lean_ctor_get(v_cancelTk_x3f_2834_, 0);
v___x_2836_ = l_IO_CancelToken_isSet(v_val_2835_);
if (v___x_2836_ == 0)
{
lean_object* v___x_2837_; 
lean_dec_ref_known(v___x_2832_, 3);
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
lean_inc(v_a_2806_);
lean_inc_ref(v_a_2805_);
v___x_2837_ = lean_apply_5(v_inferType_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_, lean_box(0));
return v___x_2837_;
}
else
{
lean_object* v___x_4199__overap_2838_; lean_object* v___x_2839_; 
v___x_4199__overap_2838_ = l_Lean_throwInterruptException___redArg(v___x_2832_);
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
v___x_2839_ = lean_apply_3(v___x_4199__overap_2838_, v_a_2807_, v_a_2808_, lean_box(0));
if (lean_obj_tag(v___x_2839_) == 0)
{
lean_object* v___x_2840_; 
lean_dec_ref_known(v___x_2839_, 1);
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
lean_inc(v_a_2806_);
lean_inc_ref(v_a_2805_);
v___x_2840_ = lean_apply_5(v_inferType_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_, lean_box(0));
return v___x_2840_;
}
else
{
lean_object* v_a_2841_; lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2848_; 
lean_dec_ref(v_inferType_2804_);
v_a_2841_ = lean_ctor_get(v___x_2839_, 0);
v_isSharedCheck_2848_ = !lean_is_exclusive(v___x_2839_);
if (v_isSharedCheck_2848_ == 0)
{
v___x_2843_ = v___x_2839_;
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
else
{
lean_inc(v_a_2841_);
lean_dec(v___x_2839_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2848_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2846_; 
if (v_isShared_2844_ == 0)
{
v___x_2846_ = v___x_2843_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2847_; 
v_reuseFailAlloc_2847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2847_, 0, v_a_2841_);
v___x_2846_ = v_reuseFailAlloc_2847_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
return v___x_2846_;
}
}
}
}
}
else
{
lean_object* v___x_2849_; 
lean_dec_ref_known(v___x_2832_, 3);
lean_inc(v_a_2808_);
lean_inc_ref(v_a_2807_);
lean_inc(v_a_2806_);
lean_inc_ref(v_a_2805_);
v___x_2849_ = lean_apply_5(v_inferType_2804_, v_a_2805_, v_a_2806_, v_a_2807_, v_a_2808_, lean_box(0));
return v___x_2849_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache___boxed(lean_object* v_e_2990_, lean_object* v_inferType_2991_, lean_object* v_a_2992_, lean_object* v_a_2993_, lean_object* v_a_2994_, lean_object* v_a_2995_, lean_object* v_a_2996_){
_start:
{
lean_object* v_res_2997_; 
v_res_2997_ = l___private_Lean_Meta_InferType_0__Lean_Meta_checkInferTypeCache(v_e_2990_, v_inferType_2991_, v_a_2992_, v_a_2993_, v_a_2994_, v_a_2995_);
lean_dec(v_a_2995_);
lean_dec_ref(v_a_2994_);
lean_dec(v_a_2993_);
lean_dec_ref(v_a_2992_);
return v_res_2997_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0(lean_object* v_x_2998_, lean_object* v___y_2999_, lean_object* v___y_3000_, lean_object* v___y_3001_, lean_object* v___y_3002_){
_start:
{
lean_object* v___x_3004_; uint8_t v_etaStruct_3005_; uint8_t v_iota_3006_; uint8_t v_beta_3007_; uint8_t v_proj_3008_; uint8_t v_zeta_3009_; uint8_t v_zetaDelta_3010_; uint8_t v_zetaHave_3011_; 
v___x_3004_ = l_Lean_Meta_Context_config(v___y_2999_);
v_etaStruct_3005_ = lean_ctor_get_uint8(v___x_3004_, 10);
v_iota_3006_ = lean_ctor_get_uint8(v___x_3004_, 12);
v_beta_3007_ = lean_ctor_get_uint8(v___x_3004_, 13);
v_proj_3008_ = lean_ctor_get_uint8(v___x_3004_, 14);
v_zeta_3009_ = lean_ctor_get_uint8(v___x_3004_, 15);
v_zetaDelta_3010_ = lean_ctor_get_uint8(v___x_3004_, 16);
v_zetaHave_3011_ = lean_ctor_get_uint8(v___x_3004_, 18);
if (v_beta_3007_ == 0)
{
goto v___jp_3012_;
}
else
{
if (v_iota_3006_ == 0)
{
goto v___jp_3012_;
}
else
{
if (v_zeta_3009_ == 0)
{
goto v___jp_3012_;
}
else
{
if (v_zetaHave_3011_ == 0)
{
goto v___jp_3012_;
}
else
{
if (v_zetaDelta_3010_ == 0)
{
goto v___jp_3012_;
}
else
{
lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; uint8_t v___x_3061_; 
v___x_3058_ = lean_box(v_proj_3008_);
v___x_3059_ = lean_obj_tag_nat(v___x_3058_);
lean_dec(v___x_3058_);
v___x_3060_ = lean_unsigned_to_nat(2u);
v___x_3061_ = lean_nat_dec_eq(v___x_3059_, v___x_3060_);
if (v___x_3061_ == 0)
{
goto v___jp_3012_;
}
else
{
uint8_t v___x_3062_; uint8_t v___x_3063_; 
v___x_3062_ = 0;
v___x_3063_ = l_Lean_Meta_instBEqEtaStructMode_beq(v_etaStruct_3005_, v___x_3062_);
if (v___x_3063_ == 0)
{
goto v___jp_3012_;
}
else
{
lean_object* v___x_3064_; 
lean_dec_ref(v___x_3004_);
v___x_3064_ = lean_apply_5(v_x_2998_, v___y_2999_, v___y_3000_, v___y_3001_, v___y_3002_, lean_box(0));
return v___x_3064_;
}
}
}
}
}
}
}
v___jp_3012_:
{
uint8_t v_foApprox_3013_; uint8_t v_ctxApprox_3014_; uint8_t v_quasiPatternApprox_3015_; uint8_t v_constApprox_3016_; uint8_t v_isDefEqStuckEx_3017_; uint8_t v_unificationHints_3018_; uint8_t v_proofIrrelevance_3019_; uint8_t v_assignSyntheticOpaque_3020_; uint8_t v_offsetCnstrs_3021_; uint8_t v_transparency_3022_; uint8_t v_univApprox_3023_; uint8_t v_zetaUnused_3024_; uint8_t v_canUnfoldPredicateConfig_3025_; uint8_t v_stringLitToCtor_3026_; lean_object* v___x_3028_; uint8_t v_isShared_3029_; uint8_t v_isSharedCheck_3057_; 
v_foApprox_3013_ = lean_ctor_get_uint8(v___x_3004_, 0);
v_ctxApprox_3014_ = lean_ctor_get_uint8(v___x_3004_, 1);
v_quasiPatternApprox_3015_ = lean_ctor_get_uint8(v___x_3004_, 2);
v_constApprox_3016_ = lean_ctor_get_uint8(v___x_3004_, 3);
v_isDefEqStuckEx_3017_ = lean_ctor_get_uint8(v___x_3004_, 4);
v_unificationHints_3018_ = lean_ctor_get_uint8(v___x_3004_, 5);
v_proofIrrelevance_3019_ = lean_ctor_get_uint8(v___x_3004_, 6);
v_assignSyntheticOpaque_3020_ = lean_ctor_get_uint8(v___x_3004_, 7);
v_offsetCnstrs_3021_ = lean_ctor_get_uint8(v___x_3004_, 8);
v_transparency_3022_ = lean_ctor_get_uint8(v___x_3004_, 9);
v_univApprox_3023_ = lean_ctor_get_uint8(v___x_3004_, 11);
v_zetaUnused_3024_ = lean_ctor_get_uint8(v___x_3004_, 17);
v_canUnfoldPredicateConfig_3025_ = lean_ctor_get_uint8(v___x_3004_, 19);
v_stringLitToCtor_3026_ = lean_ctor_get_uint8(v___x_3004_, 20);
v_isSharedCheck_3057_ = !lean_is_exclusive(v___x_3004_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3028_ = v___x_3004_;
v_isShared_3029_ = v_isSharedCheck_3057_;
goto v_resetjp_3027_;
}
else
{
lean_dec(v___x_3004_);
v___x_3028_ = lean_box(0);
v_isShared_3029_ = v_isSharedCheck_3057_;
goto v_resetjp_3027_;
}
v_resetjp_3027_:
{
uint8_t v___x_3030_; uint8_t v___x_3031_; uint8_t v___x_3032_; lean_object* v___x_3034_; 
v___x_3030_ = 1;
v___x_3031_ = 0;
v___x_3032_ = 2;
if (v_isShared_3029_ == 0)
{
v___x_3034_ = v___x_3028_;
goto v_reusejp_3033_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 0, v_foApprox_3013_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 1, v_ctxApprox_3014_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 2, v_quasiPatternApprox_3015_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 3, v_constApprox_3016_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 4, v_isDefEqStuckEx_3017_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 5, v_unificationHints_3018_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 6, v_proofIrrelevance_3019_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 7, v_assignSyntheticOpaque_3020_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 8, v_offsetCnstrs_3021_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 9, v_transparency_3022_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 11, v_univApprox_3023_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 17, v_zetaUnused_3024_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 19, v_canUnfoldPredicateConfig_3025_);
lean_ctor_set_uint8(v_reuseFailAlloc_3056_, 20, v_stringLitToCtor_3026_);
v___x_3034_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3033_;
}
v_reusejp_3033_:
{
uint8_t v_trackZetaDelta_3035_; lean_object* v_zetaDeltaSet_3036_; lean_object* v_lctx_3037_; lean_object* v_localInstances_3038_; lean_object* v_defEqCtx_x3f_3039_; lean_object* v_synthPendingDepth_3040_; lean_object* v_customCanUnfoldPredicate_x3f_3041_; uint8_t v_univApprox_3042_; uint8_t v_inTypeClassResolution_3043_; uint8_t v_cacheInferType_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3054_; 
lean_ctor_set_uint8(v___x_3034_, 10, v___x_3031_);
lean_ctor_set_uint8(v___x_3034_, 12, v___x_3030_);
lean_ctor_set_uint8(v___x_3034_, 13, v___x_3030_);
lean_ctor_set_uint8(v___x_3034_, 14, v___x_3032_);
lean_ctor_set_uint8(v___x_3034_, 15, v___x_3030_);
lean_ctor_set_uint8(v___x_3034_, 16, v___x_3030_);
lean_ctor_set_uint8(v___x_3034_, 18, v___x_3030_);
v_trackZetaDelta_3035_ = lean_ctor_get_uint8(v___y_2999_, sizeof(void*)*7);
v_zetaDeltaSet_3036_ = lean_ctor_get(v___y_2999_, 1);
v_lctx_3037_ = lean_ctor_get(v___y_2999_, 2);
v_localInstances_3038_ = lean_ctor_get(v___y_2999_, 3);
v_defEqCtx_x3f_3039_ = lean_ctor_get(v___y_2999_, 4);
v_synthPendingDepth_3040_ = lean_ctor_get(v___y_2999_, 5);
v_customCanUnfoldPredicate_x3f_3041_ = lean_ctor_get(v___y_2999_, 6);
v_univApprox_3042_ = lean_ctor_get_uint8(v___y_2999_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3043_ = lean_ctor_get_uint8(v___y_2999_, sizeof(void*)*7 + 2);
v_cacheInferType_3044_ = lean_ctor_get_uint8(v___y_2999_, sizeof(void*)*7 + 3);
v_isSharedCheck_3054_ = !lean_is_exclusive(v___y_2999_);
if (v_isSharedCheck_3054_ == 0)
{
lean_object* v_unused_3055_; 
v_unused_3055_ = lean_ctor_get(v___y_2999_, 0);
lean_dec(v_unused_3055_);
v___x_3046_ = v___y_2999_;
v_isShared_3047_ = v_isSharedCheck_3054_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_3041_);
lean_inc(v_synthPendingDepth_3040_);
lean_inc(v_defEqCtx_x3f_3039_);
lean_inc(v_localInstances_3038_);
lean_inc(v_lctx_3037_);
lean_inc(v_zetaDeltaSet_3036_);
lean_dec(v___y_2999_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3054_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
uint64_t v___x_3048_; lean_object* v___x_3049_; lean_object* v___x_3051_; 
v___x_3048_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_3034_);
v___x_3049_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3049_, 0, v___x_3034_);
lean_ctor_set_uint64(v___x_3049_, sizeof(void*)*1, v___x_3048_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 0, v___x_3049_);
v___x_3051_ = v___x_3046_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3053_; 
v_reuseFailAlloc_3053_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_3053_, 0, v___x_3049_);
lean_ctor_set(v_reuseFailAlloc_3053_, 1, v_zetaDeltaSet_3036_);
lean_ctor_set(v_reuseFailAlloc_3053_, 2, v_lctx_3037_);
lean_ctor_set(v_reuseFailAlloc_3053_, 3, v_localInstances_3038_);
lean_ctor_set(v_reuseFailAlloc_3053_, 4, v_defEqCtx_x3f_3039_);
lean_ctor_set(v_reuseFailAlloc_3053_, 5, v_synthPendingDepth_3040_);
lean_ctor_set(v_reuseFailAlloc_3053_, 6, v_customCanUnfoldPredicate_x3f_3041_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*7, v_trackZetaDelta_3035_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*7 + 1, v_univApprox_3042_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3043_);
lean_ctor_set_uint8(v_reuseFailAlloc_3053_, sizeof(void*)*7 + 3, v_cacheInferType_3044_);
v___x_3051_ = v_reuseFailAlloc_3053_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
lean_object* v___x_3052_; 
v___x_3052_ = lean_apply_5(v_x_2998_, v___x_3051_, v___y_3000_, v___y_3001_, v___y_3002_, lean_box(0));
return v___x_3052_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___lam__0___boxed(lean_object* v_x_3065_, lean_object* v___y_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_, lean_object* v___y_3069_, lean_object* v___y_3070_){
_start:
{
lean_object* v_res_3071_; 
v_res_3071_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_3065_, v___y_3066_, v___y_3067_, v___y_3068_, v___y_3069_);
return v_res_3071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg(lean_object* v_x_3072_, lean_object* v_a_3073_, lean_object* v_a_3074_, lean_object* v_a_3075_, lean_object* v_a_3076_){
_start:
{
lean_object* v___x_3078_; uint8_t v_transparency_3079_; lean_object* v___y_3081_; uint8_t v___x_3098_; uint8_t v___x_3099_; 
v___x_3078_ = l_Lean_Meta_Context_config(v_a_3073_);
v_transparency_3079_ = lean_ctor_get_uint8(v___x_3078_, 9);
lean_dec_ref(v___x_3078_);
v___x_3098_ = 1;
v___x_3099_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_3079_, v___x_3098_);
if (v___x_3099_ == 0)
{
lean_object* v___x_3100_; 
lean_inc(v_a_3076_);
lean_inc_ref(v_a_3075_);
lean_inc(v_a_3074_);
lean_inc_ref(v_a_3073_);
v___x_3100_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_3072_, v_a_3073_, v_a_3074_, v_a_3075_, v_a_3076_);
v___y_3081_ = v___x_3100_;
goto v___jp_3080_;
}
else
{
lean_object* v_keyedConfig_3101_; uint8_t v_trackZetaDelta_3102_; lean_object* v_zetaDeltaSet_3103_; lean_object* v_lctx_3104_; lean_object* v_localInstances_3105_; lean_object* v_defEqCtx_x3f_3106_; lean_object* v_synthPendingDepth_3107_; lean_object* v_customCanUnfoldPredicate_x3f_3108_; uint8_t v_univApprox_3109_; uint8_t v_inTypeClassResolution_3110_; uint8_t v_cacheInferType_3111_; lean_object* v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; 
v_keyedConfig_3101_ = lean_ctor_get(v_a_3073_, 0);
v_trackZetaDelta_3102_ = lean_ctor_get_uint8(v_a_3073_, sizeof(void*)*7);
v_zetaDeltaSet_3103_ = lean_ctor_get(v_a_3073_, 1);
v_lctx_3104_ = lean_ctor_get(v_a_3073_, 2);
v_localInstances_3105_ = lean_ctor_get(v_a_3073_, 3);
v_defEqCtx_x3f_3106_ = lean_ctor_get(v_a_3073_, 4);
v_synthPendingDepth_3107_ = lean_ctor_get(v_a_3073_, 5);
v_customCanUnfoldPredicate_x3f_3108_ = lean_ctor_get(v_a_3073_, 6);
v_univApprox_3109_ = lean_ctor_get_uint8(v_a_3073_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3110_ = lean_ctor_get_uint8(v_a_3073_, sizeof(void*)*7 + 2);
v_cacheInferType_3111_ = lean_ctor_get_uint8(v_a_3073_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3101_);
v___x_3112_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3098_, v_keyedConfig_3101_);
lean_inc(v_customCanUnfoldPredicate_x3f_3108_);
lean_inc(v_synthPendingDepth_3107_);
lean_inc(v_defEqCtx_x3f_3106_);
lean_inc_ref(v_localInstances_3105_);
lean_inc_ref(v_lctx_3104_);
lean_inc(v_zetaDeltaSet_3103_);
v___x_3113_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3113_, 0, v___x_3112_);
lean_ctor_set(v___x_3113_, 1, v_zetaDeltaSet_3103_);
lean_ctor_set(v___x_3113_, 2, v_lctx_3104_);
lean_ctor_set(v___x_3113_, 3, v_localInstances_3105_);
lean_ctor_set(v___x_3113_, 4, v_defEqCtx_x3f_3106_);
lean_ctor_set(v___x_3113_, 5, v_synthPendingDepth_3107_);
lean_ctor_set(v___x_3113_, 6, v_customCanUnfoldPredicate_x3f_3108_);
lean_ctor_set_uint8(v___x_3113_, sizeof(void*)*7, v_trackZetaDelta_3102_);
lean_ctor_set_uint8(v___x_3113_, sizeof(void*)*7 + 1, v_univApprox_3109_);
lean_ctor_set_uint8(v___x_3113_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3110_);
lean_ctor_set_uint8(v___x_3113_, sizeof(void*)*7 + 3, v_cacheInferType_3111_);
lean_inc(v_a_3076_);
lean_inc_ref(v_a_3075_);
lean_inc(v_a_3074_);
v___x_3114_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_3072_, v___x_3113_, v_a_3074_, v_a_3075_, v_a_3076_);
v___y_3081_ = v___x_3114_;
goto v___jp_3080_;
}
v___jp_3080_:
{
if (lean_obj_tag(v___y_3081_) == 0)
{
lean_object* v_a_3082_; lean_object* v___x_3084_; uint8_t v_isShared_3085_; uint8_t v_isSharedCheck_3089_; 
v_a_3082_ = lean_ctor_get(v___y_3081_, 0);
v_isSharedCheck_3089_ = !lean_is_exclusive(v___y_3081_);
if (v_isSharedCheck_3089_ == 0)
{
v___x_3084_ = v___y_3081_;
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
else
{
lean_inc(v_a_3082_);
lean_dec(v___y_3081_);
v___x_3084_ = lean_box(0);
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
v_resetjp_3083_:
{
lean_object* v___x_3087_; 
if (v_isShared_3085_ == 0)
{
v___x_3087_ = v___x_3084_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3088_; 
v_reuseFailAlloc_3088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3088_, 0, v_a_3082_);
v___x_3087_ = v_reuseFailAlloc_3088_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
return v___x_3087_;
}
}
}
else
{
lean_object* v_a_3090_; lean_object* v___x_3092_; uint8_t v_isShared_3093_; uint8_t v_isSharedCheck_3097_; 
v_a_3090_ = lean_ctor_get(v___y_3081_, 0);
v_isSharedCheck_3097_ = !lean_is_exclusive(v___y_3081_);
if (v_isSharedCheck_3097_ == 0)
{
v___x_3092_ = v___y_3081_;
v_isShared_3093_ = v_isSharedCheck_3097_;
goto v_resetjp_3091_;
}
else
{
lean_inc(v_a_3090_);
lean_dec(v___y_3081_);
v___x_3092_ = lean_box(0);
v_isShared_3093_ = v_isSharedCheck_3097_;
goto v_resetjp_3091_;
}
v_resetjp_3091_:
{
lean_object* v___x_3095_; 
if (v_isShared_3093_ == 0)
{
v___x_3095_ = v___x_3092_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v_a_3090_);
v___x_3095_ = v_reuseFailAlloc_3096_;
goto v_reusejp_3094_;
}
v_reusejp_3094_:
{
return v___x_3095_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___redArg___boxed(lean_object* v_x_3115_, lean_object* v_a_3116_, lean_object* v_a_3117_, lean_object* v_a_3118_, lean_object* v_a_3119_, lean_object* v_a_3120_){
_start:
{
lean_object* v_res_3121_; 
v_res_3121_ = l_Lean_Meta_withInferTypeConfig___redArg(v_x_3115_, v_a_3116_, v_a_3117_, v_a_3118_, v_a_3119_);
lean_dec(v_a_3119_);
lean_dec_ref(v_a_3118_);
lean_dec(v_a_3117_);
lean_dec_ref(v_a_3116_);
return v_res_3121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig(lean_object* v_00_u03b1_3122_, lean_object* v_x_3123_, lean_object* v_a_3124_, lean_object* v_a_3125_, lean_object* v_a_3126_, lean_object* v_a_3127_){
_start:
{
lean_object* v___x_3129_; uint8_t v_transparency_3130_; lean_object* v___y_3132_; uint8_t v___x_3149_; uint8_t v___x_3150_; 
v___x_3129_ = l_Lean_Meta_Context_config(v_a_3124_);
v_transparency_3130_ = lean_ctor_get_uint8(v___x_3129_, 9);
lean_dec_ref(v___x_3129_);
v___x_3149_ = 1;
v___x_3150_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_3130_, v___x_3149_);
if (v___x_3150_ == 0)
{
lean_object* v___x_3151_; 
lean_inc(v_a_3127_);
lean_inc_ref(v_a_3126_);
lean_inc(v_a_3125_);
lean_inc_ref(v_a_3124_);
v___x_3151_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_3123_, v_a_3124_, v_a_3125_, v_a_3126_, v_a_3127_);
v___y_3132_ = v___x_3151_;
goto v___jp_3131_;
}
else
{
lean_object* v_keyedConfig_3152_; uint8_t v_trackZetaDelta_3153_; lean_object* v_zetaDeltaSet_3154_; lean_object* v_lctx_3155_; lean_object* v_localInstances_3156_; lean_object* v_defEqCtx_x3f_3157_; lean_object* v_synthPendingDepth_3158_; lean_object* v_customCanUnfoldPredicate_x3f_3159_; uint8_t v_univApprox_3160_; uint8_t v_inTypeClassResolution_3161_; uint8_t v_cacheInferType_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; 
v_keyedConfig_3152_ = lean_ctor_get(v_a_3124_, 0);
v_trackZetaDelta_3153_ = lean_ctor_get_uint8(v_a_3124_, sizeof(void*)*7);
v_zetaDeltaSet_3154_ = lean_ctor_get(v_a_3124_, 1);
v_lctx_3155_ = lean_ctor_get(v_a_3124_, 2);
v_localInstances_3156_ = lean_ctor_get(v_a_3124_, 3);
v_defEqCtx_x3f_3157_ = lean_ctor_get(v_a_3124_, 4);
v_synthPendingDepth_3158_ = lean_ctor_get(v_a_3124_, 5);
v_customCanUnfoldPredicate_x3f_3159_ = lean_ctor_get(v_a_3124_, 6);
v_univApprox_3160_ = lean_ctor_get_uint8(v_a_3124_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_3161_ = lean_ctor_get_uint8(v_a_3124_, sizeof(void*)*7 + 2);
v_cacheInferType_3162_ = lean_ctor_get_uint8(v_a_3124_, sizeof(void*)*7 + 3);
lean_inc_ref(v_keyedConfig_3152_);
v___x_3163_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_3149_, v_keyedConfig_3152_);
lean_inc(v_customCanUnfoldPredicate_x3f_3159_);
lean_inc(v_synthPendingDepth_3158_);
lean_inc(v_defEqCtx_x3f_3157_);
lean_inc_ref(v_localInstances_3156_);
lean_inc_ref(v_lctx_3155_);
lean_inc(v_zetaDeltaSet_3154_);
v___x_3164_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_3164_, 0, v___x_3163_);
lean_ctor_set(v___x_3164_, 1, v_zetaDeltaSet_3154_);
lean_ctor_set(v___x_3164_, 2, v_lctx_3155_);
lean_ctor_set(v___x_3164_, 3, v_localInstances_3156_);
lean_ctor_set(v___x_3164_, 4, v_defEqCtx_x3f_3157_);
lean_ctor_set(v___x_3164_, 5, v_synthPendingDepth_3158_);
lean_ctor_set(v___x_3164_, 6, v_customCanUnfoldPredicate_x3f_3159_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*7, v_trackZetaDelta_3153_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*7 + 1, v_univApprox_3160_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*7 + 2, v_inTypeClassResolution_3161_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*7 + 3, v_cacheInferType_3162_);
lean_inc(v_a_3127_);
lean_inc_ref(v_a_3126_);
lean_inc(v_a_3125_);
v___x_3165_ = l_Lean_Meta_withInferTypeConfig___redArg___lam__0(v_x_3123_, v___x_3164_, v_a_3125_, v_a_3126_, v_a_3127_);
v___y_3132_ = v___x_3165_;
goto v___jp_3131_;
}
v___jp_3131_:
{
if (lean_obj_tag(v___y_3132_) == 0)
{
lean_object* v_a_3133_; lean_object* v___x_3135_; uint8_t v_isShared_3136_; uint8_t v_isSharedCheck_3140_; 
v_a_3133_ = lean_ctor_get(v___y_3132_, 0);
v_isSharedCheck_3140_ = !lean_is_exclusive(v___y_3132_);
if (v_isSharedCheck_3140_ == 0)
{
v___x_3135_ = v___y_3132_;
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
else
{
lean_inc(v_a_3133_);
lean_dec(v___y_3132_);
v___x_3135_ = lean_box(0);
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
v_resetjp_3134_:
{
lean_object* v___x_3138_; 
if (v_isShared_3136_ == 0)
{
v___x_3138_ = v___x_3135_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_a_3133_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
return v___x_3138_;
}
}
}
else
{
lean_object* v_a_3141_; lean_object* v___x_3143_; uint8_t v_isShared_3144_; uint8_t v_isSharedCheck_3148_; 
v_a_3141_ = lean_ctor_get(v___y_3132_, 0);
v_isSharedCheck_3148_ = !lean_is_exclusive(v___y_3132_);
if (v_isSharedCheck_3148_ == 0)
{
v___x_3143_ = v___y_3132_;
v_isShared_3144_ = v_isSharedCheck_3148_;
goto v_resetjp_3142_;
}
else
{
lean_inc(v_a_3141_);
lean_dec(v___y_3132_);
v___x_3143_ = lean_box(0);
v_isShared_3144_ = v_isSharedCheck_3148_;
goto v_resetjp_3142_;
}
v_resetjp_3142_:
{
lean_object* v___x_3146_; 
if (v_isShared_3144_ == 0)
{
v___x_3146_ = v___x_3143_;
goto v_reusejp_3145_;
}
else
{
lean_object* v_reuseFailAlloc_3147_; 
v_reuseFailAlloc_3147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3147_, 0, v_a_3141_);
v___x_3146_ = v_reuseFailAlloc_3147_;
goto v_reusejp_3145_;
}
v_reusejp_3145_:
{
return v___x_3146_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withInferTypeConfig___boxed(lean_object* v_00_u03b1_3166_, lean_object* v_x_3167_, lean_object* v_a_3168_, lean_object* v_a_3169_, lean_object* v_a_3170_, lean_object* v_a_3171_, lean_object* v_a_3172_){
_start:
{
lean_object* v_res_3173_; 
v_res_3173_ = l_Lean_Meta_withInferTypeConfig(v_00_u03b1_3166_, v_x_3167_, v_a_3168_, v_a_3169_, v_a_3170_, v_a_3171_);
lean_dec(v_a_3171_);
lean_dec_ref(v_a_3170_);
lean_dec(v_a_3169_);
lean_dec_ref(v_a_3168_);
return v_res_3173_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_3174_; lean_object* v___x_3175_; lean_object* v___x_3176_; 
v___x_3174_ = lean_box(0);
v___x_3175_ = l_Lean_interruptExceptionId;
v___x_3176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3176_, 0, v___x_3175_);
lean_ctor_set(v___x_3176_, 1, v___x_3174_);
return v___x_3176_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg(){
_start:
{
lean_object* v___x_3178_; lean_object* v___x_3179_; 
v___x_3178_ = lean_obj_once(&l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0, &l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___closed__0);
v___x_3179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3178_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg___boxed(lean_object* v___y_3180_){
_start:
{
lean_object* v_res_3181_; 
v_res_3181_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(lean_object* v_00_u03b1_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_){
_start:
{
lean_object* v___x_3186_; 
v___x_3186_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
return v___x_3186_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___boxed(lean_object* v_00_u03b1_3187_, lean_object* v___y_3188_, lean_object* v___y_3189_, lean_object* v___y_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0(v_00_u03b1_3187_, v___y_3188_, v___y_3189_);
lean_dec(v___y_3189_);
lean_dec_ref(v___y_3188_);
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize(lean_object* v_x_3192_, size_t v_x_3193_, lean_object* v_x_3194_, lean_object* v_x_3195_){
_start:
{
lean_object* v_ks_3196_; lean_object* v_vs_3197_; lean_object* v___x_3199_; uint8_t v_isShared_3200_; uint8_t v_isSharedCheck_3229_; 
v_ks_3196_ = lean_ctor_get(v_x_3192_, 0);
v_vs_3197_ = lean_ctor_get(v_x_3192_, 1);
v_isSharedCheck_3229_ = !lean_is_exclusive(v_x_3192_);
if (v_isSharedCheck_3229_ == 0)
{
v___x_3199_ = v_x_3192_;
v_isShared_3200_ = v_isSharedCheck_3229_;
goto v_resetjp_3198_;
}
else
{
lean_inc(v_vs_3197_);
lean_inc(v_ks_3196_);
lean_dec(v_x_3192_);
v___x_3199_ = lean_box(0);
v_isShared_3200_ = v_isSharedCheck_3229_;
goto v_resetjp_3198_;
}
v_resetjp_3198_:
{
size_t v___x_3201_; uint8_t v___x_3202_; 
v___x_3201_ = lean_array_size(v_ks_3196_);
v___x_3202_ = lean_usize_dec_lt(v_x_3193_, v___x_3201_);
if (v___x_3202_ == 0)
{
lean_object* v___x_3203_; lean_object* v___x_3204_; lean_object* v___x_3206_; 
v___x_3203_ = lean_array_push(v_ks_3196_, v_x_3194_);
v___x_3204_ = lean_array_push(v_vs_3197_, v_x_3195_);
if (v_isShared_3200_ == 0)
{
lean_ctor_set(v___x_3199_, 1, v___x_3204_);
lean_ctor_set(v___x_3199_, 0, v___x_3203_);
v___x_3206_ = v___x_3199_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v___x_3203_);
lean_ctor_set(v_reuseFailAlloc_3207_, 1, v___x_3204_);
v___x_3206_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
return v___x_3206_;
}
}
else
{
lean_object* v_expr_3208_; uint64_t v_configKey_3209_; lean_object* v_k_x27_3210_; lean_object* v_expr_3211_; uint64_t v_configKey_3212_; uint64_t v___x_3213_; uint64_t v___x_3214_; uint64_t v___x_3215_; uint64_t v___x_3216_; uint8_t v___x_3217_; 
v_expr_3208_ = lean_ctor_get(v_x_3194_, 0);
v_configKey_3209_ = lean_ctor_get_uint64(v_x_3194_, sizeof(void*)*1);
v_k_x27_3210_ = lean_array_uget_borrowed(v_ks_3196_, v_x_3193_);
v_expr_3211_ = lean_ctor_get(v_k_x27_3210_, 0);
v_configKey_3212_ = lean_ctor_get_uint64(v_k_x27_3210_, sizeof(void*)*1);
v___x_3213_ = l_Lean_Expr_hash(v_expr_3208_);
v___x_3214_ = lean_uint64_mix_hash(v___x_3213_, v_configKey_3209_);
v___x_3215_ = l_Lean_Expr_hash(v_expr_3211_);
v___x_3216_ = lean_uint64_mix_hash(v___x_3215_, v_configKey_3212_);
v___x_3217_ = lean_uint64_dec_eq(v___x_3214_, v___x_3216_);
if (v___x_3217_ == 0)
{
lean_object* v___x_3219_; 
if (v_isShared_3200_ == 0)
{
v___x_3219_ = v___x_3199_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3223_; 
v_reuseFailAlloc_3223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3223_, 0, v_ks_3196_);
lean_ctor_set(v_reuseFailAlloc_3223_, 1, v_vs_3197_);
v___x_3219_ = v_reuseFailAlloc_3223_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
size_t v___x_3220_; size_t v___x_3221_; 
v___x_3220_ = ((size_t)1ULL);
v___x_3221_ = lean_usize_add(v_x_3193_, v___x_3220_);
v_x_3192_ = v___x_3219_;
v_x_3193_ = v___x_3221_;
goto _start;
}
}
else
{
lean_object* v___x_3224_; lean_object* v___x_3225_; lean_object* v___x_3227_; 
v___x_3224_ = lean_array_uset(v_ks_3196_, v_x_3193_, v_x_3194_);
v___x_3225_ = lean_array_uset(v_vs_3197_, v_x_3193_, v_x_3195_);
if (v_isShared_3200_ == 0)
{
lean_ctor_set(v___x_3199_, 1, v___x_3225_);
lean_ctor_set(v___x_3199_, 0, v___x_3224_);
v___x_3227_ = v___x_3199_;
goto v_reusejp_3226_;
}
else
{
lean_object* v_reuseFailAlloc_3228_; 
v_reuseFailAlloc_3228_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3228_, 0, v___x_3224_);
lean_ctor_set(v_reuseFailAlloc_3228_, 1, v___x_3225_);
v___x_3227_ = v_reuseFailAlloc_3228_;
goto v_reusejp_3226_;
}
v_reusejp_3226_:
{
return v___x_3227_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(lean_object* v_x_3230_, lean_object* v_x_3231_, lean_object* v_x_3232_, lean_object* v_x_3233_){
_start:
{
uint8_t v___x_3234_; 
v___x_3234_ = lean_is_scalar(v_x_3231_);
if (v___x_3234_ == 0)
{
lean_object* v_ks_3235_; lean_object* v_vs_3236_; lean_object* v___x_3238_; uint8_t v_isShared_3239_; uint8_t v_isSharedCheck_3268_; 
v_ks_3235_ = lean_ctor_get(v_x_3230_, 0);
v_vs_3236_ = lean_ctor_get(v_x_3230_, 1);
v_isSharedCheck_3268_ = !lean_is_exclusive(v_x_3230_);
if (v_isSharedCheck_3268_ == 0)
{
v___x_3238_ = v_x_3230_;
v_isShared_3239_ = v_isSharedCheck_3268_;
goto v_resetjp_3237_;
}
else
{
lean_inc(v_vs_3236_);
lean_inc(v_ks_3235_);
lean_dec(v_x_3230_);
v___x_3238_ = lean_box(0);
v_isShared_3239_ = v_isSharedCheck_3268_;
goto v_resetjp_3237_;
}
v_resetjp_3237_:
{
lean_object* v___x_3240_; uint8_t v___x_3241_; 
v___x_3240_ = lean_array_get_size(v_ks_3235_);
v___x_3241_ = lean_nat_dec_lt(v_x_3231_, v___x_3240_);
if (v___x_3241_ == 0)
{
lean_object* v___x_3242_; lean_object* v___x_3243_; lean_object* v___x_3245_; 
lean_dec(v_x_3231_);
v___x_3242_ = lean_array_push(v_ks_3235_, v_x_3232_);
v___x_3243_ = lean_array_push(v_vs_3236_, v_x_3233_);
if (v_isShared_3239_ == 0)
{
lean_ctor_set(v___x_3238_, 1, v___x_3243_);
lean_ctor_set(v___x_3238_, 0, v___x_3242_);
v___x_3245_ = v___x_3238_;
goto v_reusejp_3244_;
}
else
{
lean_object* v_reuseFailAlloc_3246_; 
v_reuseFailAlloc_3246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3246_, 0, v___x_3242_);
lean_ctor_set(v_reuseFailAlloc_3246_, 1, v___x_3243_);
v___x_3245_ = v_reuseFailAlloc_3246_;
goto v_reusejp_3244_;
}
v_reusejp_3244_:
{
return v___x_3245_;
}
}
else
{
lean_object* v_expr_3247_; uint64_t v_configKey_3248_; lean_object* v_k_x27_3249_; lean_object* v_expr_3250_; uint64_t v_configKey_3251_; uint64_t v___x_3252_; uint64_t v___x_3253_; uint64_t v___x_3254_; uint64_t v___x_3255_; uint8_t v___x_3256_; 
v_expr_3247_ = lean_ctor_get(v_x_3232_, 0);
v_configKey_3248_ = lean_ctor_get_uint64(v_x_3232_, sizeof(void*)*1);
v_k_x27_3249_ = lean_array_fget_borrowed(v_ks_3235_, v_x_3231_);
v_expr_3250_ = lean_ctor_get(v_k_x27_3249_, 0);
v_configKey_3251_ = lean_ctor_get_uint64(v_k_x27_3249_, sizeof(void*)*1);
v___x_3252_ = l_Lean_Expr_hash(v_expr_3247_);
v___x_3253_ = lean_uint64_mix_hash(v___x_3252_, v_configKey_3248_);
v___x_3254_ = l_Lean_Expr_hash(v_expr_3250_);
v___x_3255_ = lean_uint64_mix_hash(v___x_3254_, v_configKey_3251_);
v___x_3256_ = lean_uint64_dec_eq(v___x_3253_, v___x_3255_);
if (v___x_3256_ == 0)
{
lean_object* v___x_3258_; 
if (v_isShared_3239_ == 0)
{
v___x_3258_ = v___x_3238_;
goto v_reusejp_3257_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_ks_3235_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v_vs_3236_);
v___x_3258_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3257_;
}
v_reusejp_3257_:
{
lean_object* v___x_3259_; lean_object* v___x_3260_; 
v___x_3259_ = lean_unsigned_to_nat(1u);
v___x_3260_ = lean_nat_add(v_x_3231_, v___x_3259_);
lean_dec(v_x_3231_);
v_x_3230_ = v___x_3258_;
v_x_3231_ = v___x_3260_;
goto _start;
}
}
else
{
lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3266_; 
v___x_3263_ = lean_array_fset(v_ks_3235_, v_x_3231_, v_x_3232_);
v___x_3264_ = lean_array_fset(v_vs_3236_, v_x_3231_, v_x_3233_);
lean_dec(v_x_3231_);
if (v_isShared_3239_ == 0)
{
lean_ctor_set(v___x_3238_, 1, v___x_3264_);
lean_ctor_set(v___x_3238_, 0, v___x_3263_);
v___x_3266_ = v___x_3238_;
goto v_reusejp_3265_;
}
else
{
lean_object* v_reuseFailAlloc_3267_; 
v_reuseFailAlloc_3267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3267_, 0, v___x_3263_);
lean_ctor_set(v_reuseFailAlloc_3267_, 1, v___x_3264_);
v___x_3266_ = v_reuseFailAlloc_3267_;
goto v_reusejp_3265_;
}
v_reusejp_3265_:
{
return v___x_3266_;
}
}
}
}
}
else
{
size_t v___x_3269_; lean_object* v___x_3270_; 
v___x_3269_ = lean_usize_of_nat(v_x_3231_);
lean_dec(v_x_3231_);
v___x_3270_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize(v_x_3230_, v___x_3269_, v_x_3232_, v_x_3233_);
return v___x_3270_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v_x_3271_, lean_object* v_x_3272_, lean_object* v_x_3273_, lean_object* v_x_3274_){
_start:
{
size_t v_x_3729__boxed_3275_; lean_object* v_res_3276_; 
v_x_3729__boxed_3275_ = lean_unbox_usize(v_x_3272_);
lean_dec(v_x_3272_);
v_res_3276_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg___usize(v_x_3271_, v_x_3729__boxed_3275_, v_x_3273_, v_x_3274_);
return v_res_3276_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(lean_object* v_n_3277_, lean_object* v_k_3278_, lean_object* v_v_3279_){
_start:
{
lean_object* v___x_3280_; lean_object* v___x_3281_; 
v___x_3280_ = lean_unsigned_to_nat(0u);
v___x_3281_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(v_n_3277_, v___x_3280_, v_k_3278_, v_v_3279_);
return v___x_3281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(size_t v_depth_3282_, lean_object* v_keys_3283_, lean_object* v_vals_3284_, lean_object* v_i_3285_, lean_object* v_entries_3286_){
_start:
{
uint8_t v___x_3287_; 
v___x_3287_ = lean_is_scalar(v_i_3285_);
if (v___x_3287_ == 0)
{
lean_object* v___x_3288_; uint8_t v___x_3289_; 
v___x_3288_ = lean_array_get_size(v_keys_3283_);
v___x_3289_ = lean_nat_dec_lt(v_i_3285_, v___x_3288_);
if (v___x_3289_ == 0)
{
lean_dec(v_i_3285_);
return v_entries_3286_;
}
else
{
lean_object* v_k_3290_; lean_object* v_expr_3291_; uint64_t v_configKey_3292_; lean_object* v_v_3293_; uint64_t v___x_3294_; uint64_t v___x_3295_; size_t v_h_3296_; size_t v___x_3297_; lean_object* v___x_3298_; size_t v___x_3299_; size_t v___x_3300_; size_t v___x_3301_; size_t v_h_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; 
v_k_3290_ = lean_array_fget_borrowed(v_keys_3283_, v_i_3285_);
v_expr_3291_ = lean_ctor_get(v_k_3290_, 0);
v_configKey_3292_ = lean_ctor_get_uint64(v_k_3290_, sizeof(void*)*1);
v_v_3293_ = lean_array_fget_borrowed(v_vals_3284_, v_i_3285_);
v___x_3294_ = l_Lean_Expr_hash(v_expr_3291_);
v___x_3295_ = lean_uint64_mix_hash(v___x_3294_, v_configKey_3292_);
v_h_3296_ = lean_uint64_to_usize(v___x_3295_);
v___x_3297_ = ((size_t)5ULL);
v___x_3298_ = lean_unsigned_to_nat(1u);
v___x_3299_ = ((size_t)1ULL);
v___x_3300_ = lean_usize_sub(v_depth_3282_, v___x_3299_);
v___x_3301_ = lean_usize_mul(v___x_3297_, v___x_3300_);
v_h_3302_ = lean_usize_shift_right(v_h_3296_, v___x_3301_);
v___x_3303_ = lean_nat_add(v_i_3285_, v___x_3298_);
lean_dec(v_i_3285_);
lean_inc(v_v_3293_);
lean_inc(v_k_3290_);
v___x_3304_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_entries_3286_, v_h_3302_, v_depth_3282_, v_k_3290_, v_v_3293_);
v_i_3285_ = v___x_3303_;
v_entries_3286_ = v___x_3304_;
goto _start;
}
}
else
{
size_t v___x_3306_; lean_object* v___x_3307_; 
v___x_3306_ = lean_usize_of_nat(v_i_3285_);
lean_dec(v_i_3285_);
v___x_3307_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize(v_depth_3282_, v_keys_3283_, v_vals_3284_, v___x_3306_, v_entries_3286_);
return v___x_3307_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(lean_object* v_x_3308_, size_t v_x_3309_, size_t v_x_3310_, lean_object* v_x_3311_, lean_object* v_x_3312_){
_start:
{
if (lean_obj_tag(v_x_3308_) == 0)
{
lean_object* v_es_3313_; size_t v___x_3314_; size_t v___x_3315_; lean_object* v_j_3316_; lean_object* v___x_3317_; uint8_t v___x_3318_; 
v_es_3313_ = lean_ctor_get(v_x_3308_, 0);
v___x_3314_ = ((size_t)31ULL);
v___x_3315_ = lean_usize_land(v_x_3309_, v___x_3314_);
v_j_3316_ = lean_usize_to_nat(v___x_3315_);
v___x_3317_ = lean_array_get_size(v_es_3313_);
v___x_3318_ = lean_nat_dec_lt(v_j_3316_, v___x_3317_);
lean_dec(v_j_3316_);
if (v___x_3318_ == 0)
{
lean_dec(v_x_3312_);
lean_dec_ref(v_x_3311_);
return v_x_3308_;
}
else
{
lean_object* v___x_3320_; uint8_t v_isShared_3321_; uint8_t v_isSharedCheck_3365_; 
lean_inc_ref(v_es_3313_);
v_isSharedCheck_3365_ = !lean_is_exclusive(v_x_3308_);
if (v_isSharedCheck_3365_ == 0)
{
lean_object* v_unused_3366_; 
v_unused_3366_ = lean_ctor_get(v_x_3308_, 0);
lean_dec(v_unused_3366_);
v___x_3320_ = v_x_3308_;
v_isShared_3321_ = v_isSharedCheck_3365_;
goto v_resetjp_3319_;
}
else
{
lean_dec(v_x_3308_);
v___x_3320_ = lean_box(0);
v_isShared_3321_ = v_isSharedCheck_3365_;
goto v_resetjp_3319_;
}
v_resetjp_3319_:
{
lean_object* v_v_3322_; lean_object* v___x_3323_; lean_object* v_xs_x27_3324_; lean_object* v___y_3326_; 
v_v_3322_ = lean_array_uget(v_es_3313_, v___x_3315_);
v___x_3323_ = lean_box(0);
v_xs_x27_3324_ = lean_array_uset(v_es_3313_, v___x_3315_, v___x_3323_);
switch(lean_obj_tag(v_v_3322_))
{
case 0:
{
lean_object* v_key_3331_; lean_object* v_val_3332_; lean_object* v___x_3334_; uint8_t v_isShared_3335_; uint8_t v_isSharedCheck_3350_; 
v_key_3331_ = lean_ctor_get(v_v_3322_, 0);
v_val_3332_ = lean_ctor_get(v_v_3322_, 1);
v_isSharedCheck_3350_ = !lean_is_exclusive(v_v_3322_);
if (v_isSharedCheck_3350_ == 0)
{
v___x_3334_ = v_v_3322_;
v_isShared_3335_ = v_isSharedCheck_3350_;
goto v_resetjp_3333_;
}
else
{
lean_inc(v_val_3332_);
lean_inc(v_key_3331_);
lean_dec(v_v_3322_);
v___x_3334_ = lean_box(0);
v_isShared_3335_ = v_isSharedCheck_3350_;
goto v_resetjp_3333_;
}
v_resetjp_3333_:
{
lean_object* v_expr_3336_; uint64_t v_configKey_3337_; lean_object* v_expr_3338_; uint64_t v_configKey_3339_; uint64_t v___x_3340_; uint64_t v___x_3341_; uint64_t v___x_3342_; uint64_t v___x_3343_; uint8_t v___x_3344_; 
v_expr_3336_ = lean_ctor_get(v_x_3311_, 0);
v_configKey_3337_ = lean_ctor_get_uint64(v_x_3311_, sizeof(void*)*1);
v_expr_3338_ = lean_ctor_get(v_key_3331_, 0);
v_configKey_3339_ = lean_ctor_get_uint64(v_key_3331_, sizeof(void*)*1);
v___x_3340_ = l_Lean_Expr_hash(v_expr_3336_);
v___x_3341_ = lean_uint64_mix_hash(v___x_3340_, v_configKey_3337_);
v___x_3342_ = l_Lean_Expr_hash(v_expr_3338_);
v___x_3343_ = lean_uint64_mix_hash(v___x_3342_, v_configKey_3339_);
v___x_3344_ = lean_uint64_dec_eq(v___x_3341_, v___x_3343_);
if (v___x_3344_ == 0)
{
lean_object* v___x_3345_; lean_object* v___x_3346_; 
lean_del_object(v___x_3334_);
v___x_3345_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_3331_, v_val_3332_, v_x_3311_, v_x_3312_);
v___x_3346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3346_, 0, v___x_3345_);
v___y_3326_ = v___x_3346_;
goto v___jp_3325_;
}
else
{
lean_object* v___x_3348_; 
lean_dec(v_val_3332_);
lean_dec(v_key_3331_);
if (v_isShared_3335_ == 0)
{
lean_ctor_set(v___x_3334_, 1, v_x_3312_);
lean_ctor_set(v___x_3334_, 0, v_x_3311_);
v___x_3348_ = v___x_3334_;
goto v_reusejp_3347_;
}
else
{
lean_object* v_reuseFailAlloc_3349_; 
v_reuseFailAlloc_3349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3349_, 0, v_x_3311_);
lean_ctor_set(v_reuseFailAlloc_3349_, 1, v_x_3312_);
v___x_3348_ = v_reuseFailAlloc_3349_;
goto v_reusejp_3347_;
}
v_reusejp_3347_:
{
v___y_3326_ = v___x_3348_;
goto v___jp_3325_;
}
}
}
}
case 1:
{
lean_object* v_node_3351_; lean_object* v___x_3353_; uint8_t v_isShared_3354_; uint8_t v_isSharedCheck_3363_; 
v_node_3351_ = lean_ctor_get(v_v_3322_, 0);
v_isSharedCheck_3363_ = !lean_is_exclusive(v_v_3322_);
if (v_isSharedCheck_3363_ == 0)
{
v___x_3353_ = v_v_3322_;
v_isShared_3354_ = v_isSharedCheck_3363_;
goto v_resetjp_3352_;
}
else
{
lean_inc(v_node_3351_);
lean_dec(v_v_3322_);
v___x_3353_ = lean_box(0);
v_isShared_3354_ = v_isSharedCheck_3363_;
goto v_resetjp_3352_;
}
v_resetjp_3352_:
{
size_t v___x_3355_; size_t v___x_3356_; size_t v___x_3357_; size_t v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3361_; 
v___x_3355_ = ((size_t)5ULL);
v___x_3356_ = lean_usize_shift_right(v_x_3309_, v___x_3355_);
v___x_3357_ = ((size_t)1ULL);
v___x_3358_ = lean_usize_add(v_x_3310_, v___x_3357_);
v___x_3359_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_node_3351_, v___x_3356_, v___x_3358_, v_x_3311_, v_x_3312_);
if (v_isShared_3354_ == 0)
{
lean_ctor_set(v___x_3353_, 0, v___x_3359_);
v___x_3361_ = v___x_3353_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v___x_3359_);
v___x_3361_ = v_reuseFailAlloc_3362_;
goto v_reusejp_3360_;
}
v_reusejp_3360_:
{
v___y_3326_ = v___x_3361_;
goto v___jp_3325_;
}
}
}
default: 
{
lean_object* v___x_3364_; 
v___x_3364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3364_, 0, v_x_3311_);
lean_ctor_set(v___x_3364_, 1, v_x_3312_);
v___y_3326_ = v___x_3364_;
goto v___jp_3325_;
}
}
v___jp_3325_:
{
lean_object* v___x_3327_; lean_object* v___x_3329_; 
v___x_3327_ = lean_array_uset(v_xs_x27_3324_, v___x_3315_, v___y_3326_);
if (v_isShared_3321_ == 0)
{
lean_ctor_set(v___x_3320_, 0, v___x_3327_);
v___x_3329_ = v___x_3320_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v___x_3327_);
v___x_3329_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
return v___x_3329_;
}
}
}
}
}
else
{
lean_object* v_ks_3367_; lean_object* v_vs_3368_; lean_object* v___x_3370_; uint8_t v_isShared_3371_; uint8_t v_isSharedCheck_3386_; 
v_ks_3367_ = lean_ctor_get(v_x_3308_, 0);
v_vs_3368_ = lean_ctor_get(v_x_3308_, 1);
v_isSharedCheck_3386_ = !lean_is_exclusive(v_x_3308_);
if (v_isSharedCheck_3386_ == 0)
{
v___x_3370_ = v_x_3308_;
v_isShared_3371_ = v_isSharedCheck_3386_;
goto v_resetjp_3369_;
}
else
{
lean_inc(v_vs_3368_);
lean_inc(v_ks_3367_);
lean_dec(v_x_3308_);
v___x_3370_ = lean_box(0);
v_isShared_3371_ = v_isSharedCheck_3386_;
goto v_resetjp_3369_;
}
v_resetjp_3369_:
{
lean_object* v___x_3373_; 
if (v_isShared_3371_ == 0)
{
v___x_3373_ = v___x_3370_;
goto v_reusejp_3372_;
}
else
{
lean_object* v_reuseFailAlloc_3385_; 
v_reuseFailAlloc_3385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3385_, 0, v_ks_3367_);
lean_ctor_set(v_reuseFailAlloc_3385_, 1, v_vs_3368_);
v___x_3373_ = v_reuseFailAlloc_3385_;
goto v_reusejp_3372_;
}
v_reusejp_3372_:
{
lean_object* v_newNode_3374_; size_t v___x_3375_; uint8_t v___x_3376_; 
v_newNode_3374_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(v___x_3373_, v_x_3311_, v_x_3312_);
v___x_3375_ = ((size_t)7ULL);
v___x_3376_ = lean_usize_dec_le(v___x_3375_, v_x_3310_);
if (v___x_3376_ == 0)
{
lean_object* v___x_3377_; lean_object* v___x_3378_; uint8_t v___x_3379_; 
v___x_3377_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_3374_);
v___x_3378_ = lean_unsigned_to_nat(4u);
v___x_3379_ = lean_nat_dec_lt(v___x_3377_, v___x_3378_);
lean_dec(v___x_3377_);
if (v___x_3379_ == 0)
{
lean_object* v_ks_3380_; lean_object* v_vs_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; 
v_ks_3380_ = lean_ctor_get(v_newNode_3374_, 0);
lean_inc_ref(v_ks_3380_);
v_vs_3381_ = lean_ctor_get(v_newNode_3374_, 1);
lean_inc_ref(v_vs_3381_);
lean_dec_ref(v_newNode_3374_);
v___x_3382_ = lean_unsigned_to_nat(0u);
v___x_3383_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Meta_getLevel_spec__0_spec__0_spec__1___redArg___closed__0);
v___x_3384_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_x_3310_, v_ks_3380_, v_vs_3381_, v___x_3382_, v___x_3383_);
lean_dec_ref(v_vs_3381_);
lean_dec_ref(v_ks_3380_);
return v___x_3384_;
}
else
{
return v_newNode_3374_;
}
}
else
{
return v_newNode_3374_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize(size_t v_depth_3387_, lean_object* v_keys_3388_, lean_object* v_vals_3389_, size_t v_i_3390_, lean_object* v_entries_3391_){
_start:
{
size_t v___x_3392_; uint8_t v___x_3393_; 
v___x_3392_ = lean_array_size(v_keys_3388_);
v___x_3393_ = lean_usize_dec_lt(v_i_3390_, v___x_3392_);
if (v___x_3393_ == 0)
{
return v_entries_3391_;
}
else
{
lean_object* v_k_3394_; lean_object* v_expr_3395_; uint64_t v_configKey_3396_; lean_object* v_v_3397_; uint64_t v___x_3398_; uint64_t v___x_3399_; size_t v_h_3400_; size_t v___x_3401_; size_t v___x_3402_; size_t v___x_3403_; size_t v___x_3404_; size_t v_h_3405_; lean_object* v___x_3406_; size_t v___x_3407_; 
v_k_3394_ = lean_array_uget_borrowed(v_keys_3388_, v_i_3390_);
v_expr_3395_ = lean_ctor_get(v_k_3394_, 0);
v_configKey_3396_ = lean_ctor_get_uint64(v_k_3394_, sizeof(void*)*1);
v_v_3397_ = lean_array_uget_borrowed(v_vals_3389_, v_i_3390_);
v___x_3398_ = l_Lean_Expr_hash(v_expr_3395_);
v___x_3399_ = lean_uint64_mix_hash(v___x_3398_, v_configKey_3396_);
v_h_3400_ = lean_uint64_to_usize(v___x_3399_);
v___x_3401_ = ((size_t)5ULL);
v___x_3402_ = ((size_t)1ULL);
v___x_3403_ = lean_usize_sub(v_depth_3387_, v___x_3402_);
v___x_3404_ = lean_usize_mul(v___x_3401_, v___x_3403_);
v_h_3405_ = lean_usize_shift_right(v_h_3400_, v___x_3404_);
lean_inc(v_v_3397_);
lean_inc(v_k_3394_);
v___x_3406_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_entries_3391_, v_h_3405_, v_depth_3387_, v_k_3394_, v_v_3397_);
v___x_3407_ = lean_usize_add(v_i_3390_, v___x_3402_);
v_i_3390_ = v___x_3407_;
v_entries_3391_ = v___x_3406_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize___boxed(lean_object* v_depth_3409_, lean_object* v_keys_3410_, lean_object* v_vals_3411_, lean_object* v_i_3412_, lean_object* v_entries_3413_){
_start:
{
size_t v_depth_boxed_3414_; size_t v_i_boxed_3415_; lean_object* v_res_3416_; 
v_depth_boxed_3414_ = lean_unbox_usize(v_depth_3409_);
lean_dec(v_depth_3409_);
v_i_boxed_3415_ = lean_unbox_usize(v_i_3412_);
lean_dec(v_i_3412_);
v_res_3416_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___usize(v_depth_boxed_3414_, v_keys_3410_, v_vals_3411_, v_i_boxed_3415_, v_entries_3413_);
lean_dec_ref(v_vals_3411_);
lean_dec_ref(v_keys_3410_);
return v_res_3416_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_depth_3417_, lean_object* v_keys_3418_, lean_object* v_vals_3419_, lean_object* v_i_3420_, lean_object* v_entries_3421_){
_start:
{
size_t v_depth_boxed_3422_; lean_object* v_res_3423_; 
v_depth_boxed_3422_ = lean_unbox_usize(v_depth_3417_);
lean_dec(v_depth_3417_);
v_res_3423_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_depth_boxed_3422_, v_keys_3418_, v_vals_3419_, v_i_3420_, v_entries_3421_);
lean_dec_ref(v_vals_3419_);
lean_dec_ref(v_keys_3418_);
return v_res_3423_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg___boxed(lean_object* v_x_3424_, lean_object* v_x_3425_, lean_object* v_x_3426_, lean_object* v_x_3427_, lean_object* v_x_3428_){
_start:
{
size_t v_x_3959__boxed_3429_; size_t v_x_3960__boxed_3430_; lean_object* v_res_3431_; 
v_x_3959__boxed_3429_ = lean_unbox_usize(v_x_3425_);
lean_dec(v_x_3425_);
v_x_3960__boxed_3430_ = lean_unbox_usize(v_x_3426_);
lean_dec(v_x_3426_);
v_res_3431_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_3424_, v_x_3959__boxed_3429_, v_x_3960__boxed_3430_, v_x_3427_, v_x_3428_);
return v_res_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(lean_object* v_x_3432_, lean_object* v_x_3433_, lean_object* v_x_3434_){
_start:
{
lean_object* v_expr_3435_; uint64_t v_configKey_3436_; uint64_t v___x_3437_; uint64_t v___x_3438_; size_t v___x_3439_; size_t v___x_3440_; lean_object* v___x_3441_; 
v_expr_3435_ = lean_ctor_get(v_x_3433_, 0);
v_configKey_3436_ = lean_ctor_get_uint64(v_x_3433_, sizeof(void*)*1);
v___x_3437_ = l_Lean_Expr_hash(v_expr_3435_);
v___x_3438_ = lean_uint64_mix_hash(v___x_3437_, v_configKey_3436_);
v___x_3439_ = lean_uint64_to_usize(v___x_3438_);
v___x_3440_ = ((size_t)1ULL);
v___x_3441_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_3432_, v___x_3439_, v___x_3440_, v_x_3433_, v_x_3434_);
return v___x_3441_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize(lean_object* v_keys_3442_, lean_object* v_vals_3443_, size_t v_i_3444_, lean_object* v_expr_3445_, uint64_t v_configKey_3446_){
_start:
{
size_t v___x_3447_; uint8_t v___x_3448_; 
v___x_3447_ = lean_array_size(v_keys_3442_);
v___x_3448_ = lean_usize_dec_lt(v_i_3444_, v___x_3447_);
if (v___x_3448_ == 0)
{
lean_object* v___x_3449_; 
v___x_3449_ = lean_box(0);
return v___x_3449_;
}
else
{
lean_object* v_k_x27_3450_; lean_object* v_expr_3451_; uint64_t v_configKey_3452_; uint64_t v___x_3453_; uint64_t v___x_3454_; uint64_t v___x_3455_; uint64_t v___x_3456_; uint8_t v___x_3457_; 
v_k_x27_3450_ = lean_array_uget_borrowed(v_keys_3442_, v_i_3444_);
v_expr_3451_ = lean_ctor_get(v_k_x27_3450_, 0);
v_configKey_3452_ = lean_ctor_get_uint64(v_k_x27_3450_, sizeof(void*)*1);
v___x_3453_ = l_Lean_Expr_hash(v_expr_3445_);
v___x_3454_ = lean_uint64_mix_hash(v___x_3453_, v_configKey_3446_);
v___x_3455_ = l_Lean_Expr_hash(v_expr_3451_);
v___x_3456_ = lean_uint64_mix_hash(v___x_3455_, v_configKey_3452_);
v___x_3457_ = lean_uint64_dec_eq(v___x_3454_, v___x_3456_);
if (v___x_3457_ == 0)
{
size_t v___x_3458_; size_t v___x_3459_; 
v___x_3458_ = ((size_t)1ULL);
v___x_3459_ = lean_usize_add(v_i_3444_, v___x_3458_);
v_i_3444_ = v___x_3459_;
goto _start;
}
else
{
lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; 
v___x_3461_ = lean_array_uget_borrowed(v_vals_3443_, v_i_3444_);
lean_inc(v___x_3461_);
lean_inc(v_k_x27_3450_);
v___x_3462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3462_, 0, v_k_x27_3450_);
lean_ctor_set(v___x_3462_, 1, v___x_3461_);
v___x_3463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3463_, 0, v___x_3462_);
return v___x_3463_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(lean_object* v_keys_3464_, lean_object* v_vals_3465_, lean_object* v_i_3466_, lean_object* v_expr_3467_, uint64_t v_configKey_3468_){
_start:
{
uint8_t v___x_3469_; 
v___x_3469_ = lean_is_scalar(v_i_3466_);
if (v___x_3469_ == 0)
{
lean_object* v___x_3470_; uint8_t v___x_3471_; 
v___x_3470_ = lean_array_get_size(v_keys_3464_);
v___x_3471_ = lean_nat_dec_lt(v_i_3466_, v___x_3470_);
if (v___x_3471_ == 0)
{
lean_object* v___x_3472_; 
lean_dec(v_i_3466_);
v___x_3472_ = lean_box(0);
return v___x_3472_;
}
else
{
lean_object* v_k_x27_3473_; lean_object* v_expr_3474_; uint64_t v_configKey_3475_; uint64_t v___x_3476_; uint64_t v___x_3477_; uint64_t v___x_3478_; uint64_t v___x_3479_; uint8_t v___x_3480_; 
v_k_x27_3473_ = lean_array_fget_borrowed(v_keys_3464_, v_i_3466_);
v_expr_3474_ = lean_ctor_get(v_k_x27_3473_, 0);
v_configKey_3475_ = lean_ctor_get_uint64(v_k_x27_3473_, sizeof(void*)*1);
v___x_3476_ = l_Lean_Expr_hash(v_expr_3467_);
v___x_3477_ = lean_uint64_mix_hash(v___x_3476_, v_configKey_3468_);
v___x_3478_ = l_Lean_Expr_hash(v_expr_3474_);
v___x_3479_ = lean_uint64_mix_hash(v___x_3478_, v_configKey_3475_);
v___x_3480_ = lean_uint64_dec_eq(v___x_3477_, v___x_3479_);
if (v___x_3480_ == 0)
{
lean_object* v___x_3481_; lean_object* v___x_3482_; 
v___x_3481_ = lean_unsigned_to_nat(1u);
v___x_3482_ = lean_nat_add(v_i_3466_, v___x_3481_);
lean_dec(v_i_3466_);
v_i_3466_ = v___x_3482_;
goto _start;
}
else
{
lean_object* v___x_3484_; lean_object* v___x_3485_; lean_object* v___x_3486_; 
v___x_3484_ = lean_array_fget_borrowed(v_vals_3465_, v_i_3466_);
lean_dec(v_i_3466_);
lean_inc(v___x_3484_);
lean_inc(v_k_x27_3473_);
v___x_3485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3485_, 0, v_k_x27_3473_);
lean_ctor_set(v___x_3485_, 1, v___x_3484_);
v___x_3486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3486_, 0, v___x_3485_);
return v___x_3486_;
}
}
}
else
{
size_t v___x_3487_; lean_object* v___x_3488_; 
v___x_3487_ = lean_usize_of_nat(v_i_3466_);
lean_dec(v_i_3466_);
v___x_3488_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize(v_keys_3464_, v_vals_3465_, v___x_3487_, v_expr_3467_, v_configKey_3468_);
return v___x_3488_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize___boxed(lean_object* v_keys_3489_, lean_object* v_vals_3490_, lean_object* v_i_3491_, lean_object* v_expr_3492_, lean_object* v_configKey_3493_){
_start:
{
size_t v_i_boxed_3494_; uint64_t v_configKey_4206__boxed_3495_; lean_object* v_res_3496_; 
v_i_boxed_3494_ = lean_unbox_usize(v_i_3491_);
lean_dec(v_i_3491_);
v_configKey_4206__boxed_3495_ = lean_unbox_uint64(v_configKey_3493_);
lean_dec_ref(v_configKey_3493_);
v_res_3496_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___usize(v_keys_3489_, v_vals_3490_, v_i_boxed_3494_, v_expr_3492_, v_configKey_4206__boxed_3495_);
lean_dec_ref(v_expr_3492_);
lean_dec_ref(v_vals_3490_);
lean_dec_ref(v_keys_3489_);
return v_res_3496_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg___boxed(lean_object* v_keys_3497_, lean_object* v_vals_3498_, lean_object* v_i_3499_, lean_object* v_expr_3500_, lean_object* v_configKey_3501_){
_start:
{
uint64_t v_configKey_4224__boxed_3502_; lean_object* v_res_3503_; 
v_configKey_4224__boxed_3502_ = lean_unbox_uint64(v_configKey_3501_);
lean_dec_ref(v_configKey_3501_);
v_res_3503_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(v_keys_3497_, v_vals_3498_, v_i_3499_, v_expr_3500_, v_configKey_4224__boxed_3502_);
lean_dec_ref(v_expr_3500_);
lean_dec_ref(v_vals_3498_);
lean_dec_ref(v_keys_3497_);
return v_res_3503_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(lean_object* v_x_3504_, size_t v_x_3505_, lean_object* v_x_3506_){
_start:
{
if (lean_obj_tag(v_x_3504_) == 0)
{
lean_object* v_es_3507_; lean_object* v___x_3508_; size_t v___x_3509_; size_t v___x_3510_; lean_object* v_j_3511_; lean_object* v___x_3512_; 
v_es_3507_ = lean_ctor_get(v_x_3504_, 0);
v___x_3508_ = lean_box(2);
v___x_3509_ = ((size_t)31ULL);
v___x_3510_ = lean_usize_land(v_x_3505_, v___x_3509_);
v_j_3511_ = lean_usize_to_nat(v___x_3510_);
v___x_3512_ = lean_array_get_borrowed(v___x_3508_, v_es_3507_, v_j_3511_);
lean_dec(v_j_3511_);
switch(lean_obj_tag(v___x_3512_))
{
case 0:
{
lean_object* v_key_3513_; lean_object* v_val_3514_; lean_object* v_expr_3515_; uint64_t v_configKey_3516_; lean_object* v_expr_3517_; uint64_t v_configKey_3518_; uint64_t v___x_3519_; uint64_t v___x_3520_; uint64_t v___x_3521_; uint64_t v___x_3522_; uint8_t v___x_3523_; 
v_key_3513_ = lean_ctor_get(v___x_3512_, 0);
v_val_3514_ = lean_ctor_get(v___x_3512_, 1);
v_expr_3515_ = lean_ctor_get(v_x_3506_, 0);
v_configKey_3516_ = lean_ctor_get_uint64(v_x_3506_, sizeof(void*)*1);
v_expr_3517_ = lean_ctor_get(v_key_3513_, 0);
v_configKey_3518_ = lean_ctor_get_uint64(v_key_3513_, sizeof(void*)*1);
v___x_3519_ = l_Lean_Expr_hash(v_expr_3515_);
v___x_3520_ = lean_uint64_mix_hash(v___x_3519_, v_configKey_3516_);
v___x_3521_ = l_Lean_Expr_hash(v_expr_3517_);
v___x_3522_ = lean_uint64_mix_hash(v___x_3521_, v_configKey_3518_);
v___x_3523_ = lean_uint64_dec_eq(v___x_3520_, v___x_3522_);
if (v___x_3523_ == 0)
{
lean_object* v___x_3524_; 
v___x_3524_ = lean_box(0);
return v___x_3524_;
}
else
{
lean_object* v___x_3525_; lean_object* v___x_3526_; 
lean_inc(v_val_3514_);
lean_inc(v_key_3513_);
v___x_3525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3525_, 0, v_key_3513_);
lean_ctor_set(v___x_3525_, 1, v_val_3514_);
v___x_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3526_, 0, v___x_3525_);
return v___x_3526_;
}
}
case 1:
{
lean_object* v_node_3527_; size_t v___x_3528_; size_t v___x_3529_; 
v_node_3527_ = lean_ctor_get(v___x_3512_, 0);
v___x_3528_ = ((size_t)5ULL);
v___x_3529_ = lean_usize_shift_right(v_x_3505_, v___x_3528_);
v_x_3504_ = v_node_3527_;
v_x_3505_ = v___x_3529_;
goto _start;
}
default: 
{
lean_object* v___x_3531_; 
v___x_3531_ = lean_box(0);
return v___x_3531_;
}
}
}
else
{
lean_object* v_ks_3532_; lean_object* v_vs_3533_; lean_object* v___f_3534_; uint64_t v___f_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; 
v_ks_3532_ = lean_ctor_get(v_x_3504_, 0);
v_vs_3533_ = lean_ctor_get(v_x_3504_, 1);
v___f_3534_ = lean_ctor_get(v_x_3506_, 0);
v___f_3535_ = lean_ctor_get_uint64(v_x_3506_, sizeof(void*)*1);
v___x_3536_ = lean_unsigned_to_nat(0u);
v___x_3537_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(v_ks_3532_, v_vs_3533_, v___x_3536_, v___f_3534_, v___f_3535_);
return v___x_3537_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg___boxed(lean_object* v_x_3538_, lean_object* v_x_3539_, lean_object* v_x_3540_){
_start:
{
size_t v_x_4288__boxed_3541_; lean_object* v_res_3542_; 
v_x_4288__boxed_3541_ = lean_unbox_usize(v_x_3539_);
lean_dec(v_x_3539_);
v_res_3542_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_3538_, v_x_4288__boxed_3541_, v_x_3540_);
lean_dec_ref(v_x_3540_);
lean_dec_ref(v_x_3538_);
return v_res_3542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(lean_object* v_x_3543_, lean_object* v_x_3544_){
_start:
{
lean_object* v_expr_3545_; uint64_t v_configKey_3546_; uint64_t v___x_3547_; uint64_t v___x_3548_; size_t v___x_3549_; lean_object* v___x_3550_; 
v_expr_3545_ = lean_ctor_get(v_x_3544_, 0);
v_configKey_3546_ = lean_ctor_get_uint64(v_x_3544_, sizeof(void*)*1);
v___x_3547_ = l_Lean_Expr_hash(v_expr_3545_);
v___x_3548_ = lean_uint64_mix_hash(v___x_3547_, v_configKey_3546_);
v___x_3549_ = lean_uint64_to_usize(v___x_3548_);
v___x_3550_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_3543_, v___x_3549_, v_x_3544_);
return v___x_3550_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg___boxed(lean_object* v_x_3551_, lean_object* v_x_3552_){
_start:
{
lean_object* v_res_3553_; 
v_res_3553_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_x_3551_, v_x_3552_);
lean_dec_ref(v_x_3552_);
lean_dec_ref(v_x_3551_);
return v_res_3553_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize(lean_object* v_xs_3554_, lean_object* v_expr_3555_, uint64_t v_configKey_3556_, size_t v_i_3557_){
_start:
{
lean_object* v_i_3558_; size_t v___x_3559_; uint8_t v___x_3560_; 
v_i_3558_ = lean_usize_to_nat(v_i_3557_);
v___x_3559_ = lean_array_size(v_xs_3554_);
v___x_3560_ = lean_usize_dec_lt(v_i_3557_, v___x_3559_);
if (v___x_3560_ == 0)
{
lean_object* v___x_3561_; 
lean_dec(v_i_3558_);
v___x_3561_ = lean_box(0);
return v___x_3561_;
}
else
{
lean_object* v___x_3562_; lean_object* v_expr_3563_; uint64_t v_configKey_3564_; uint64_t v___x_3565_; uint64_t v___x_3566_; uint64_t v___x_3567_; uint64_t v___x_3568_; uint8_t v___x_3569_; 
v___x_3562_ = lean_array_uget_borrowed(v_xs_3554_, v_i_3557_);
v_expr_3563_ = lean_ctor_get(v___x_3562_, 0);
v_configKey_3564_ = lean_ctor_get_uint64(v___x_3562_, sizeof(void*)*1);
v___x_3565_ = l_Lean_Expr_hash(v_expr_3563_);
v___x_3566_ = lean_uint64_mix_hash(v___x_3565_, v_configKey_3564_);
v___x_3567_ = l_Lean_Expr_hash(v_expr_3555_);
v___x_3568_ = lean_uint64_mix_hash(v___x_3567_, v_configKey_3556_);
v___x_3569_ = lean_uint64_dec_eq(v___x_3566_, v___x_3568_);
if (v___x_3569_ == 0)
{
size_t v___x_3570_; size_t v___x_3571_; 
lean_dec(v_i_3558_);
v___x_3570_ = ((size_t)1ULL);
v___x_3571_ = lean_usize_add(v_i_3557_, v___x_3570_);
v_i_3557_ = v___x_3571_;
goto _start;
}
else
{
lean_object* v___x_3573_; 
v___x_3573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3573_, 0, v_i_3558_);
return v___x_3573_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat(lean_object* v_xs_3574_, lean_object* v_expr_3575_, uint64_t v_configKey_3576_, lean_object* v_i_3577_){
_start:
{
uint8_t v___x_3578_; 
v___x_3578_ = lean_is_scalar(v_i_3577_);
if (v___x_3578_ == 0)
{
lean_object* v___x_3579_; uint8_t v___x_3580_; 
v___x_3579_ = lean_array_get_size(v_xs_3574_);
v___x_3580_ = lean_nat_dec_lt(v_i_3577_, v___x_3579_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; 
lean_dec(v_i_3577_);
v___x_3581_ = lean_box(0);
return v___x_3581_;
}
else
{
lean_object* v___x_3582_; lean_object* v_expr_3583_; uint64_t v_configKey_3584_; uint64_t v___x_3585_; uint64_t v___x_3586_; uint64_t v___x_3587_; uint64_t v___x_3588_; uint8_t v___x_3589_; 
v___x_3582_ = lean_array_fget_borrowed(v_xs_3574_, v_i_3577_);
v_expr_3583_ = lean_ctor_get(v___x_3582_, 0);
v_configKey_3584_ = lean_ctor_get_uint64(v___x_3582_, sizeof(void*)*1);
v___x_3585_ = l_Lean_Expr_hash(v_expr_3583_);
v___x_3586_ = lean_uint64_mix_hash(v___x_3585_, v_configKey_3584_);
v___x_3587_ = l_Lean_Expr_hash(v_expr_3575_);
v___x_3588_ = lean_uint64_mix_hash(v___x_3587_, v_configKey_3576_);
v___x_3589_ = lean_uint64_dec_eq(v___x_3586_, v___x_3588_);
if (v___x_3589_ == 0)
{
lean_object* v___x_3590_; lean_object* v___x_3591_; 
v___x_3590_ = lean_unsigned_to_nat(1u);
v___x_3591_ = lean_nat_add(v_i_3577_, v___x_3590_);
lean_dec(v_i_3577_);
v_i_3577_ = v___x_3591_;
goto _start;
}
else
{
lean_object* v___x_3593_; 
v___x_3593_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3593_, 0, v_i_3577_);
return v___x_3593_;
}
}
}
else
{
size_t v___x_3594_; lean_object* v___x_3595_; 
v___x_3594_ = lean_usize_of_nat(v_i_3577_);
lean_dec(v_i_3577_);
v___x_3595_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize(v_xs_3574_, v_expr_3575_, v_configKey_3576_, v___x_3594_);
return v___x_3595_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize___boxed(lean_object* v_xs_3596_, lean_object* v_expr_3597_, lean_object* v_configKey_3598_, lean_object* v_i_3599_){
_start:
{
uint64_t v_configKey_4410__boxed_3600_; size_t v_i_boxed_3601_; lean_object* v_res_3602_; 
v_configKey_4410__boxed_3600_ = lean_unbox_uint64(v_configKey_3598_);
lean_dec_ref(v_configKey_3598_);
v_i_boxed_3601_ = lean_unbox_usize(v_i_3599_);
lean_dec(v_i_3599_);
v_res_3602_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___usize(v_xs_3596_, v_expr_3597_, v_configKey_4410__boxed_3600_, v_i_boxed_3601_);
lean_dec_ref(v_expr_3597_);
lean_dec_ref(v_xs_3596_);
return v_res_3602_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat___boxed(lean_object* v_xs_3603_, lean_object* v_expr_3604_, lean_object* v_configKey_3605_, lean_object* v_i_3606_){
_start:
{
uint64_t v_configKey_4427__boxed_3607_; lean_object* v_res_3608_; 
v_configKey_4427__boxed_3607_ = lean_unbox_uint64(v_configKey_3605_);
lean_dec_ref(v_configKey_3605_);
v_res_3608_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat(v_xs_3603_, v_expr_3604_, v_configKey_4427__boxed_3607_, v_i_3606_);
lean_dec_ref(v_expr_3604_);
lean_dec_ref(v_xs_3603_);
return v_res_3608_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(lean_object* v_xs_3609_, lean_object* v_v_3610_){
_start:
{
lean_object* v___f_3611_; uint64_t v___f_3612_; lean_object* v___x_3613_; lean_object* v___x_3614_; 
v___f_3611_ = lean_ctor_get(v_v_3610_, 0);
v___f_3612_ = lean_ctor_get_uint64(v_v_3610_, sizeof(void*)*1);
v___x_3613_ = lean_unsigned_to_nat(0u);
v___x_3614_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat(v_xs_3609_, v___f_3611_, v___f_3612_, v___x_3613_);
return v___x_3614_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9___boxed(lean_object* v_xs_3615_, lean_object* v_v_3616_){
_start:
{
lean_object* v_res_3617_; 
v_res_3617_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(v_xs_3615_, v_v_3616_);
lean_dec_ref(v_v_3616_);
lean_dec_ref(v_xs_3615_);
return v_res_3617_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(lean_object* v_x_3618_, size_t v_x_3619_, lean_object* v_x_3620_){
_start:
{
if (lean_obj_tag(v_x_3618_) == 0)
{
lean_object* v_es_3621_; lean_object* v___x_3622_; size_t v___x_3623_; size_t v___x_3624_; lean_object* v_j_3625_; lean_object* v_entry_3626_; 
v_es_3621_ = lean_ctor_get(v_x_3618_, 0);
v___x_3622_ = lean_box(2);
v___x_3623_ = ((size_t)31ULL);
v___x_3624_ = lean_usize_land(v_x_3619_, v___x_3623_);
v_j_3625_ = lean_usize_to_nat(v___x_3624_);
v_entry_3626_ = lean_array_get(v___x_3622_, v_es_3621_, v_j_3625_);
switch(lean_obj_tag(v_entry_3626_))
{
case 0:
{
lean_object* v_key_3627_; lean_object* v_expr_3628_; uint64_t v_configKey_3629_; lean_object* v_expr_3630_; uint64_t v_configKey_3631_; uint64_t v___x_3632_; uint64_t v___x_3633_; uint64_t v___x_3634_; uint64_t v___x_3635_; uint8_t v___x_3636_; 
v_key_3627_ = lean_ctor_get(v_entry_3626_, 0);
lean_inc(v_key_3627_);
lean_dec_ref_known(v_entry_3626_, 2);
v_expr_3628_ = lean_ctor_get(v_x_3620_, 0);
v_configKey_3629_ = lean_ctor_get_uint64(v_x_3620_, sizeof(void*)*1);
v_expr_3630_ = lean_ctor_get(v_key_3627_, 0);
lean_inc_ref(v_expr_3630_);
v_configKey_3631_ = lean_ctor_get_uint64(v_key_3627_, sizeof(void*)*1);
lean_dec(v_key_3627_);
v___x_3632_ = l_Lean_Expr_hash(v_expr_3628_);
v___x_3633_ = lean_uint64_mix_hash(v___x_3632_, v_configKey_3629_);
v___x_3634_ = l_Lean_Expr_hash(v_expr_3630_);
lean_dec_ref(v_expr_3630_);
v___x_3635_ = lean_uint64_mix_hash(v___x_3634_, v_configKey_3631_);
v___x_3636_ = lean_uint64_dec_eq(v___x_3633_, v___x_3635_);
if (v___x_3636_ == 0)
{
lean_dec(v_j_3625_);
return v_x_3618_;
}
else
{
lean_object* v___x_3638_; uint8_t v_isShared_3639_; uint8_t v_isSharedCheck_3644_; 
lean_inc_ref(v_es_3621_);
v_isSharedCheck_3644_ = !lean_is_exclusive(v_x_3618_);
if (v_isSharedCheck_3644_ == 0)
{
lean_object* v_unused_3645_; 
v_unused_3645_ = lean_ctor_get(v_x_3618_, 0);
lean_dec(v_unused_3645_);
v___x_3638_ = v_x_3618_;
v_isShared_3639_ = v_isSharedCheck_3644_;
goto v_resetjp_3637_;
}
else
{
lean_dec(v_x_3618_);
v___x_3638_ = lean_box(0);
v_isShared_3639_ = v_isSharedCheck_3644_;
goto v_resetjp_3637_;
}
v_resetjp_3637_:
{
lean_object* v___x_3640_; lean_object* v___x_3642_; 
v___x_3640_ = lean_array_set(v_es_3621_, v_j_3625_, v___x_3622_);
lean_dec(v_j_3625_);
if (v_isShared_3639_ == 0)
{
lean_ctor_set(v___x_3638_, 0, v___x_3640_);
v___x_3642_ = v___x_3638_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v___x_3640_);
v___x_3642_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
return v___x_3642_;
}
}
}
}
case 1:
{
lean_object* v___x_3647_; uint8_t v_isShared_3648_; uint8_t v_isSharedCheck_3680_; 
lean_inc_ref(v_es_3621_);
v_isSharedCheck_3680_ = !lean_is_exclusive(v_x_3618_);
if (v_isSharedCheck_3680_ == 0)
{
lean_object* v_unused_3681_; 
v_unused_3681_ = lean_ctor_get(v_x_3618_, 0);
lean_dec(v_unused_3681_);
v___x_3647_ = v_x_3618_;
v_isShared_3648_ = v_isSharedCheck_3680_;
goto v_resetjp_3646_;
}
else
{
lean_dec(v_x_3618_);
v___x_3647_ = lean_box(0);
v_isShared_3648_ = v_isSharedCheck_3680_;
goto v_resetjp_3646_;
}
v_resetjp_3646_:
{
lean_object* v_node_3649_; lean_object* v___x_3651_; uint8_t v_isShared_3652_; uint8_t v_isSharedCheck_3679_; 
v_node_3649_ = lean_ctor_get(v_entry_3626_, 0);
v_isSharedCheck_3679_ = !lean_is_exclusive(v_entry_3626_);
if (v_isSharedCheck_3679_ == 0)
{
v___x_3651_ = v_entry_3626_;
v_isShared_3652_ = v_isSharedCheck_3679_;
goto v_resetjp_3650_;
}
else
{
lean_inc(v_node_3649_);
lean_dec(v_entry_3626_);
v___x_3651_ = lean_box(0);
v_isShared_3652_ = v_isSharedCheck_3679_;
goto v_resetjp_3650_;
}
v_resetjp_3650_:
{
size_t v___x_3653_; lean_object* v_entries_3654_; size_t v___x_3655_; lean_object* v_newNode_3656_; lean_object* v___x_3657_; 
v___x_3653_ = ((size_t)5ULL);
v_entries_3654_ = lean_array_set(v_es_3621_, v_j_3625_, v___x_3622_);
v___x_3655_ = lean_usize_shift_right(v_x_3619_, v___x_3653_);
v_newNode_3656_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_node_3649_, v___x_3655_, v_x_3620_);
lean_inc_ref(v_newNode_3656_);
v___x_3657_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_3656_);
if (lean_obj_tag(v___x_3657_) == 0)
{
lean_object* v___x_3659_; 
if (v_isShared_3652_ == 0)
{
lean_ctor_set(v___x_3651_, 0, v_newNode_3656_);
v___x_3659_ = v___x_3651_;
goto v_reusejp_3658_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v_newNode_3656_);
v___x_3659_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3658_;
}
v_reusejp_3658_:
{
lean_object* v___x_3660_; lean_object* v___x_3662_; 
v___x_3660_ = lean_array_set(v_entries_3654_, v_j_3625_, v___x_3659_);
lean_dec(v_j_3625_);
if (v_isShared_3648_ == 0)
{
lean_ctor_set(v___x_3647_, 0, v___x_3660_);
v___x_3662_ = v___x_3647_;
goto v_reusejp_3661_;
}
else
{
lean_object* v_reuseFailAlloc_3663_; 
v_reuseFailAlloc_3663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3663_, 0, v___x_3660_);
v___x_3662_ = v_reuseFailAlloc_3663_;
goto v_reusejp_3661_;
}
v_reusejp_3661_:
{
return v___x_3662_;
}
}
}
else
{
lean_object* v_val_3665_; lean_object* v_fst_3666_; lean_object* v_snd_3667_; lean_object* v___x_3669_; uint8_t v_isShared_3670_; uint8_t v_isSharedCheck_3678_; 
lean_dec_ref(v_newNode_3656_);
lean_del_object(v___x_3651_);
v_val_3665_ = lean_ctor_get(v___x_3657_, 0);
lean_inc(v_val_3665_);
lean_dec_ref_known(v___x_3657_, 1);
v_fst_3666_ = lean_ctor_get(v_val_3665_, 0);
v_snd_3667_ = lean_ctor_get(v_val_3665_, 1);
v_isSharedCheck_3678_ = !lean_is_exclusive(v_val_3665_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3669_ = v_val_3665_;
v_isShared_3670_ = v_isSharedCheck_3678_;
goto v_resetjp_3668_;
}
else
{
lean_inc(v_snd_3667_);
lean_inc(v_fst_3666_);
lean_dec(v_val_3665_);
v___x_3669_ = lean_box(0);
v_isShared_3670_ = v_isSharedCheck_3678_;
goto v_resetjp_3668_;
}
v_resetjp_3668_:
{
lean_object* v___x_3672_; 
if (v_isShared_3670_ == 0)
{
v___x_3672_ = v___x_3669_;
goto v_reusejp_3671_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v_fst_3666_);
lean_ctor_set(v_reuseFailAlloc_3677_, 1, v_snd_3667_);
v___x_3672_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3671_;
}
v_reusejp_3671_:
{
lean_object* v___x_3673_; lean_object* v___x_3675_; 
v___x_3673_ = lean_array_set(v_entries_3654_, v_j_3625_, v___x_3672_);
lean_dec(v_j_3625_);
if (v_isShared_3648_ == 0)
{
lean_ctor_set(v___x_3647_, 0, v___x_3673_);
v___x_3675_ = v___x_3647_;
goto v_reusejp_3674_;
}
else
{
lean_object* v_reuseFailAlloc_3676_; 
v_reuseFailAlloc_3676_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3676_, 0, v___x_3673_);
v___x_3675_ = v_reuseFailAlloc_3676_;
goto v_reusejp_3674_;
}
v_reusejp_3674_:
{
return v___x_3675_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_3625_);
return v_x_3618_;
}
}
}
else
{
lean_object* v_ks_3682_; lean_object* v_vs_3683_; lean_object* v___x_3685_; uint8_t v_isShared_3686_; uint8_t v_isSharedCheck_3697_; 
v_ks_3682_ = lean_ctor_get(v_x_3618_, 0);
v_vs_3683_ = lean_ctor_get(v_x_3618_, 1);
v_isSharedCheck_3697_ = !lean_is_exclusive(v_x_3618_);
if (v_isSharedCheck_3697_ == 0)
{
v___x_3685_ = v_x_3618_;
v_isShared_3686_ = v_isSharedCheck_3697_;
goto v_resetjp_3684_;
}
else
{
lean_inc(v_vs_3683_);
lean_inc(v_ks_3682_);
lean_dec(v_x_3618_);
v___x_3685_ = lean_box(0);
v_isShared_3686_ = v_isSharedCheck_3697_;
goto v_resetjp_3684_;
}
v_resetjp_3684_:
{
lean_object* v___x_3687_; 
v___x_3687_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9(v_ks_3682_, v_x_3620_);
if (lean_obj_tag(v___x_3687_) == 0)
{
lean_object* v___x_3689_; 
if (v_isShared_3686_ == 0)
{
v___x_3689_ = v___x_3685_;
goto v_reusejp_3688_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_ks_3682_);
lean_ctor_set(v_reuseFailAlloc_3690_, 1, v_vs_3683_);
v___x_3689_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3688_;
}
v_reusejp_3688_:
{
return v___x_3689_;
}
}
else
{
lean_object* v_val_3691_; lean_object* v_keys_x27_3692_; lean_object* v_vals_x27_3693_; lean_object* v___x_3695_; 
v_val_3691_ = lean_ctor_get(v___x_3687_, 0);
lean_inc_n(v_val_3691_, 2);
lean_dec_ref_known(v___x_3687_, 1);
v_keys_x27_3692_ = l_Array_eraseIdx___redArg(v_ks_3682_, v_val_3691_);
v_vals_x27_3693_ = l_Array_eraseIdx___redArg(v_vs_3683_, v_val_3691_);
if (v_isShared_3686_ == 0)
{
lean_ctor_set(v___x_3685_, 1, v_vals_x27_3693_);
lean_ctor_set(v___x_3685_, 0, v_keys_x27_3692_);
v___x_3695_ = v___x_3685_;
goto v_reusejp_3694_;
}
else
{
lean_object* v_reuseFailAlloc_3696_; 
v_reuseFailAlloc_3696_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3696_, 0, v_keys_x27_3692_);
lean_ctor_set(v_reuseFailAlloc_3696_, 1, v_vals_x27_3693_);
v___x_3695_ = v_reuseFailAlloc_3696_;
goto v_reusejp_3694_;
}
v_reusejp_3694_:
{
return v___x_3695_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg___boxed(lean_object* v_x_3698_, lean_object* v_x_3699_, lean_object* v_x_3700_){
_start:
{
size_t v_x_4492__boxed_3701_; lean_object* v_res_3702_; 
v_x_4492__boxed_3701_ = lean_unbox_usize(v_x_3699_);
lean_dec(v_x_3699_);
v_res_3702_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_3698_, v_x_4492__boxed_3701_, v_x_3700_);
lean_dec_ref(v_x_3700_);
return v_res_3702_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(lean_object* v_x_3703_, lean_object* v_x_3704_){
_start:
{
lean_object* v_expr_3705_; uint64_t v_configKey_3706_; uint64_t v___x_3707_; uint64_t v___x_3708_; size_t v_h_3709_; lean_object* v___x_3710_; 
v_expr_3705_ = lean_ctor_get(v_x_3704_, 0);
v_configKey_3706_ = lean_ctor_get_uint64(v_x_3704_, sizeof(void*)*1);
v___x_3707_ = l_Lean_Expr_hash(v_expr_3705_);
v___x_3708_ = lean_uint64_mix_hash(v___x_3707_, v_configKey_3706_);
v_h_3709_ = lean_uint64_to_usize(v___x_3708_);
v___x_3710_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_3703_, v_h_3709_, v_x_3704_);
return v___x_3710_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg___boxed(lean_object* v_x_3711_, lean_object* v_x_3712_){
_start:
{
lean_object* v_res_3713_; 
v_res_3713_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_x_3711_, v_x_3712_);
lean_dec_ref(v_x_3712_);
return v_res_3713_;
}
}
static lean_object* _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1(void){
_start:
{
lean_object* v___x_3715_; lean_object* v___x_3716_; 
v___x_3715_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__0));
v___x_3716_ = l_Lean_stringToMessageData(v___x_3715_);
return v___x_3716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(lean_object* v_e_3717_, lean_object* v_a_3718_, lean_object* v_a_3719_, lean_object* v_a_3720_, lean_object* v_a_3721_){
_start:
{
switch(lean_obj_tag(v_e_3717_))
{
case 0:
{
lean_object* v_deBruijnIndex_3723_; lean_object* v___x_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; 
v_deBruijnIndex_3723_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_deBruijnIndex_3723_);
lean_dec_ref_known(v_e_3717_, 1);
v___x_3724_ = lean_obj_once(&l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1, &l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1_once, _init_l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___closed__1);
v___x_3725_ = l_Lean_mkBVar(v_deBruijnIndex_3723_);
v___x_3726_ = l_Lean_MessageData_ofExpr(v___x_3725_);
v___x_3727_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3727_, 0, v___x_3724_);
lean_ctor_set(v___x_3727_, 1, v___x_3726_);
v___x_3728_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_3727_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_3728_;
}
case 1:
{
lean_object* v_fvarId_3729_; lean_object* v___x_3730_; 
v_fvarId_3729_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_fvarId_3729_);
lean_dec_ref_known(v_e_3717_, 1);
v___x_3730_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_3729_, v_a_3718_, v_a_3720_, v_a_3721_);
return v___x_3730_;
}
case 2:
{
lean_object* v_mvarId_3731_; lean_object* v___x_3732_; 
v_mvarId_3731_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_mvarId_3731_);
lean_dec_ref_known(v_e_3717_, 1);
v___x_3732_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_3731_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_3732_;
}
case 3:
{
lean_object* v_u_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; lean_object* v___x_3736_; 
v_u_3733_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_u_3733_);
lean_dec_ref_known(v_e_3717_, 1);
v___x_3734_ = l_Lean_Level_succ___override(v_u_3733_);
v___x_3735_ = l_Lean_mkSort(v___x_3734_);
v___x_3736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
return v___x_3736_;
}
case 4:
{
lean_object* v_us_3737_; 
v_us_3737_ = lean_ctor_get(v_e_3717_, 1);
lean_inc(v_us_3737_);
if (lean_obj_tag(v_us_3737_) == 0)
{
lean_object* v_declName_3738_; lean_object* v___x_3739_; 
v_declName_3738_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_declName_3738_);
lean_dec_ref_known(v_e_3717_, 2);
v___x_3739_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3738_, v_us_3737_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_3739_;
}
else
{
lean_object* v_declName_3740_; uint8_t v_cacheInferType_3741_; 
v_declName_3740_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_declName_3740_);
v_cacheInferType_3741_ = lean_ctor_get_uint8(v_a_3718_, sizeof(void*)*7 + 3);
if (v_cacheInferType_3741_ == 0)
{
lean_dec_ref_known(v_e_3717_, 2);
goto v___jp_3742_;
}
else
{
uint8_t v___x_3758_; 
v___x_3758_ = l_Lean_Expr_hasMVar(v_e_3717_);
if (v___x_3758_ == 0)
{
lean_object* v___x_3759_; 
v___x_3759_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3717_, v_a_3718_);
if (lean_obj_tag(v___x_3759_) == 0)
{
lean_object* v_a_3760_; lean_object* v___x_3762_; uint8_t v_isShared_3763_; uint8_t v_isSharedCheck_3865_; 
v_a_3760_ = lean_ctor_get(v___x_3759_, 0);
v_isSharedCheck_3865_ = !lean_is_exclusive(v___x_3759_);
if (v_isSharedCheck_3865_ == 0)
{
v___x_3762_ = v___x_3759_;
v_isShared_3763_ = v_isSharedCheck_3865_;
goto v_resetjp_3761_;
}
else
{
lean_inc(v_a_3760_);
lean_dec(v___x_3759_);
v___x_3762_ = lean_box(0);
v_isShared_3763_ = v_isSharedCheck_3865_;
goto v_resetjp_3761_;
}
v_resetjp_3761_:
{
lean_object* v___x_3819_; lean_object* v_cache_3820_; lean_object* v_inferType_3821_; lean_object* v___x_3822_; 
v___x_3819_ = lean_st_ref_get(v_a_3719_);
v_cache_3820_ = lean_ctor_get(v___x_3819_, 1);
lean_inc_ref(v_cache_3820_);
lean_dec(v___x_3819_);
v_inferType_3821_ = lean_ctor_get(v_cache_3820_, 0);
lean_inc_ref(v_inferType_3821_);
lean_dec_ref(v_cache_3820_);
v___x_3822_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3821_, v_a_3760_);
if (lean_obj_tag(v___x_3822_) == 1)
{
lean_object* v_val_3823_; lean_object* v_fst_3824_; lean_object* v_snd_3825_; lean_object* v_expr_3826_; uint64_t v_configKey_3827_; lean_object* v_expr_3828_; uint64_t v_configKey_3829_; uint8_t v___x_3830_; 
v_val_3823_ = lean_ctor_get(v___x_3822_, 0);
lean_inc(v_val_3823_);
lean_dec_ref_known(v___x_3822_, 1);
v_fst_3824_ = lean_ctor_get(v_val_3823_, 0);
lean_inc(v_fst_3824_);
v_snd_3825_ = lean_ctor_get(v_val_3823_, 1);
lean_inc(v_snd_3825_);
lean_dec(v_val_3823_);
v_expr_3826_ = lean_ctor_get(v_a_3760_, 0);
v_configKey_3827_ = lean_ctor_get_uint64(v_a_3760_, sizeof(void*)*1);
v_expr_3828_ = lean_ctor_get(v_fst_3824_, 0);
lean_inc_ref(v_expr_3828_);
v_configKey_3829_ = lean_ctor_get_uint64(v_fst_3824_, sizeof(void*)*1);
lean_dec(v_fst_3824_);
v___x_3830_ = lean_uint64_dec_eq(v_configKey_3827_, v_configKey_3829_);
if (v___x_3830_ == 0)
{
lean_dec_ref(v_expr_3828_);
lean_dec(v_snd_3825_);
lean_dec_ref(v_inferType_3821_);
lean_del_object(v___x_3762_);
goto v___jp_3805_;
}
else
{
size_t v___x_3831_; uint8_t v___x_3832_; 
v___x_3831_ = ((size_t)64ULL);
v___x_3832_ = lean_expr_equal_budgeted(v_expr_3826_, v_expr_3828_, v___x_3831_);
lean_dec_ref(v_expr_3828_);
switch(v___x_3832_)
{
case 0:
{
lean_dec(v_snd_3825_);
lean_dec_ref(v_inferType_3821_);
lean_del_object(v___x_3762_);
goto v___jp_3805_;
}
case 1:
{
lean_object* v___x_3834_; 
lean_dec_ref(v_inferType_3821_);
lean_dec(v_a_3760_);
lean_dec(v_declName_3740_);
lean_dec(v_us_3737_);
if (v_isShared_3763_ == 0)
{
lean_ctor_set(v___x_3762_, 0, v_snd_3825_);
v___x_3834_ = v___x_3762_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v_snd_3825_);
v___x_3834_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
return v___x_3834_;
}
}
default: 
{
lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v_cache_3838_; lean_object* v_mctx_3839_; lean_object* v_zetaDeltaFVarIds_3840_; lean_object* v_postponed_3841_; lean_object* v_diag_3842_; lean_object* v___x_3844_; uint8_t v_isShared_3845_; uint8_t v_isSharedCheck_3864_; 
lean_dec(v_snd_3825_);
lean_del_object(v___x_3762_);
v___x_3836_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3821_, v_a_3760_);
v___x_3837_ = lean_st_ref_take(v_a_3719_);
v_cache_3838_ = lean_ctor_get(v___x_3837_, 1);
v_mctx_3839_ = lean_ctor_get(v___x_3837_, 0);
v_zetaDeltaFVarIds_3840_ = lean_ctor_get(v___x_3837_, 2);
v_postponed_3841_ = lean_ctor_get(v___x_3837_, 3);
v_diag_3842_ = lean_ctor_get(v___x_3837_, 4);
v_isSharedCheck_3864_ = !lean_is_exclusive(v___x_3837_);
if (v_isSharedCheck_3864_ == 0)
{
v___x_3844_ = v___x_3837_;
v_isShared_3845_ = v_isSharedCheck_3864_;
goto v_resetjp_3843_;
}
else
{
lean_inc(v_diag_3842_);
lean_inc(v_postponed_3841_);
lean_inc(v_zetaDeltaFVarIds_3840_);
lean_inc(v_cache_3838_);
lean_inc(v_mctx_3839_);
lean_dec(v___x_3837_);
v___x_3844_ = lean_box(0);
v_isShared_3845_ = v_isSharedCheck_3864_;
goto v_resetjp_3843_;
}
v_resetjp_3843_:
{
lean_object* v_funInfo_3846_; lean_object* v_synthInstance_3847_; lean_object* v_whnf_3848_; lean_object* v_defEqTrans_3849_; lean_object* v_defEqPerm_3850_; lean_object* v_unfold_3851_; lean_object* v___x_3853_; uint8_t v_isShared_3854_; uint8_t v_isSharedCheck_3862_; 
v_funInfo_3846_ = lean_ctor_get(v_cache_3838_, 1);
v_synthInstance_3847_ = lean_ctor_get(v_cache_3838_, 2);
v_whnf_3848_ = lean_ctor_get(v_cache_3838_, 3);
v_defEqTrans_3849_ = lean_ctor_get(v_cache_3838_, 4);
v_defEqPerm_3850_ = lean_ctor_get(v_cache_3838_, 5);
v_unfold_3851_ = lean_ctor_get(v_cache_3838_, 6);
v_isSharedCheck_3862_ = !lean_is_exclusive(v_cache_3838_);
if (v_isSharedCheck_3862_ == 0)
{
lean_object* v_unused_3863_; 
v_unused_3863_ = lean_ctor_get(v_cache_3838_, 0);
lean_dec(v_unused_3863_);
v___x_3853_ = v_cache_3838_;
v_isShared_3854_ = v_isSharedCheck_3862_;
goto v_resetjp_3852_;
}
else
{
lean_inc(v_unfold_3851_);
lean_inc(v_defEqPerm_3850_);
lean_inc(v_defEqTrans_3849_);
lean_inc(v_whnf_3848_);
lean_inc(v_synthInstance_3847_);
lean_inc(v_funInfo_3846_);
lean_dec(v_cache_3838_);
v___x_3853_ = lean_box(0);
v_isShared_3854_ = v_isSharedCheck_3862_;
goto v_resetjp_3852_;
}
v_resetjp_3852_:
{
lean_object* v___x_3856_; 
if (v_isShared_3854_ == 0)
{
lean_ctor_set(v___x_3853_, 0, v___x_3836_);
v___x_3856_ = v___x_3853_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v___x_3836_);
lean_ctor_set(v_reuseFailAlloc_3861_, 1, v_funInfo_3846_);
lean_ctor_set(v_reuseFailAlloc_3861_, 2, v_synthInstance_3847_);
lean_ctor_set(v_reuseFailAlloc_3861_, 3, v_whnf_3848_);
lean_ctor_set(v_reuseFailAlloc_3861_, 4, v_defEqTrans_3849_);
lean_ctor_set(v_reuseFailAlloc_3861_, 5, v_defEqPerm_3850_);
lean_ctor_set(v_reuseFailAlloc_3861_, 6, v_unfold_3851_);
v___x_3856_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
lean_object* v___x_3858_; 
if (v_isShared_3845_ == 0)
{
lean_ctor_set(v___x_3844_, 1, v___x_3856_);
v___x_3858_ = v___x_3844_;
goto v_reusejp_3857_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_mctx_3839_);
lean_ctor_set(v_reuseFailAlloc_3860_, 1, v___x_3856_);
lean_ctor_set(v_reuseFailAlloc_3860_, 2, v_zetaDeltaFVarIds_3840_);
lean_ctor_set(v_reuseFailAlloc_3860_, 3, v_postponed_3841_);
lean_ctor_set(v_reuseFailAlloc_3860_, 4, v_diag_3842_);
v___x_3858_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3857_;
}
v_reusejp_3857_:
{
lean_object* v___x_3859_; 
v___x_3859_ = lean_st_ref_put(v_a_3719_, v___x_3858_);
goto v___jp_3805_;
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
lean_dec(v___x_3822_);
lean_dec_ref(v_inferType_3821_);
lean_del_object(v___x_3762_);
goto v___jp_3805_;
}
v___jp_3764_:
{
lean_object* v___x_3765_; 
v___x_3765_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3740_, v_us_3737_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
if (lean_obj_tag(v___x_3765_) == 0)
{
lean_object* v_a_3766_; uint8_t v___x_3767_; 
v_a_3766_ = lean_ctor_get(v___x_3765_, 0);
v___x_3767_ = l_Lean_Expr_hasMVar(v_a_3766_);
if (v___x_3767_ == 0)
{
lean_object* v___x_3769_; uint8_t v_isShared_3770_; uint8_t v_isSharedCheck_3803_; 
lean_inc(v_a_3766_);
v_isSharedCheck_3803_ = !lean_is_exclusive(v___x_3765_);
if (v_isSharedCheck_3803_ == 0)
{
lean_object* v_unused_3804_; 
v_unused_3804_ = lean_ctor_get(v___x_3765_, 0);
lean_dec(v_unused_3804_);
v___x_3769_ = v___x_3765_;
v_isShared_3770_ = v_isSharedCheck_3803_;
goto v_resetjp_3768_;
}
else
{
lean_dec(v___x_3765_);
v___x_3769_ = lean_box(0);
v_isShared_3770_ = v_isSharedCheck_3803_;
goto v_resetjp_3768_;
}
v_resetjp_3768_:
{
lean_object* v___x_3771_; lean_object* v_cache_3772_; lean_object* v_mctx_3773_; lean_object* v_zetaDeltaFVarIds_3774_; lean_object* v_postponed_3775_; lean_object* v_diag_3776_; lean_object* v___x_3778_; uint8_t v_isShared_3779_; uint8_t v_isSharedCheck_3802_; 
v___x_3771_ = lean_st_ref_take(v_a_3719_);
v_cache_3772_ = lean_ctor_get(v___x_3771_, 1);
v_mctx_3773_ = lean_ctor_get(v___x_3771_, 0);
v_zetaDeltaFVarIds_3774_ = lean_ctor_get(v___x_3771_, 2);
v_postponed_3775_ = lean_ctor_get(v___x_3771_, 3);
v_diag_3776_ = lean_ctor_get(v___x_3771_, 4);
v_isSharedCheck_3802_ = !lean_is_exclusive(v___x_3771_);
if (v_isSharedCheck_3802_ == 0)
{
v___x_3778_ = v___x_3771_;
v_isShared_3779_ = v_isSharedCheck_3802_;
goto v_resetjp_3777_;
}
else
{
lean_inc(v_diag_3776_);
lean_inc(v_postponed_3775_);
lean_inc(v_zetaDeltaFVarIds_3774_);
lean_inc(v_cache_3772_);
lean_inc(v_mctx_3773_);
lean_dec(v___x_3771_);
v___x_3778_ = lean_box(0);
v_isShared_3779_ = v_isSharedCheck_3802_;
goto v_resetjp_3777_;
}
v_resetjp_3777_:
{
lean_object* v_inferType_3780_; lean_object* v_funInfo_3781_; lean_object* v_synthInstance_3782_; lean_object* v_whnf_3783_; lean_object* v_defEqTrans_3784_; lean_object* v_defEqPerm_3785_; lean_object* v_unfold_3786_; lean_object* v___x_3788_; uint8_t v_isShared_3789_; uint8_t v_isSharedCheck_3801_; 
v_inferType_3780_ = lean_ctor_get(v_cache_3772_, 0);
v_funInfo_3781_ = lean_ctor_get(v_cache_3772_, 1);
v_synthInstance_3782_ = lean_ctor_get(v_cache_3772_, 2);
v_whnf_3783_ = lean_ctor_get(v_cache_3772_, 3);
v_defEqTrans_3784_ = lean_ctor_get(v_cache_3772_, 4);
v_defEqPerm_3785_ = lean_ctor_get(v_cache_3772_, 5);
v_unfold_3786_ = lean_ctor_get(v_cache_3772_, 6);
v_isSharedCheck_3801_ = !lean_is_exclusive(v_cache_3772_);
if (v_isSharedCheck_3801_ == 0)
{
v___x_3788_ = v_cache_3772_;
v_isShared_3789_ = v_isSharedCheck_3801_;
goto v_resetjp_3787_;
}
else
{
lean_inc(v_unfold_3786_);
lean_inc(v_defEqPerm_3785_);
lean_inc(v_defEqTrans_3784_);
lean_inc(v_whnf_3783_);
lean_inc(v_synthInstance_3782_);
lean_inc(v_funInfo_3781_);
lean_inc(v_inferType_3780_);
lean_dec(v_cache_3772_);
v___x_3788_ = lean_box(0);
v_isShared_3789_ = v_isSharedCheck_3801_;
goto v_resetjp_3787_;
}
v_resetjp_3787_:
{
lean_object* v___x_3790_; lean_object* v___x_3792_; 
lean_inc(v_a_3766_);
v___x_3790_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3780_, v_a_3760_, v_a_3766_);
if (v_isShared_3789_ == 0)
{
lean_ctor_set(v___x_3788_, 0, v___x_3790_);
v___x_3792_ = v___x_3788_;
goto v_reusejp_3791_;
}
else
{
lean_object* v_reuseFailAlloc_3800_; 
v_reuseFailAlloc_3800_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3800_, 0, v___x_3790_);
lean_ctor_set(v_reuseFailAlloc_3800_, 1, v_funInfo_3781_);
lean_ctor_set(v_reuseFailAlloc_3800_, 2, v_synthInstance_3782_);
lean_ctor_set(v_reuseFailAlloc_3800_, 3, v_whnf_3783_);
lean_ctor_set(v_reuseFailAlloc_3800_, 4, v_defEqTrans_3784_);
lean_ctor_set(v_reuseFailAlloc_3800_, 5, v_defEqPerm_3785_);
lean_ctor_set(v_reuseFailAlloc_3800_, 6, v_unfold_3786_);
v___x_3792_ = v_reuseFailAlloc_3800_;
goto v_reusejp_3791_;
}
v_reusejp_3791_:
{
lean_object* v___x_3794_; 
if (v_isShared_3779_ == 0)
{
lean_ctor_set(v___x_3778_, 1, v___x_3792_);
v___x_3794_ = v___x_3778_;
goto v_reusejp_3793_;
}
else
{
lean_object* v_reuseFailAlloc_3799_; 
v_reuseFailAlloc_3799_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3799_, 0, v_mctx_3773_);
lean_ctor_set(v_reuseFailAlloc_3799_, 1, v___x_3792_);
lean_ctor_set(v_reuseFailAlloc_3799_, 2, v_zetaDeltaFVarIds_3774_);
lean_ctor_set(v_reuseFailAlloc_3799_, 3, v_postponed_3775_);
lean_ctor_set(v_reuseFailAlloc_3799_, 4, v_diag_3776_);
v___x_3794_ = v_reuseFailAlloc_3799_;
goto v_reusejp_3793_;
}
v_reusejp_3793_:
{
lean_object* v___x_3795_; lean_object* v___x_3797_; 
v___x_3795_ = lean_st_ref_put(v_a_3719_, v___x_3794_);
if (v_isShared_3770_ == 0)
{
v___x_3797_ = v___x_3769_;
goto v_reusejp_3796_;
}
else
{
lean_object* v_reuseFailAlloc_3798_; 
v_reuseFailAlloc_3798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3798_, 0, v_a_3766_);
v___x_3797_ = v_reuseFailAlloc_3798_;
goto v_reusejp_3796_;
}
v_reusejp_3796_:
{
return v___x_3797_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3760_);
return v___x_3765_;
}
}
else
{
lean_dec(v_a_3760_);
return v___x_3765_;
}
}
v___jp_3805_:
{
lean_object* v_toCold_3806_; lean_object* v_cancelTk_x3f_3807_; 
v_toCold_3806_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_3807_ = lean_ctor_get(v_toCold_3806_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3807_) == 1)
{
lean_object* v_val_3808_; uint8_t v___x_3809_; 
v_val_3808_ = lean_ctor_get(v_cancelTk_x3f_3807_, 0);
v___x_3809_ = l_IO_CancelToken_isSet(v_val_3808_);
if (v___x_3809_ == 0)
{
goto v___jp_3764_;
}
else
{
lean_object* v___x_3810_; lean_object* v_a_3811_; lean_object* v___x_3813_; uint8_t v_isShared_3814_; uint8_t v_isSharedCheck_3818_; 
lean_dec(v_a_3760_);
lean_dec(v_declName_3740_);
lean_dec(v_us_3737_);
v___x_3810_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3811_ = lean_ctor_get(v___x_3810_, 0);
v_isSharedCheck_3818_ = !lean_is_exclusive(v___x_3810_);
if (v_isSharedCheck_3818_ == 0)
{
v___x_3813_ = v___x_3810_;
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
else
{
lean_inc(v_a_3811_);
lean_dec(v___x_3810_);
v___x_3813_ = lean_box(0);
v_isShared_3814_ = v_isSharedCheck_3818_;
goto v_resetjp_3812_;
}
v_resetjp_3812_:
{
lean_object* v___x_3816_; 
if (v_isShared_3814_ == 0)
{
v___x_3816_ = v___x_3813_;
goto v_reusejp_3815_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v_a_3811_);
v___x_3816_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3815_;
}
v_reusejp_3815_:
{
return v___x_3816_;
}
}
}
}
else
{
goto v___jp_3764_;
}
}
}
}
else
{
lean_object* v_a_3866_; lean_object* v___x_3868_; uint8_t v_isShared_3869_; uint8_t v_isSharedCheck_3873_; 
lean_dec(v_declName_3740_);
lean_dec(v_us_3737_);
v_a_3866_ = lean_ctor_get(v___x_3759_, 0);
v_isSharedCheck_3873_ = !lean_is_exclusive(v___x_3759_);
if (v_isSharedCheck_3873_ == 0)
{
v___x_3868_ = v___x_3759_;
v_isShared_3869_ = v_isSharedCheck_3873_;
goto v_resetjp_3867_;
}
else
{
lean_inc(v_a_3866_);
lean_dec(v___x_3759_);
v___x_3868_ = lean_box(0);
v_isShared_3869_ = v_isSharedCheck_3873_;
goto v_resetjp_3867_;
}
v_resetjp_3867_:
{
lean_object* v___x_3871_; 
if (v_isShared_3869_ == 0)
{
v___x_3871_ = v___x_3868_;
goto v_reusejp_3870_;
}
else
{
lean_object* v_reuseFailAlloc_3872_; 
v_reuseFailAlloc_3872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3872_, 0, v_a_3866_);
v___x_3871_ = v_reuseFailAlloc_3872_;
goto v_reusejp_3870_;
}
v_reusejp_3870_:
{
return v___x_3871_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3717_, 2);
goto v___jp_3742_;
}
}
v___jp_3742_:
{
lean_object* v_toCold_3743_; lean_object* v_cancelTk_x3f_3744_; 
v_toCold_3743_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_3744_ = lean_ctor_get(v_toCold_3743_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3744_) == 1)
{
lean_object* v_val_3745_; uint8_t v___x_3746_; 
v_val_3745_ = lean_ctor_get(v_cancelTk_x3f_3744_, 0);
v___x_3746_ = l_IO_CancelToken_isSet(v_val_3745_);
if (v___x_3746_ == 0)
{
lean_object* v___x_3747_; 
v___x_3747_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3740_, v_us_3737_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_3747_;
}
else
{
lean_object* v___x_3748_; lean_object* v_a_3749_; lean_object* v___x_3751_; uint8_t v_isShared_3752_; uint8_t v_isSharedCheck_3756_; 
lean_dec(v_declName_3740_);
lean_dec(v_us_3737_);
v___x_3748_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3749_ = lean_ctor_get(v___x_3748_, 0);
v_isSharedCheck_3756_ = !lean_is_exclusive(v___x_3748_);
if (v_isSharedCheck_3756_ == 0)
{
v___x_3751_ = v___x_3748_;
v_isShared_3752_ = v_isSharedCheck_3756_;
goto v_resetjp_3750_;
}
else
{
lean_inc(v_a_3749_);
lean_dec(v___x_3748_);
v___x_3751_ = lean_box(0);
v_isShared_3752_ = v_isSharedCheck_3756_;
goto v_resetjp_3750_;
}
v_resetjp_3750_:
{
lean_object* v___x_3754_; 
if (v_isShared_3752_ == 0)
{
v___x_3754_ = v___x_3751_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3755_; 
v_reuseFailAlloc_3755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3755_, 0, v_a_3749_);
v___x_3754_ = v_reuseFailAlloc_3755_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
return v___x_3754_;
}
}
}
}
else
{
lean_object* v___x_3757_; 
v___x_3757_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstType(v_declName_3740_, v_us_3737_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_3757_;
}
}
}
}
case 5:
{
lean_object* v_fn_3874_; uint8_t v_cacheInferType_3875_; lean_object* v_nargs_3876_; lean_object* v___x_3877_; lean_object* v_dummy_3878_; lean_object* v___x_3879_; lean_object* v___x_3880_; lean_object* v___x_3881_; lean_object* v___x_3882_; 
v_fn_3874_ = lean_ctor_get(v_e_3717_, 0);
v_cacheInferType_3875_ = lean_ctor_get_uint8(v_a_3718_, sizeof(void*)*7 + 3);
v_nargs_3876_ = l_Lean_Expr_getAppNumArgs(v_e_3717_);
v___x_3877_ = l_Lean_Expr_getAppFn(v_fn_3874_);
v_dummy_3878_ = lean_obj_once(&l_Lean_Meta_inferProjType___closed__0, &l_Lean_Meta_inferProjType___closed__0_once, _init_l_Lean_Meta_inferProjType___closed__0);
lean_inc(v_nargs_3876_);
v___x_3879_ = lean_mk_array(v_nargs_3876_, v_dummy_3878_);
v___x_3880_ = lean_unsigned_to_nat(1u);
v___x_3881_ = lean_nat_sub(v_nargs_3876_, v___x_3880_);
lean_dec(v_nargs_3876_);
lean_inc_ref(v_e_3717_);
v___x_3882_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_e_3717_, v___x_3879_, v___x_3881_);
if (v_cacheInferType_3875_ == 0)
{
lean_dec_ref_known(v_e_3717_, 2);
goto v___jp_3883_;
}
else
{
uint8_t v___x_3899_; 
v___x_3899_ = l_Lean_Expr_hasMVar(v_e_3717_);
if (v___x_3899_ == 0)
{
lean_object* v___x_3900_; 
v___x_3900_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3717_, v_a_3718_);
if (lean_obj_tag(v___x_3900_) == 0)
{
lean_object* v_a_3901_; lean_object* v___x_3903_; uint8_t v_isShared_3904_; uint8_t v_isSharedCheck_4006_; 
v_a_3901_ = lean_ctor_get(v___x_3900_, 0);
v_isSharedCheck_4006_ = !lean_is_exclusive(v___x_3900_);
if (v_isSharedCheck_4006_ == 0)
{
v___x_3903_ = v___x_3900_;
v_isShared_3904_ = v_isSharedCheck_4006_;
goto v_resetjp_3902_;
}
else
{
lean_inc(v_a_3901_);
lean_dec(v___x_3900_);
v___x_3903_ = lean_box(0);
v_isShared_3904_ = v_isSharedCheck_4006_;
goto v_resetjp_3902_;
}
v_resetjp_3902_:
{
lean_object* v___x_3960_; lean_object* v_cache_3961_; lean_object* v_inferType_3962_; lean_object* v___x_3963_; 
v___x_3960_ = lean_st_ref_get(v_a_3719_);
v_cache_3961_ = lean_ctor_get(v___x_3960_, 1);
lean_inc_ref(v_cache_3961_);
lean_dec(v___x_3960_);
v_inferType_3962_ = lean_ctor_get(v_cache_3961_, 0);
lean_inc_ref(v_inferType_3962_);
lean_dec_ref(v_cache_3961_);
v___x_3963_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_3962_, v_a_3901_);
if (lean_obj_tag(v___x_3963_) == 1)
{
lean_object* v_val_3964_; lean_object* v_fst_3965_; lean_object* v_snd_3966_; lean_object* v_expr_3967_; uint64_t v_configKey_3968_; lean_object* v_expr_3969_; uint64_t v_configKey_3970_; uint8_t v___x_3971_; 
v_val_3964_ = lean_ctor_get(v___x_3963_, 0);
lean_inc(v_val_3964_);
lean_dec_ref_known(v___x_3963_, 1);
v_fst_3965_ = lean_ctor_get(v_val_3964_, 0);
lean_inc(v_fst_3965_);
v_snd_3966_ = lean_ctor_get(v_val_3964_, 1);
lean_inc(v_snd_3966_);
lean_dec(v_val_3964_);
v_expr_3967_ = lean_ctor_get(v_a_3901_, 0);
v_configKey_3968_ = lean_ctor_get_uint64(v_a_3901_, sizeof(void*)*1);
v_expr_3969_ = lean_ctor_get(v_fst_3965_, 0);
lean_inc_ref(v_expr_3969_);
v_configKey_3970_ = lean_ctor_get_uint64(v_fst_3965_, sizeof(void*)*1);
lean_dec(v_fst_3965_);
v___x_3971_ = lean_uint64_dec_eq(v_configKey_3968_, v_configKey_3970_);
if (v___x_3971_ == 0)
{
lean_dec_ref(v_expr_3969_);
lean_dec(v_snd_3966_);
lean_dec_ref(v_inferType_3962_);
lean_del_object(v___x_3903_);
goto v___jp_3946_;
}
else
{
size_t v___x_3972_; uint8_t v___x_3973_; 
v___x_3972_ = ((size_t)64ULL);
v___x_3973_ = lean_expr_equal_budgeted(v_expr_3967_, v_expr_3969_, v___x_3972_);
lean_dec_ref(v_expr_3969_);
switch(v___x_3973_)
{
case 0:
{
lean_dec(v_snd_3966_);
lean_dec_ref(v_inferType_3962_);
lean_del_object(v___x_3903_);
goto v___jp_3946_;
}
case 1:
{
lean_object* v___x_3975_; 
lean_dec_ref(v_inferType_3962_);
lean_dec(v_a_3901_);
lean_dec_ref(v___x_3882_);
lean_dec_ref(v___x_3877_);
if (v_isShared_3904_ == 0)
{
lean_ctor_set(v___x_3903_, 0, v_snd_3966_);
v___x_3975_ = v___x_3903_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v_snd_3966_);
v___x_3975_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
return v___x_3975_;
}
}
default: 
{
lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v_cache_3979_; lean_object* v_mctx_3980_; lean_object* v_zetaDeltaFVarIds_3981_; lean_object* v_postponed_3982_; lean_object* v_diag_3983_; lean_object* v___x_3985_; uint8_t v_isShared_3986_; uint8_t v_isSharedCheck_4005_; 
lean_dec(v_snd_3966_);
lean_del_object(v___x_3903_);
v___x_3977_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_3962_, v_a_3901_);
v___x_3978_ = lean_st_ref_take(v_a_3719_);
v_cache_3979_ = lean_ctor_get(v___x_3978_, 1);
v_mctx_3980_ = lean_ctor_get(v___x_3978_, 0);
v_zetaDeltaFVarIds_3981_ = lean_ctor_get(v___x_3978_, 2);
v_postponed_3982_ = lean_ctor_get(v___x_3978_, 3);
v_diag_3983_ = lean_ctor_get(v___x_3978_, 4);
v_isSharedCheck_4005_ = !lean_is_exclusive(v___x_3978_);
if (v_isSharedCheck_4005_ == 0)
{
v___x_3985_ = v___x_3978_;
v_isShared_3986_ = v_isSharedCheck_4005_;
goto v_resetjp_3984_;
}
else
{
lean_inc(v_diag_3983_);
lean_inc(v_postponed_3982_);
lean_inc(v_zetaDeltaFVarIds_3981_);
lean_inc(v_cache_3979_);
lean_inc(v_mctx_3980_);
lean_dec(v___x_3978_);
v___x_3985_ = lean_box(0);
v_isShared_3986_ = v_isSharedCheck_4005_;
goto v_resetjp_3984_;
}
v_resetjp_3984_:
{
lean_object* v_funInfo_3987_; lean_object* v_synthInstance_3988_; lean_object* v_whnf_3989_; lean_object* v_defEqTrans_3990_; lean_object* v_defEqPerm_3991_; lean_object* v_unfold_3992_; lean_object* v___x_3994_; uint8_t v_isShared_3995_; uint8_t v_isSharedCheck_4003_; 
v_funInfo_3987_ = lean_ctor_get(v_cache_3979_, 1);
v_synthInstance_3988_ = lean_ctor_get(v_cache_3979_, 2);
v_whnf_3989_ = lean_ctor_get(v_cache_3979_, 3);
v_defEqTrans_3990_ = lean_ctor_get(v_cache_3979_, 4);
v_defEqPerm_3991_ = lean_ctor_get(v_cache_3979_, 5);
v_unfold_3992_ = lean_ctor_get(v_cache_3979_, 6);
v_isSharedCheck_4003_ = !lean_is_exclusive(v_cache_3979_);
if (v_isSharedCheck_4003_ == 0)
{
lean_object* v_unused_4004_; 
v_unused_4004_ = lean_ctor_get(v_cache_3979_, 0);
lean_dec(v_unused_4004_);
v___x_3994_ = v_cache_3979_;
v_isShared_3995_ = v_isSharedCheck_4003_;
goto v_resetjp_3993_;
}
else
{
lean_inc(v_unfold_3992_);
lean_inc(v_defEqPerm_3991_);
lean_inc(v_defEqTrans_3990_);
lean_inc(v_whnf_3989_);
lean_inc(v_synthInstance_3988_);
lean_inc(v_funInfo_3987_);
lean_dec(v_cache_3979_);
v___x_3994_ = lean_box(0);
v_isShared_3995_ = v_isSharedCheck_4003_;
goto v_resetjp_3993_;
}
v_resetjp_3993_:
{
lean_object* v___x_3997_; 
if (v_isShared_3995_ == 0)
{
lean_ctor_set(v___x_3994_, 0, v___x_3977_);
v___x_3997_ = v___x_3994_;
goto v_reusejp_3996_;
}
else
{
lean_object* v_reuseFailAlloc_4002_; 
v_reuseFailAlloc_4002_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4002_, 0, v___x_3977_);
lean_ctor_set(v_reuseFailAlloc_4002_, 1, v_funInfo_3987_);
lean_ctor_set(v_reuseFailAlloc_4002_, 2, v_synthInstance_3988_);
lean_ctor_set(v_reuseFailAlloc_4002_, 3, v_whnf_3989_);
lean_ctor_set(v_reuseFailAlloc_4002_, 4, v_defEqTrans_3990_);
lean_ctor_set(v_reuseFailAlloc_4002_, 5, v_defEqPerm_3991_);
lean_ctor_set(v_reuseFailAlloc_4002_, 6, v_unfold_3992_);
v___x_3997_ = v_reuseFailAlloc_4002_;
goto v_reusejp_3996_;
}
v_reusejp_3996_:
{
lean_object* v___x_3999_; 
if (v_isShared_3986_ == 0)
{
lean_ctor_set(v___x_3985_, 1, v___x_3997_);
v___x_3999_ = v___x_3985_;
goto v_reusejp_3998_;
}
else
{
lean_object* v_reuseFailAlloc_4001_; 
v_reuseFailAlloc_4001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4001_, 0, v_mctx_3980_);
lean_ctor_set(v_reuseFailAlloc_4001_, 1, v___x_3997_);
lean_ctor_set(v_reuseFailAlloc_4001_, 2, v_zetaDeltaFVarIds_3981_);
lean_ctor_set(v_reuseFailAlloc_4001_, 3, v_postponed_3982_);
lean_ctor_set(v_reuseFailAlloc_4001_, 4, v_diag_3983_);
v___x_3999_ = v_reuseFailAlloc_4001_;
goto v_reusejp_3998_;
}
v_reusejp_3998_:
{
lean_object* v___x_4000_; 
v___x_4000_ = lean_st_ref_put(v_a_3719_, v___x_3999_);
goto v___jp_3946_;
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
lean_dec(v___x_3963_);
lean_dec_ref(v_inferType_3962_);
lean_del_object(v___x_3903_);
goto v___jp_3946_;
}
v___jp_3905_:
{
lean_object* v___x_3906_; 
v___x_3906_ = l_Lean_Meta_inferAppType(v___x_3877_, v___x_3882_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
lean_dec_ref(v___x_3882_);
if (lean_obj_tag(v___x_3906_) == 0)
{
lean_object* v_a_3907_; uint8_t v___x_3908_; 
v_a_3907_ = lean_ctor_get(v___x_3906_, 0);
v___x_3908_ = l_Lean_Expr_hasMVar(v_a_3907_);
if (v___x_3908_ == 0)
{
lean_object* v___x_3910_; uint8_t v_isShared_3911_; uint8_t v_isSharedCheck_3944_; 
lean_inc(v_a_3907_);
v_isSharedCheck_3944_ = !lean_is_exclusive(v___x_3906_);
if (v_isSharedCheck_3944_ == 0)
{
lean_object* v_unused_3945_; 
v_unused_3945_ = lean_ctor_get(v___x_3906_, 0);
lean_dec(v_unused_3945_);
v___x_3910_ = v___x_3906_;
v_isShared_3911_ = v_isSharedCheck_3944_;
goto v_resetjp_3909_;
}
else
{
lean_dec(v___x_3906_);
v___x_3910_ = lean_box(0);
v_isShared_3911_ = v_isSharedCheck_3944_;
goto v_resetjp_3909_;
}
v_resetjp_3909_:
{
lean_object* v___x_3912_; lean_object* v_cache_3913_; lean_object* v_mctx_3914_; lean_object* v_zetaDeltaFVarIds_3915_; lean_object* v_postponed_3916_; lean_object* v_diag_3917_; lean_object* v___x_3919_; uint8_t v_isShared_3920_; uint8_t v_isSharedCheck_3943_; 
v___x_3912_ = lean_st_ref_take(v_a_3719_);
v_cache_3913_ = lean_ctor_get(v___x_3912_, 1);
v_mctx_3914_ = lean_ctor_get(v___x_3912_, 0);
v_zetaDeltaFVarIds_3915_ = lean_ctor_get(v___x_3912_, 2);
v_postponed_3916_ = lean_ctor_get(v___x_3912_, 3);
v_diag_3917_ = lean_ctor_get(v___x_3912_, 4);
v_isSharedCheck_3943_ = !lean_is_exclusive(v___x_3912_);
if (v_isSharedCheck_3943_ == 0)
{
v___x_3919_ = v___x_3912_;
v_isShared_3920_ = v_isSharedCheck_3943_;
goto v_resetjp_3918_;
}
else
{
lean_inc(v_diag_3917_);
lean_inc(v_postponed_3916_);
lean_inc(v_zetaDeltaFVarIds_3915_);
lean_inc(v_cache_3913_);
lean_inc(v_mctx_3914_);
lean_dec(v___x_3912_);
v___x_3919_ = lean_box(0);
v_isShared_3920_ = v_isSharedCheck_3943_;
goto v_resetjp_3918_;
}
v_resetjp_3918_:
{
lean_object* v_inferType_3921_; lean_object* v_funInfo_3922_; lean_object* v_synthInstance_3923_; lean_object* v_whnf_3924_; lean_object* v_defEqTrans_3925_; lean_object* v_defEqPerm_3926_; lean_object* v_unfold_3927_; lean_object* v___x_3929_; uint8_t v_isShared_3930_; uint8_t v_isSharedCheck_3942_; 
v_inferType_3921_ = lean_ctor_get(v_cache_3913_, 0);
v_funInfo_3922_ = lean_ctor_get(v_cache_3913_, 1);
v_synthInstance_3923_ = lean_ctor_get(v_cache_3913_, 2);
v_whnf_3924_ = lean_ctor_get(v_cache_3913_, 3);
v_defEqTrans_3925_ = lean_ctor_get(v_cache_3913_, 4);
v_defEqPerm_3926_ = lean_ctor_get(v_cache_3913_, 5);
v_unfold_3927_ = lean_ctor_get(v_cache_3913_, 6);
v_isSharedCheck_3942_ = !lean_is_exclusive(v_cache_3913_);
if (v_isSharedCheck_3942_ == 0)
{
v___x_3929_ = v_cache_3913_;
v_isShared_3930_ = v_isSharedCheck_3942_;
goto v_resetjp_3928_;
}
else
{
lean_inc(v_unfold_3927_);
lean_inc(v_defEqPerm_3926_);
lean_inc(v_defEqTrans_3925_);
lean_inc(v_whnf_3924_);
lean_inc(v_synthInstance_3923_);
lean_inc(v_funInfo_3922_);
lean_inc(v_inferType_3921_);
lean_dec(v_cache_3913_);
v___x_3929_ = lean_box(0);
v_isShared_3930_ = v_isSharedCheck_3942_;
goto v_resetjp_3928_;
}
v_resetjp_3928_:
{
lean_object* v___x_3931_; lean_object* v___x_3933_; 
lean_inc(v_a_3907_);
v___x_3931_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_3921_, v_a_3901_, v_a_3907_);
if (v_isShared_3930_ == 0)
{
lean_ctor_set(v___x_3929_, 0, v___x_3931_);
v___x_3933_ = v___x_3929_;
goto v_reusejp_3932_;
}
else
{
lean_object* v_reuseFailAlloc_3941_; 
v_reuseFailAlloc_3941_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3941_, 0, v___x_3931_);
lean_ctor_set(v_reuseFailAlloc_3941_, 1, v_funInfo_3922_);
lean_ctor_set(v_reuseFailAlloc_3941_, 2, v_synthInstance_3923_);
lean_ctor_set(v_reuseFailAlloc_3941_, 3, v_whnf_3924_);
lean_ctor_set(v_reuseFailAlloc_3941_, 4, v_defEqTrans_3925_);
lean_ctor_set(v_reuseFailAlloc_3941_, 5, v_defEqPerm_3926_);
lean_ctor_set(v_reuseFailAlloc_3941_, 6, v_unfold_3927_);
v___x_3933_ = v_reuseFailAlloc_3941_;
goto v_reusejp_3932_;
}
v_reusejp_3932_:
{
lean_object* v___x_3935_; 
if (v_isShared_3920_ == 0)
{
lean_ctor_set(v___x_3919_, 1, v___x_3933_);
v___x_3935_ = v___x_3919_;
goto v_reusejp_3934_;
}
else
{
lean_object* v_reuseFailAlloc_3940_; 
v_reuseFailAlloc_3940_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3940_, 0, v_mctx_3914_);
lean_ctor_set(v_reuseFailAlloc_3940_, 1, v___x_3933_);
lean_ctor_set(v_reuseFailAlloc_3940_, 2, v_zetaDeltaFVarIds_3915_);
lean_ctor_set(v_reuseFailAlloc_3940_, 3, v_postponed_3916_);
lean_ctor_set(v_reuseFailAlloc_3940_, 4, v_diag_3917_);
v___x_3935_ = v_reuseFailAlloc_3940_;
goto v_reusejp_3934_;
}
v_reusejp_3934_:
{
lean_object* v___x_3936_; lean_object* v___x_3938_; 
v___x_3936_ = lean_st_ref_put(v_a_3719_, v___x_3935_);
if (v_isShared_3911_ == 0)
{
v___x_3938_ = v___x_3910_;
goto v_reusejp_3937_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v_a_3907_);
v___x_3938_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3937_;
}
v_reusejp_3937_:
{
return v___x_3938_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_3901_);
return v___x_3906_;
}
}
else
{
lean_dec(v_a_3901_);
return v___x_3906_;
}
}
v___jp_3946_:
{
lean_object* v_toCold_3947_; lean_object* v_cancelTk_x3f_3948_; 
v_toCold_3947_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_3948_ = lean_ctor_get(v_toCold_3947_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3948_) == 1)
{
lean_object* v_val_3949_; uint8_t v___x_3950_; 
v_val_3949_ = lean_ctor_get(v_cancelTk_x3f_3948_, 0);
v___x_3950_ = l_IO_CancelToken_isSet(v_val_3949_);
if (v___x_3950_ == 0)
{
goto v___jp_3905_;
}
else
{
lean_object* v___x_3951_; lean_object* v_a_3952_; lean_object* v___x_3954_; uint8_t v_isShared_3955_; uint8_t v_isSharedCheck_3959_; 
lean_dec(v_a_3901_);
lean_dec_ref(v___x_3882_);
lean_dec_ref(v___x_3877_);
v___x_3951_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3952_ = lean_ctor_get(v___x_3951_, 0);
v_isSharedCheck_3959_ = !lean_is_exclusive(v___x_3951_);
if (v_isSharedCheck_3959_ == 0)
{
v___x_3954_ = v___x_3951_;
v_isShared_3955_ = v_isSharedCheck_3959_;
goto v_resetjp_3953_;
}
else
{
lean_inc(v_a_3952_);
lean_dec(v___x_3951_);
v___x_3954_ = lean_box(0);
v_isShared_3955_ = v_isSharedCheck_3959_;
goto v_resetjp_3953_;
}
v_resetjp_3953_:
{
lean_object* v___x_3957_; 
if (v_isShared_3955_ == 0)
{
v___x_3957_ = v___x_3954_;
goto v_reusejp_3956_;
}
else
{
lean_object* v_reuseFailAlloc_3958_; 
v_reuseFailAlloc_3958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3958_, 0, v_a_3952_);
v___x_3957_ = v_reuseFailAlloc_3958_;
goto v_reusejp_3956_;
}
v_reusejp_3956_:
{
return v___x_3957_;
}
}
}
}
else
{
goto v___jp_3905_;
}
}
}
}
else
{
lean_object* v_a_4007_; lean_object* v___x_4009_; uint8_t v_isShared_4010_; uint8_t v_isSharedCheck_4014_; 
lean_dec_ref(v___x_3882_);
lean_dec_ref(v___x_3877_);
v_a_4007_ = lean_ctor_get(v___x_3900_, 0);
v_isSharedCheck_4014_ = !lean_is_exclusive(v___x_3900_);
if (v_isSharedCheck_4014_ == 0)
{
v___x_4009_ = v___x_3900_;
v_isShared_4010_ = v_isSharedCheck_4014_;
goto v_resetjp_4008_;
}
else
{
lean_inc(v_a_4007_);
lean_dec(v___x_3900_);
v___x_4009_ = lean_box(0);
v_isShared_4010_ = v_isSharedCheck_4014_;
goto v_resetjp_4008_;
}
v_resetjp_4008_:
{
lean_object* v___x_4012_; 
if (v_isShared_4010_ == 0)
{
v___x_4012_ = v___x_4009_;
goto v_reusejp_4011_;
}
else
{
lean_object* v_reuseFailAlloc_4013_; 
v_reuseFailAlloc_4013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4013_, 0, v_a_4007_);
v___x_4012_ = v_reuseFailAlloc_4013_;
goto v_reusejp_4011_;
}
v_reusejp_4011_:
{
return v___x_4012_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3717_, 2);
goto v___jp_3883_;
}
}
v___jp_3883_:
{
lean_object* v_toCold_3884_; lean_object* v_cancelTk_x3f_3885_; 
v_toCold_3884_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_3885_ = lean_ctor_get(v_toCold_3884_, 10);
if (lean_obj_tag(v_cancelTk_x3f_3885_) == 1)
{
lean_object* v_val_3886_; uint8_t v___x_3887_; 
v_val_3886_ = lean_ctor_get(v_cancelTk_x3f_3885_, 0);
v___x_3887_ = l_IO_CancelToken_isSet(v_val_3886_);
if (v___x_3887_ == 0)
{
lean_object* v___x_3888_; 
v___x_3888_ = l_Lean_Meta_inferAppType(v___x_3877_, v___x_3882_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
lean_dec_ref(v___x_3882_);
return v___x_3888_;
}
else
{
lean_object* v___x_3889_; lean_object* v_a_3890_; lean_object* v___x_3892_; uint8_t v_isShared_3893_; uint8_t v_isSharedCheck_3897_; 
lean_dec_ref(v___x_3882_);
lean_dec_ref(v___x_3877_);
v___x_3889_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_3890_ = lean_ctor_get(v___x_3889_, 0);
v_isSharedCheck_3897_ = !lean_is_exclusive(v___x_3889_);
if (v_isSharedCheck_3897_ == 0)
{
v___x_3892_ = v___x_3889_;
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
else
{
lean_inc(v_a_3890_);
lean_dec(v___x_3889_);
v___x_3892_ = lean_box(0);
v_isShared_3893_ = v_isSharedCheck_3897_;
goto v_resetjp_3891_;
}
v_resetjp_3891_:
{
lean_object* v___x_3895_; 
if (v_isShared_3893_ == 0)
{
v___x_3895_ = v___x_3892_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3896_; 
v_reuseFailAlloc_3896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3896_, 0, v_a_3890_);
v___x_3895_ = v_reuseFailAlloc_3896_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
return v___x_3895_;
}
}
}
}
else
{
lean_object* v___x_3898_; 
v___x_3898_ = l_Lean_Meta_inferAppType(v___x_3877_, v___x_3882_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
lean_dec_ref(v___x_3882_);
return v___x_3898_;
}
}
}
case 7:
{
uint8_t v_cacheInferType_4015_; 
v_cacheInferType_4015_ = lean_ctor_get_uint8(v_a_3718_, sizeof(void*)*7 + 3);
if (v_cacheInferType_4015_ == 0)
{
goto v___jp_4016_;
}
else
{
uint8_t v___x_4032_; 
v___x_4032_ = l_Lean_Expr_hasMVar(v_e_3717_);
if (v___x_4032_ == 0)
{
lean_object* v___x_4033_; 
lean_inc_ref(v_e_3717_);
v___x_4033_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3717_, v_a_3718_);
if (lean_obj_tag(v___x_4033_) == 0)
{
lean_object* v_a_4034_; lean_object* v___x_4036_; uint8_t v_isShared_4037_; uint8_t v_isSharedCheck_4139_; 
v_a_4034_ = lean_ctor_get(v___x_4033_, 0);
v_isSharedCheck_4139_ = !lean_is_exclusive(v___x_4033_);
if (v_isSharedCheck_4139_ == 0)
{
v___x_4036_ = v___x_4033_;
v_isShared_4037_ = v_isSharedCheck_4139_;
goto v_resetjp_4035_;
}
else
{
lean_inc(v_a_4034_);
lean_dec(v___x_4033_);
v___x_4036_ = lean_box(0);
v_isShared_4037_ = v_isSharedCheck_4139_;
goto v_resetjp_4035_;
}
v_resetjp_4035_:
{
lean_object* v___x_4093_; lean_object* v_cache_4094_; lean_object* v_inferType_4095_; lean_object* v___x_4096_; 
v___x_4093_ = lean_st_ref_get(v_a_3719_);
v_cache_4094_ = lean_ctor_get(v___x_4093_, 1);
lean_inc_ref(v_cache_4094_);
lean_dec(v___x_4093_);
v_inferType_4095_ = lean_ctor_get(v_cache_4094_, 0);
lean_inc_ref(v_inferType_4095_);
lean_dec_ref(v_cache_4094_);
v___x_4096_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_4095_, v_a_4034_);
if (lean_obj_tag(v___x_4096_) == 1)
{
lean_object* v_val_4097_; lean_object* v_fst_4098_; lean_object* v_snd_4099_; lean_object* v_expr_4100_; uint64_t v_configKey_4101_; lean_object* v_expr_4102_; uint64_t v_configKey_4103_; uint8_t v___x_4104_; 
v_val_4097_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_val_4097_);
lean_dec_ref_known(v___x_4096_, 1);
v_fst_4098_ = lean_ctor_get(v_val_4097_, 0);
lean_inc(v_fst_4098_);
v_snd_4099_ = lean_ctor_get(v_val_4097_, 1);
lean_inc(v_snd_4099_);
lean_dec(v_val_4097_);
v_expr_4100_ = lean_ctor_get(v_a_4034_, 0);
v_configKey_4101_ = lean_ctor_get_uint64(v_a_4034_, sizeof(void*)*1);
v_expr_4102_ = lean_ctor_get(v_fst_4098_, 0);
lean_inc_ref(v_expr_4102_);
v_configKey_4103_ = lean_ctor_get_uint64(v_fst_4098_, sizeof(void*)*1);
lean_dec(v_fst_4098_);
v___x_4104_ = lean_uint64_dec_eq(v_configKey_4101_, v_configKey_4103_);
if (v___x_4104_ == 0)
{
lean_dec_ref(v_expr_4102_);
lean_dec(v_snd_4099_);
lean_dec_ref(v_inferType_4095_);
lean_del_object(v___x_4036_);
goto v___jp_4079_;
}
else
{
size_t v___x_4105_; uint8_t v___x_4106_; 
v___x_4105_ = ((size_t)64ULL);
v___x_4106_ = lean_expr_equal_budgeted(v_expr_4100_, v_expr_4102_, v___x_4105_);
lean_dec_ref(v_expr_4102_);
switch(v___x_4106_)
{
case 0:
{
lean_dec(v_snd_4099_);
lean_dec_ref(v_inferType_4095_);
lean_del_object(v___x_4036_);
goto v___jp_4079_;
}
case 1:
{
lean_object* v___x_4108_; 
lean_dec_ref(v_inferType_4095_);
lean_dec(v_a_4034_);
lean_dec_ref_known(v_e_3717_, 3);
if (v_isShared_4037_ == 0)
{
lean_ctor_set(v___x_4036_, 0, v_snd_4099_);
v___x_4108_ = v___x_4036_;
goto v_reusejp_4107_;
}
else
{
lean_object* v_reuseFailAlloc_4109_; 
v_reuseFailAlloc_4109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4109_, 0, v_snd_4099_);
v___x_4108_ = v_reuseFailAlloc_4109_;
goto v_reusejp_4107_;
}
v_reusejp_4107_:
{
return v___x_4108_;
}
}
default: 
{
lean_object* v___x_4110_; lean_object* v___x_4111_; lean_object* v_cache_4112_; lean_object* v_mctx_4113_; lean_object* v_zetaDeltaFVarIds_4114_; lean_object* v_postponed_4115_; lean_object* v_diag_4116_; lean_object* v___x_4118_; uint8_t v_isShared_4119_; uint8_t v_isSharedCheck_4138_; 
lean_dec(v_snd_4099_);
lean_del_object(v___x_4036_);
v___x_4110_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_4095_, v_a_4034_);
v___x_4111_ = lean_st_ref_take(v_a_3719_);
v_cache_4112_ = lean_ctor_get(v___x_4111_, 1);
v_mctx_4113_ = lean_ctor_get(v___x_4111_, 0);
v_zetaDeltaFVarIds_4114_ = lean_ctor_get(v___x_4111_, 2);
v_postponed_4115_ = lean_ctor_get(v___x_4111_, 3);
v_diag_4116_ = lean_ctor_get(v___x_4111_, 4);
v_isSharedCheck_4138_ = !lean_is_exclusive(v___x_4111_);
if (v_isSharedCheck_4138_ == 0)
{
v___x_4118_ = v___x_4111_;
v_isShared_4119_ = v_isSharedCheck_4138_;
goto v_resetjp_4117_;
}
else
{
lean_inc(v_diag_4116_);
lean_inc(v_postponed_4115_);
lean_inc(v_zetaDeltaFVarIds_4114_);
lean_inc(v_cache_4112_);
lean_inc(v_mctx_4113_);
lean_dec(v___x_4111_);
v___x_4118_ = lean_box(0);
v_isShared_4119_ = v_isSharedCheck_4138_;
goto v_resetjp_4117_;
}
v_resetjp_4117_:
{
lean_object* v_funInfo_4120_; lean_object* v_synthInstance_4121_; lean_object* v_whnf_4122_; lean_object* v_defEqTrans_4123_; lean_object* v_defEqPerm_4124_; lean_object* v_unfold_4125_; lean_object* v___x_4127_; uint8_t v_isShared_4128_; uint8_t v_isSharedCheck_4136_; 
v_funInfo_4120_ = lean_ctor_get(v_cache_4112_, 1);
v_synthInstance_4121_ = lean_ctor_get(v_cache_4112_, 2);
v_whnf_4122_ = lean_ctor_get(v_cache_4112_, 3);
v_defEqTrans_4123_ = lean_ctor_get(v_cache_4112_, 4);
v_defEqPerm_4124_ = lean_ctor_get(v_cache_4112_, 5);
v_unfold_4125_ = lean_ctor_get(v_cache_4112_, 6);
v_isSharedCheck_4136_ = !lean_is_exclusive(v_cache_4112_);
if (v_isSharedCheck_4136_ == 0)
{
lean_object* v_unused_4137_; 
v_unused_4137_ = lean_ctor_get(v_cache_4112_, 0);
lean_dec(v_unused_4137_);
v___x_4127_ = v_cache_4112_;
v_isShared_4128_ = v_isSharedCheck_4136_;
goto v_resetjp_4126_;
}
else
{
lean_inc(v_unfold_4125_);
lean_inc(v_defEqPerm_4124_);
lean_inc(v_defEqTrans_4123_);
lean_inc(v_whnf_4122_);
lean_inc(v_synthInstance_4121_);
lean_inc(v_funInfo_4120_);
lean_dec(v_cache_4112_);
v___x_4127_ = lean_box(0);
v_isShared_4128_ = v_isSharedCheck_4136_;
goto v_resetjp_4126_;
}
v_resetjp_4126_:
{
lean_object* v___x_4130_; 
if (v_isShared_4128_ == 0)
{
lean_ctor_set(v___x_4127_, 0, v___x_4110_);
v___x_4130_ = v___x_4127_;
goto v_reusejp_4129_;
}
else
{
lean_object* v_reuseFailAlloc_4135_; 
v_reuseFailAlloc_4135_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4135_, 0, v___x_4110_);
lean_ctor_set(v_reuseFailAlloc_4135_, 1, v_funInfo_4120_);
lean_ctor_set(v_reuseFailAlloc_4135_, 2, v_synthInstance_4121_);
lean_ctor_set(v_reuseFailAlloc_4135_, 3, v_whnf_4122_);
lean_ctor_set(v_reuseFailAlloc_4135_, 4, v_defEqTrans_4123_);
lean_ctor_set(v_reuseFailAlloc_4135_, 5, v_defEqPerm_4124_);
lean_ctor_set(v_reuseFailAlloc_4135_, 6, v_unfold_4125_);
v___x_4130_ = v_reuseFailAlloc_4135_;
goto v_reusejp_4129_;
}
v_reusejp_4129_:
{
lean_object* v___x_4132_; 
if (v_isShared_4119_ == 0)
{
lean_ctor_set(v___x_4118_, 1, v___x_4130_);
v___x_4132_ = v___x_4118_;
goto v_reusejp_4131_;
}
else
{
lean_object* v_reuseFailAlloc_4134_; 
v_reuseFailAlloc_4134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4134_, 0, v_mctx_4113_);
lean_ctor_set(v_reuseFailAlloc_4134_, 1, v___x_4130_);
lean_ctor_set(v_reuseFailAlloc_4134_, 2, v_zetaDeltaFVarIds_4114_);
lean_ctor_set(v_reuseFailAlloc_4134_, 3, v_postponed_4115_);
lean_ctor_set(v_reuseFailAlloc_4134_, 4, v_diag_4116_);
v___x_4132_ = v_reuseFailAlloc_4134_;
goto v_reusejp_4131_;
}
v_reusejp_4131_:
{
lean_object* v___x_4133_; 
v___x_4133_ = lean_st_ref_put(v_a_3719_, v___x_4132_);
goto v___jp_4079_;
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
lean_dec(v___x_4096_);
lean_dec_ref(v_inferType_4095_);
lean_del_object(v___x_4036_);
goto v___jp_4079_;
}
v___jp_4038_:
{
lean_object* v___x_4039_; 
v___x_4039_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
if (lean_obj_tag(v___x_4039_) == 0)
{
lean_object* v_a_4040_; uint8_t v___x_4041_; 
v_a_4040_ = lean_ctor_get(v___x_4039_, 0);
v___x_4041_ = l_Lean_Expr_hasMVar(v_a_4040_);
if (v___x_4041_ == 0)
{
lean_object* v___x_4043_; uint8_t v_isShared_4044_; uint8_t v_isSharedCheck_4077_; 
lean_inc(v_a_4040_);
v_isSharedCheck_4077_ = !lean_is_exclusive(v___x_4039_);
if (v_isSharedCheck_4077_ == 0)
{
lean_object* v_unused_4078_; 
v_unused_4078_ = lean_ctor_get(v___x_4039_, 0);
lean_dec(v_unused_4078_);
v___x_4043_ = v___x_4039_;
v_isShared_4044_ = v_isSharedCheck_4077_;
goto v_resetjp_4042_;
}
else
{
lean_dec(v___x_4039_);
v___x_4043_ = lean_box(0);
v_isShared_4044_ = v_isSharedCheck_4077_;
goto v_resetjp_4042_;
}
v_resetjp_4042_:
{
lean_object* v___x_4045_; lean_object* v_cache_4046_; lean_object* v_mctx_4047_; lean_object* v_zetaDeltaFVarIds_4048_; lean_object* v_postponed_4049_; lean_object* v_diag_4050_; lean_object* v___x_4052_; uint8_t v_isShared_4053_; uint8_t v_isSharedCheck_4076_; 
v___x_4045_ = lean_st_ref_take(v_a_3719_);
v_cache_4046_ = lean_ctor_get(v___x_4045_, 1);
v_mctx_4047_ = lean_ctor_get(v___x_4045_, 0);
v_zetaDeltaFVarIds_4048_ = lean_ctor_get(v___x_4045_, 2);
v_postponed_4049_ = lean_ctor_get(v___x_4045_, 3);
v_diag_4050_ = lean_ctor_get(v___x_4045_, 4);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___x_4045_);
if (v_isSharedCheck_4076_ == 0)
{
v___x_4052_ = v___x_4045_;
v_isShared_4053_ = v_isSharedCheck_4076_;
goto v_resetjp_4051_;
}
else
{
lean_inc(v_diag_4050_);
lean_inc(v_postponed_4049_);
lean_inc(v_zetaDeltaFVarIds_4048_);
lean_inc(v_cache_4046_);
lean_inc(v_mctx_4047_);
lean_dec(v___x_4045_);
v___x_4052_ = lean_box(0);
v_isShared_4053_ = v_isSharedCheck_4076_;
goto v_resetjp_4051_;
}
v_resetjp_4051_:
{
lean_object* v_inferType_4054_; lean_object* v_funInfo_4055_; lean_object* v_synthInstance_4056_; lean_object* v_whnf_4057_; lean_object* v_defEqTrans_4058_; lean_object* v_defEqPerm_4059_; lean_object* v_unfold_4060_; lean_object* v___x_4062_; uint8_t v_isShared_4063_; uint8_t v_isSharedCheck_4075_; 
v_inferType_4054_ = lean_ctor_get(v_cache_4046_, 0);
v_funInfo_4055_ = lean_ctor_get(v_cache_4046_, 1);
v_synthInstance_4056_ = lean_ctor_get(v_cache_4046_, 2);
v_whnf_4057_ = lean_ctor_get(v_cache_4046_, 3);
v_defEqTrans_4058_ = lean_ctor_get(v_cache_4046_, 4);
v_defEqPerm_4059_ = lean_ctor_get(v_cache_4046_, 5);
v_unfold_4060_ = lean_ctor_get(v_cache_4046_, 6);
v_isSharedCheck_4075_ = !lean_is_exclusive(v_cache_4046_);
if (v_isSharedCheck_4075_ == 0)
{
v___x_4062_ = v_cache_4046_;
v_isShared_4063_ = v_isSharedCheck_4075_;
goto v_resetjp_4061_;
}
else
{
lean_inc(v_unfold_4060_);
lean_inc(v_defEqPerm_4059_);
lean_inc(v_defEqTrans_4058_);
lean_inc(v_whnf_4057_);
lean_inc(v_synthInstance_4056_);
lean_inc(v_funInfo_4055_);
lean_inc(v_inferType_4054_);
lean_dec(v_cache_4046_);
v___x_4062_ = lean_box(0);
v_isShared_4063_ = v_isSharedCheck_4075_;
goto v_resetjp_4061_;
}
v_resetjp_4061_:
{
lean_object* v___x_4064_; lean_object* v___x_4066_; 
lean_inc(v_a_4040_);
v___x_4064_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_4054_, v_a_4034_, v_a_4040_);
if (v_isShared_4063_ == 0)
{
lean_ctor_set(v___x_4062_, 0, v___x_4064_);
v___x_4066_ = v___x_4062_;
goto v_reusejp_4065_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v___x_4064_);
lean_ctor_set(v_reuseFailAlloc_4074_, 1, v_funInfo_4055_);
lean_ctor_set(v_reuseFailAlloc_4074_, 2, v_synthInstance_4056_);
lean_ctor_set(v_reuseFailAlloc_4074_, 3, v_whnf_4057_);
lean_ctor_set(v_reuseFailAlloc_4074_, 4, v_defEqTrans_4058_);
lean_ctor_set(v_reuseFailAlloc_4074_, 5, v_defEqPerm_4059_);
lean_ctor_set(v_reuseFailAlloc_4074_, 6, v_unfold_4060_);
v___x_4066_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4065_;
}
v_reusejp_4065_:
{
lean_object* v___x_4068_; 
if (v_isShared_4053_ == 0)
{
lean_ctor_set(v___x_4052_, 1, v___x_4066_);
v___x_4068_ = v___x_4052_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4073_; 
v_reuseFailAlloc_4073_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4073_, 0, v_mctx_4047_);
lean_ctor_set(v_reuseFailAlloc_4073_, 1, v___x_4066_);
lean_ctor_set(v_reuseFailAlloc_4073_, 2, v_zetaDeltaFVarIds_4048_);
lean_ctor_set(v_reuseFailAlloc_4073_, 3, v_postponed_4049_);
lean_ctor_set(v_reuseFailAlloc_4073_, 4, v_diag_4050_);
v___x_4068_ = v_reuseFailAlloc_4073_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
lean_object* v___x_4069_; lean_object* v___x_4071_; 
v___x_4069_ = lean_st_ref_put(v_a_3719_, v___x_4068_);
if (v_isShared_4044_ == 0)
{
v___x_4071_ = v___x_4043_;
goto v_reusejp_4070_;
}
else
{
lean_object* v_reuseFailAlloc_4072_; 
v_reuseFailAlloc_4072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4072_, 0, v_a_4040_);
v___x_4071_ = v_reuseFailAlloc_4072_;
goto v_reusejp_4070_;
}
v_reusejp_4070_:
{
return v___x_4071_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_4034_);
return v___x_4039_;
}
}
else
{
lean_dec(v_a_4034_);
return v___x_4039_;
}
}
v___jp_4079_:
{
lean_object* v_toCold_4080_; lean_object* v_cancelTk_x3f_4081_; 
v_toCold_4080_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4081_ = lean_ctor_get(v_toCold_4080_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4081_) == 1)
{
lean_object* v_val_4082_; uint8_t v___x_4083_; 
v_val_4082_ = lean_ctor_get(v_cancelTk_x3f_4081_, 0);
v___x_4083_ = l_IO_CancelToken_isSet(v_val_4082_);
if (v___x_4083_ == 0)
{
goto v___jp_4038_;
}
else
{
lean_object* v___x_4084_; lean_object* v_a_4085_; lean_object* v___x_4087_; uint8_t v_isShared_4088_; uint8_t v_isSharedCheck_4092_; 
lean_dec(v_a_4034_);
lean_dec_ref_known(v_e_3717_, 3);
v___x_4084_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4085_ = lean_ctor_get(v___x_4084_, 0);
v_isSharedCheck_4092_ = !lean_is_exclusive(v___x_4084_);
if (v_isSharedCheck_4092_ == 0)
{
v___x_4087_ = v___x_4084_;
v_isShared_4088_ = v_isSharedCheck_4092_;
goto v_resetjp_4086_;
}
else
{
lean_inc(v_a_4085_);
lean_dec(v___x_4084_);
v___x_4087_ = lean_box(0);
v_isShared_4088_ = v_isSharedCheck_4092_;
goto v_resetjp_4086_;
}
v_resetjp_4086_:
{
lean_object* v___x_4090_; 
if (v_isShared_4088_ == 0)
{
v___x_4090_ = v___x_4087_;
goto v_reusejp_4089_;
}
else
{
lean_object* v_reuseFailAlloc_4091_; 
v_reuseFailAlloc_4091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4091_, 0, v_a_4085_);
v___x_4090_ = v_reuseFailAlloc_4091_;
goto v_reusejp_4089_;
}
v_reusejp_4089_:
{
return v___x_4090_;
}
}
}
}
else
{
goto v___jp_4038_;
}
}
}
}
else
{
lean_object* v_a_4140_; lean_object* v___x_4142_; uint8_t v_isShared_4143_; uint8_t v_isSharedCheck_4147_; 
lean_dec_ref_known(v_e_3717_, 3);
v_a_4140_ = lean_ctor_get(v___x_4033_, 0);
v_isSharedCheck_4147_ = !lean_is_exclusive(v___x_4033_);
if (v_isSharedCheck_4147_ == 0)
{
v___x_4142_ = v___x_4033_;
v_isShared_4143_ = v_isSharedCheck_4147_;
goto v_resetjp_4141_;
}
else
{
lean_inc(v_a_4140_);
lean_dec(v___x_4033_);
v___x_4142_ = lean_box(0);
v_isShared_4143_ = v_isSharedCheck_4147_;
goto v_resetjp_4141_;
}
v_resetjp_4141_:
{
lean_object* v___x_4145_; 
if (v_isShared_4143_ == 0)
{
v___x_4145_ = v___x_4142_;
goto v_reusejp_4144_;
}
else
{
lean_object* v_reuseFailAlloc_4146_; 
v_reuseFailAlloc_4146_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4146_, 0, v_a_4140_);
v___x_4145_ = v_reuseFailAlloc_4146_;
goto v_reusejp_4144_;
}
v_reusejp_4144_:
{
return v___x_4145_;
}
}
}
}
else
{
goto v___jp_4016_;
}
}
v___jp_4016_:
{
lean_object* v_toCold_4017_; lean_object* v_cancelTk_x3f_4018_; 
v_toCold_4017_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4018_ = lean_ctor_get(v_toCold_4017_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4018_) == 1)
{
lean_object* v_val_4019_; uint8_t v___x_4020_; 
v_val_4019_ = lean_ctor_get(v_cancelTk_x3f_4018_, 0);
v___x_4020_ = l_IO_CancelToken_isSet(v_val_4019_);
if (v___x_4020_ == 0)
{
lean_object* v___x_4021_; 
v___x_4021_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4021_;
}
else
{
lean_object* v___x_4022_; lean_object* v_a_4023_; lean_object* v___x_4025_; uint8_t v_isShared_4026_; uint8_t v_isSharedCheck_4030_; 
lean_dec_ref_known(v_e_3717_, 3);
v___x_4022_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4023_ = lean_ctor_get(v___x_4022_, 0);
v_isSharedCheck_4030_ = !lean_is_exclusive(v___x_4022_);
if (v_isSharedCheck_4030_ == 0)
{
v___x_4025_ = v___x_4022_;
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
else
{
lean_inc(v_a_4023_);
lean_dec(v___x_4022_);
v___x_4025_ = lean_box(0);
v_isShared_4026_ = v_isSharedCheck_4030_;
goto v_resetjp_4024_;
}
v_resetjp_4024_:
{
lean_object* v___x_4028_; 
if (v_isShared_4026_ == 0)
{
v___x_4028_ = v___x_4025_;
goto v_reusejp_4027_;
}
else
{
lean_object* v_reuseFailAlloc_4029_; 
v_reuseFailAlloc_4029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4029_, 0, v_a_4023_);
v___x_4028_ = v_reuseFailAlloc_4029_;
goto v_reusejp_4027_;
}
v_reusejp_4027_:
{
return v___x_4028_;
}
}
}
}
else
{
lean_object* v___x_4031_; 
v___x_4031_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferForallType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4031_;
}
}
}
case 9:
{
lean_object* v_a_4148_; lean_object* v___x_4149_; lean_object* v___x_4150_; 
v_a_4148_ = lean_ctor_get(v_e_3717_, 0);
lean_inc_ref(v_a_4148_);
lean_dec_ref_known(v_e_3717_, 1);
v___x_4149_ = l_Lean_Literal_type(v_a_4148_);
lean_dec_ref(v_a_4148_);
v___x_4150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4150_, 0, v___x_4149_);
return v___x_4150_;
}
case 10:
{
lean_object* v_expr_4151_; 
v_expr_4151_ = lean_ctor_get(v_e_3717_, 1);
lean_inc_ref(v_expr_4151_);
lean_dec_ref_known(v_e_3717_, 2);
v_e_3717_ = v_expr_4151_;
goto _start;
}
case 11:
{
lean_object* v_typeName_4153_; lean_object* v_idx_4154_; lean_object* v_struct_4155_; uint8_t v_cacheInferType_4156_; 
v_typeName_4153_ = lean_ctor_get(v_e_3717_, 0);
lean_inc(v_typeName_4153_);
v_idx_4154_ = lean_ctor_get(v_e_3717_, 1);
lean_inc(v_idx_4154_);
v_struct_4155_ = lean_ctor_get(v_e_3717_, 2);
lean_inc_ref(v_struct_4155_);
v_cacheInferType_4156_ = lean_ctor_get_uint8(v_a_3718_, sizeof(void*)*7 + 3);
if (v_cacheInferType_4156_ == 0)
{
lean_dec_ref_known(v_e_3717_, 3);
goto v___jp_4157_;
}
else
{
uint8_t v___x_4173_; 
v___x_4173_ = l_Lean_Expr_hasMVar(v_e_3717_);
if (v___x_4173_ == 0)
{
lean_object* v___x_4174_; 
v___x_4174_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3717_, v_a_3718_);
if (lean_obj_tag(v___x_4174_) == 0)
{
lean_object* v_a_4175_; lean_object* v___x_4177_; uint8_t v_isShared_4178_; uint8_t v_isSharedCheck_4280_; 
v_a_4175_ = lean_ctor_get(v___x_4174_, 0);
v_isSharedCheck_4280_ = !lean_is_exclusive(v___x_4174_);
if (v_isSharedCheck_4280_ == 0)
{
v___x_4177_ = v___x_4174_;
v_isShared_4178_ = v_isSharedCheck_4280_;
goto v_resetjp_4176_;
}
else
{
lean_inc(v_a_4175_);
lean_dec(v___x_4174_);
v___x_4177_ = lean_box(0);
v_isShared_4178_ = v_isSharedCheck_4280_;
goto v_resetjp_4176_;
}
v_resetjp_4176_:
{
lean_object* v___x_4234_; lean_object* v_cache_4235_; lean_object* v_inferType_4236_; lean_object* v___x_4237_; 
v___x_4234_ = lean_st_ref_get(v_a_3719_);
v_cache_4235_ = lean_ctor_get(v___x_4234_, 1);
lean_inc_ref(v_cache_4235_);
lean_dec(v___x_4234_);
v_inferType_4236_ = lean_ctor_get(v_cache_4235_, 0);
lean_inc_ref(v_inferType_4236_);
lean_dec_ref(v_cache_4235_);
v___x_4237_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_4236_, v_a_4175_);
if (lean_obj_tag(v___x_4237_) == 1)
{
lean_object* v_val_4238_; lean_object* v_fst_4239_; lean_object* v_snd_4240_; lean_object* v_expr_4241_; uint64_t v_configKey_4242_; lean_object* v_expr_4243_; uint64_t v_configKey_4244_; uint8_t v___x_4245_; 
v_val_4238_ = lean_ctor_get(v___x_4237_, 0);
lean_inc(v_val_4238_);
lean_dec_ref_known(v___x_4237_, 1);
v_fst_4239_ = lean_ctor_get(v_val_4238_, 0);
lean_inc(v_fst_4239_);
v_snd_4240_ = lean_ctor_get(v_val_4238_, 1);
lean_inc(v_snd_4240_);
lean_dec(v_val_4238_);
v_expr_4241_ = lean_ctor_get(v_a_4175_, 0);
v_configKey_4242_ = lean_ctor_get_uint64(v_a_4175_, sizeof(void*)*1);
v_expr_4243_ = lean_ctor_get(v_fst_4239_, 0);
lean_inc_ref(v_expr_4243_);
v_configKey_4244_ = lean_ctor_get_uint64(v_fst_4239_, sizeof(void*)*1);
lean_dec(v_fst_4239_);
v___x_4245_ = lean_uint64_dec_eq(v_configKey_4242_, v_configKey_4244_);
if (v___x_4245_ == 0)
{
lean_dec_ref(v_expr_4243_);
lean_dec(v_snd_4240_);
lean_dec_ref(v_inferType_4236_);
lean_del_object(v___x_4177_);
goto v___jp_4220_;
}
else
{
size_t v___x_4246_; uint8_t v___x_4247_; 
v___x_4246_ = ((size_t)64ULL);
v___x_4247_ = lean_expr_equal_budgeted(v_expr_4241_, v_expr_4243_, v___x_4246_);
lean_dec_ref(v_expr_4243_);
switch(v___x_4247_)
{
case 0:
{
lean_dec(v_snd_4240_);
lean_dec_ref(v_inferType_4236_);
lean_del_object(v___x_4177_);
goto v___jp_4220_;
}
case 1:
{
lean_object* v___x_4249_; 
lean_dec_ref(v_inferType_4236_);
lean_dec(v_a_4175_);
lean_dec_ref(v_struct_4155_);
lean_dec(v_idx_4154_);
lean_dec(v_typeName_4153_);
if (v_isShared_4178_ == 0)
{
lean_ctor_set(v___x_4177_, 0, v_snd_4240_);
v___x_4249_ = v___x_4177_;
goto v_reusejp_4248_;
}
else
{
lean_object* v_reuseFailAlloc_4250_; 
v_reuseFailAlloc_4250_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4250_, 0, v_snd_4240_);
v___x_4249_ = v_reuseFailAlloc_4250_;
goto v_reusejp_4248_;
}
v_reusejp_4248_:
{
return v___x_4249_;
}
}
default: 
{
lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v_cache_4253_; lean_object* v_mctx_4254_; lean_object* v_zetaDeltaFVarIds_4255_; lean_object* v_postponed_4256_; lean_object* v_diag_4257_; lean_object* v___x_4259_; uint8_t v_isShared_4260_; uint8_t v_isSharedCheck_4279_; 
lean_dec(v_snd_4240_);
lean_del_object(v___x_4177_);
v___x_4251_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_4236_, v_a_4175_);
v___x_4252_ = lean_st_ref_take(v_a_3719_);
v_cache_4253_ = lean_ctor_get(v___x_4252_, 1);
v_mctx_4254_ = lean_ctor_get(v___x_4252_, 0);
v_zetaDeltaFVarIds_4255_ = lean_ctor_get(v___x_4252_, 2);
v_postponed_4256_ = lean_ctor_get(v___x_4252_, 3);
v_diag_4257_ = lean_ctor_get(v___x_4252_, 4);
v_isSharedCheck_4279_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4279_ == 0)
{
v___x_4259_ = v___x_4252_;
v_isShared_4260_ = v_isSharedCheck_4279_;
goto v_resetjp_4258_;
}
else
{
lean_inc(v_diag_4257_);
lean_inc(v_postponed_4256_);
lean_inc(v_zetaDeltaFVarIds_4255_);
lean_inc(v_cache_4253_);
lean_inc(v_mctx_4254_);
lean_dec(v___x_4252_);
v___x_4259_ = lean_box(0);
v_isShared_4260_ = v_isSharedCheck_4279_;
goto v_resetjp_4258_;
}
v_resetjp_4258_:
{
lean_object* v_funInfo_4261_; lean_object* v_synthInstance_4262_; lean_object* v_whnf_4263_; lean_object* v_defEqTrans_4264_; lean_object* v_defEqPerm_4265_; lean_object* v_unfold_4266_; lean_object* v___x_4268_; uint8_t v_isShared_4269_; uint8_t v_isSharedCheck_4277_; 
v_funInfo_4261_ = lean_ctor_get(v_cache_4253_, 1);
v_synthInstance_4262_ = lean_ctor_get(v_cache_4253_, 2);
v_whnf_4263_ = lean_ctor_get(v_cache_4253_, 3);
v_defEqTrans_4264_ = lean_ctor_get(v_cache_4253_, 4);
v_defEqPerm_4265_ = lean_ctor_get(v_cache_4253_, 5);
v_unfold_4266_ = lean_ctor_get(v_cache_4253_, 6);
v_isSharedCheck_4277_ = !lean_is_exclusive(v_cache_4253_);
if (v_isSharedCheck_4277_ == 0)
{
lean_object* v_unused_4278_; 
v_unused_4278_ = lean_ctor_get(v_cache_4253_, 0);
lean_dec(v_unused_4278_);
v___x_4268_ = v_cache_4253_;
v_isShared_4269_ = v_isSharedCheck_4277_;
goto v_resetjp_4267_;
}
else
{
lean_inc(v_unfold_4266_);
lean_inc(v_defEqPerm_4265_);
lean_inc(v_defEqTrans_4264_);
lean_inc(v_whnf_4263_);
lean_inc(v_synthInstance_4262_);
lean_inc(v_funInfo_4261_);
lean_dec(v_cache_4253_);
v___x_4268_ = lean_box(0);
v_isShared_4269_ = v_isSharedCheck_4277_;
goto v_resetjp_4267_;
}
v_resetjp_4267_:
{
lean_object* v___x_4271_; 
if (v_isShared_4269_ == 0)
{
lean_ctor_set(v___x_4268_, 0, v___x_4251_);
v___x_4271_ = v___x_4268_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4276_; 
v_reuseFailAlloc_4276_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4276_, 0, v___x_4251_);
lean_ctor_set(v_reuseFailAlloc_4276_, 1, v_funInfo_4261_);
lean_ctor_set(v_reuseFailAlloc_4276_, 2, v_synthInstance_4262_);
lean_ctor_set(v_reuseFailAlloc_4276_, 3, v_whnf_4263_);
lean_ctor_set(v_reuseFailAlloc_4276_, 4, v_defEqTrans_4264_);
lean_ctor_set(v_reuseFailAlloc_4276_, 5, v_defEqPerm_4265_);
lean_ctor_set(v_reuseFailAlloc_4276_, 6, v_unfold_4266_);
v___x_4271_ = v_reuseFailAlloc_4276_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
lean_object* v___x_4273_; 
if (v_isShared_4260_ == 0)
{
lean_ctor_set(v___x_4259_, 1, v___x_4271_);
v___x_4273_ = v___x_4259_;
goto v_reusejp_4272_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_mctx_4254_);
lean_ctor_set(v_reuseFailAlloc_4275_, 1, v___x_4271_);
lean_ctor_set(v_reuseFailAlloc_4275_, 2, v_zetaDeltaFVarIds_4255_);
lean_ctor_set(v_reuseFailAlloc_4275_, 3, v_postponed_4256_);
lean_ctor_set(v_reuseFailAlloc_4275_, 4, v_diag_4257_);
v___x_4273_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4272_;
}
v_reusejp_4272_:
{
lean_object* v___x_4274_; 
v___x_4274_ = lean_st_ref_put(v_a_3719_, v___x_4273_);
goto v___jp_4220_;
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
lean_dec(v___x_4237_);
lean_dec_ref(v_inferType_4236_);
lean_del_object(v___x_4177_);
goto v___jp_4220_;
}
v___jp_4179_:
{
lean_object* v___x_4180_; 
v___x_4180_ = l_Lean_Meta_inferProjType(v_typeName_4153_, v_idx_4154_, v_struct_4155_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
if (lean_obj_tag(v___x_4180_) == 0)
{
lean_object* v_a_4181_; uint8_t v___x_4182_; 
v_a_4181_ = lean_ctor_get(v___x_4180_, 0);
v___x_4182_ = l_Lean_Expr_hasMVar(v_a_4181_);
if (v___x_4182_ == 0)
{
lean_object* v___x_4184_; uint8_t v_isShared_4185_; uint8_t v_isSharedCheck_4218_; 
lean_inc(v_a_4181_);
v_isSharedCheck_4218_ = !lean_is_exclusive(v___x_4180_);
if (v_isSharedCheck_4218_ == 0)
{
lean_object* v_unused_4219_; 
v_unused_4219_ = lean_ctor_get(v___x_4180_, 0);
lean_dec(v_unused_4219_);
v___x_4184_ = v___x_4180_;
v_isShared_4185_ = v_isSharedCheck_4218_;
goto v_resetjp_4183_;
}
else
{
lean_dec(v___x_4180_);
v___x_4184_ = lean_box(0);
v_isShared_4185_ = v_isSharedCheck_4218_;
goto v_resetjp_4183_;
}
v_resetjp_4183_:
{
lean_object* v___x_4186_; lean_object* v_cache_4187_; lean_object* v_mctx_4188_; lean_object* v_zetaDeltaFVarIds_4189_; lean_object* v_postponed_4190_; lean_object* v_diag_4191_; lean_object* v___x_4193_; uint8_t v_isShared_4194_; uint8_t v_isSharedCheck_4217_; 
v___x_4186_ = lean_st_ref_take(v_a_3719_);
v_cache_4187_ = lean_ctor_get(v___x_4186_, 1);
v_mctx_4188_ = lean_ctor_get(v___x_4186_, 0);
v_zetaDeltaFVarIds_4189_ = lean_ctor_get(v___x_4186_, 2);
v_postponed_4190_ = lean_ctor_get(v___x_4186_, 3);
v_diag_4191_ = lean_ctor_get(v___x_4186_, 4);
v_isSharedCheck_4217_ = !lean_is_exclusive(v___x_4186_);
if (v_isSharedCheck_4217_ == 0)
{
v___x_4193_ = v___x_4186_;
v_isShared_4194_ = v_isSharedCheck_4217_;
goto v_resetjp_4192_;
}
else
{
lean_inc(v_diag_4191_);
lean_inc(v_postponed_4190_);
lean_inc(v_zetaDeltaFVarIds_4189_);
lean_inc(v_cache_4187_);
lean_inc(v_mctx_4188_);
lean_dec(v___x_4186_);
v___x_4193_ = lean_box(0);
v_isShared_4194_ = v_isSharedCheck_4217_;
goto v_resetjp_4192_;
}
v_resetjp_4192_:
{
lean_object* v_inferType_4195_; lean_object* v_funInfo_4196_; lean_object* v_synthInstance_4197_; lean_object* v_whnf_4198_; lean_object* v_defEqTrans_4199_; lean_object* v_defEqPerm_4200_; lean_object* v_unfold_4201_; lean_object* v___x_4203_; uint8_t v_isShared_4204_; uint8_t v_isSharedCheck_4216_; 
v_inferType_4195_ = lean_ctor_get(v_cache_4187_, 0);
v_funInfo_4196_ = lean_ctor_get(v_cache_4187_, 1);
v_synthInstance_4197_ = lean_ctor_get(v_cache_4187_, 2);
v_whnf_4198_ = lean_ctor_get(v_cache_4187_, 3);
v_defEqTrans_4199_ = lean_ctor_get(v_cache_4187_, 4);
v_defEqPerm_4200_ = lean_ctor_get(v_cache_4187_, 5);
v_unfold_4201_ = lean_ctor_get(v_cache_4187_, 6);
v_isSharedCheck_4216_ = !lean_is_exclusive(v_cache_4187_);
if (v_isSharedCheck_4216_ == 0)
{
v___x_4203_ = v_cache_4187_;
v_isShared_4204_ = v_isSharedCheck_4216_;
goto v_resetjp_4202_;
}
else
{
lean_inc(v_unfold_4201_);
lean_inc(v_defEqPerm_4200_);
lean_inc(v_defEqTrans_4199_);
lean_inc(v_whnf_4198_);
lean_inc(v_synthInstance_4197_);
lean_inc(v_funInfo_4196_);
lean_inc(v_inferType_4195_);
lean_dec(v_cache_4187_);
v___x_4203_ = lean_box(0);
v_isShared_4204_ = v_isSharedCheck_4216_;
goto v_resetjp_4202_;
}
v_resetjp_4202_:
{
lean_object* v___x_4205_; lean_object* v___x_4207_; 
lean_inc(v_a_4181_);
v___x_4205_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_4195_, v_a_4175_, v_a_4181_);
if (v_isShared_4204_ == 0)
{
lean_ctor_set(v___x_4203_, 0, v___x_4205_);
v___x_4207_ = v___x_4203_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4215_; 
v_reuseFailAlloc_4215_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4215_, 0, v___x_4205_);
lean_ctor_set(v_reuseFailAlloc_4215_, 1, v_funInfo_4196_);
lean_ctor_set(v_reuseFailAlloc_4215_, 2, v_synthInstance_4197_);
lean_ctor_set(v_reuseFailAlloc_4215_, 3, v_whnf_4198_);
lean_ctor_set(v_reuseFailAlloc_4215_, 4, v_defEqTrans_4199_);
lean_ctor_set(v_reuseFailAlloc_4215_, 5, v_defEqPerm_4200_);
lean_ctor_set(v_reuseFailAlloc_4215_, 6, v_unfold_4201_);
v___x_4207_ = v_reuseFailAlloc_4215_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
lean_object* v___x_4209_; 
if (v_isShared_4194_ == 0)
{
lean_ctor_set(v___x_4193_, 1, v___x_4207_);
v___x_4209_ = v___x_4193_;
goto v_reusejp_4208_;
}
else
{
lean_object* v_reuseFailAlloc_4214_; 
v_reuseFailAlloc_4214_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4214_, 0, v_mctx_4188_);
lean_ctor_set(v_reuseFailAlloc_4214_, 1, v___x_4207_);
lean_ctor_set(v_reuseFailAlloc_4214_, 2, v_zetaDeltaFVarIds_4189_);
lean_ctor_set(v_reuseFailAlloc_4214_, 3, v_postponed_4190_);
lean_ctor_set(v_reuseFailAlloc_4214_, 4, v_diag_4191_);
v___x_4209_ = v_reuseFailAlloc_4214_;
goto v_reusejp_4208_;
}
v_reusejp_4208_:
{
lean_object* v___x_4210_; lean_object* v___x_4212_; 
v___x_4210_ = lean_st_ref_put(v_a_3719_, v___x_4209_);
if (v_isShared_4185_ == 0)
{
v___x_4212_ = v___x_4184_;
goto v_reusejp_4211_;
}
else
{
lean_object* v_reuseFailAlloc_4213_; 
v_reuseFailAlloc_4213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4213_, 0, v_a_4181_);
v___x_4212_ = v_reuseFailAlloc_4213_;
goto v_reusejp_4211_;
}
v_reusejp_4211_:
{
return v___x_4212_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_4175_);
return v___x_4180_;
}
}
else
{
lean_dec(v_a_4175_);
return v___x_4180_;
}
}
v___jp_4220_:
{
lean_object* v_toCold_4221_; lean_object* v_cancelTk_x3f_4222_; 
v_toCold_4221_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4222_ = lean_ctor_get(v_toCold_4221_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4222_) == 1)
{
lean_object* v_val_4223_; uint8_t v___x_4224_; 
v_val_4223_ = lean_ctor_get(v_cancelTk_x3f_4222_, 0);
v___x_4224_ = l_IO_CancelToken_isSet(v_val_4223_);
if (v___x_4224_ == 0)
{
goto v___jp_4179_;
}
else
{
lean_object* v___x_4225_; lean_object* v_a_4226_; lean_object* v___x_4228_; uint8_t v_isShared_4229_; uint8_t v_isSharedCheck_4233_; 
lean_dec(v_a_4175_);
lean_dec_ref(v_struct_4155_);
lean_dec(v_idx_4154_);
lean_dec(v_typeName_4153_);
v___x_4225_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4226_ = lean_ctor_get(v___x_4225_, 0);
v_isSharedCheck_4233_ = !lean_is_exclusive(v___x_4225_);
if (v_isSharedCheck_4233_ == 0)
{
v___x_4228_ = v___x_4225_;
v_isShared_4229_ = v_isSharedCheck_4233_;
goto v_resetjp_4227_;
}
else
{
lean_inc(v_a_4226_);
lean_dec(v___x_4225_);
v___x_4228_ = lean_box(0);
v_isShared_4229_ = v_isSharedCheck_4233_;
goto v_resetjp_4227_;
}
v_resetjp_4227_:
{
lean_object* v___x_4231_; 
if (v_isShared_4229_ == 0)
{
v___x_4231_ = v___x_4228_;
goto v_reusejp_4230_;
}
else
{
lean_object* v_reuseFailAlloc_4232_; 
v_reuseFailAlloc_4232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4232_, 0, v_a_4226_);
v___x_4231_ = v_reuseFailAlloc_4232_;
goto v_reusejp_4230_;
}
v_reusejp_4230_:
{
return v___x_4231_;
}
}
}
}
else
{
goto v___jp_4179_;
}
}
}
}
else
{
lean_object* v_a_4281_; lean_object* v___x_4283_; uint8_t v_isShared_4284_; uint8_t v_isSharedCheck_4288_; 
lean_dec_ref(v_struct_4155_);
lean_dec(v_idx_4154_);
lean_dec(v_typeName_4153_);
v_a_4281_ = lean_ctor_get(v___x_4174_, 0);
v_isSharedCheck_4288_ = !lean_is_exclusive(v___x_4174_);
if (v_isSharedCheck_4288_ == 0)
{
v___x_4283_ = v___x_4174_;
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
else
{
lean_inc(v_a_4281_);
lean_dec(v___x_4174_);
v___x_4283_ = lean_box(0);
v_isShared_4284_ = v_isSharedCheck_4288_;
goto v_resetjp_4282_;
}
v_resetjp_4282_:
{
lean_object* v___x_4286_; 
if (v_isShared_4284_ == 0)
{
v___x_4286_ = v___x_4283_;
goto v_reusejp_4285_;
}
else
{
lean_object* v_reuseFailAlloc_4287_; 
v_reuseFailAlloc_4287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4287_, 0, v_a_4281_);
v___x_4286_ = v_reuseFailAlloc_4287_;
goto v_reusejp_4285_;
}
v_reusejp_4285_:
{
return v___x_4286_;
}
}
}
}
else
{
lean_dec_ref_known(v_e_3717_, 3);
goto v___jp_4157_;
}
}
v___jp_4157_:
{
lean_object* v_toCold_4158_; lean_object* v_cancelTk_x3f_4159_; 
v_toCold_4158_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4159_ = lean_ctor_get(v_toCold_4158_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4159_) == 1)
{
lean_object* v_val_4160_; uint8_t v___x_4161_; 
v_val_4160_ = lean_ctor_get(v_cancelTk_x3f_4159_, 0);
v___x_4161_ = l_IO_CancelToken_isSet(v_val_4160_);
if (v___x_4161_ == 0)
{
lean_object* v___x_4162_; 
v___x_4162_ = l_Lean_Meta_inferProjType(v_typeName_4153_, v_idx_4154_, v_struct_4155_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4162_;
}
else
{
lean_object* v___x_4163_; lean_object* v_a_4164_; lean_object* v___x_4166_; uint8_t v_isShared_4167_; uint8_t v_isSharedCheck_4171_; 
lean_dec_ref(v_struct_4155_);
lean_dec(v_idx_4154_);
lean_dec(v_typeName_4153_);
v___x_4163_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4164_ = lean_ctor_get(v___x_4163_, 0);
v_isSharedCheck_4171_ = !lean_is_exclusive(v___x_4163_);
if (v_isSharedCheck_4171_ == 0)
{
v___x_4166_ = v___x_4163_;
v_isShared_4167_ = v_isSharedCheck_4171_;
goto v_resetjp_4165_;
}
else
{
lean_inc(v_a_4164_);
lean_dec(v___x_4163_);
v___x_4166_ = lean_box(0);
v_isShared_4167_ = v_isSharedCheck_4171_;
goto v_resetjp_4165_;
}
v_resetjp_4165_:
{
lean_object* v___x_4169_; 
if (v_isShared_4167_ == 0)
{
v___x_4169_ = v___x_4166_;
goto v_reusejp_4168_;
}
else
{
lean_object* v_reuseFailAlloc_4170_; 
v_reuseFailAlloc_4170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4170_, 0, v_a_4164_);
v___x_4169_ = v_reuseFailAlloc_4170_;
goto v_reusejp_4168_;
}
v_reusejp_4168_:
{
return v___x_4169_;
}
}
}
}
else
{
lean_object* v___x_4172_; 
v___x_4172_ = l_Lean_Meta_inferProjType(v_typeName_4153_, v_idx_4154_, v_struct_4155_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4172_;
}
}
}
default: 
{
uint8_t v_cacheInferType_4289_; 
v_cacheInferType_4289_ = lean_ctor_get_uint8(v_a_3718_, sizeof(void*)*7 + 3);
if (v_cacheInferType_4289_ == 0)
{
goto v___jp_4290_;
}
else
{
uint8_t v___x_4306_; 
v___x_4306_ = l_Lean_Expr_hasMVar(v_e_3717_);
if (v___x_4306_ == 0)
{
lean_object* v___x_4307_; 
lean_inc_ref(v_e_3717_);
v___x_4307_ = l_Lean_Meta_mkExprConfigCacheKey___redArg(v_e_3717_, v_a_3718_);
if (lean_obj_tag(v___x_4307_) == 0)
{
lean_object* v_a_4308_; lean_object* v___x_4310_; uint8_t v_isShared_4311_; uint8_t v_isSharedCheck_4413_; 
v_a_4308_ = lean_ctor_get(v___x_4307_, 0);
v_isSharedCheck_4413_ = !lean_is_exclusive(v___x_4307_);
if (v_isSharedCheck_4413_ == 0)
{
v___x_4310_ = v___x_4307_;
v_isShared_4311_ = v_isSharedCheck_4413_;
goto v_resetjp_4309_;
}
else
{
lean_inc(v_a_4308_);
lean_dec(v___x_4307_);
v___x_4310_ = lean_box(0);
v_isShared_4311_ = v_isSharedCheck_4413_;
goto v_resetjp_4309_;
}
v_resetjp_4309_:
{
lean_object* v___x_4367_; lean_object* v_cache_4368_; lean_object* v_inferType_4369_; lean_object* v___x_4370_; 
v___x_4367_ = lean_st_ref_get(v_a_3719_);
v_cache_4368_ = lean_ctor_get(v___x_4367_, 1);
lean_inc_ref(v_cache_4368_);
lean_dec(v___x_4367_);
v_inferType_4369_ = lean_ctor_get(v_cache_4368_, 0);
lean_inc_ref(v_inferType_4369_);
lean_dec_ref(v_cache_4368_);
v___x_4370_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_inferType_4369_, v_a_4308_);
if (lean_obj_tag(v___x_4370_) == 1)
{
lean_object* v_val_4371_; lean_object* v_fst_4372_; lean_object* v_snd_4373_; lean_object* v_expr_4374_; uint64_t v_configKey_4375_; lean_object* v_expr_4376_; uint64_t v_configKey_4377_; uint8_t v___x_4378_; 
v_val_4371_ = lean_ctor_get(v___x_4370_, 0);
lean_inc(v_val_4371_);
lean_dec_ref_known(v___x_4370_, 1);
v_fst_4372_ = lean_ctor_get(v_val_4371_, 0);
lean_inc(v_fst_4372_);
v_snd_4373_ = lean_ctor_get(v_val_4371_, 1);
lean_inc(v_snd_4373_);
lean_dec(v_val_4371_);
v_expr_4374_ = lean_ctor_get(v_a_4308_, 0);
v_configKey_4375_ = lean_ctor_get_uint64(v_a_4308_, sizeof(void*)*1);
v_expr_4376_ = lean_ctor_get(v_fst_4372_, 0);
lean_inc_ref(v_expr_4376_);
v_configKey_4377_ = lean_ctor_get_uint64(v_fst_4372_, sizeof(void*)*1);
lean_dec(v_fst_4372_);
v___x_4378_ = lean_uint64_dec_eq(v_configKey_4375_, v_configKey_4377_);
if (v___x_4378_ == 0)
{
lean_dec_ref(v_expr_4376_);
lean_dec(v_snd_4373_);
lean_dec_ref(v_inferType_4369_);
lean_del_object(v___x_4310_);
goto v___jp_4353_;
}
else
{
size_t v___x_4379_; uint8_t v___x_4380_; 
v___x_4379_ = ((size_t)64ULL);
v___x_4380_ = lean_expr_equal_budgeted(v_expr_4374_, v_expr_4376_, v___x_4379_);
lean_dec_ref(v_expr_4376_);
switch(v___x_4380_)
{
case 0:
{
lean_dec(v_snd_4373_);
lean_dec_ref(v_inferType_4369_);
lean_del_object(v___x_4310_);
goto v___jp_4353_;
}
case 1:
{
lean_object* v___x_4382_; 
lean_dec_ref(v_inferType_4369_);
lean_dec(v_a_4308_);
lean_dec_ref(v_e_3717_);
if (v_isShared_4311_ == 0)
{
lean_ctor_set(v___x_4310_, 0, v_snd_4373_);
v___x_4382_ = v___x_4310_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v_snd_4373_);
v___x_4382_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
return v___x_4382_;
}
}
default: 
{
lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v_cache_4386_; lean_object* v_mctx_4387_; lean_object* v_zetaDeltaFVarIds_4388_; lean_object* v_postponed_4389_; lean_object* v_diag_4390_; lean_object* v___x_4392_; uint8_t v_isShared_4393_; uint8_t v_isSharedCheck_4412_; 
lean_dec(v_snd_4373_);
lean_del_object(v___x_4310_);
v___x_4384_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_inferType_4369_, v_a_4308_);
v___x_4385_ = lean_st_ref_take(v_a_3719_);
v_cache_4386_ = lean_ctor_get(v___x_4385_, 1);
v_mctx_4387_ = lean_ctor_get(v___x_4385_, 0);
v_zetaDeltaFVarIds_4388_ = lean_ctor_get(v___x_4385_, 2);
v_postponed_4389_ = lean_ctor_get(v___x_4385_, 3);
v_diag_4390_ = lean_ctor_get(v___x_4385_, 4);
v_isSharedCheck_4412_ = !lean_is_exclusive(v___x_4385_);
if (v_isSharedCheck_4412_ == 0)
{
v___x_4392_ = v___x_4385_;
v_isShared_4393_ = v_isSharedCheck_4412_;
goto v_resetjp_4391_;
}
else
{
lean_inc(v_diag_4390_);
lean_inc(v_postponed_4389_);
lean_inc(v_zetaDeltaFVarIds_4388_);
lean_inc(v_cache_4386_);
lean_inc(v_mctx_4387_);
lean_dec(v___x_4385_);
v___x_4392_ = lean_box(0);
v_isShared_4393_ = v_isSharedCheck_4412_;
goto v_resetjp_4391_;
}
v_resetjp_4391_:
{
lean_object* v_funInfo_4394_; lean_object* v_synthInstance_4395_; lean_object* v_whnf_4396_; lean_object* v_defEqTrans_4397_; lean_object* v_defEqPerm_4398_; lean_object* v_unfold_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4410_; 
v_funInfo_4394_ = lean_ctor_get(v_cache_4386_, 1);
v_synthInstance_4395_ = lean_ctor_get(v_cache_4386_, 2);
v_whnf_4396_ = lean_ctor_get(v_cache_4386_, 3);
v_defEqTrans_4397_ = lean_ctor_get(v_cache_4386_, 4);
v_defEqPerm_4398_ = lean_ctor_get(v_cache_4386_, 5);
v_unfold_4399_ = lean_ctor_get(v_cache_4386_, 6);
v_isSharedCheck_4410_ = !lean_is_exclusive(v_cache_4386_);
if (v_isSharedCheck_4410_ == 0)
{
lean_object* v_unused_4411_; 
v_unused_4411_ = lean_ctor_get(v_cache_4386_, 0);
lean_dec(v_unused_4411_);
v___x_4401_ = v_cache_4386_;
v_isShared_4402_ = v_isSharedCheck_4410_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_unfold_4399_);
lean_inc(v_defEqPerm_4398_);
lean_inc(v_defEqTrans_4397_);
lean_inc(v_whnf_4396_);
lean_inc(v_synthInstance_4395_);
lean_inc(v_funInfo_4394_);
lean_dec(v_cache_4386_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4410_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v___x_4404_; 
if (v_isShared_4402_ == 0)
{
lean_ctor_set(v___x_4401_, 0, v___x_4384_);
v___x_4404_ = v___x_4401_;
goto v_reusejp_4403_;
}
else
{
lean_object* v_reuseFailAlloc_4409_; 
v_reuseFailAlloc_4409_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4409_, 0, v___x_4384_);
lean_ctor_set(v_reuseFailAlloc_4409_, 1, v_funInfo_4394_);
lean_ctor_set(v_reuseFailAlloc_4409_, 2, v_synthInstance_4395_);
lean_ctor_set(v_reuseFailAlloc_4409_, 3, v_whnf_4396_);
lean_ctor_set(v_reuseFailAlloc_4409_, 4, v_defEqTrans_4397_);
lean_ctor_set(v_reuseFailAlloc_4409_, 5, v_defEqPerm_4398_);
lean_ctor_set(v_reuseFailAlloc_4409_, 6, v_unfold_4399_);
v___x_4404_ = v_reuseFailAlloc_4409_;
goto v_reusejp_4403_;
}
v_reusejp_4403_:
{
lean_object* v___x_4406_; 
if (v_isShared_4393_ == 0)
{
lean_ctor_set(v___x_4392_, 1, v___x_4404_);
v___x_4406_ = v___x_4392_;
goto v_reusejp_4405_;
}
else
{
lean_object* v_reuseFailAlloc_4408_; 
v_reuseFailAlloc_4408_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4408_, 0, v_mctx_4387_);
lean_ctor_set(v_reuseFailAlloc_4408_, 1, v___x_4404_);
lean_ctor_set(v_reuseFailAlloc_4408_, 2, v_zetaDeltaFVarIds_4388_);
lean_ctor_set(v_reuseFailAlloc_4408_, 3, v_postponed_4389_);
lean_ctor_set(v_reuseFailAlloc_4408_, 4, v_diag_4390_);
v___x_4406_ = v_reuseFailAlloc_4408_;
goto v_reusejp_4405_;
}
v_reusejp_4405_:
{
lean_object* v___x_4407_; 
v___x_4407_ = lean_st_ref_put(v_a_3719_, v___x_4406_);
goto v___jp_4353_;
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
lean_dec(v___x_4370_);
lean_dec_ref(v_inferType_4369_);
lean_del_object(v___x_4310_);
goto v___jp_4353_;
}
v___jp_4312_:
{
lean_object* v___x_4313_; 
v___x_4313_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
if (lean_obj_tag(v___x_4313_) == 0)
{
lean_object* v_a_4314_; uint8_t v___x_4315_; 
v_a_4314_ = lean_ctor_get(v___x_4313_, 0);
v___x_4315_ = l_Lean_Expr_hasMVar(v_a_4314_);
if (v___x_4315_ == 0)
{
lean_object* v___x_4317_; uint8_t v_isShared_4318_; uint8_t v_isSharedCheck_4351_; 
lean_inc(v_a_4314_);
v_isSharedCheck_4351_ = !lean_is_exclusive(v___x_4313_);
if (v_isSharedCheck_4351_ == 0)
{
lean_object* v_unused_4352_; 
v_unused_4352_ = lean_ctor_get(v___x_4313_, 0);
lean_dec(v_unused_4352_);
v___x_4317_ = v___x_4313_;
v_isShared_4318_ = v_isSharedCheck_4351_;
goto v_resetjp_4316_;
}
else
{
lean_dec(v___x_4313_);
v___x_4317_ = lean_box(0);
v_isShared_4318_ = v_isSharedCheck_4351_;
goto v_resetjp_4316_;
}
v_resetjp_4316_:
{
lean_object* v___x_4319_; lean_object* v_cache_4320_; lean_object* v_mctx_4321_; lean_object* v_zetaDeltaFVarIds_4322_; lean_object* v_postponed_4323_; lean_object* v_diag_4324_; lean_object* v___x_4326_; uint8_t v_isShared_4327_; uint8_t v_isSharedCheck_4350_; 
v___x_4319_ = lean_st_ref_take(v_a_3719_);
v_cache_4320_ = lean_ctor_get(v___x_4319_, 1);
v_mctx_4321_ = lean_ctor_get(v___x_4319_, 0);
v_zetaDeltaFVarIds_4322_ = lean_ctor_get(v___x_4319_, 2);
v_postponed_4323_ = lean_ctor_get(v___x_4319_, 3);
v_diag_4324_ = lean_ctor_get(v___x_4319_, 4);
v_isSharedCheck_4350_ = !lean_is_exclusive(v___x_4319_);
if (v_isSharedCheck_4350_ == 0)
{
v___x_4326_ = v___x_4319_;
v_isShared_4327_ = v_isSharedCheck_4350_;
goto v_resetjp_4325_;
}
else
{
lean_inc(v_diag_4324_);
lean_inc(v_postponed_4323_);
lean_inc(v_zetaDeltaFVarIds_4322_);
lean_inc(v_cache_4320_);
lean_inc(v_mctx_4321_);
lean_dec(v___x_4319_);
v___x_4326_ = lean_box(0);
v_isShared_4327_ = v_isSharedCheck_4350_;
goto v_resetjp_4325_;
}
v_resetjp_4325_:
{
lean_object* v_inferType_4328_; lean_object* v_funInfo_4329_; lean_object* v_synthInstance_4330_; lean_object* v_whnf_4331_; lean_object* v_defEqTrans_4332_; lean_object* v_defEqPerm_4333_; lean_object* v_unfold_4334_; lean_object* v___x_4336_; uint8_t v_isShared_4337_; uint8_t v_isSharedCheck_4349_; 
v_inferType_4328_ = lean_ctor_get(v_cache_4320_, 0);
v_funInfo_4329_ = lean_ctor_get(v_cache_4320_, 1);
v_synthInstance_4330_ = lean_ctor_get(v_cache_4320_, 2);
v_whnf_4331_ = lean_ctor_get(v_cache_4320_, 3);
v_defEqTrans_4332_ = lean_ctor_get(v_cache_4320_, 4);
v_defEqPerm_4333_ = lean_ctor_get(v_cache_4320_, 5);
v_unfold_4334_ = lean_ctor_get(v_cache_4320_, 6);
v_isSharedCheck_4349_ = !lean_is_exclusive(v_cache_4320_);
if (v_isSharedCheck_4349_ == 0)
{
v___x_4336_ = v_cache_4320_;
v_isShared_4337_ = v_isSharedCheck_4349_;
goto v_resetjp_4335_;
}
else
{
lean_inc(v_unfold_4334_);
lean_inc(v_defEqPerm_4333_);
lean_inc(v_defEqTrans_4332_);
lean_inc(v_whnf_4331_);
lean_inc(v_synthInstance_4330_);
lean_inc(v_funInfo_4329_);
lean_inc(v_inferType_4328_);
lean_dec(v_cache_4320_);
v___x_4336_ = lean_box(0);
v_isShared_4337_ = v_isSharedCheck_4349_;
goto v_resetjp_4335_;
}
v_resetjp_4335_:
{
lean_object* v___x_4338_; lean_object* v___x_4340_; 
lean_inc(v_a_4314_);
v___x_4338_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_inferType_4328_, v_a_4308_, v_a_4314_);
if (v_isShared_4337_ == 0)
{
lean_ctor_set(v___x_4336_, 0, v___x_4338_);
v___x_4340_ = v___x_4336_;
goto v_reusejp_4339_;
}
else
{
lean_object* v_reuseFailAlloc_4348_; 
v_reuseFailAlloc_4348_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4348_, 0, v___x_4338_);
lean_ctor_set(v_reuseFailAlloc_4348_, 1, v_funInfo_4329_);
lean_ctor_set(v_reuseFailAlloc_4348_, 2, v_synthInstance_4330_);
lean_ctor_set(v_reuseFailAlloc_4348_, 3, v_whnf_4331_);
lean_ctor_set(v_reuseFailAlloc_4348_, 4, v_defEqTrans_4332_);
lean_ctor_set(v_reuseFailAlloc_4348_, 5, v_defEqPerm_4333_);
lean_ctor_set(v_reuseFailAlloc_4348_, 6, v_unfold_4334_);
v___x_4340_ = v_reuseFailAlloc_4348_;
goto v_reusejp_4339_;
}
v_reusejp_4339_:
{
lean_object* v___x_4342_; 
if (v_isShared_4327_ == 0)
{
lean_ctor_set(v___x_4326_, 1, v___x_4340_);
v___x_4342_ = v___x_4326_;
goto v_reusejp_4341_;
}
else
{
lean_object* v_reuseFailAlloc_4347_; 
v_reuseFailAlloc_4347_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4347_, 0, v_mctx_4321_);
lean_ctor_set(v_reuseFailAlloc_4347_, 1, v___x_4340_);
lean_ctor_set(v_reuseFailAlloc_4347_, 2, v_zetaDeltaFVarIds_4322_);
lean_ctor_set(v_reuseFailAlloc_4347_, 3, v_postponed_4323_);
lean_ctor_set(v_reuseFailAlloc_4347_, 4, v_diag_4324_);
v___x_4342_ = v_reuseFailAlloc_4347_;
goto v_reusejp_4341_;
}
v_reusejp_4341_:
{
lean_object* v___x_4343_; lean_object* v___x_4345_; 
v___x_4343_ = lean_st_ref_put(v_a_3719_, v___x_4342_);
if (v_isShared_4318_ == 0)
{
v___x_4345_ = v___x_4317_;
goto v_reusejp_4344_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v_a_4314_);
v___x_4345_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4344_;
}
v_reusejp_4344_:
{
return v___x_4345_;
}
}
}
}
}
}
}
else
{
lean_dec(v_a_4308_);
return v___x_4313_;
}
}
else
{
lean_dec(v_a_4308_);
return v___x_4313_;
}
}
v___jp_4353_:
{
lean_object* v_toCold_4354_; lean_object* v_cancelTk_x3f_4355_; 
v_toCold_4354_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4355_ = lean_ctor_get(v_toCold_4354_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4355_) == 1)
{
lean_object* v_val_4356_; uint8_t v___x_4357_; 
v_val_4356_ = lean_ctor_get(v_cancelTk_x3f_4355_, 0);
v___x_4357_ = l_IO_CancelToken_isSet(v_val_4356_);
if (v___x_4357_ == 0)
{
goto v___jp_4312_;
}
else
{
lean_object* v___x_4358_; lean_object* v_a_4359_; lean_object* v___x_4361_; uint8_t v_isShared_4362_; uint8_t v_isSharedCheck_4366_; 
lean_dec(v_a_4308_);
lean_dec_ref(v_e_3717_);
v___x_4358_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4359_ = lean_ctor_get(v___x_4358_, 0);
v_isSharedCheck_4366_ = !lean_is_exclusive(v___x_4358_);
if (v_isSharedCheck_4366_ == 0)
{
v___x_4361_ = v___x_4358_;
v_isShared_4362_ = v_isSharedCheck_4366_;
goto v_resetjp_4360_;
}
else
{
lean_inc(v_a_4359_);
lean_dec(v___x_4358_);
v___x_4361_ = lean_box(0);
v_isShared_4362_ = v_isSharedCheck_4366_;
goto v_resetjp_4360_;
}
v_resetjp_4360_:
{
lean_object* v___x_4364_; 
if (v_isShared_4362_ == 0)
{
v___x_4364_ = v___x_4361_;
goto v_reusejp_4363_;
}
else
{
lean_object* v_reuseFailAlloc_4365_; 
v_reuseFailAlloc_4365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4365_, 0, v_a_4359_);
v___x_4364_ = v_reuseFailAlloc_4365_;
goto v_reusejp_4363_;
}
v_reusejp_4363_:
{
return v___x_4364_;
}
}
}
}
else
{
goto v___jp_4312_;
}
}
}
}
else
{
lean_object* v_a_4414_; lean_object* v___x_4416_; uint8_t v_isShared_4417_; uint8_t v_isSharedCheck_4421_; 
lean_dec_ref(v_e_3717_);
v_a_4414_ = lean_ctor_get(v___x_4307_, 0);
v_isSharedCheck_4421_ = !lean_is_exclusive(v___x_4307_);
if (v_isSharedCheck_4421_ == 0)
{
v___x_4416_ = v___x_4307_;
v_isShared_4417_ = v_isSharedCheck_4421_;
goto v_resetjp_4415_;
}
else
{
lean_inc(v_a_4414_);
lean_dec(v___x_4307_);
v___x_4416_ = lean_box(0);
v_isShared_4417_ = v_isSharedCheck_4421_;
goto v_resetjp_4415_;
}
v_resetjp_4415_:
{
lean_object* v___x_4419_; 
if (v_isShared_4417_ == 0)
{
v___x_4419_ = v___x_4416_;
goto v_reusejp_4418_;
}
else
{
lean_object* v_reuseFailAlloc_4420_; 
v_reuseFailAlloc_4420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4420_, 0, v_a_4414_);
v___x_4419_ = v_reuseFailAlloc_4420_;
goto v_reusejp_4418_;
}
v_reusejp_4418_:
{
return v___x_4419_;
}
}
}
}
else
{
goto v___jp_4290_;
}
}
v___jp_4290_:
{
lean_object* v_toCold_4291_; lean_object* v_cancelTk_x3f_4292_; 
v_toCold_4291_ = lean_ctor_get(v_a_3720_, 0);
v_cancelTk_x3f_4292_ = lean_ctor_get(v_toCold_4291_, 10);
if (lean_obj_tag(v_cancelTk_x3f_4292_) == 1)
{
lean_object* v_val_4293_; uint8_t v___x_4294_; 
v_val_4293_ = lean_ctor_get(v_cancelTk_x3f_4292_, 0);
v___x_4294_ = l_IO_CancelToken_isSet(v_val_4293_);
if (v___x_4294_ == 0)
{
lean_object* v___x_4295_; 
v___x_4295_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4295_;
}
else
{
lean_object* v___x_4296_; lean_object* v_a_4297_; lean_object* v___x_4299_; uint8_t v_isShared_4300_; uint8_t v_isSharedCheck_4304_; 
lean_dec_ref(v_e_3717_);
v___x_4296_ = l_Lean_throwInterruptException___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__0___redArg();
v_a_4297_ = lean_ctor_get(v___x_4296_, 0);
v_isSharedCheck_4304_ = !lean_is_exclusive(v___x_4296_);
if (v_isSharedCheck_4304_ == 0)
{
v___x_4299_ = v___x_4296_;
v_isShared_4300_ = v_isSharedCheck_4304_;
goto v_resetjp_4298_;
}
else
{
lean_inc(v_a_4297_);
lean_dec(v___x_4296_);
v___x_4299_ = lean_box(0);
v_isShared_4300_ = v_isSharedCheck_4304_;
goto v_resetjp_4298_;
}
v_resetjp_4298_:
{
lean_object* v___x_4302_; 
if (v_isShared_4300_ == 0)
{
v___x_4302_ = v___x_4299_;
goto v_reusejp_4301_;
}
else
{
lean_object* v_reuseFailAlloc_4303_; 
v_reuseFailAlloc_4303_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4303_, 0, v_a_4297_);
v___x_4302_ = v_reuseFailAlloc_4303_;
goto v_reusejp_4301_;
}
v_reusejp_4301_:
{
return v___x_4302_;
}
}
}
}
else
{
lean_object* v___x_4305_; 
v___x_4305_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferLambdaType(v_e_3717_, v_a_3718_, v_a_3719_, v_a_3720_, v_a_3721_);
return v___x_4305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer___boxed(lean_object* v_e_4422_, lean_object* v_a_4423_, lean_object* v_a_4424_, lean_object* v_a_4425_, lean_object* v_a_4426_, lean_object* v_a_4427_){
_start:
{
lean_object* v_res_4428_; 
v_res_4428_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4422_, v_a_4423_, v_a_4424_, v_a_4425_, v_a_4426_);
lean_dec(v_a_4426_);
lean_dec_ref(v_a_4425_);
lean_dec(v_a_4424_);
lean_dec_ref(v_a_4423_);
return v_res_4428_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1(lean_object* v_00_u03b2_4429_, lean_object* v_x_4430_, lean_object* v_x_4431_, lean_object* v_x_4432_){
_start:
{
lean_object* v___x_4433_; 
v___x_4433_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1___redArg(v_x_4430_, v_x_4431_, v_x_4432_);
return v___x_4433_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(lean_object* v_00_u03b2_4434_, lean_object* v_x_4435_, lean_object* v_x_4436_){
_start:
{
lean_object* v___x_4437_; 
v___x_4437_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___redArg(v_x_4435_, v_x_4436_);
return v___x_4437_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2___boxed(lean_object* v_00_u03b2_4438_, lean_object* v_x_4439_, lean_object* v_x_4440_){
_start:
{
lean_object* v_res_4441_; 
v_res_4441_ = l_Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2(v_00_u03b2_4438_, v_x_4439_, v_x_4440_);
lean_dec_ref(v_x_4440_);
lean_dec_ref(v_x_4439_);
return v_res_4441_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(lean_object* v_00_u03b2_4442_, lean_object* v_x_4443_, lean_object* v_x_4444_){
_start:
{
lean_object* v___x_4445_; 
v___x_4445_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___redArg(v_x_4443_, v_x_4444_);
return v___x_4445_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3___boxed(lean_object* v_00_u03b2_4446_, lean_object* v_x_4447_, lean_object* v_x_4448_){
_start:
{
lean_object* v_res_4449_; 
v_res_4449_ = l_Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3(v_00_u03b2_4446_, v_x_4447_, v_x_4448_);
lean_dec_ref(v_x_4448_);
return v_res_4449_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(lean_object* v_00_u03b2_4450_, lean_object* v_x_4451_, size_t v_x_4452_, size_t v_x_4453_, lean_object* v_x_4454_, lean_object* v_x_4455_){
_start:
{
lean_object* v___x_4456_; 
v___x_4456_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___redArg(v_x_4451_, v_x_4452_, v_x_4453_, v_x_4454_, v_x_4455_);
return v___x_4456_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1___boxed(lean_object* v_00_u03b2_4457_, lean_object* v_x_4458_, lean_object* v_x_4459_, lean_object* v_x_4460_, lean_object* v_x_4461_, lean_object* v_x_4462_){
_start:
{
size_t v_x_6001__boxed_4463_; size_t v_x_6002__boxed_4464_; lean_object* v_res_4465_; 
v_x_6001__boxed_4463_ = lean_unbox_usize(v_x_4459_);
lean_dec(v_x_4459_);
v_x_6002__boxed_4464_ = lean_unbox_usize(v_x_4460_);
lean_dec(v_x_4460_);
v_res_4465_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1(v_00_u03b2_4457_, v_x_4458_, v_x_6001__boxed_4463_, v_x_6002__boxed_4464_, v_x_4461_, v_x_4462_);
return v_res_4465_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(lean_object* v_00_u03b2_4466_, lean_object* v_x_4467_, size_t v_x_4468_, lean_object* v_x_4469_){
_start:
{
lean_object* v___x_4470_; 
v___x_4470_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___redArg(v_x_4467_, v_x_4468_, v_x_4469_);
return v___x_4470_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3___boxed(lean_object* v_00_u03b2_4471_, lean_object* v_x_4472_, lean_object* v_x_4473_, lean_object* v_x_4474_){
_start:
{
size_t v_x_6018__boxed_4475_; lean_object* v_res_4476_; 
v_x_6018__boxed_4475_ = lean_unbox_usize(v_x_4473_);
lean_dec(v_x_4473_);
v_res_4476_ = l_Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3(v_00_u03b2_4471_, v_x_4472_, v_x_6018__boxed_4475_, v_x_4474_);
lean_dec_ref(v_x_4474_);
lean_dec_ref(v_x_4472_);
return v_res_4476_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(lean_object* v_00_u03b2_4477_, lean_object* v_x_4478_, size_t v_x_4479_, lean_object* v_x_4480_){
_start:
{
lean_object* v___x_4481_; 
v___x_4481_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___redArg(v_x_4478_, v_x_4479_, v_x_4480_);
return v___x_4481_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5___boxed(lean_object* v_00_u03b2_4482_, lean_object* v_x_4483_, lean_object* v_x_4484_, lean_object* v_x_4485_){
_start:
{
size_t v_x_6029__boxed_4486_; lean_object* v_res_4487_; 
v_x_6029__boxed_4486_ = lean_unbox_usize(v_x_4484_);
lean_dec(v_x_4484_);
v_res_4487_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5(v_00_u03b2_4482_, v_x_4483_, v_x_6029__boxed_4486_, v_x_4485_);
lean_dec_ref(v_x_4485_);
return v_res_4487_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_4488_, lean_object* v_n_4489_, lean_object* v_k_4490_, lean_object* v_v_4491_){
_start:
{
lean_object* v___x_4492_; 
v___x_4492_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2___redArg(v_n_4489_, v_k_4490_, v_v_4491_);
return v___x_4492_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_4493_, size_t v_depth_4494_, lean_object* v_keys_4495_, lean_object* v_vals_4496_, lean_object* v_heq_4497_, lean_object* v_i_4498_, lean_object* v_entries_4499_){
_start:
{
lean_object* v___x_4500_; 
v___x_4500_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___redArg(v_depth_4494_, v_keys_4495_, v_vals_4496_, v_i_4498_, v_entries_4499_);
return v___x_4500_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_4501_, lean_object* v_depth_4502_, lean_object* v_keys_4503_, lean_object* v_vals_4504_, lean_object* v_heq_4505_, lean_object* v_i_4506_, lean_object* v_entries_4507_){
_start:
{
size_t v_depth_boxed_4508_; lean_object* v_res_4509_; 
v_depth_boxed_4508_ = lean_unbox_usize(v_depth_4502_);
lean_dec(v_depth_4502_);
v_res_4509_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__3(v_00_u03b2_4501_, v_depth_boxed_4508_, v_keys_4503_, v_vals_4504_, v_heq_4505_, v_i_4506_, v_entries_4507_);
lean_dec_ref(v_vals_4504_);
lean_dec_ref(v_keys_4503_);
return v_res_4509_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat(lean_object* v_00_u03b2_4510_, lean_object* v_keys_4511_, lean_object* v_vals_4512_, lean_object* v_heq_4513_, lean_object* v_i_4514_, lean_object* v_expr_4515_, uint64_t v_configKey_4516_){
_start:
{
lean_object* v___x_4517_; 
v___x_4517_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(v_keys_4511_, v_vals_4512_, v_i_4514_, v_expr_4515_, v_configKey_4516_);
return v___x_4517_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___boxed(lean_object* v_00_u03b2_4518_, lean_object* v_keys_4519_, lean_object* v_vals_4520_, lean_object* v_heq_4521_, lean_object* v_i_4522_, lean_object* v_expr_4523_, lean_object* v_configKey_4524_){
_start:
{
uint64_t v_configKey_6044__boxed_4525_; lean_object* v_res_4526_; 
v_configKey_6044__boxed_4525_ = lean_unbox_uint64(v_configKey_4524_);
lean_dec_ref(v_configKey_4524_);
v_res_4526_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat(v_00_u03b2_4518_, v_keys_4519_, v_vals_4520_, v_heq_4521_, v_i_4522_, v_expr_4523_, v_configKey_6044__boxed_4525_);
lean_dec_ref(v_expr_4523_);
lean_dec_ref(v_vals_4520_);
lean_dec_ref(v_keys_4519_);
return v_res_4526_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_4527_, lean_object* v_keys_4528_, lean_object* v_vals_4529_, lean_object* v_heq_4530_, lean_object* v_i_4531_, lean_object* v_k_4532_){
_start:
{
lean_object* v___f_4533_; uint64_t v___f_4534_; lean_object* v___x_4535_; 
v___f_4533_ = lean_ctor_get(v_k_4532_, 0);
v___f_4534_ = lean_ctor_get_uint64(v_k_4532_, sizeof(void*)*1);
v___x_4535_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___flat___redArg(v_keys_4528_, v_vals_4529_, v_i_4531_, v___f_4533_, v___f_4534_);
return v___x_4535_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03b2_4536_, lean_object* v_keys_4537_, lean_object* v_vals_4538_, lean_object* v_heq_4539_, lean_object* v_i_4540_, lean_object* v_k_4541_){
_start:
{
lean_object* v_res_4542_; 
v_res_4542_ = l_Lean_PersistentHashMap_findEntryAtAux___at___00Lean_PersistentHashMap_findEntryAux___at___00Lean_PersistentHashMap_findEntry_x3f___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__2_spec__3_spec__6(v_00_u03b2_4536_, v_keys_4537_, v_vals_4538_, v_heq_4539_, v_i_4540_, v_k_4541_);
lean_dec_ref(v_k_4541_);
lean_dec_ref(v_vals_4538_);
lean_dec_ref(v_keys_4537_);
return v_res_4542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_4543_, lean_object* v_x_4544_, lean_object* v_x_4545_, lean_object* v_x_4546_, lean_object* v_x_4547_){
_start:
{
lean_object* v___x_4548_; 
v___x_4548_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__1_spec__1_spec__2_spec__5___redArg(v_x_4544_, v_x_4545_, v_x_4546_, v_x_4547_);
return v___x_4548_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(lean_object* v_xs_4549_, lean_object* v_v_4550_, lean_object* v_i_4551_){
_start:
{
lean_object* v___f_4552_; uint64_t v___f_4553_; lean_object* v___x_4554_; 
v___f_4552_ = lean_ctor_get(v_v_4550_, 0);
v___f_4553_ = lean_ctor_get_uint64(v_v_4550_, sizeof(void*)*1);
v___x_4554_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___flat(v_xs_4549_, v___f_4552_, v___f_4553_, v_i_4551_);
return v___x_4554_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11___boxed(lean_object* v_xs_4555_, lean_object* v_v_4556_, lean_object* v_i_4557_){
_start:
{
lean_object* v_res_4558_; 
v_res_4558_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer_spec__3_spec__5_spec__9_spec__11(v_xs_4555_, v_v_4556_, v_i_4557_);
lean_dec_ref(v_v_4556_);
lean_dec_ref(v_xs_4555_);
return v_res_4558_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_4564_; lean_object* v___x_4565_; 
v___x_4564_ = l_Lean_maxRecDepthErrorMessage;
v___x_4565_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4565_, 0, v___x_4564_);
return v___x_4565_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_4566_; lean_object* v___x_4567_; 
v___x_4566_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__3);
v___x_4567_ = l_Lean_MessageData_ofFormat(v___x_4566_);
return v___x_4567_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_4568_; lean_object* v___x_4569_; lean_object* v___x_4570_; 
v___x_4568_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__4);
v___x_4569_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__2));
v___x_4570_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_4570_, 0, v___x_4569_);
lean_ctor_set(v___x_4570_, 1, v___x_4568_);
return v___x_4570_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(lean_object* v_ref_4571_){
_start:
{
lean_object* v___x_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; 
v___x_4573_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___closed__5);
v___x_4574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4574_, 0, v_ref_4571_);
lean_ctor_set(v___x_4574_, 1, v___x_4573_);
v___x_4575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4575_, 0, v___x_4574_);
return v___x_4575_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg___boxed(lean_object* v_ref_4576_, lean_object* v___y_4577_){
_start:
{
lean_object* v_res_4578_; 
v_res_4578_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4576_);
return v_res_4578_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(lean_object* v_00_u03b1_4579_, lean_object* v_ref_4580_, lean_object* v___y_4581_, lean_object* v___y_4582_, lean_object* v___y_4583_, lean_object* v___y_4584_){
_start:
{
lean_object* v___x_4586_; 
v___x_4586_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4580_);
return v___x_4586_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___boxed(lean_object* v_00_u03b1_4587_, lean_object* v_ref_4588_, lean_object* v___y_4589_, lean_object* v___y_4590_, lean_object* v___y_4591_, lean_object* v___y_4592_, lean_object* v___y_4593_){
_start:
{
lean_object* v_res_4594_; 
v_res_4594_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0(v_00_u03b1_4587_, v_ref_4588_, v___y_4589_, v___y_4590_, v___y_4591_, v___y_4592_);
lean_dec(v___y_4592_);
lean_dec_ref(v___y_4591_);
lean_dec(v___y_4590_);
lean_dec_ref(v___y_4589_);
return v_res_4594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0(lean_object* v_e_4595_, lean_object* v___y_4596_, lean_object* v___y_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_){
_start:
{
lean_object* v___x_4601_; uint8_t v_etaStruct_4602_; uint8_t v_iota_4603_; uint8_t v_beta_4604_; uint8_t v_proj_4605_; uint8_t v_zeta_4606_; uint8_t v_zetaDelta_4607_; uint8_t v_zetaHave_4608_; 
v___x_4601_ = l_Lean_Meta_Context_config(v___y_4596_);
v_etaStruct_4602_ = lean_ctor_get_uint8(v___x_4601_, 10);
v_iota_4603_ = lean_ctor_get_uint8(v___x_4601_, 12);
v_beta_4604_ = lean_ctor_get_uint8(v___x_4601_, 13);
v_proj_4605_ = lean_ctor_get_uint8(v___x_4601_, 14);
v_zeta_4606_ = lean_ctor_get_uint8(v___x_4601_, 15);
v_zetaDelta_4607_ = lean_ctor_get_uint8(v___x_4601_, 16);
v_zetaHave_4608_ = lean_ctor_get_uint8(v___x_4601_, 18);
if (v_beta_4604_ == 0)
{
goto v___jp_4609_;
}
else
{
if (v_iota_4603_ == 0)
{
goto v___jp_4609_;
}
else
{
if (v_zeta_4606_ == 0)
{
goto v___jp_4609_;
}
else
{
if (v_zetaHave_4608_ == 0)
{
goto v___jp_4609_;
}
else
{
if (v_zetaDelta_4607_ == 0)
{
goto v___jp_4609_;
}
else
{
lean_object* v___x_4655_; lean_object* v___x_4656_; lean_object* v___x_4657_; uint8_t v___x_4658_; 
v___x_4655_ = lean_box(v_proj_4605_);
v___x_4656_ = lean_obj_tag_nat(v___x_4655_);
lean_dec(v___x_4655_);
v___x_4657_ = lean_unsigned_to_nat(2u);
v___x_4658_ = lean_nat_dec_eq(v___x_4656_, v___x_4657_);
if (v___x_4658_ == 0)
{
goto v___jp_4609_;
}
else
{
uint8_t v___x_4659_; uint8_t v___x_4660_; 
v___x_4659_ = 0;
v___x_4660_ = l_Lean_Meta_instBEqEtaStructMode_beq(v_etaStruct_4602_, v___x_4659_);
if (v___x_4660_ == 0)
{
goto v___jp_4609_;
}
else
{
lean_object* v___x_4661_; 
lean_dec_ref(v___x_4601_);
v___x_4661_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4595_, v___y_4596_, v___y_4597_, v___y_4598_, v___y_4599_);
lean_dec_ref(v___y_4596_);
return v___x_4661_;
}
}
}
}
}
}
}
v___jp_4609_:
{
uint8_t v_foApprox_4610_; uint8_t v_ctxApprox_4611_; uint8_t v_quasiPatternApprox_4612_; uint8_t v_constApprox_4613_; uint8_t v_isDefEqStuckEx_4614_; uint8_t v_unificationHints_4615_; uint8_t v_proofIrrelevance_4616_; uint8_t v_assignSyntheticOpaque_4617_; uint8_t v_offsetCnstrs_4618_; uint8_t v_transparency_4619_; uint8_t v_univApprox_4620_; uint8_t v_zetaUnused_4621_; uint8_t v_canUnfoldPredicateConfig_4622_; uint8_t v_stringLitToCtor_4623_; lean_object* v___x_4625_; uint8_t v_isShared_4626_; uint8_t v_isSharedCheck_4654_; 
v_foApprox_4610_ = lean_ctor_get_uint8(v___x_4601_, 0);
v_ctxApprox_4611_ = lean_ctor_get_uint8(v___x_4601_, 1);
v_quasiPatternApprox_4612_ = lean_ctor_get_uint8(v___x_4601_, 2);
v_constApprox_4613_ = lean_ctor_get_uint8(v___x_4601_, 3);
v_isDefEqStuckEx_4614_ = lean_ctor_get_uint8(v___x_4601_, 4);
v_unificationHints_4615_ = lean_ctor_get_uint8(v___x_4601_, 5);
v_proofIrrelevance_4616_ = lean_ctor_get_uint8(v___x_4601_, 6);
v_assignSyntheticOpaque_4617_ = lean_ctor_get_uint8(v___x_4601_, 7);
v_offsetCnstrs_4618_ = lean_ctor_get_uint8(v___x_4601_, 8);
v_transparency_4619_ = lean_ctor_get_uint8(v___x_4601_, 9);
v_univApprox_4620_ = lean_ctor_get_uint8(v___x_4601_, 11);
v_zetaUnused_4621_ = lean_ctor_get_uint8(v___x_4601_, 17);
v_canUnfoldPredicateConfig_4622_ = lean_ctor_get_uint8(v___x_4601_, 19);
v_stringLitToCtor_4623_ = lean_ctor_get_uint8(v___x_4601_, 20);
v_isSharedCheck_4654_ = !lean_is_exclusive(v___x_4601_);
if (v_isSharedCheck_4654_ == 0)
{
v___x_4625_ = v___x_4601_;
v_isShared_4626_ = v_isSharedCheck_4654_;
goto v_resetjp_4624_;
}
else
{
lean_dec(v___x_4601_);
v___x_4625_ = lean_box(0);
v_isShared_4626_ = v_isSharedCheck_4654_;
goto v_resetjp_4624_;
}
v_resetjp_4624_:
{
uint8_t v___x_4627_; uint8_t v___x_4628_; uint8_t v___x_4629_; lean_object* v___x_4631_; 
v___x_4627_ = 1;
v___x_4628_ = 0;
v___x_4629_ = 2;
if (v_isShared_4626_ == 0)
{
v___x_4631_ = v___x_4625_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4653_; 
v_reuseFailAlloc_4653_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 0, v_foApprox_4610_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 1, v_ctxApprox_4611_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 2, v_quasiPatternApprox_4612_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 3, v_constApprox_4613_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 4, v_isDefEqStuckEx_4614_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 5, v_unificationHints_4615_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 6, v_proofIrrelevance_4616_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 7, v_assignSyntheticOpaque_4617_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 8, v_offsetCnstrs_4618_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 9, v_transparency_4619_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 11, v_univApprox_4620_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 17, v_zetaUnused_4621_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 19, v_canUnfoldPredicateConfig_4622_);
lean_ctor_set_uint8(v_reuseFailAlloc_4653_, 20, v_stringLitToCtor_4623_);
v___x_4631_ = v_reuseFailAlloc_4653_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
uint8_t v_trackZetaDelta_4632_; lean_object* v_zetaDeltaSet_4633_; lean_object* v_lctx_4634_; lean_object* v_localInstances_4635_; lean_object* v_defEqCtx_x3f_4636_; lean_object* v_synthPendingDepth_4637_; lean_object* v_customCanUnfoldPredicate_x3f_4638_; uint8_t v_univApprox_4639_; uint8_t v_inTypeClassResolution_4640_; uint8_t v_cacheInferType_4641_; lean_object* v___x_4643_; uint8_t v_isShared_4644_; uint8_t v_isSharedCheck_4651_; 
lean_ctor_set_uint8(v___x_4631_, 10, v___x_4628_);
lean_ctor_set_uint8(v___x_4631_, 12, v___x_4627_);
lean_ctor_set_uint8(v___x_4631_, 13, v___x_4627_);
lean_ctor_set_uint8(v___x_4631_, 14, v___x_4629_);
lean_ctor_set_uint8(v___x_4631_, 15, v___x_4627_);
lean_ctor_set_uint8(v___x_4631_, 16, v___x_4627_);
lean_ctor_set_uint8(v___x_4631_, 18, v___x_4627_);
v_trackZetaDelta_4632_ = lean_ctor_get_uint8(v___y_4596_, sizeof(void*)*7);
v_zetaDeltaSet_4633_ = lean_ctor_get(v___y_4596_, 1);
v_lctx_4634_ = lean_ctor_get(v___y_4596_, 2);
v_localInstances_4635_ = lean_ctor_get(v___y_4596_, 3);
v_defEqCtx_x3f_4636_ = lean_ctor_get(v___y_4596_, 4);
v_synthPendingDepth_4637_ = lean_ctor_get(v___y_4596_, 5);
v_customCanUnfoldPredicate_x3f_4638_ = lean_ctor_get(v___y_4596_, 6);
v_univApprox_4639_ = lean_ctor_get_uint8(v___y_4596_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4640_ = lean_ctor_get_uint8(v___y_4596_, sizeof(void*)*7 + 2);
v_cacheInferType_4641_ = lean_ctor_get_uint8(v___y_4596_, sizeof(void*)*7 + 3);
v_isSharedCheck_4651_ = !lean_is_exclusive(v___y_4596_);
if (v_isSharedCheck_4651_ == 0)
{
lean_object* v_unused_4652_; 
v_unused_4652_ = lean_ctor_get(v___y_4596_, 0);
lean_dec(v_unused_4652_);
v___x_4643_ = v___y_4596_;
v_isShared_4644_ = v_isSharedCheck_4651_;
goto v_resetjp_4642_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_4638_);
lean_inc(v_synthPendingDepth_4637_);
lean_inc(v_defEqCtx_x3f_4636_);
lean_inc(v_localInstances_4635_);
lean_inc(v_lctx_4634_);
lean_inc(v_zetaDeltaSet_4633_);
lean_dec(v___y_4596_);
v___x_4643_ = lean_box(0);
v_isShared_4644_ = v_isSharedCheck_4651_;
goto v_resetjp_4642_;
}
v_resetjp_4642_:
{
uint64_t v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4648_; 
v___x_4645_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_4631_);
v___x_4646_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_4646_, 0, v___x_4631_);
lean_ctor_set_uint64(v___x_4646_, sizeof(void*)*1, v___x_4645_);
if (v_isShared_4644_ == 0)
{
lean_ctor_set(v___x_4643_, 0, v___x_4646_);
v___x_4648_ = v___x_4643_;
goto v_reusejp_4647_;
}
else
{
lean_object* v_reuseFailAlloc_4650_; 
v_reuseFailAlloc_4650_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_4650_, 0, v___x_4646_);
lean_ctor_set(v_reuseFailAlloc_4650_, 1, v_zetaDeltaSet_4633_);
lean_ctor_set(v_reuseFailAlloc_4650_, 2, v_lctx_4634_);
lean_ctor_set(v_reuseFailAlloc_4650_, 3, v_localInstances_4635_);
lean_ctor_set(v_reuseFailAlloc_4650_, 4, v_defEqCtx_x3f_4636_);
lean_ctor_set(v_reuseFailAlloc_4650_, 5, v_synthPendingDepth_4637_);
lean_ctor_set(v_reuseFailAlloc_4650_, 6, v_customCanUnfoldPredicate_x3f_4638_);
lean_ctor_set_uint8(v_reuseFailAlloc_4650_, sizeof(void*)*7, v_trackZetaDelta_4632_);
lean_ctor_set_uint8(v_reuseFailAlloc_4650_, sizeof(void*)*7 + 1, v_univApprox_4639_);
lean_ctor_set_uint8(v_reuseFailAlloc_4650_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4640_);
lean_ctor_set_uint8(v_reuseFailAlloc_4650_, sizeof(void*)*7 + 3, v_cacheInferType_4641_);
v___x_4648_ = v_reuseFailAlloc_4650_;
goto v_reusejp_4647_;
}
v_reusejp_4647_:
{
lean_object* v___x_4649_; 
v___x_4649_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferTypeImp_infer(v_e_4595_, v___x_4648_, v___y_4597_, v___y_4598_, v___y_4599_);
lean_dec_ref(v___x_4648_);
return v___x_4649_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___lam__0___boxed(lean_object* v_e_4662_, lean_object* v___y_4663_, lean_object* v___y_4664_, lean_object* v___y_4665_, lean_object* v___y_4666_, lean_object* v___y_4667_){
_start:
{
lean_object* v_res_4668_; 
v_res_4668_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4662_, v___y_4663_, v___y_4664_, v___y_4665_, v___y_4666_);
lean_dec(v___y_4666_);
lean_dec_ref(v___y_4665_);
lean_dec(v___y_4664_);
return v_res_4668_;
}
}
LEAN_EXPORT lean_object* lean_infer_type(lean_object* v_e_4669_, lean_object* v_a_4670_, lean_object* v_a_4671_, lean_object* v_a_4672_, lean_object* v_a_4673_){
_start:
{
lean_object* v_toCold_4675_; lean_object* v_currRecDepth_4676_; lean_object* v_ref_4677_; uint16_t v_optionFlags_4678_; uint8_t v_suppressElabErrors_4679_; uint8_t v_checkDeprecated_4680_; uint8_t v_isRecordingDeps_4681_; lean_object* v___x_4683_; uint8_t v_isShared_4684_; uint8_t v_isSharedCheck_4739_; 
v_toCold_4675_ = lean_ctor_get(v_a_4672_, 0);
v_currRecDepth_4676_ = lean_ctor_get(v_a_4672_, 1);
v_ref_4677_ = lean_ctor_get(v_a_4672_, 2);
v_optionFlags_4678_ = lean_ctor_get_uint16(v_a_4672_, sizeof(void*)*3);
v_suppressElabErrors_4679_ = lean_ctor_get_uint8(v_a_4672_, sizeof(void*)*3 + 2);
v_checkDeprecated_4680_ = lean_ctor_get_uint8(v_a_4672_, sizeof(void*)*3 + 3);
v_isRecordingDeps_4681_ = lean_ctor_get_uint8(v_a_4672_, sizeof(void*)*3 + 4);
v_isSharedCheck_4739_ = !lean_is_exclusive(v_a_4672_);
if (v_isSharedCheck_4739_ == 0)
{
v___x_4683_ = v_a_4672_;
v_isShared_4684_ = v_isSharedCheck_4739_;
goto v_resetjp_4682_;
}
else
{
lean_inc(v_ref_4677_);
lean_inc(v_currRecDepth_4676_);
lean_inc(v_toCold_4675_);
lean_dec(v_a_4672_);
v___x_4683_ = lean_box(0);
v_isShared_4684_ = v_isSharedCheck_4739_;
goto v_resetjp_4682_;
}
v_resetjp_4682_:
{
lean_object* v_maxRecDepth_4685_; lean_object* v___y_4687_; lean_object* v___x_4735_; uint8_t v___x_4736_; 
v_maxRecDepth_4685_ = lean_ctor_get(v_toCold_4675_, 3);
v___x_4735_ = lean_unsigned_to_nat(0u);
v___x_4736_ = lean_nat_dec_eq(v_maxRecDepth_4685_, v___x_4735_);
if (v___x_4736_ == 0)
{
uint8_t v___x_4737_; 
v___x_4737_ = lean_nat_dec_eq(v_currRecDepth_4676_, v_maxRecDepth_4685_);
if (v___x_4737_ == 0)
{
goto v___jp_4704_;
}
else
{
lean_object* v___x_4738_; 
lean_del_object(v___x_4683_);
lean_dec(v_currRecDepth_4676_);
lean_dec_ref(v_toCold_4675_);
lean_dec(v_a_4673_);
lean_dec(v_a_4671_);
lean_dec_ref(v_a_4670_);
lean_dec_ref(v_e_4669_);
v___x_4738_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_inferTypeImp_spec__0___redArg(v_ref_4677_);
return v___x_4738_;
}
}
else
{
goto v___jp_4704_;
}
v___jp_4686_:
{
if (lean_obj_tag(v___y_4687_) == 0)
{
lean_object* v_a_4688_; lean_object* v___x_4690_; uint8_t v_isShared_4691_; uint8_t v_isSharedCheck_4695_; 
v_a_4688_ = lean_ctor_get(v___y_4687_, 0);
v_isSharedCheck_4695_ = !lean_is_exclusive(v___y_4687_);
if (v_isSharedCheck_4695_ == 0)
{
v___x_4690_ = v___y_4687_;
v_isShared_4691_ = v_isSharedCheck_4695_;
goto v_resetjp_4689_;
}
else
{
lean_inc(v_a_4688_);
lean_dec(v___y_4687_);
v___x_4690_ = lean_box(0);
v_isShared_4691_ = v_isSharedCheck_4695_;
goto v_resetjp_4689_;
}
v_resetjp_4689_:
{
lean_object* v___x_4693_; 
if (v_isShared_4691_ == 0)
{
v___x_4693_ = v___x_4690_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4694_; 
v_reuseFailAlloc_4694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4694_, 0, v_a_4688_);
v___x_4693_ = v_reuseFailAlloc_4694_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
return v___x_4693_;
}
}
}
else
{
lean_object* v_a_4696_; lean_object* v___x_4698_; uint8_t v_isShared_4699_; uint8_t v_isSharedCheck_4703_; 
v_a_4696_ = lean_ctor_get(v___y_4687_, 0);
v_isSharedCheck_4703_ = !lean_is_exclusive(v___y_4687_);
if (v_isSharedCheck_4703_ == 0)
{
v___x_4698_ = v___y_4687_;
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
else
{
lean_inc(v_a_4696_);
lean_dec(v___y_4687_);
v___x_4698_ = lean_box(0);
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
v_resetjp_4697_:
{
lean_object* v___x_4701_; 
if (v_isShared_4699_ == 0)
{
v___x_4701_ = v___x_4698_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v_a_4696_);
v___x_4701_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
return v___x_4701_;
}
}
}
}
v___jp_4704_:
{
lean_object* v___x_4705_; uint8_t v_transparency_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4710_; 
v___x_4705_ = l_Lean_Meta_Context_config(v_a_4670_);
v_transparency_4706_ = lean_ctor_get_uint8(v___x_4705_, 9);
lean_dec_ref(v___x_4705_);
v___x_4707_ = lean_unsigned_to_nat(1u);
v___x_4708_ = lean_nat_add(v_currRecDepth_4676_, v___x_4707_);
lean_dec(v_currRecDepth_4676_);
if (v_isShared_4684_ == 0)
{
lean_ctor_set(v___x_4683_, 1, v___x_4708_);
v___x_4710_ = v___x_4683_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4734_; 
v_reuseFailAlloc_4734_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v_reuseFailAlloc_4734_, 0, v_toCold_4675_);
lean_ctor_set(v_reuseFailAlloc_4734_, 1, v___x_4708_);
lean_ctor_set(v_reuseFailAlloc_4734_, 2, v_ref_4677_);
lean_ctor_set_uint16(v_reuseFailAlloc_4734_, sizeof(void*)*3, v_optionFlags_4678_);
lean_ctor_set_uint8(v_reuseFailAlloc_4734_, sizeof(void*)*3 + 2, v_suppressElabErrors_4679_);
lean_ctor_set_uint8(v_reuseFailAlloc_4734_, sizeof(void*)*3 + 3, v_checkDeprecated_4680_);
lean_ctor_set_uint8(v_reuseFailAlloc_4734_, sizeof(void*)*3 + 4, v_isRecordingDeps_4681_);
v___x_4710_ = v_reuseFailAlloc_4734_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
uint8_t v___x_4711_; uint8_t v___x_4712_; 
v___x_4711_ = 1;
v___x_4712_ = l_Lean_Meta_TransparencyMode_lt(v_transparency_4706_, v___x_4711_);
if (v___x_4712_ == 0)
{
lean_object* v___x_4713_; 
v___x_4713_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4669_, v_a_4670_, v_a_4671_, v___x_4710_, v_a_4673_);
lean_dec(v_a_4673_);
lean_dec_ref(v___x_4710_);
lean_dec(v_a_4671_);
v___y_4687_ = v___x_4713_;
goto v___jp_4686_;
}
else
{
lean_object* v_keyedConfig_4714_; uint8_t v_trackZetaDelta_4715_; lean_object* v_zetaDeltaSet_4716_; lean_object* v_lctx_4717_; lean_object* v_localInstances_4718_; lean_object* v_defEqCtx_x3f_4719_; lean_object* v_synthPendingDepth_4720_; lean_object* v_customCanUnfoldPredicate_x3f_4721_; uint8_t v_univApprox_4722_; uint8_t v_inTypeClassResolution_4723_; uint8_t v_cacheInferType_4724_; lean_object* v___x_4726_; uint8_t v_isShared_4727_; uint8_t v_isSharedCheck_4733_; 
v_keyedConfig_4714_ = lean_ctor_get(v_a_4670_, 0);
v_trackZetaDelta_4715_ = lean_ctor_get_uint8(v_a_4670_, sizeof(void*)*7);
v_zetaDeltaSet_4716_ = lean_ctor_get(v_a_4670_, 1);
v_lctx_4717_ = lean_ctor_get(v_a_4670_, 2);
v_localInstances_4718_ = lean_ctor_get(v_a_4670_, 3);
v_defEqCtx_x3f_4719_ = lean_ctor_get(v_a_4670_, 4);
v_synthPendingDepth_4720_ = lean_ctor_get(v_a_4670_, 5);
v_customCanUnfoldPredicate_x3f_4721_ = lean_ctor_get(v_a_4670_, 6);
v_univApprox_4722_ = lean_ctor_get_uint8(v_a_4670_, sizeof(void*)*7 + 1);
v_inTypeClassResolution_4723_ = lean_ctor_get_uint8(v_a_4670_, sizeof(void*)*7 + 2);
v_cacheInferType_4724_ = lean_ctor_get_uint8(v_a_4670_, sizeof(void*)*7 + 3);
v_isSharedCheck_4733_ = !lean_is_exclusive(v_a_4670_);
if (v_isSharedCheck_4733_ == 0)
{
v___x_4726_ = v_a_4670_;
v_isShared_4727_ = v_isSharedCheck_4733_;
goto v_resetjp_4725_;
}
else
{
lean_inc(v_customCanUnfoldPredicate_x3f_4721_);
lean_inc(v_synthPendingDepth_4720_);
lean_inc(v_defEqCtx_x3f_4719_);
lean_inc(v_localInstances_4718_);
lean_inc(v_lctx_4717_);
lean_inc(v_zetaDeltaSet_4716_);
lean_inc(v_keyedConfig_4714_);
lean_dec(v_a_4670_);
v___x_4726_ = lean_box(0);
v_isShared_4727_ = v_isSharedCheck_4733_;
goto v_resetjp_4725_;
}
v_resetjp_4725_:
{
lean_object* v___x_4728_; lean_object* v___x_4730_; 
v___x_4728_ = l_Lean_Meta_ConfigWithKey_setTransparency(v___x_4711_, v_keyedConfig_4714_);
if (v_isShared_4727_ == 0)
{
lean_ctor_set(v___x_4726_, 0, v___x_4728_);
v___x_4730_ = v___x_4726_;
goto v_reusejp_4729_;
}
else
{
lean_object* v_reuseFailAlloc_4732_; 
v_reuseFailAlloc_4732_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v_reuseFailAlloc_4732_, 0, v___x_4728_);
lean_ctor_set(v_reuseFailAlloc_4732_, 1, v_zetaDeltaSet_4716_);
lean_ctor_set(v_reuseFailAlloc_4732_, 2, v_lctx_4717_);
lean_ctor_set(v_reuseFailAlloc_4732_, 3, v_localInstances_4718_);
lean_ctor_set(v_reuseFailAlloc_4732_, 4, v_defEqCtx_x3f_4719_);
lean_ctor_set(v_reuseFailAlloc_4732_, 5, v_synthPendingDepth_4720_);
lean_ctor_set(v_reuseFailAlloc_4732_, 6, v_customCanUnfoldPredicate_x3f_4721_);
lean_ctor_set_uint8(v_reuseFailAlloc_4732_, sizeof(void*)*7, v_trackZetaDelta_4715_);
lean_ctor_set_uint8(v_reuseFailAlloc_4732_, sizeof(void*)*7 + 1, v_univApprox_4722_);
lean_ctor_set_uint8(v_reuseFailAlloc_4732_, sizeof(void*)*7 + 2, v_inTypeClassResolution_4723_);
lean_ctor_set_uint8(v_reuseFailAlloc_4732_, sizeof(void*)*7 + 3, v_cacheInferType_4724_);
v___x_4730_ = v_reuseFailAlloc_4732_;
goto v_reusejp_4729_;
}
v_reusejp_4729_:
{
lean_object* v___x_4731_; 
v___x_4731_ = l_Lean_Meta_inferTypeImp___lam__0(v_e_4669_, v___x_4730_, v_a_4671_, v___x_4710_, v_a_4673_);
lean_dec(v_a_4673_);
lean_dec_ref(v___x_4710_);
lean_dec(v_a_4671_);
v___y_4687_ = v___x_4731_;
goto v___jp_4686_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferTypeImp___boxed(lean_object* v_e_4740_, lean_object* v_a_4741_, lean_object* v_a_4742_, lean_object* v_a_4743_, lean_object* v_a_4744_, lean_object* v_a_4745_){
_start:
{
lean_object* v_res_4746_; 
v_res_4746_ = lean_infer_type(v_e_4740_, v_a_4741_, v_a_4742_, v_a_4743_, v_a_4744_);
return v_res_4746_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(lean_object* v_x_4747_){
_start:
{
switch(lean_obj_tag(v_x_4747_))
{
case 0:
{
uint8_t v___x_4748_; 
v___x_4748_ = 1;
return v___x_4748_;
}
case 2:
{
lean_object* v_a_4749_; lean_object* v_a_4750_; uint8_t v___x_4751_; 
v_a_4749_ = lean_ctor_get(v_x_4747_, 0);
v_a_4750_ = lean_ctor_get(v_x_4747_, 1);
v___x_4751_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_4749_);
if (v___x_4751_ == 0)
{
return v___x_4751_;
}
else
{
v_x_4747_ = v_a_4750_;
goto _start;
}
}
case 3:
{
lean_object* v_a_4753_; 
v_a_4753_ = lean_ctor_get(v_x_4747_, 1);
v_x_4747_ = v_a_4753_;
goto _start;
}
default: 
{
uint8_t v___x_4755_; 
v___x_4755_ = 0;
return v___x_4755_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero___boxed(lean_object* v_x_4756_){
_start:
{
uint8_t v_res_4757_; lean_object* v_r_4758_; 
v_res_4757_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_x_4756_);
lean_dec(v_x_4756_);
v_r_4758_ = lean_box(v_res_4757_);
return v_r_4758_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(lean_object* v_l_4759_, lean_object* v___y_4760_){
_start:
{
lean_object* v___x_4762_; lean_object* v_mctx_4763_; lean_object* v___x_4764_; lean_object* v_fst_4765_; lean_object* v_snd_4766_; lean_object* v___x_4767_; lean_object* v_cache_4768_; lean_object* v_zetaDeltaFVarIds_4769_; lean_object* v_postponed_4770_; lean_object* v_diag_4771_; lean_object* v___x_4773_; uint8_t v_isShared_4774_; uint8_t v_isSharedCheck_4780_; 
v___x_4762_ = lean_st_ref_get(v___y_4760_);
v_mctx_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc_ref(v_mctx_4763_);
lean_dec(v___x_4762_);
v___x_4764_ = lean_instantiate_level_mvars(v_mctx_4763_, v_l_4759_);
v_fst_4765_ = lean_ctor_get(v___x_4764_, 0);
lean_inc(v_fst_4765_);
v_snd_4766_ = lean_ctor_get(v___x_4764_, 1);
lean_inc(v_snd_4766_);
lean_dec_ref(v___x_4764_);
v___x_4767_ = lean_st_ref_take(v___y_4760_);
v_cache_4768_ = lean_ctor_get(v___x_4767_, 1);
v_zetaDeltaFVarIds_4769_ = lean_ctor_get(v___x_4767_, 2);
v_postponed_4770_ = lean_ctor_get(v___x_4767_, 3);
v_diag_4771_ = lean_ctor_get(v___x_4767_, 4);
v_isSharedCheck_4780_ = !lean_is_exclusive(v___x_4767_);
if (v_isSharedCheck_4780_ == 0)
{
lean_object* v_unused_4781_; 
v_unused_4781_ = lean_ctor_get(v___x_4767_, 0);
lean_dec(v_unused_4781_);
v___x_4773_ = v___x_4767_;
v_isShared_4774_ = v_isSharedCheck_4780_;
goto v_resetjp_4772_;
}
else
{
lean_inc(v_diag_4771_);
lean_inc(v_postponed_4770_);
lean_inc(v_zetaDeltaFVarIds_4769_);
lean_inc(v_cache_4768_);
lean_dec(v___x_4767_);
v___x_4773_ = lean_box(0);
v_isShared_4774_ = v_isSharedCheck_4780_;
goto v_resetjp_4772_;
}
v_resetjp_4772_:
{
lean_object* v___x_4776_; 
if (v_isShared_4774_ == 0)
{
lean_ctor_set(v___x_4773_, 0, v_fst_4765_);
v___x_4776_ = v___x_4773_;
goto v_reusejp_4775_;
}
else
{
lean_object* v_reuseFailAlloc_4779_; 
v_reuseFailAlloc_4779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4779_, 0, v_fst_4765_);
lean_ctor_set(v_reuseFailAlloc_4779_, 1, v_cache_4768_);
lean_ctor_set(v_reuseFailAlloc_4779_, 2, v_zetaDeltaFVarIds_4769_);
lean_ctor_set(v_reuseFailAlloc_4779_, 3, v_postponed_4770_);
lean_ctor_set(v_reuseFailAlloc_4779_, 4, v_diag_4771_);
v___x_4776_ = v_reuseFailAlloc_4779_;
goto v_reusejp_4775_;
}
v_reusejp_4775_:
{
lean_object* v___x_4777_; lean_object* v___x_4778_; 
v___x_4777_ = lean_st_ref_put(v___y_4760_, v___x_4776_);
v___x_4778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4778_, 0, v_snd_4766_);
return v___x_4778_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg___boxed(lean_object* v_l_4782_, lean_object* v___y_4783_, lean_object* v___y_4784_){
_start:
{
lean_object* v_res_4785_; 
v_res_4785_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_l_4782_, v___y_4783_);
lean_dec(v___y_4783_);
return v_res_4785_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(lean_object* v_l_4786_, lean_object* v___y_4787_, lean_object* v___y_4788_, lean_object* v___y_4789_, lean_object* v___y_4790_){
_start:
{
lean_object* v___x_4792_; 
v___x_4792_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_l_4786_, v___y_4788_);
return v___x_4792_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___boxed(lean_object* v_l_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_, lean_object* v___y_4796_, lean_object* v___y_4797_, lean_object* v___y_4798_){
_start:
{
lean_object* v_res_4799_; 
v_res_4799_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0(v_l_4793_, v___y_4794_, v___y_4795_, v___y_4796_, v___y_4797_);
lean_dec(v___y_4797_);
lean_dec_ref(v___y_4796_);
lean_dec(v___y_4795_);
lean_dec_ref(v___y_4794_);
return v_res_4799_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(lean_object* v_paramNames_4800_, lean_object* v_lvls_4801_, lean_object* v_x_4802_, lean_object* v_x_4803_, lean_object* v_a_4804_, lean_object* v_a_4805_, lean_object* v_a_4806_, lean_object* v_a_4807_){
_start:
{
switch(lean_obj_tag(v_x_4802_))
{
case 3:
{
lean_object* v_u_4813_; lean_object* v___x_4814_; uint8_t v___x_4815_; 
v_u_4813_ = lean_ctor_get(v_x_4802_, 0);
lean_inc(v_u_4813_);
lean_dec_ref_known(v_x_4802_, 1);
v___x_4814_ = lean_unsigned_to_nat(0u);
v___x_4815_ = lean_nat_dec_eq(v_x_4803_, v___x_4814_);
lean_dec(v_x_4803_);
if (v___x_4815_ == 0)
{
lean_dec(v_u_4813_);
lean_dec(v_lvls_4801_);
lean_dec(v_paramNames_4800_);
goto v___jp_4809_;
}
else
{
lean_object* v___y_4817_; uint8_t v___x_4838_; 
v___x_4838_ = l_List_isEmpty___redArg(v_paramNames_4800_);
if (v___x_4838_ == 0)
{
lean_object* v___x_4839_; 
v___x_4839_ = l_Lean_Level_instantiateParams(v_u_4813_, v_paramNames_4800_, v_lvls_4801_);
v___y_4817_ = v___x_4839_;
goto v___jp_4816_;
}
else
{
lean_dec(v_lvls_4801_);
lean_dec(v_paramNames_4800_);
v___y_4817_ = v_u_4813_;
goto v___jp_4816_;
}
v___jp_4816_:
{
lean_object* v___x_4818_; 
v___x_4818_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v___y_4817_, v_a_4805_);
if (lean_obj_tag(v___x_4818_) == 0)
{
lean_object* v_a_4819_; lean_object* v___x_4821_; uint8_t v_isShared_4822_; uint8_t v_isSharedCheck_4829_; 
v_a_4819_ = lean_ctor_get(v___x_4818_, 0);
v_isSharedCheck_4829_ = !lean_is_exclusive(v___x_4818_);
if (v_isSharedCheck_4829_ == 0)
{
v___x_4821_ = v___x_4818_;
v_isShared_4822_ = v_isSharedCheck_4829_;
goto v_resetjp_4820_;
}
else
{
lean_inc(v_a_4819_);
lean_dec(v___x_4818_);
v___x_4821_ = lean_box(0);
v_isShared_4822_ = v_isSharedCheck_4829_;
goto v_resetjp_4820_;
}
v_resetjp_4820_:
{
uint8_t v___x_4823_; uint8_t v___x_4824_; lean_object* v___x_4825_; lean_object* v___x_4827_; 
v___x_4823_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_4819_);
lean_dec(v_a_4819_);
v___x_4824_ = l_Lean_Bool_toLBool(v___x_4823_);
v___x_4825_ = lean_box(v___x_4824_);
if (v_isShared_4822_ == 0)
{
lean_ctor_set(v___x_4821_, 0, v___x_4825_);
v___x_4827_ = v___x_4821_;
goto v_reusejp_4826_;
}
else
{
lean_object* v_reuseFailAlloc_4828_; 
v_reuseFailAlloc_4828_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4828_, 0, v___x_4825_);
v___x_4827_ = v_reuseFailAlloc_4828_;
goto v_reusejp_4826_;
}
v_reusejp_4826_:
{
return v___x_4827_;
}
}
}
else
{
lean_object* v_a_4830_; lean_object* v___x_4832_; uint8_t v_isShared_4833_; uint8_t v_isSharedCheck_4837_; 
v_a_4830_ = lean_ctor_get(v___x_4818_, 0);
v_isSharedCheck_4837_ = !lean_is_exclusive(v___x_4818_);
if (v_isSharedCheck_4837_ == 0)
{
v___x_4832_ = v___x_4818_;
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
else
{
lean_inc(v_a_4830_);
lean_dec(v___x_4818_);
v___x_4832_ = lean_box(0);
v_isShared_4833_ = v_isSharedCheck_4837_;
goto v_resetjp_4831_;
}
v_resetjp_4831_:
{
lean_object* v___x_4835_; 
if (v_isShared_4833_ == 0)
{
v___x_4835_ = v___x_4832_;
goto v_reusejp_4834_;
}
else
{
lean_object* v_reuseFailAlloc_4836_; 
v_reuseFailAlloc_4836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4836_, 0, v_a_4830_);
v___x_4835_ = v_reuseFailAlloc_4836_;
goto v_reusejp_4834_;
}
v_reusejp_4834_:
{
return v___x_4835_;
}
}
}
}
}
}
case 7:
{
lean_object* v_body_4840_; lean_object* v_zero_4841_; uint8_t v_isZero_4842_; 
v_body_4840_ = lean_ctor_get(v_x_4802_, 2);
lean_inc_ref(v_body_4840_);
lean_dec_ref_known(v_x_4802_, 3);
v_zero_4841_ = lean_unsigned_to_nat(0u);
v_isZero_4842_ = lean_nat_dec_eq(v_x_4803_, v_zero_4841_);
if (v_isZero_4842_ == 1)
{
uint8_t v___x_4843_; lean_object* v___x_4844_; lean_object* v___x_4845_; 
lean_dec_ref(v_body_4840_);
lean_dec(v_x_4803_);
lean_dec(v_lvls_4801_);
lean_dec(v_paramNames_4800_);
v___x_4843_ = 0;
v___x_4844_ = lean_box(v___x_4843_);
v___x_4845_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4845_, 0, v___x_4844_);
return v___x_4845_;
}
else
{
lean_object* v_one_4846_; lean_object* v_n_4847_; 
v_one_4846_ = lean_unsigned_to_nat(1u);
v_n_4847_ = lean_nat_sub(v_x_4803_, v_one_4846_);
lean_dec(v_x_4803_);
v_x_4802_ = v_body_4840_;
v_x_4803_ = v_n_4847_;
goto _start;
}
}
case 8:
{
lean_object* v_body_4849_; 
v_body_4849_ = lean_ctor_get(v_x_4802_, 3);
lean_inc_ref(v_body_4849_);
lean_dec_ref_known(v_x_4802_, 4);
v_x_4802_ = v_body_4849_;
goto _start;
}
case 10:
{
lean_object* v_expr_4851_; 
v_expr_4851_ = lean_ctor_get(v_x_4802_, 1);
lean_inc_ref(v_expr_4851_);
lean_dec_ref_known(v_x_4802_, 2);
v_x_4802_ = v_expr_4851_;
goto _start;
}
default: 
{
lean_dec(v_x_4803_);
lean_dec_ref(v_x_4802_);
lean_dec(v_lvls_4801_);
lean_dec(v_paramNames_4800_);
goto v___jp_4809_;
}
}
v___jp_4809_:
{
uint8_t v___x_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; 
v___x_4810_ = 2;
v___x_4811_ = lean_box(v___x_4810_);
v___x_4812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4812_, 0, v___x_4811_);
return v___x_4812_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat___boxed(lean_object* v_paramNames_4853_, lean_object* v_lvls_4854_, lean_object* v_x_4855_, lean_object* v_x_4856_, lean_object* v_a_4857_, lean_object* v_a_4858_, lean_object* v_a_4859_, lean_object* v_a_4860_, lean_object* v_a_4861_){
_start:
{
lean_object* v_res_4862_; 
v_res_4862_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v_paramNames_4853_, v_lvls_4854_, v_x_4855_, v_x_4856_, v_a_4857_, v_a_4858_, v_a_4859_, v_a_4860_);
lean_dec(v_a_4860_);
lean_dec_ref(v_a_4859_);
lean_dec(v_a_4858_);
lean_dec_ref(v_a_4857_);
return v_res_4862_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(lean_object* v_00_u03c3_4863_, lean_object* v_x_4864_, lean_object* v_x_4865_, lean_object* v_a_4866_, lean_object* v_a_4867_, lean_object* v_a_4868_, lean_object* v_a_4869_){
_start:
{
lean_object* v___f_4871_; lean_object* v___f_4872_; lean_object* v___x_4873_; 
v___f_4871_ = lean_ctor_get(v_00_u03c3_4863_, 0);
lean_inc(v___f_4871_);
v___f_4872_ = lean_ctor_get(v_00_u03c3_4863_, 1);
lean_inc(v___f_4872_);
lean_dec_ref(v_00_u03c3_4863_);
v___x_4873_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___f_4871_, v___f_4872_, v_x_4864_, v_x_4865_, v_a_4866_, v_a_4867_, v_a_4868_, v_a_4869_);
return v___x_4873_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___boxed(lean_object* v_00_u03c3_4874_, lean_object* v_x_4875_, lean_object* v_x_4876_, lean_object* v_a_4877_, lean_object* v_a_4878_, lean_object* v_a_4879_, lean_object* v_a_4880_, lean_object* v_a_4881_){
_start:
{
lean_object* v_res_4882_; 
v_res_4882_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp(v_00_u03c3_4874_, v_x_4875_, v_x_4876_, v_a_4877_, v_a_4878_, v_a_4879_, v_a_4880_);
lean_dec(v_a_4880_);
lean_dec_ref(v_a_4879_);
lean_dec(v_a_4878_);
lean_dec_ref(v_a_4877_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0___flat(lean_object* v_paramNames_4883_, lean_object* v_lvls_4884_, lean_object* v_a_4885_, lean_object* v_a_4886_){
_start:
{
if (lean_obj_tag(v_a_4885_) == 0)
{
lean_object* v___x_4887_; 
lean_dec(v_lvls_4884_);
lean_dec(v_paramNames_4883_);
v___x_4887_ = l_List_reverse___redArg(v_a_4886_);
return v___x_4887_;
}
else
{
lean_object* v_head_4888_; lean_object* v_tail_4889_; lean_object* v___x_4891_; uint8_t v_isShared_4892_; uint8_t v_isSharedCheck_4901_; 
v_head_4888_ = lean_ctor_get(v_a_4885_, 0);
v_tail_4889_ = lean_ctor_get(v_a_4885_, 1);
v_isSharedCheck_4901_ = !lean_is_exclusive(v_a_4885_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4891_ = v_a_4885_;
v_isShared_4892_ = v_isSharedCheck_4901_;
goto v_resetjp_4890_;
}
else
{
lean_inc(v_tail_4889_);
lean_inc(v_head_4888_);
lean_dec(v_a_4885_);
v___x_4891_ = lean_box(0);
v_isShared_4892_ = v_isSharedCheck_4901_;
goto v_resetjp_4890_;
}
v_resetjp_4890_:
{
lean_object* v___y_4894_; uint8_t v___x_4899_; 
v___x_4899_ = l_List_isEmpty___redArg(v_paramNames_4883_);
if (v___x_4899_ == 0)
{
lean_object* v___x_4900_; 
lean_inc(v_lvls_4884_);
lean_inc(v_paramNames_4883_);
v___x_4900_ = l_Lean_Level_instantiateParams(v_head_4888_, v_paramNames_4883_, v_lvls_4884_);
v___y_4894_ = v___x_4900_;
goto v___jp_4893_;
}
else
{
v___y_4894_ = v_head_4888_;
goto v___jp_4893_;
}
v___jp_4893_:
{
lean_object* v___x_4896_; 
if (v_isShared_4892_ == 0)
{
lean_ctor_set(v___x_4891_, 1, v_a_4886_);
lean_ctor_set(v___x_4891_, 0, v___y_4894_);
v___x_4896_ = v___x_4891_;
goto v_reusejp_4895_;
}
else
{
lean_object* v_reuseFailAlloc_4898_; 
v_reuseFailAlloc_4898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4898_, 0, v___y_4894_);
lean_ctor_set(v_reuseFailAlloc_4898_, 1, v_a_4886_);
v___x_4896_ = v_reuseFailAlloc_4898_;
goto v_reusejp_4895_;
}
v_reusejp_4895_:
{
v_a_4885_ = v_tail_4889_;
v_a_4886_ = v___x_4896_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(lean_object* v_00_u03c3_4902_, lean_object* v_x_4903_, lean_object* v_x_4904_, lean_object* v_a_4905_, lean_object* v_a_4906_, lean_object* v_a_4907_, lean_object* v_a_4908_){
_start:
{
switch(lean_obj_tag(v_x_4903_))
{
case 4:
{
lean_object* v_declName_4910_; lean_object* v_us_4911_; lean_object* v_paramNames_4912_; lean_object* v_lvls_4913_; lean_object* v___y_4915_; uint8_t v___x_4931_; 
v_declName_4910_ = lean_ctor_get(v_x_4903_, 0);
lean_inc(v_declName_4910_);
v_us_4911_ = lean_ctor_get(v_x_4903_, 1);
lean_inc(v_us_4911_);
lean_dec_ref_known(v_x_4903_, 2);
v_paramNames_4912_ = lean_ctor_get(v_00_u03c3_4902_, 0);
lean_inc(v_paramNames_4912_);
v_lvls_4913_ = lean_ctor_get(v_00_u03c3_4902_, 1);
lean_inc(v_lvls_4913_);
lean_dec_ref(v_00_u03c3_4902_);
v___x_4931_ = l_List_isEmpty___redArg(v_paramNames_4912_);
if (v___x_4931_ == 0)
{
lean_object* v___x_4932_; lean_object* v___x_4933_; 
v___x_4932_ = lean_box(0);
v___x_4933_ = l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0___flat(v_paramNames_4912_, v_lvls_4913_, v_us_4911_, v___x_4932_);
v___y_4915_ = v___x_4933_;
goto v___jp_4914_;
}
else
{
lean_dec(v_lvls_4913_);
lean_dec(v_paramNames_4912_);
v___y_4915_ = v_us_4911_;
goto v___jp_4914_;
}
v___jp_4914_:
{
lean_object* v___x_4916_; 
v___x_4916_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_4910_, v___y_4915_, v_a_4905_, v_a_4906_, v_a_4907_, v_a_4908_);
if (lean_obj_tag(v___x_4916_) == 0)
{
lean_object* v_a_4917_; lean_object* v_snd_4918_; lean_object* v_fst_4919_; lean_object* v___f_4920_; lean_object* v___f_4921_; lean_object* v___x_4922_; 
v_a_4917_ = lean_ctor_get(v___x_4916_, 0);
lean_inc(v_a_4917_);
lean_dec_ref_known(v___x_4916_, 1);
v_snd_4918_ = lean_ctor_get(v_a_4917_, 1);
lean_inc(v_snd_4918_);
v_fst_4919_ = lean_ctor_get(v_a_4917_, 0);
lean_inc(v_fst_4919_);
lean_dec(v_a_4917_);
v___f_4920_ = lean_ctor_get(v_snd_4918_, 0);
lean_inc(v___f_4920_);
v___f_4921_ = lean_ctor_get(v_snd_4918_, 1);
lean_inc(v___f_4921_);
lean_dec(v_snd_4918_);
v___x_4922_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___f_4920_, v___f_4921_, v_fst_4919_, v_x_4904_, v_a_4905_, v_a_4906_, v_a_4907_, v_a_4908_);
return v___x_4922_;
}
else
{
lean_object* v_a_4923_; lean_object* v___x_4925_; uint8_t v_isShared_4926_; uint8_t v_isSharedCheck_4930_; 
lean_dec(v_x_4904_);
v_a_4923_ = lean_ctor_get(v___x_4916_, 0);
v_isSharedCheck_4930_ = !lean_is_exclusive(v___x_4916_);
if (v_isSharedCheck_4930_ == 0)
{
v___x_4925_ = v___x_4916_;
v_isShared_4926_ = v_isSharedCheck_4930_;
goto v_resetjp_4924_;
}
else
{
lean_inc(v_a_4923_);
lean_dec(v___x_4916_);
v___x_4925_ = lean_box(0);
v_isShared_4926_ = v_isSharedCheck_4930_;
goto v_resetjp_4924_;
}
v_resetjp_4924_:
{
lean_object* v___x_4928_; 
if (v_isShared_4926_ == 0)
{
v___x_4928_ = v___x_4925_;
goto v_reusejp_4927_;
}
else
{
lean_object* v_reuseFailAlloc_4929_; 
v_reuseFailAlloc_4929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4929_, 0, v_a_4923_);
v___x_4928_ = v_reuseFailAlloc_4929_;
goto v_reusejp_4927_;
}
v_reusejp_4927_:
{
return v___x_4928_;
}
}
}
}
}
case 1:
{
lean_object* v_fvarId_4934_; lean_object* v___x_4935_; 
lean_dec_ref(v_00_u03c3_4902_);
v_fvarId_4934_ = lean_ctor_get(v_x_4903_, 0);
lean_inc(v_fvarId_4934_);
lean_dec_ref_known(v_x_4903_, 1);
v___x_4935_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_4934_, v_a_4905_, v_a_4907_, v_a_4908_);
if (lean_obj_tag(v___x_4935_) == 0)
{
lean_object* v_a_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; 
v_a_4936_ = lean_ctor_get(v___x_4935_, 0);
lean_inc(v_a_4936_);
lean_dec_ref_known(v___x_4935_, 1);
v___x_4937_ = lean_box(0);
v___x_4938_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___x_4937_, v___x_4937_, v_a_4936_, v_x_4904_, v_a_4905_, v_a_4906_, v_a_4907_, v_a_4908_);
return v___x_4938_;
}
else
{
lean_object* v_a_4939_; lean_object* v___x_4941_; uint8_t v_isShared_4942_; uint8_t v_isSharedCheck_4946_; 
lean_dec(v_x_4904_);
v_a_4939_ = lean_ctor_get(v___x_4935_, 0);
v_isSharedCheck_4946_ = !lean_is_exclusive(v___x_4935_);
if (v_isSharedCheck_4946_ == 0)
{
v___x_4941_ = v___x_4935_;
v_isShared_4942_ = v_isSharedCheck_4946_;
goto v_resetjp_4940_;
}
else
{
lean_inc(v_a_4939_);
lean_dec(v___x_4935_);
v___x_4941_ = lean_box(0);
v_isShared_4942_ = v_isSharedCheck_4946_;
goto v_resetjp_4940_;
}
v_resetjp_4940_:
{
lean_object* v___x_4944_; 
if (v_isShared_4942_ == 0)
{
v___x_4944_ = v___x_4941_;
goto v_reusejp_4943_;
}
else
{
lean_object* v_reuseFailAlloc_4945_; 
v_reuseFailAlloc_4945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4945_, 0, v_a_4939_);
v___x_4944_ = v_reuseFailAlloc_4945_;
goto v_reusejp_4943_;
}
v_reusejp_4943_:
{
return v___x_4944_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_4947_; lean_object* v___x_4948_; 
lean_dec_ref(v_00_u03c3_4902_);
v_mvarId_4947_ = lean_ctor_get(v_x_4903_, 0);
lean_inc(v_mvarId_4947_);
lean_dec_ref_known(v_x_4903_, 1);
v___x_4948_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_4947_, v_a_4905_, v_a_4906_, v_a_4907_, v_a_4908_);
if (lean_obj_tag(v___x_4948_) == 0)
{
lean_object* v_a_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; 
v_a_4949_ = lean_ctor_get(v___x_4948_, 0);
lean_inc(v_a_4949_);
lean_dec_ref_known(v___x_4948_, 1);
v___x_4950_ = lean_box(0);
v___x_4951_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___x_4950_, v___x_4950_, v_a_4949_, v_x_4904_, v_a_4905_, v_a_4906_, v_a_4907_, v_a_4908_);
return v___x_4951_;
}
else
{
lean_object* v_a_4952_; lean_object* v___x_4954_; uint8_t v_isShared_4955_; uint8_t v_isSharedCheck_4959_; 
lean_dec(v_x_4904_);
v_a_4952_ = lean_ctor_get(v___x_4948_, 0);
v_isSharedCheck_4959_ = !lean_is_exclusive(v___x_4948_);
if (v_isSharedCheck_4959_ == 0)
{
v___x_4954_ = v___x_4948_;
v_isShared_4955_ = v_isSharedCheck_4959_;
goto v_resetjp_4953_;
}
else
{
lean_inc(v_a_4952_);
lean_dec(v___x_4948_);
v___x_4954_ = lean_box(0);
v_isShared_4955_ = v_isSharedCheck_4959_;
goto v_resetjp_4953_;
}
v_resetjp_4953_:
{
lean_object* v___x_4957_; 
if (v_isShared_4955_ == 0)
{
v___x_4957_ = v___x_4954_;
goto v_reusejp_4956_;
}
else
{
lean_object* v_reuseFailAlloc_4958_; 
v_reuseFailAlloc_4958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4958_, 0, v_a_4952_);
v___x_4957_ = v_reuseFailAlloc_4958_;
goto v_reusejp_4956_;
}
v_reusejp_4956_:
{
return v___x_4957_;
}
}
}
}
case 5:
{
lean_object* v_fn_4960_; lean_object* v___x_4961_; lean_object* v___x_4962_; 
v_fn_4960_ = lean_ctor_get(v_x_4903_, 0);
lean_inc_ref(v_fn_4960_);
lean_dec_ref_known(v_x_4903_, 2);
v___x_4961_ = lean_unsigned_to_nat(1u);
v___x_4962_ = lean_nat_add(v_x_4904_, v___x_4961_);
lean_dec(v_x_4904_);
v_x_4903_ = v_fn_4960_;
v_x_4904_ = v___x_4962_;
goto _start;
}
case 10:
{
lean_object* v_expr_4964_; 
v_expr_4964_ = lean_ctor_get(v_x_4903_, 1);
lean_inc_ref(v_expr_4964_);
lean_dec_ref_known(v_x_4903_, 2);
v_x_4903_ = v_expr_4964_;
goto _start;
}
case 8:
{
lean_object* v_body_4966_; 
v_body_4966_ = lean_ctor_get(v_x_4903_, 3);
lean_inc_ref(v_body_4966_);
lean_dec_ref_known(v_x_4903_, 4);
v_x_4903_ = v_body_4966_;
goto _start;
}
case 6:
{
lean_object* v_body_4968_; lean_object* v_zero_4969_; uint8_t v_isZero_4970_; 
v_body_4968_ = lean_ctor_get(v_x_4903_, 2);
lean_inc_ref(v_body_4968_);
lean_dec_ref_known(v_x_4903_, 3);
v_zero_4969_ = lean_unsigned_to_nat(0u);
v_isZero_4970_ = lean_nat_dec_eq(v_x_4904_, v_zero_4969_);
if (v_isZero_4970_ == 1)
{
uint8_t v___x_4971_; lean_object* v___x_4972_; lean_object* v___x_4973_; 
lean_dec_ref(v_body_4968_);
lean_dec(v_x_4904_);
lean_dec_ref(v_00_u03c3_4902_);
v___x_4971_ = 0;
v___x_4972_ = lean_box(v___x_4971_);
v___x_4973_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4973_, 0, v___x_4972_);
return v___x_4973_;
}
else
{
lean_object* v_one_4974_; lean_object* v_n_4975_; 
v_one_4974_ = lean_unsigned_to_nat(1u);
v_n_4975_ = lean_nat_sub(v_x_4904_, v_one_4974_);
lean_dec(v_x_4904_);
v_x_4903_ = v_body_4968_;
v_x_4904_ = v_n_4975_;
goto _start;
}
}
default: 
{
uint8_t v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; 
lean_dec(v_x_4904_);
lean_dec_ref(v_x_4903_);
lean_dec_ref(v_00_u03c3_4902_);
v___x_4977_ = 2;
v___x_4978_ = lean_box(v___x_4977_);
v___x_4979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4979_, 0, v___x_4978_);
return v___x_4979_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp___boxed(lean_object* v_00_u03c3_4980_, lean_object* v_x_4981_, lean_object* v_x_4982_, lean_object* v_a_4983_, lean_object* v_a_4984_, lean_object* v_a_4985_, lean_object* v_a_4986_, lean_object* v_a_4987_){
_start:
{
lean_object* v_res_4988_; 
v_res_4988_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(v_00_u03c3_4980_, v_x_4981_, v_x_4982_, v_a_4983_, v_a_4984_, v_a_4985_, v_a_4986_);
lean_dec(v_a_4986_);
lean_dec_ref(v_a_4985_);
lean_dec(v_a_4984_);
lean_dec_ref(v_a_4983_);
return v_res_4988_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0(lean_object* v_00_u03c3_4989_, lean_object* v_a_4990_, lean_object* v_a_4991_){
_start:
{
lean_object* v___f_4992_; lean_object* v___f_4993_; lean_object* v___x_4994_; 
v___f_4992_ = lean_ctor_get(v_00_u03c3_4989_, 0);
lean_inc(v___f_4992_);
v___f_4993_ = lean_ctor_get(v_00_u03c3_4989_, 1);
lean_inc(v___f_4993_);
lean_dec_ref(v_00_u03c3_4989_);
v___x_4994_ = l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0___flat(v___f_4992_, v___f_4993_, v_a_4990_, v_a_4991_);
return v___x_4994_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(lean_object* v_00_u03c3_4995_, lean_object* v_x_4996_, lean_object* v_a_4997_, lean_object* v_a_4998_, lean_object* v_a_4999_, lean_object* v_a_5000_){
_start:
{
switch(lean_obj_tag(v_x_4996_))
{
case 1:
{
lean_object* v_fvarId_5002_; lean_object* v___x_5003_; 
lean_dec_ref(v_00_u03c3_4995_);
v_fvarId_5002_ = lean_ctor_get(v_x_4996_, 0);
lean_inc(v_fvarId_5002_);
lean_dec_ref_known(v_x_4996_, 1);
v___x_5003_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5002_, v_a_4997_, v_a_4999_, v_a_5000_);
if (lean_obj_tag(v___x_5003_) == 0)
{
lean_object* v_a_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; 
v_a_5004_ = lean_ctor_get(v___x_5003_, 0);
lean_inc(v_a_5004_);
lean_dec_ref_known(v___x_5003_, 1);
v___x_5005_ = lean_box(0);
v___x_5006_ = lean_unsigned_to_nat(0u);
v___x_5007_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___x_5005_, v___x_5005_, v_a_5004_, v___x_5006_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
return v___x_5007_;
}
else
{
lean_object* v_a_5008_; lean_object* v___x_5010_; uint8_t v_isShared_5011_; uint8_t v_isSharedCheck_5015_; 
v_a_5008_ = lean_ctor_get(v___x_5003_, 0);
v_isSharedCheck_5015_ = !lean_is_exclusive(v___x_5003_);
if (v_isSharedCheck_5015_ == 0)
{
v___x_5010_ = v___x_5003_;
v_isShared_5011_ = v_isSharedCheck_5015_;
goto v_resetjp_5009_;
}
else
{
lean_inc(v_a_5008_);
lean_dec(v___x_5003_);
v___x_5010_ = lean_box(0);
v_isShared_5011_ = v_isSharedCheck_5015_;
goto v_resetjp_5009_;
}
v_resetjp_5009_:
{
lean_object* v___x_5013_; 
if (v_isShared_5011_ == 0)
{
v___x_5013_ = v___x_5010_;
goto v_reusejp_5012_;
}
else
{
lean_object* v_reuseFailAlloc_5014_; 
v_reuseFailAlloc_5014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5014_, 0, v_a_5008_);
v___x_5013_ = v_reuseFailAlloc_5014_;
goto v_reusejp_5012_;
}
v_reusejp_5012_:
{
return v___x_5013_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5016_; lean_object* v___x_5017_; 
lean_dec_ref(v_00_u03c3_4995_);
v_mvarId_5016_ = lean_ctor_get(v_x_4996_, 0);
lean_inc(v_mvarId_5016_);
lean_dec_ref_known(v_x_4996_, 1);
v___x_5017_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5016_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
if (lean_obj_tag(v___x_5017_) == 0)
{
lean_object* v_a_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5021_; 
v_a_5018_ = lean_ctor_get(v___x_5017_, 0);
lean_inc(v_a_5018_);
lean_dec_ref_known(v___x_5017_, 1);
v___x_5019_ = lean_box(0);
v___x_5020_ = lean_unsigned_to_nat(0u);
v___x_5021_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___x_5019_, v___x_5019_, v_a_5018_, v___x_5020_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
return v___x_5021_;
}
else
{
lean_object* v_a_5022_; lean_object* v___x_5024_; uint8_t v_isShared_5025_; uint8_t v_isSharedCheck_5029_; 
v_a_5022_ = lean_ctor_get(v___x_5017_, 0);
v_isSharedCheck_5029_ = !lean_is_exclusive(v___x_5017_);
if (v_isSharedCheck_5029_ == 0)
{
v___x_5024_ = v___x_5017_;
v_isShared_5025_ = v_isSharedCheck_5029_;
goto v_resetjp_5023_;
}
else
{
lean_inc(v_a_5022_);
lean_dec(v___x_5017_);
v___x_5024_ = lean_box(0);
v_isShared_5025_ = v_isSharedCheck_5029_;
goto v_resetjp_5023_;
}
v_resetjp_5023_:
{
lean_object* v___x_5027_; 
if (v_isShared_5025_ == 0)
{
v___x_5027_ = v___x_5024_;
goto v_reusejp_5026_;
}
else
{
lean_object* v_reuseFailAlloc_5028_; 
v_reuseFailAlloc_5028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5028_, 0, v_a_5022_);
v___x_5027_ = v_reuseFailAlloc_5028_;
goto v_reusejp_5026_;
}
v_reusejp_5026_:
{
return v___x_5027_;
}
}
}
}
case 3:
{
uint8_t v___x_5030_; lean_object* v___x_5031_; lean_object* v___x_5032_; 
lean_dec_ref_known(v_x_4996_, 1);
lean_dec_ref(v_00_u03c3_4995_);
v___x_5030_ = 0;
v___x_5031_ = lean_box(v___x_5030_);
v___x_5032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5032_, 0, v___x_5031_);
return v___x_5032_;
}
case 4:
{
lean_object* v_declName_5033_; lean_object* v_us_5034_; lean_object* v_paramNames_5035_; lean_object* v_lvls_5036_; lean_object* v___y_5038_; uint8_t v___x_5055_; 
v_declName_5033_ = lean_ctor_get(v_x_4996_, 0);
lean_inc(v_declName_5033_);
v_us_5034_ = lean_ctor_get(v_x_4996_, 1);
lean_inc(v_us_5034_);
lean_dec_ref_known(v_x_4996_, 2);
v_paramNames_5035_ = lean_ctor_get(v_00_u03c3_4995_, 0);
lean_inc(v_paramNames_5035_);
v_lvls_5036_ = lean_ctor_get(v_00_u03c3_4995_, 1);
lean_inc(v_lvls_5036_);
lean_dec_ref(v_00_u03c3_4995_);
v___x_5055_ = l_List_isEmpty___redArg(v_paramNames_5035_);
if (v___x_5055_ == 0)
{
lean_object* v___x_5056_; lean_object* v___x_5057_; 
v___x_5056_ = lean_box(0);
v___x_5057_ = l_List_mapTR_loop___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp_spec__0___flat(v_paramNames_5035_, v_lvls_5036_, v_us_5034_, v___x_5056_);
v___y_5038_ = v___x_5057_;
goto v___jp_5037_;
}
else
{
lean_dec(v_lvls_5036_);
lean_dec(v_paramNames_5035_);
v___y_5038_ = v_us_5034_;
goto v___jp_5037_;
}
v___jp_5037_:
{
lean_object* v___x_5039_; 
v___x_5039_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5033_, v___y_5038_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
if (lean_obj_tag(v___x_5039_) == 0)
{
lean_object* v_a_5040_; lean_object* v_snd_5041_; lean_object* v_fst_5042_; lean_object* v___f_5043_; lean_object* v___f_5044_; lean_object* v___x_5045_; lean_object* v___x_5046_; 
v_a_5040_ = lean_ctor_get(v___x_5039_, 0);
lean_inc(v_a_5040_);
lean_dec_ref_known(v___x_5039_, 1);
v_snd_5041_ = lean_ctor_get(v_a_5040_, 1);
lean_inc(v_snd_5041_);
v_fst_5042_ = lean_ctor_get(v_a_5040_, 0);
lean_inc(v_fst_5042_);
lean_dec(v_a_5040_);
v___f_5043_ = lean_ctor_get(v_snd_5041_, 0);
lean_inc(v___f_5043_);
v___f_5044_ = lean_ctor_get(v_snd_5041_, 1);
lean_inc(v___f_5044_);
lean_dec(v_snd_5041_);
v___x_5045_ = lean_unsigned_to_nat(0u);
v___x_5046_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp___flat(v___f_5043_, v___f_5044_, v_fst_5042_, v___x_5045_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
return v___x_5046_;
}
else
{
lean_object* v_a_5047_; lean_object* v___x_5049_; uint8_t v_isShared_5050_; uint8_t v_isSharedCheck_5054_; 
v_a_5047_ = lean_ctor_get(v___x_5039_, 0);
v_isSharedCheck_5054_ = !lean_is_exclusive(v___x_5039_);
if (v_isSharedCheck_5054_ == 0)
{
v___x_5049_ = v___x_5039_;
v_isShared_5050_ = v_isSharedCheck_5054_;
goto v_resetjp_5048_;
}
else
{
lean_inc(v_a_5047_);
lean_dec(v___x_5039_);
v___x_5049_ = lean_box(0);
v_isShared_5050_ = v_isSharedCheck_5054_;
goto v_resetjp_5048_;
}
v_resetjp_5048_:
{
lean_object* v___x_5052_; 
if (v_isShared_5050_ == 0)
{
v___x_5052_ = v___x_5049_;
goto v_reusejp_5051_;
}
else
{
lean_object* v_reuseFailAlloc_5053_; 
v_reuseFailAlloc_5053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5053_, 0, v_a_5047_);
v___x_5052_ = v_reuseFailAlloc_5053_;
goto v_reusejp_5051_;
}
v_reusejp_5051_:
{
return v___x_5052_;
}
}
}
}
}
case 5:
{
lean_object* v_fn_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; 
v_fn_5058_ = lean_ctor_get(v_x_4996_, 0);
lean_inc_ref(v_fn_5058_);
lean_dec_ref_known(v_x_4996_, 2);
v___x_5059_ = lean_unsigned_to_nat(1u);
v___x_5060_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickApp(v_00_u03c3_4995_, v_fn_5058_, v___x_5059_, v_a_4997_, v_a_4998_, v_a_4999_, v_a_5000_);
return v___x_5060_;
}
case 6:
{
uint8_t v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; 
lean_dec_ref_known(v_x_4996_, 3);
lean_dec_ref(v_00_u03c3_4995_);
v___x_5061_ = 0;
v___x_5062_ = lean_box(v___x_5061_);
v___x_5063_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5063_, 0, v___x_5062_);
return v___x_5063_;
}
case 7:
{
lean_object* v_body_5064_; 
v_body_5064_ = lean_ctor_get(v_x_4996_, 2);
lean_inc_ref(v_body_5064_);
lean_dec_ref_known(v_x_4996_, 3);
v_x_4996_ = v_body_5064_;
goto _start;
}
case 8:
{
lean_object* v_body_5066_; 
v_body_5066_ = lean_ctor_get(v_x_4996_, 3);
lean_inc_ref(v_body_5066_);
lean_dec_ref_known(v_x_4996_, 4);
v_x_4996_ = v_body_5066_;
goto _start;
}
case 9:
{
uint8_t v___x_5068_; lean_object* v___x_5069_; lean_object* v___x_5070_; 
lean_dec_ref_known(v_x_4996_, 1);
lean_dec_ref(v_00_u03c3_4995_);
v___x_5068_ = 0;
v___x_5069_ = lean_box(v___x_5068_);
v___x_5070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5070_, 0, v___x_5069_);
return v___x_5070_;
}
case 10:
{
lean_object* v_expr_5071_; 
v_expr_5071_ = lean_ctor_get(v_x_4996_, 1);
lean_inc_ref(v_expr_5071_);
lean_dec_ref_known(v_x_4996_, 2);
v_x_4996_ = v_expr_5071_;
goto _start;
}
default: 
{
uint8_t v___x_5073_; lean_object* v___x_5074_; lean_object* v___x_5075_; 
lean_dec_ref(v_x_4996_);
lean_dec_ref(v_00_u03c3_4995_);
v___x_5073_ = 2;
v___x_5074_ = lean_box(v___x_5073_);
v___x_5075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5075_, 0, v___x_5074_);
return v___x_5075_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore___boxed(lean_object* v_00_u03c3_5076_, lean_object* v_x_5077_, lean_object* v_a_5078_, lean_object* v_a_5079_, lean_object* v_a_5080_, lean_object* v_a_5081_, lean_object* v_a_5082_){
_start:
{
lean_object* v_res_5083_; 
v_res_5083_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v_00_u03c3_5076_, v_x_5077_, v_a_5078_, v_a_5079_, v_a_5080_, v_a_5081_);
lean_dec(v_a_5081_);
lean_dec_ref(v_a_5080_);
lean_dec(v_a_5079_);
lean_dec_ref(v_a_5078_);
return v_res_5083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick(lean_object* v_e_5086_, lean_object* v_a_5087_, lean_object* v_a_5088_, lean_object* v_a_5089_, lean_object* v_a_5090_){
_start:
{
lean_object* v___x_5092_; lean_object* v___x_5093_; 
v___x_5092_ = ((lean_object*)(l_Lean_Meta_isPropQuick___closed__0));
v___x_5093_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v___x_5092_, v_e_5086_, v_a_5087_, v_a_5088_, v_a_5089_, v_a_5090_);
return v___x_5093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropQuick___boxed(lean_object* v_e_5094_, lean_object* v_a_5095_, lean_object* v_a_5096_, lean_object* v_a_5097_, lean_object* v_a_5098_, lean_object* v_a_5099_){
_start:
{
lean_object* v_res_5100_; 
v_res_5100_ = l_Lean_Meta_isPropQuick(v_e_5094_, v_a_5095_, v_a_5096_, v_a_5097_, v_a_5098_);
lean_dec(v_a_5098_);
lean_dec_ref(v_a_5097_);
lean_dec(v_a_5096_);
lean_dec_ref(v_a_5095_);
return v_res_5100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProp(lean_object* v_e_5101_, lean_object* v_a_5102_, lean_object* v_a_5103_, lean_object* v_a_5104_, lean_object* v_a_5105_){
_start:
{
lean_object* v___x_5107_; 
lean_inc_ref(v_e_5101_);
v___x_5107_ = l_Lean_Meta_isPropQuick(v_e_5101_, v_a_5102_, v_a_5103_, v_a_5104_, v_a_5105_);
if (lean_obj_tag(v___x_5107_) == 0)
{
lean_object* v_a_5108_; lean_object* v___x_5110_; uint8_t v_isShared_5111_; uint8_t v_isSharedCheck_5164_; 
v_a_5108_ = lean_ctor_get(v___x_5107_, 0);
v_isSharedCheck_5164_ = !lean_is_exclusive(v___x_5107_);
if (v_isSharedCheck_5164_ == 0)
{
v___x_5110_ = v___x_5107_;
v_isShared_5111_ = v_isSharedCheck_5164_;
goto v_resetjp_5109_;
}
else
{
lean_inc(v_a_5108_);
lean_dec(v___x_5107_);
v___x_5110_ = lean_box(0);
v_isShared_5111_ = v_isSharedCheck_5164_;
goto v_resetjp_5109_;
}
v_resetjp_5109_:
{
uint8_t v___x_5112_; 
v___x_5112_ = lean_unbox(v_a_5108_);
lean_dec(v_a_5108_);
switch(v___x_5112_)
{
case 0:
{
uint8_t v___x_5113_; lean_object* v___x_5114_; lean_object* v___x_5116_; 
lean_dec_ref(v_e_5101_);
v___x_5113_ = 0;
v___x_5114_ = lean_box(v___x_5113_);
if (v_isShared_5111_ == 0)
{
lean_ctor_set(v___x_5110_, 0, v___x_5114_);
v___x_5116_ = v___x_5110_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v___x_5114_);
v___x_5116_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
return v___x_5116_;
}
}
case 1:
{
uint8_t v___x_5118_; lean_object* v___x_5119_; lean_object* v___x_5121_; 
lean_dec_ref(v_e_5101_);
v___x_5118_ = 1;
v___x_5119_ = lean_box(v___x_5118_);
if (v_isShared_5111_ == 0)
{
lean_ctor_set(v___x_5110_, 0, v___x_5119_);
v___x_5121_ = v___x_5110_;
goto v_reusejp_5120_;
}
else
{
lean_object* v_reuseFailAlloc_5122_; 
v_reuseFailAlloc_5122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5122_, 0, v___x_5119_);
v___x_5121_ = v_reuseFailAlloc_5122_;
goto v_reusejp_5120_;
}
v_reusejp_5120_:
{
return v___x_5121_;
}
}
default: 
{
lean_object* v___x_5123_; 
lean_del_object(v___x_5110_);
lean_inc(v_a_5105_);
lean_inc_ref(v_a_5104_);
lean_inc(v_a_5103_);
lean_inc_ref(v_a_5102_);
v___x_5123_ = lean_infer_type(v_e_5101_, v_a_5102_, v_a_5103_, v_a_5104_, v_a_5105_);
if (lean_obj_tag(v___x_5123_) == 0)
{
lean_object* v_a_5124_; lean_object* v___x_5125_; 
v_a_5124_ = lean_ctor_get(v___x_5123_, 0);
lean_inc(v_a_5124_);
lean_dec_ref_known(v___x_5123_, 1);
v___x_5125_ = l_Lean_Meta_whnfD(v_a_5124_, v_a_5102_, v_a_5103_, v_a_5104_, v_a_5105_);
if (lean_obj_tag(v___x_5125_) == 0)
{
lean_object* v_a_5126_; lean_object* v___x_5128_; uint8_t v_isShared_5129_; uint8_t v_isSharedCheck_5147_; 
v_a_5126_ = lean_ctor_get(v___x_5125_, 0);
v_isSharedCheck_5147_ = !lean_is_exclusive(v___x_5125_);
if (v_isSharedCheck_5147_ == 0)
{
v___x_5128_ = v___x_5125_;
v_isShared_5129_ = v_isSharedCheck_5147_;
goto v_resetjp_5127_;
}
else
{
lean_inc(v_a_5126_);
lean_dec(v___x_5125_);
v___x_5128_ = lean_box(0);
v_isShared_5129_ = v_isSharedCheck_5147_;
goto v_resetjp_5127_;
}
v_resetjp_5127_:
{
if (lean_obj_tag(v_a_5126_) == 3)
{
lean_object* v_u_5130_; lean_object* v___x_5131_; lean_object* v_a_5132_; lean_object* v___x_5134_; uint8_t v_isShared_5135_; uint8_t v_isSharedCheck_5141_; 
lean_del_object(v___x_5128_);
v_u_5130_ = lean_ctor_get(v_a_5126_, 0);
lean_inc(v_u_5130_);
lean_dec_ref_known(v_a_5126_, 1);
v___x_5131_ = l_Lean_instantiateLevelMVars___at___00__private_Lean_Meta_InferType_0__Lean_Meta_isArrowProp_spec__0___redArg(v_u_5130_, v_a_5103_);
v_a_5132_ = lean_ctor_get(v___x_5131_, 0);
v_isSharedCheck_5141_ = !lean_is_exclusive(v___x_5131_);
if (v_isSharedCheck_5141_ == 0)
{
v___x_5134_ = v___x_5131_;
v_isShared_5135_ = v_isSharedCheck_5141_;
goto v_resetjp_5133_;
}
else
{
lean_inc(v_a_5132_);
lean_dec(v___x_5131_);
v___x_5134_ = lean_box(0);
v_isShared_5135_ = v_isSharedCheck_5141_;
goto v_resetjp_5133_;
}
v_resetjp_5133_:
{
uint8_t v___x_5136_; lean_object* v___x_5137_; lean_object* v___x_5139_; 
v___x_5136_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isAlwaysZero(v_a_5132_);
lean_dec(v_a_5132_);
v___x_5137_ = lean_box(v___x_5136_);
if (v_isShared_5135_ == 0)
{
lean_ctor_set(v___x_5134_, 0, v___x_5137_);
v___x_5139_ = v___x_5134_;
goto v_reusejp_5138_;
}
else
{
lean_object* v_reuseFailAlloc_5140_; 
v_reuseFailAlloc_5140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5140_, 0, v___x_5137_);
v___x_5139_ = v_reuseFailAlloc_5140_;
goto v_reusejp_5138_;
}
v_reusejp_5138_:
{
return v___x_5139_;
}
}
}
else
{
uint8_t v___x_5142_; lean_object* v___x_5143_; lean_object* v___x_5145_; 
lean_dec(v_a_5126_);
v___x_5142_ = 0;
v___x_5143_ = lean_box(v___x_5142_);
if (v_isShared_5129_ == 0)
{
lean_ctor_set(v___x_5128_, 0, v___x_5143_);
v___x_5145_ = v___x_5128_;
goto v_reusejp_5144_;
}
else
{
lean_object* v_reuseFailAlloc_5146_; 
v_reuseFailAlloc_5146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5146_, 0, v___x_5143_);
v___x_5145_ = v_reuseFailAlloc_5146_;
goto v_reusejp_5144_;
}
v_reusejp_5144_:
{
return v___x_5145_;
}
}
}
}
else
{
lean_object* v_a_5148_; lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5155_; 
v_a_5148_ = lean_ctor_get(v___x_5125_, 0);
v_isSharedCheck_5155_ = !lean_is_exclusive(v___x_5125_);
if (v_isSharedCheck_5155_ == 0)
{
v___x_5150_ = v___x_5125_;
v_isShared_5151_ = v_isSharedCheck_5155_;
goto v_resetjp_5149_;
}
else
{
lean_inc(v_a_5148_);
lean_dec(v___x_5125_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5155_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
lean_object* v___x_5153_; 
if (v_isShared_5151_ == 0)
{
v___x_5153_ = v___x_5150_;
goto v_reusejp_5152_;
}
else
{
lean_object* v_reuseFailAlloc_5154_; 
v_reuseFailAlloc_5154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5154_, 0, v_a_5148_);
v___x_5153_ = v_reuseFailAlloc_5154_;
goto v_reusejp_5152_;
}
v_reusejp_5152_:
{
return v___x_5153_;
}
}
}
}
else
{
lean_object* v_a_5156_; lean_object* v___x_5158_; uint8_t v_isShared_5159_; uint8_t v_isSharedCheck_5163_; 
v_a_5156_ = lean_ctor_get(v___x_5123_, 0);
v_isSharedCheck_5163_ = !lean_is_exclusive(v___x_5123_);
if (v_isSharedCheck_5163_ == 0)
{
v___x_5158_ = v___x_5123_;
v_isShared_5159_ = v_isSharedCheck_5163_;
goto v_resetjp_5157_;
}
else
{
lean_inc(v_a_5156_);
lean_dec(v___x_5123_);
v___x_5158_ = lean_box(0);
v_isShared_5159_ = v_isSharedCheck_5163_;
goto v_resetjp_5157_;
}
v_resetjp_5157_:
{
lean_object* v___x_5161_; 
if (v_isShared_5159_ == 0)
{
v___x_5161_ = v___x_5158_;
goto v_reusejp_5160_;
}
else
{
lean_object* v_reuseFailAlloc_5162_; 
v_reuseFailAlloc_5162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5162_, 0, v_a_5156_);
v___x_5161_ = v_reuseFailAlloc_5162_;
goto v_reusejp_5160_;
}
v_reusejp_5160_:
{
return v___x_5161_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5165_; lean_object* v___x_5167_; uint8_t v_isShared_5168_; uint8_t v_isSharedCheck_5172_; 
lean_dec_ref(v_e_5101_);
v_a_5165_ = lean_ctor_get(v___x_5107_, 0);
v_isSharedCheck_5172_ = !lean_is_exclusive(v___x_5107_);
if (v_isSharedCheck_5172_ == 0)
{
v___x_5167_ = v___x_5107_;
v_isShared_5168_ = v_isSharedCheck_5172_;
goto v_resetjp_5166_;
}
else
{
lean_inc(v_a_5165_);
lean_dec(v___x_5107_);
v___x_5167_ = lean_box(0);
v_isShared_5168_ = v_isSharedCheck_5172_;
goto v_resetjp_5166_;
}
v_resetjp_5166_:
{
lean_object* v___x_5170_; 
if (v_isShared_5168_ == 0)
{
v___x_5170_ = v___x_5167_;
goto v_reusejp_5169_;
}
else
{
lean_object* v_reuseFailAlloc_5171_; 
v_reuseFailAlloc_5171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5171_, 0, v_a_5165_);
v___x_5170_ = v_reuseFailAlloc_5171_;
goto v_reusejp_5169_;
}
v_reusejp_5169_:
{
return v___x_5170_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProp___boxed(lean_object* v_e_5173_, lean_object* v_a_5174_, lean_object* v_a_5175_, lean_object* v_a_5176_, lean_object* v_a_5177_, lean_object* v_a_5178_){
_start:
{
lean_object* v_res_5179_; 
v_res_5179_ = l_Lean_Meta_isProp(v_e_5173_, v_a_5174_, v_a_5175_, v_a_5176_, v_a_5177_);
lean_dec(v_a_5177_);
lean_dec_ref(v_a_5176_);
lean_dec(v_a_5175_);
lean_dec_ref(v_a_5174_);
return v_res_5179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(lean_object* v_x_5180_){
_start:
{
lean_object* v___x_5181_; 
v___x_5181_ = lean_obj_tag_nat(v_x_5180_);
return v___x_5181_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl___boxed(lean_object* v_x_5182_){
_start:
{
lean_object* v_res_5183_; 
v_res_5183_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorIdx___impl(v_x_5182_);
lean_dec(v_x_5182_);
return v_res_5183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(lean_object* v_t_5184_, lean_object* v_k_5185_){
_start:
{
if (lean_obj_tag(v_t_5184_) == 3)
{
lean_object* v_idx_5186_; lean_object* v_numArgs_5187_; lean_object* v___x_5188_; 
v_idx_5186_ = lean_ctor_get(v_t_5184_, 0);
lean_inc(v_idx_5186_);
v_numArgs_5187_ = lean_ctor_get(v_t_5184_, 1);
lean_inc(v_numArgs_5187_);
lean_dec_ref_known(v_t_5184_, 2);
v___x_5188_ = lean_apply_2(v_k_5185_, v_idx_5186_, v_numArgs_5187_);
return v___x_5188_;
}
else
{
lean_dec(v_t_5184_);
return v_k_5185_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(lean_object* v_motive_5189_, lean_object* v_ctorIdx_5190_, lean_object* v_t_5191_, lean_object* v_h_5192_, lean_object* v_k_5193_){
_start:
{
lean_object* v___x_5194_; 
v___x_5194_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5191_, v_k_5193_);
return v___x_5194_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___boxed(lean_object* v_motive_5195_, lean_object* v_ctorIdx_5196_, lean_object* v_t_5197_, lean_object* v_h_5198_, lean_object* v_k_5199_){
_start:
{
lean_object* v_res_5200_; 
v_res_5200_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim(v_motive_5195_, v_ctorIdx_5196_, v_t_5197_, v_h_5198_, v_k_5199_);
lean_dec(v_ctorIdx_5196_);
return v_res_5200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim___redArg(lean_object* v_t_5201_, lean_object* v_false_5202_){
_start:
{
lean_object* v___x_5203_; 
v___x_5203_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5201_, v_false_5202_);
return v___x_5203_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_false_elim(lean_object* v_motive_5204_, lean_object* v_t_5205_, lean_object* v_h_5206_, lean_object* v_false_5207_){
_start:
{
lean_object* v___x_5208_; 
v___x_5208_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5205_, v_false_5207_);
return v___x_5208_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim___redArg(lean_object* v_t_5209_, lean_object* v_true_5210_){
_start:
{
lean_object* v___x_5211_; 
v___x_5211_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5209_, v_true_5210_);
return v___x_5211_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_true_elim(lean_object* v_motive_5212_, lean_object* v_t_5213_, lean_object* v_h_5214_, lean_object* v_true_5215_){
_start:
{
lean_object* v___x_5216_; 
v___x_5216_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5213_, v_true_5215_);
return v___x_5216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim___redArg(lean_object* v_t_5217_, lean_object* v_undef_5218_){
_start:
{
lean_object* v___x_5219_; 
v___x_5219_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5217_, v_undef_5218_);
return v___x_5219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_undef_elim(lean_object* v_motive_5220_, lean_object* v_t_5221_, lean_object* v_h_5222_, lean_object* v_undef_5223_){
_start:
{
lean_object* v___x_5224_; 
v___x_5224_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5221_, v_undef_5223_);
return v___x_5224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim___redArg(lean_object* v_t_5225_, lean_object* v_bvar_5226_){
_start:
{
lean_object* v___x_5227_; 
v___x_5227_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5225_, v_bvar_5226_);
return v___x_5227_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_bvar_elim(lean_object* v_motive_5228_, lean_object* v_t_5229_, lean_object* v_h_5230_, lean_object* v_bvar_5231_){
_start:
{
lean_object* v___x_5232_; 
v___x_5232_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_ctorElim___redArg(v_t_5229_, v_bvar_5231_);
return v___x_5232_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(uint8_t v_x_5233_){
_start:
{
switch(v_x_5233_)
{
case 0:
{
lean_object* v___x_5234_; 
v___x_5234_ = lean_box(0);
return v___x_5234_;
}
case 1:
{
lean_object* v___x_5235_; 
v___x_5235_ = lean_box(1);
return v___x_5235_;
}
default: 
{
lean_object* v___x_5236_; 
v___x_5236_ = lean_box(2);
return v___x_5236_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult___boxed(lean_object* v_x_5237_){
_start:
{
uint8_t v_x_25__boxed_5238_; lean_object* v_res_5239_; 
v_x_25__boxed_5238_ = lean_unbox(v_x_5237_);
v_res_5239_ = l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(v_x_25__boxed_5238_);
return v_res_5239_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(lean_object* v_x_5240_){
_start:
{
switch(lean_obj_tag(v_x_5240_))
{
case 0:
{
uint8_t v___x_5241_; 
v___x_5241_ = 0;
return v___x_5241_;
}
case 1:
{
uint8_t v___x_5242_; 
v___x_5242_ = 1;
return v___x_5242_;
}
default: 
{
uint8_t v___x_5243_; 
v___x_5243_ = 2;
return v___x_5243_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool___boxed(lean_object* v_x_5244_){
_start:
{
uint8_t v_res_5245_; lean_object* v_r_5246_; 
v_res_5245_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(v_x_5244_);
lean_dec(v_x_5244_);
v_r_5246_ = lean_box(v_res_5245_);
return v_r_5246_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat(lean_object* v_paramNames_5248_, lean_object* v_lvls_5249_, lean_object* v_e_5250_, lean_object* v_numArgs_5251_){
_start:
{
switch(lean_obj_tag(v_e_5250_))
{
case 3:
{
lean_object* v_u_5252_; lean_object* v___x_5253_; uint8_t v___x_5254_; 
v_u_5252_ = lean_ctor_get(v_e_5250_, 0);
lean_inc(v_u_5252_);
lean_dec_ref_known(v_e_5250_, 1);
v___x_5253_ = lean_unsigned_to_nat(0u);
v___x_5254_ = lean_nat_dec_eq(v_numArgs_5251_, v___x_5253_);
lean_dec(v_numArgs_5251_);
if (v___x_5254_ == 0)
{
lean_object* v___x_5255_; 
lean_dec(v_u_5252_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5255_ = lean_box(2);
return v___x_5255_;
}
else
{
lean_object* v___y_5257_; uint8_t v___x_5263_; 
v___x_5263_ = l_List_isEmpty___redArg(v_paramNames_5248_);
if (v___x_5263_ == 0)
{
lean_object* v___x_5264_; 
v___x_5264_ = l_Lean_Level_instantiateParams(v_u_5252_, v_paramNames_5248_, v_lvls_5249_);
v___y_5257_ = v___x_5264_;
goto v___jp_5256_;
}
else
{
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___y_5257_ = v_u_5252_;
goto v___jp_5256_;
}
v___jp_5256_:
{
uint8_t v___x_5258_; 
v___x_5258_ = l_Lean_Level_isNeverZero(v___y_5257_);
if (v___x_5258_ == 0)
{
uint8_t v___x_5259_; 
v___x_5259_ = l_Lean_Level_isZero(v___y_5257_);
lean_dec(v___y_5257_);
if (v___x_5259_ == 0)
{
lean_object* v___x_5260_; 
v___x_5260_ = lean_box(2);
return v___x_5260_;
}
else
{
lean_object* v___x_5261_; 
v___x_5261_ = lean_box(1);
return v___x_5261_;
}
}
else
{
lean_object* v___x_5262_; 
lean_dec(v___y_5257_);
v___x_5262_ = lean_box(0);
return v___x_5262_;
}
}
}
}
case 7:
{
lean_object* v_body_5265_; lean_object* v_zero_5266_; uint8_t v_isZero_5267_; 
v_body_5265_ = lean_ctor_get(v_e_5250_, 2);
lean_inc_ref(v_body_5265_);
lean_dec_ref_known(v_e_5250_, 3);
v_zero_5266_ = lean_unsigned_to_nat(0u);
v_isZero_5267_ = lean_nat_dec_eq(v_numArgs_5251_, v_zero_5266_);
if (v_isZero_5267_ == 0)
{
lean_object* v_one_5268_; lean_object* v_n_5269_; 
v_one_5268_ = lean_unsigned_to_nat(1u);
v_n_5269_ = lean_nat_sub(v_numArgs_5251_, v_one_5268_);
lean_dec(v_numArgs_5251_);
v_e_5250_ = v_body_5265_;
v_numArgs_5251_ = v_n_5269_;
goto _start;
}
else
{
lean_object* v___x_5271_; 
lean_dec_ref(v_body_5265_);
lean_dec(v_numArgs_5251_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5271_ = lean_box(2);
return v___x_5271_;
}
}
case 10:
{
lean_object* v_expr_5272_; 
v_expr_5272_ = lean_ctor_get(v_e_5250_, 1);
lean_inc_ref(v_expr_5272_);
lean_dec_ref_known(v_e_5250_, 2);
v_e_5250_ = v_expr_5272_;
goto _start;
}
case 5:
{
lean_object* v_fn_5274_; 
v_fn_5274_ = lean_ctor_get(v_e_5250_, 0);
if (lean_obj_tag(v_fn_5274_) == 4)
{
lean_object* v_declName_5275_; 
v_declName_5275_ = lean_ctor_get(v_fn_5274_, 0);
lean_inc(v_declName_5275_);
if (lean_obj_tag(v_declName_5275_) == 1)
{
lean_object* v_pre_5276_; 
v_pre_5276_ = lean_ctor_get(v_declName_5275_, 0);
if (lean_obj_tag(v_pre_5276_) == 0)
{
lean_object* v_arg_5277_; lean_object* v_str_5278_; lean_object* v___x_5279_; uint8_t v___x_5280_; 
v_arg_5277_ = lean_ctor_get(v_e_5250_, 1);
lean_inc_ref(v_arg_5277_);
lean_dec_ref_known(v_e_5250_, 2);
v_str_5278_ = lean_ctor_get(v_declName_5275_, 1);
lean_inc_ref(v_str_5278_);
lean_dec_ref_known(v_declName_5275_, 2);
v___x_5279_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat___closed__0));
v___x_5280_ = lean_string_dec_eq(v_str_5278_, v___x_5279_);
lean_dec_ref(v_str_5278_);
if (v___x_5280_ == 0)
{
lean_object* v___x_5281_; 
lean_dec_ref(v_arg_5277_);
lean_dec(v_numArgs_5251_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5281_ = lean_box(2);
return v___x_5281_;
}
else
{
v_e_5250_ = v_arg_5277_;
goto _start;
}
}
else
{
lean_object* v___x_5283_; 
lean_dec_ref_known(v_declName_5275_, 2);
lean_dec_ref_known(v_e_5250_, 2);
lean_dec(v_numArgs_5251_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5283_ = lean_box(2);
return v___x_5283_;
}
}
else
{
lean_object* v___x_5284_; 
lean_dec(v_declName_5275_);
lean_dec_ref_known(v_e_5250_, 2);
lean_dec(v_numArgs_5251_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5284_ = lean_box(2);
return v___x_5284_;
}
}
else
{
lean_object* v___x_5285_; 
lean_dec_ref_known(v_e_5250_, 2);
lean_dec(v_numArgs_5251_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5285_ = lean_box(2);
return v___x_5285_;
}
}
default: 
{
lean_object* v___x_5286_; 
lean_dec(v_numArgs_5251_);
lean_dec_ref(v_e_5250_);
lean_dec(v_lvls_5249_);
lean_dec(v_paramNames_5248_);
v___x_5286_ = lean_box(2);
return v___x_5286_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp(lean_object* v_00_u03c3_5287_, lean_object* v_e_5288_, lean_object* v_numArgs_5289_){
_start:
{
lean_object* v___f_5290_; lean_object* v___f_5291_; lean_object* v___x_5292_; 
v___f_5290_ = lean_ctor_get(v_00_u03c3_5287_, 0);
lean_inc(v___f_5290_);
v___f_5291_ = lean_ctor_get(v_00_u03c3_5287_, 1);
lean_inc(v___f_5291_);
lean_dec_ref(v_00_u03c3_5287_);
v___x_5292_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat(v___f_5290_, v___f_5291_, v_e_5288_, v_numArgs_5289_);
return v___x_5292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(lean_object* v_00_u03c3_5293_, lean_object* v_r_5294_, lean_object* v_binderType_5295_){
_start:
{
if (lean_obj_tag(v_r_5294_) == 3)
{
lean_object* v_idx_5296_; lean_object* v_numArgs_5297_; lean_object* v___x_5299_; uint8_t v_isShared_5300_; uint8_t v_isSharedCheck_5311_; 
v_idx_5296_ = lean_ctor_get(v_r_5294_, 0);
v_numArgs_5297_ = lean_ctor_get(v_r_5294_, 1);
v_isSharedCheck_5311_ = !lean_is_exclusive(v_r_5294_);
if (v_isSharedCheck_5311_ == 0)
{
v___x_5299_ = v_r_5294_;
v_isShared_5300_ = v_isSharedCheck_5311_;
goto v_resetjp_5298_;
}
else
{
lean_inc(v_numArgs_5297_);
lean_inc(v_idx_5296_);
lean_dec(v_r_5294_);
v___x_5299_ = lean_box(0);
v_isShared_5300_ = v_isSharedCheck_5311_;
goto v_resetjp_5298_;
}
v_resetjp_5298_:
{
lean_object* v_zero_5301_; uint8_t v_isZero_5302_; 
v_zero_5301_ = lean_unsigned_to_nat(0u);
v_isZero_5302_ = lean_nat_dec_eq(v_idx_5296_, v_zero_5301_);
if (v_isZero_5302_ == 1)
{
lean_object* v___f_5303_; lean_object* v___f_5304_; lean_object* v___x_5305_; 
lean_del_object(v___x_5299_);
lean_dec(v_idx_5296_);
v___f_5303_ = lean_ctor_get(v_00_u03c3_5293_, 0);
lean_inc(v___f_5303_);
v___f_5304_ = lean_ctor_get(v_00_u03c3_5293_, 1);
lean_inc(v___f_5304_);
lean_dec_ref(v_00_u03c3_5293_);
v___x_5305_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_checkProp___flat(v___f_5303_, v___f_5304_, v_binderType_5295_, v_numArgs_5297_);
return v___x_5305_;
}
else
{
lean_object* v_one_5306_; lean_object* v_n_5307_; lean_object* v___x_5309_; 
lean_dec_ref(v_binderType_5295_);
lean_dec_ref(v_00_u03c3_5293_);
v_one_5306_ = lean_unsigned_to_nat(1u);
v_n_5307_ = lean_nat_sub(v_idx_5296_, v_one_5306_);
lean_dec(v_idx_5296_);
if (v_isShared_5300_ == 0)
{
lean_ctor_set(v___x_5299_, 0, v_n_5307_);
v___x_5309_ = v___x_5299_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5310_; 
v_reuseFailAlloc_5310_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5310_, 0, v_n_5307_);
lean_ctor_set(v_reuseFailAlloc_5310_, 1, v_numArgs_5297_);
v___x_5309_ = v_reuseFailAlloc_5310_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
return v___x_5309_;
}
}
}
}
else
{
lean_dec_ref(v_binderType_5295_);
lean_dec_ref(v_00_u03c3_5293_);
return v_r_5294_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(lean_object* v_00_u03c3_5312_, lean_object* v_x_5313_, lean_object* v_x_5314_, lean_object* v_a_5315_, lean_object* v_a_5316_, lean_object* v_a_5317_, lean_object* v_a_5318_){
_start:
{
lean_object* v_type_5321_; lean_object* v___y_5322_; lean_object* v___y_5323_; lean_object* v___y_5324_; lean_object* v___y_5325_; 
switch(lean_obj_tag(v_x_5313_))
{
case 7:
{
lean_object* v_binderType_5353_; lean_object* v_body_5354_; lean_object* v_zero_5355_; uint8_t v_isZero_5356_; 
v_binderType_5353_ = lean_ctor_get(v_x_5313_, 1);
v_body_5354_ = lean_ctor_get(v_x_5313_, 2);
v_zero_5355_ = lean_unsigned_to_nat(0u);
v_isZero_5356_ = lean_nat_dec_eq(v_x_5314_, v_zero_5355_);
if (v_isZero_5356_ == 1)
{
v_type_5321_ = v_x_5313_;
v___y_5322_ = v_a_5315_;
v___y_5323_ = v_a_5316_;
v___y_5324_ = v_a_5317_;
v___y_5325_ = v_a_5318_;
goto v___jp_5320_;
}
else
{
lean_object* v_one_5357_; lean_object* v_n_5358_; lean_object* v___x_5359_; 
lean_inc_ref(v_body_5354_);
lean_inc_ref(v_binderType_5353_);
lean_dec_ref_known(v_x_5313_, 3);
v_one_5357_ = lean_unsigned_to_nat(1u);
v_n_5358_ = lean_nat_sub(v_x_5314_, v_one_5357_);
lean_inc_ref(v_00_u03c3_5312_);
v___x_5359_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_5312_, v_body_5354_, v_n_5358_, v_a_5315_, v_a_5316_, v_a_5317_, v_a_5318_);
lean_dec(v_n_5358_);
if (lean_obj_tag(v___x_5359_) == 0)
{
lean_object* v_a_5360_; lean_object* v___x_5362_; uint8_t v_isShared_5363_; uint8_t v_isSharedCheck_5368_; 
v_a_5360_ = lean_ctor_get(v___x_5359_, 0);
v_isSharedCheck_5368_ = !lean_is_exclusive(v___x_5359_);
if (v_isSharedCheck_5368_ == 0)
{
v___x_5362_ = v___x_5359_;
v_isShared_5363_ = v_isSharedCheck_5368_;
goto v_resetjp_5361_;
}
else
{
lean_inc(v_a_5360_);
lean_dec(v___x_5359_);
v___x_5362_ = lean_box(0);
v_isShared_5363_ = v_isSharedCheck_5368_;
goto v_resetjp_5361_;
}
v_resetjp_5361_:
{
lean_object* v___x_5364_; lean_object* v___x_5366_; 
v___x_5364_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(v_00_u03c3_5312_, v_a_5360_, v_binderType_5353_);
if (v_isShared_5363_ == 0)
{
lean_ctor_set(v___x_5362_, 0, v___x_5364_);
v___x_5366_ = v___x_5362_;
goto v_reusejp_5365_;
}
else
{
lean_object* v_reuseFailAlloc_5367_; 
v_reuseFailAlloc_5367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5367_, 0, v___x_5364_);
v___x_5366_ = v_reuseFailAlloc_5367_;
goto v_reusejp_5365_;
}
v_reusejp_5365_:
{
return v___x_5366_;
}
}
}
else
{
lean_dec_ref(v_binderType_5353_);
lean_dec_ref(v_00_u03c3_5312_);
return v___x_5359_;
}
}
}
case 8:
{
lean_object* v_type_5369_; lean_object* v_body_5370_; lean_object* v___x_5371_; 
v_type_5369_ = lean_ctor_get(v_x_5313_, 1);
lean_inc_ref(v_type_5369_);
v_body_5370_ = lean_ctor_get(v_x_5313_, 3);
lean_inc_ref(v_body_5370_);
lean_dec_ref_known(v_x_5313_, 4);
lean_inc_ref(v_00_u03c3_5312_);
v___x_5371_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_5312_, v_body_5370_, v_x_5314_, v_a_5315_, v_a_5316_, v_a_5317_, v_a_5318_);
if (lean_obj_tag(v___x_5371_) == 0)
{
lean_object* v_a_5372_; lean_object* v___x_5374_; uint8_t v_isShared_5375_; uint8_t v_isSharedCheck_5380_; 
v_a_5372_ = lean_ctor_get(v___x_5371_, 0);
v_isSharedCheck_5380_ = !lean_is_exclusive(v___x_5371_);
if (v_isSharedCheck_5380_ == 0)
{
v___x_5374_ = v___x_5371_;
v_isShared_5375_ = v_isSharedCheck_5380_;
goto v_resetjp_5373_;
}
else
{
lean_inc(v_a_5372_);
lean_dec(v___x_5371_);
v___x_5374_ = lean_box(0);
v_isShared_5375_ = v_isSharedCheck_5380_;
goto v_resetjp_5373_;
}
v_resetjp_5373_:
{
lean_object* v___x_5376_; lean_object* v___x_5378_; 
v___x_5376_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27_processResult(v_00_u03c3_5312_, v_a_5372_, v_type_5369_);
if (v_isShared_5375_ == 0)
{
lean_ctor_set(v___x_5374_, 0, v___x_5376_);
v___x_5378_ = v___x_5374_;
goto v_reusejp_5377_;
}
else
{
lean_object* v_reuseFailAlloc_5379_; 
v_reuseFailAlloc_5379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5379_, 0, v___x_5376_);
v___x_5378_ = v_reuseFailAlloc_5379_;
goto v_reusejp_5377_;
}
v_reusejp_5377_:
{
return v___x_5378_;
}
}
}
else
{
lean_dec_ref(v_type_5369_);
lean_dec_ref(v_00_u03c3_5312_);
return v___x_5371_;
}
}
case 10:
{
lean_object* v_expr_5381_; 
v_expr_5381_ = lean_ctor_get(v_x_5313_, 1);
lean_inc_ref(v_expr_5381_);
lean_dec_ref_known(v_x_5313_, 2);
v_x_5313_ = v_expr_5381_;
goto _start;
}
case 0:
{
lean_object* v_deBruijnIndex_5383_; lean_object* v___x_5384_; uint8_t v___x_5385_; 
lean_dec_ref(v_00_u03c3_5312_);
v_deBruijnIndex_5383_ = lean_ctor_get(v_x_5313_, 0);
lean_inc(v_deBruijnIndex_5383_);
lean_dec_ref_known(v_x_5313_, 1);
v___x_5384_ = lean_unsigned_to_nat(0u);
v___x_5385_ = lean_nat_dec_eq(v_x_5314_, v___x_5384_);
if (v___x_5385_ == 0)
{
lean_dec(v_deBruijnIndex_5383_);
goto v___jp_5350_;
}
else
{
lean_object* v___x_5386_; lean_object* v___x_5387_; 
v___x_5386_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_5386_, 0, v_deBruijnIndex_5383_);
lean_ctor_set(v___x_5386_, 1, v___x_5384_);
v___x_5387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5387_, 0, v___x_5386_);
return v___x_5387_;
}
}
default: 
{
lean_object* v___x_5388_; uint8_t v___x_5389_; 
v___x_5388_ = lean_unsigned_to_nat(0u);
v___x_5389_ = lean_nat_dec_eq(v_x_5314_, v___x_5388_);
if (v___x_5389_ == 0)
{
lean_dec_ref(v_x_5313_);
lean_dec_ref(v_00_u03c3_5312_);
goto v___jp_5350_;
}
else
{
v_type_5321_ = v_x_5313_;
v___y_5322_ = v_a_5315_;
v___y_5323_ = v_a_5316_;
v___y_5324_ = v_a_5317_;
v___y_5325_ = v_a_5318_;
goto v___jp_5320_;
}
}
}
v___jp_5320_:
{
lean_object* v___x_5326_; 
v___x_5326_ = l_Lean_Expr_getAppFn(v_type_5321_);
if (lean_obj_tag(v___x_5326_) == 0)
{
lean_object* v_deBruijnIndex_5327_; lean_object* v___x_5328_; lean_object* v___x_5329_; lean_object* v___x_5330_; 
lean_dec_ref(v_00_u03c3_5312_);
v_deBruijnIndex_5327_ = lean_ctor_get(v___x_5326_, 0);
lean_inc(v_deBruijnIndex_5327_);
lean_dec_ref_known(v___x_5326_, 1);
v___x_5328_ = l_Lean_Expr_getAppNumArgs(v_type_5321_);
lean_dec_ref(v_type_5321_);
v___x_5329_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_5329_, 0, v_deBruijnIndex_5327_);
lean_ctor_set(v___x_5329_, 1, v___x_5328_);
v___x_5330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5330_, 0, v___x_5329_);
return v___x_5330_;
}
else
{
lean_object* v___x_5331_; 
lean_dec_ref(v___x_5326_);
v___x_5331_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isPropQuickCore(v_00_u03c3_5312_, v_type_5321_, v___y_5322_, v___y_5323_, v___y_5324_, v___y_5325_);
if (lean_obj_tag(v___x_5331_) == 0)
{
lean_object* v_a_5332_; lean_object* v___x_5334_; uint8_t v_isShared_5335_; uint8_t v_isSharedCheck_5341_; 
v_a_5332_ = lean_ctor_get(v___x_5331_, 0);
v_isSharedCheck_5341_ = !lean_is_exclusive(v___x_5331_);
if (v_isSharedCheck_5341_ == 0)
{
v___x_5334_ = v___x_5331_;
v_isShared_5335_ = v_isSharedCheck_5341_;
goto v_resetjp_5333_;
}
else
{
lean_inc(v_a_5332_);
lean_dec(v___x_5331_);
v___x_5334_ = lean_box(0);
v_isShared_5335_ = v_isSharedCheck_5341_;
goto v_resetjp_5333_;
}
v_resetjp_5333_:
{
uint8_t v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5339_; 
v___x_5336_ = lean_unbox(v_a_5332_);
lean_dec(v_a_5332_);
v___x_5337_ = l___private_Lean_Meta_InferType_0__Lean_Meta_toArrowPropResult(v___x_5336_);
if (v_isShared_5335_ == 0)
{
lean_ctor_set(v___x_5334_, 0, v___x_5337_);
v___x_5339_ = v___x_5334_;
goto v_reusejp_5338_;
}
else
{
lean_object* v_reuseFailAlloc_5340_; 
v_reuseFailAlloc_5340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5340_, 0, v___x_5337_);
v___x_5339_ = v_reuseFailAlloc_5340_;
goto v_reusejp_5338_;
}
v_reusejp_5338_:
{
return v___x_5339_;
}
}
}
else
{
lean_object* v_a_5342_; lean_object* v___x_5344_; uint8_t v_isShared_5345_; uint8_t v_isSharedCheck_5349_; 
v_a_5342_ = lean_ctor_get(v___x_5331_, 0);
v_isSharedCheck_5349_ = !lean_is_exclusive(v___x_5331_);
if (v_isSharedCheck_5349_ == 0)
{
v___x_5344_ = v___x_5331_;
v_isShared_5345_ = v_isSharedCheck_5349_;
goto v_resetjp_5343_;
}
else
{
lean_inc(v_a_5342_);
lean_dec(v___x_5331_);
v___x_5344_ = lean_box(0);
v_isShared_5345_ = v_isSharedCheck_5349_;
goto v_resetjp_5343_;
}
v_resetjp_5343_:
{
lean_object* v___x_5347_; 
if (v_isShared_5345_ == 0)
{
v___x_5347_ = v___x_5344_;
goto v_reusejp_5346_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v_a_5342_);
v___x_5347_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5346_;
}
v_reusejp_5346_:
{
return v___x_5347_;
}
}
}
}
}
v___jp_5350_:
{
lean_object* v___x_5351_; lean_object* v___x_5352_; 
v___x_5351_ = lean_box(2);
v___x_5352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5352_, 0, v___x_5351_);
return v___x_5352_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27___boxed(lean_object* v_00_u03c3_5390_, lean_object* v_x_5391_, lean_object* v_x_5392_, lean_object* v_a_5393_, lean_object* v_a_5394_, lean_object* v_a_5395_, lean_object* v_a_5396_, lean_object* v_a_5397_){
_start:
{
lean_object* v_res_5398_; 
v_res_5398_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_5390_, v_x_5391_, v_x_5392_, v_a_5393_, v_a_5394_, v_a_5395_, v_a_5396_);
lean_dec(v_a_5396_);
lean_dec_ref(v_a_5395_);
lean_dec(v_a_5394_);
lean_dec_ref(v_a_5393_);
lean_dec(v_x_5392_);
return v_res_5398_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(lean_object* v_00_u03c3_5399_, lean_object* v_e_5400_, lean_object* v_n_5401_, lean_object* v_a_5402_, lean_object* v_a_5403_, lean_object* v_a_5404_, lean_object* v_a_5405_){
_start:
{
lean_object* v___x_5407_; 
v___x_5407_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition_x27(v_00_u03c3_5399_, v_e_5400_, v_n_5401_, v_a_5402_, v_a_5403_, v_a_5404_, v_a_5405_);
if (lean_obj_tag(v___x_5407_) == 0)
{
lean_object* v_a_5408_; lean_object* v___x_5410_; uint8_t v_isShared_5411_; uint8_t v_isSharedCheck_5417_; 
v_a_5408_ = lean_ctor_get(v___x_5407_, 0);
v_isSharedCheck_5417_ = !lean_is_exclusive(v___x_5407_);
if (v_isSharedCheck_5417_ == 0)
{
v___x_5410_ = v___x_5407_;
v_isShared_5411_ = v_isSharedCheck_5417_;
goto v_resetjp_5409_;
}
else
{
lean_inc(v_a_5408_);
lean_dec(v___x_5407_);
v___x_5410_ = lean_box(0);
v_isShared_5411_ = v_isSharedCheck_5417_;
goto v_resetjp_5409_;
}
v_resetjp_5409_:
{
uint8_t v___x_5412_; lean_object* v___x_5413_; lean_object* v___x_5415_; 
v___x_5412_ = l___private_Lean_Meta_InferType_0__Lean_Meta_ArrowPropResult_toLBool(v_a_5408_);
lean_dec(v_a_5408_);
v___x_5413_ = lean_box(v___x_5412_);
if (v_isShared_5411_ == 0)
{
lean_ctor_set(v___x_5410_, 0, v___x_5413_);
v___x_5415_ = v___x_5410_;
goto v_reusejp_5414_;
}
else
{
lean_object* v_reuseFailAlloc_5416_; 
v_reuseFailAlloc_5416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5416_, 0, v___x_5413_);
v___x_5415_ = v_reuseFailAlloc_5416_;
goto v_reusejp_5414_;
}
v_reusejp_5414_:
{
return v___x_5415_;
}
}
}
else
{
lean_object* v_a_5418_; lean_object* v___x_5420_; uint8_t v_isShared_5421_; uint8_t v_isSharedCheck_5425_; 
v_a_5418_ = lean_ctor_get(v___x_5407_, 0);
v_isSharedCheck_5425_ = !lean_is_exclusive(v___x_5407_);
if (v_isSharedCheck_5425_ == 0)
{
v___x_5420_ = v___x_5407_;
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
else
{
lean_inc(v_a_5418_);
lean_dec(v___x_5407_);
v___x_5420_ = lean_box(0);
v_isShared_5421_ = v_isSharedCheck_5425_;
goto v_resetjp_5419_;
}
v_resetjp_5419_:
{
lean_object* v___x_5423_; 
if (v_isShared_5421_ == 0)
{
v___x_5423_ = v___x_5420_;
goto v_reusejp_5422_;
}
else
{
lean_object* v_reuseFailAlloc_5424_; 
v_reuseFailAlloc_5424_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5424_, 0, v_a_5418_);
v___x_5423_ = v_reuseFailAlloc_5424_;
goto v_reusejp_5422_;
}
v_reusejp_5422_:
{
return v___x_5423_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition___boxed(lean_object* v_00_u03c3_5426_, lean_object* v_e_5427_, lean_object* v_n_5428_, lean_object* v_a_5429_, lean_object* v_a_5430_, lean_object* v_a_5431_, lean_object* v_a_5432_, lean_object* v_a_5433_){
_start:
{
lean_object* v_res_5434_; 
v_res_5434_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_00_u03c3_5426_, v_e_5427_, v_n_5428_, v_a_5429_, v_a_5430_, v_a_5431_, v_a_5432_);
lean_dec(v_a_5432_);
lean_dec_ref(v_a_5431_);
lean_dec(v_a_5430_);
lean_dec_ref(v_a_5429_);
lean_dec(v_n_5428_);
return v_res_5434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick(lean_object* v_x_5435_, lean_object* v_a_5436_, lean_object* v_a_5437_, lean_object* v_a_5438_, lean_object* v_a_5439_){
_start:
{
switch(lean_obj_tag(v_x_5435_))
{
case 1:
{
lean_object* v_fvarId_5441_; lean_object* v___x_5442_; 
v_fvarId_5441_ = lean_ctor_get(v_x_5435_, 0);
lean_inc(v_fvarId_5441_);
lean_dec_ref_known(v_x_5435_, 1);
v___x_5442_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5441_, v_a_5436_, v_a_5438_, v_a_5439_);
if (lean_obj_tag(v___x_5442_) == 0)
{
lean_object* v_a_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; lean_object* v___x_5446_; 
v_a_5443_ = lean_ctor_get(v___x_5442_, 0);
lean_inc(v_a_5443_);
lean_dec_ref_known(v___x_5442_, 1);
v___x_5444_ = ((lean_object*)(l_Lean_Meta_isPropQuick___closed__0));
v___x_5445_ = lean_unsigned_to_nat(0u);
v___x_5446_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5444_, v_a_5443_, v___x_5445_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
return v___x_5446_;
}
else
{
lean_object* v_a_5447_; lean_object* v___x_5449_; uint8_t v_isShared_5450_; uint8_t v_isSharedCheck_5454_; 
v_a_5447_ = lean_ctor_get(v___x_5442_, 0);
v_isSharedCheck_5454_ = !lean_is_exclusive(v___x_5442_);
if (v_isSharedCheck_5454_ == 0)
{
v___x_5449_ = v___x_5442_;
v_isShared_5450_ = v_isSharedCheck_5454_;
goto v_resetjp_5448_;
}
else
{
lean_inc(v_a_5447_);
lean_dec(v___x_5442_);
v___x_5449_ = lean_box(0);
v_isShared_5450_ = v_isSharedCheck_5454_;
goto v_resetjp_5448_;
}
v_resetjp_5448_:
{
lean_object* v___x_5452_; 
if (v_isShared_5450_ == 0)
{
v___x_5452_ = v___x_5449_;
goto v_reusejp_5451_;
}
else
{
lean_object* v_reuseFailAlloc_5453_; 
v_reuseFailAlloc_5453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5453_, 0, v_a_5447_);
v___x_5452_ = v_reuseFailAlloc_5453_;
goto v_reusejp_5451_;
}
v_reusejp_5451_:
{
return v___x_5452_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5455_; lean_object* v___x_5456_; 
v_mvarId_5455_ = lean_ctor_get(v_x_5435_, 0);
lean_inc(v_mvarId_5455_);
lean_dec_ref_known(v_x_5435_, 1);
v___x_5456_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5455_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
if (lean_obj_tag(v___x_5456_) == 0)
{
lean_object* v_a_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; lean_object* v___x_5460_; 
v_a_5457_ = lean_ctor_get(v___x_5456_, 0);
lean_inc(v_a_5457_);
lean_dec_ref_known(v___x_5456_, 1);
v___x_5458_ = ((lean_object*)(l_Lean_Meta_isPropQuick___closed__0));
v___x_5459_ = lean_unsigned_to_nat(0u);
v___x_5460_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5458_, v_a_5457_, v___x_5459_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
return v___x_5460_;
}
else
{
lean_object* v_a_5461_; lean_object* v___x_5463_; uint8_t v_isShared_5464_; uint8_t v_isSharedCheck_5468_; 
v_a_5461_ = lean_ctor_get(v___x_5456_, 0);
v_isSharedCheck_5468_ = !lean_is_exclusive(v___x_5456_);
if (v_isSharedCheck_5468_ == 0)
{
v___x_5463_ = v___x_5456_;
v_isShared_5464_ = v_isSharedCheck_5468_;
goto v_resetjp_5462_;
}
else
{
lean_inc(v_a_5461_);
lean_dec(v___x_5456_);
v___x_5463_ = lean_box(0);
v_isShared_5464_ = v_isSharedCheck_5468_;
goto v_resetjp_5462_;
}
v_resetjp_5462_:
{
lean_object* v___x_5466_; 
if (v_isShared_5464_ == 0)
{
v___x_5466_ = v___x_5463_;
goto v_reusejp_5465_;
}
else
{
lean_object* v_reuseFailAlloc_5467_; 
v_reuseFailAlloc_5467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5467_, 0, v_a_5461_);
v___x_5466_ = v_reuseFailAlloc_5467_;
goto v_reusejp_5465_;
}
v_reusejp_5465_:
{
return v___x_5466_;
}
}
}
}
case 3:
{
uint8_t v___x_5469_; lean_object* v___x_5470_; lean_object* v___x_5471_; 
lean_dec_ref_known(v_x_5435_, 1);
v___x_5469_ = 0;
v___x_5470_ = lean_box(v___x_5469_);
v___x_5471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5471_, 0, v___x_5470_);
return v___x_5471_;
}
case 4:
{
lean_object* v_declName_5472_; lean_object* v_us_5473_; lean_object* v___x_5474_; 
v_declName_5472_ = lean_ctor_get(v_x_5435_, 0);
lean_inc(v_declName_5472_);
v_us_5473_ = lean_ctor_get(v_x_5435_, 1);
lean_inc(v_us_5473_);
lean_dec_ref_known(v_x_5435_, 2);
v___x_5474_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5472_, v_us_5473_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
if (lean_obj_tag(v___x_5474_) == 0)
{
lean_object* v_a_5475_; lean_object* v_fst_5476_; lean_object* v_snd_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; 
v_a_5475_ = lean_ctor_get(v___x_5474_, 0);
lean_inc(v_a_5475_);
lean_dec_ref_known(v___x_5474_, 1);
v_fst_5476_ = lean_ctor_get(v_a_5475_, 0);
lean_inc(v_fst_5476_);
v_snd_5477_ = lean_ctor_get(v_a_5475_, 1);
lean_inc(v_snd_5477_);
lean_dec(v_a_5475_);
v___x_5478_ = lean_unsigned_to_nat(0u);
v___x_5479_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_snd_5477_, v_fst_5476_, v___x_5478_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
return v___x_5479_;
}
else
{
lean_object* v_a_5480_; lean_object* v___x_5482_; uint8_t v_isShared_5483_; uint8_t v_isSharedCheck_5487_; 
v_a_5480_ = lean_ctor_get(v___x_5474_, 0);
v_isSharedCheck_5487_ = !lean_is_exclusive(v___x_5474_);
if (v_isSharedCheck_5487_ == 0)
{
v___x_5482_ = v___x_5474_;
v_isShared_5483_ = v_isSharedCheck_5487_;
goto v_resetjp_5481_;
}
else
{
lean_inc(v_a_5480_);
lean_dec(v___x_5474_);
v___x_5482_ = lean_box(0);
v_isShared_5483_ = v_isSharedCheck_5487_;
goto v_resetjp_5481_;
}
v_resetjp_5481_:
{
lean_object* v___x_5485_; 
if (v_isShared_5483_ == 0)
{
v___x_5485_ = v___x_5482_;
goto v_reusejp_5484_;
}
else
{
lean_object* v_reuseFailAlloc_5486_; 
v_reuseFailAlloc_5486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5486_, 0, v_a_5480_);
v___x_5485_ = v_reuseFailAlloc_5486_;
goto v_reusejp_5484_;
}
v_reusejp_5484_:
{
return v___x_5485_;
}
}
}
}
case 5:
{
lean_object* v_fn_5488_; lean_object* v___x_5489_; lean_object* v___x_5490_; 
v_fn_5488_ = lean_ctor_get(v_x_5435_, 0);
lean_inc_ref(v_fn_5488_);
lean_dec_ref_known(v_x_5435_, 2);
v___x_5489_ = lean_unsigned_to_nat(1u);
v___x_5490_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(v_fn_5488_, v___x_5489_, v_a_5436_, v_a_5437_, v_a_5438_, v_a_5439_);
return v___x_5490_;
}
case 6:
{
lean_object* v_body_5491_; 
v_body_5491_ = lean_ctor_get(v_x_5435_, 2);
lean_inc_ref(v_body_5491_);
lean_dec_ref_known(v_x_5435_, 3);
v_x_5435_ = v_body_5491_;
goto _start;
}
case 7:
{
uint8_t v___x_5493_; lean_object* v___x_5494_; lean_object* v___x_5495_; 
lean_dec_ref_known(v_x_5435_, 3);
v___x_5493_ = 0;
v___x_5494_ = lean_box(v___x_5493_);
v___x_5495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5495_, 0, v___x_5494_);
return v___x_5495_;
}
case 8:
{
lean_object* v_body_5496_; 
v_body_5496_ = lean_ctor_get(v_x_5435_, 3);
lean_inc_ref(v_body_5496_);
lean_dec_ref_known(v_x_5435_, 4);
v_x_5435_ = v_body_5496_;
goto _start;
}
case 9:
{
uint8_t v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; 
lean_dec_ref_known(v_x_5435_, 1);
v___x_5498_ = 0;
v___x_5499_ = lean_box(v___x_5498_);
v___x_5500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5500_, 0, v___x_5499_);
return v___x_5500_;
}
case 10:
{
lean_object* v_expr_5501_; 
v_expr_5501_ = lean_ctor_get(v_x_5435_, 1);
lean_inc_ref(v_expr_5501_);
lean_dec_ref_known(v_x_5435_, 2);
v_x_5435_ = v_expr_5501_;
goto _start;
}
default: 
{
uint8_t v___x_5503_; lean_object* v___x_5504_; lean_object* v___x_5505_; 
lean_dec_ref(v_x_5435_);
v___x_5503_ = 2;
v___x_5504_ = lean_box(v___x_5503_);
v___x_5505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5505_, 0, v___x_5504_);
return v___x_5505_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(lean_object* v_x_5506_, lean_object* v_x_5507_, lean_object* v_a_5508_, lean_object* v_a_5509_, lean_object* v_a_5510_, lean_object* v_a_5511_){
_start:
{
switch(lean_obj_tag(v_x_5506_))
{
case 4:
{
lean_object* v_declName_5513_; lean_object* v_us_5514_; lean_object* v___x_5515_; 
v_declName_5513_ = lean_ctor_get(v_x_5506_, 0);
lean_inc(v_declName_5513_);
v_us_5514_ = lean_ctor_get(v_x_5506_, 1);
lean_inc(v_us_5514_);
lean_dec_ref_known(v_x_5506_, 2);
v___x_5515_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5513_, v_us_5514_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
if (lean_obj_tag(v___x_5515_) == 0)
{
lean_object* v_a_5516_; lean_object* v_fst_5517_; lean_object* v_snd_5518_; lean_object* v___x_5519_; 
v_a_5516_ = lean_ctor_get(v___x_5515_, 0);
lean_inc(v_a_5516_);
lean_dec_ref_known(v___x_5515_, 1);
v_fst_5517_ = lean_ctor_get(v_a_5516_, 0);
lean_inc(v_fst_5517_);
v_snd_5518_ = lean_ctor_get(v_a_5516_, 1);
lean_inc(v_snd_5518_);
lean_dec(v_a_5516_);
v___x_5519_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v_snd_5518_, v_fst_5517_, v_x_5507_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
lean_dec(v_x_5507_);
return v___x_5519_;
}
else
{
lean_object* v_a_5520_; lean_object* v___x_5522_; uint8_t v_isShared_5523_; uint8_t v_isSharedCheck_5527_; 
lean_dec(v_x_5507_);
v_a_5520_ = lean_ctor_get(v___x_5515_, 0);
v_isSharedCheck_5527_ = !lean_is_exclusive(v___x_5515_);
if (v_isSharedCheck_5527_ == 0)
{
v___x_5522_ = v___x_5515_;
v_isShared_5523_ = v_isSharedCheck_5527_;
goto v_resetjp_5521_;
}
else
{
lean_inc(v_a_5520_);
lean_dec(v___x_5515_);
v___x_5522_ = lean_box(0);
v_isShared_5523_ = v_isSharedCheck_5527_;
goto v_resetjp_5521_;
}
v_resetjp_5521_:
{
lean_object* v___x_5525_; 
if (v_isShared_5523_ == 0)
{
v___x_5525_ = v___x_5522_;
goto v_reusejp_5524_;
}
else
{
lean_object* v_reuseFailAlloc_5526_; 
v_reuseFailAlloc_5526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5526_, 0, v_a_5520_);
v___x_5525_ = v_reuseFailAlloc_5526_;
goto v_reusejp_5524_;
}
v_reusejp_5524_:
{
return v___x_5525_;
}
}
}
}
case 1:
{
lean_object* v_fvarId_5528_; lean_object* v___x_5529_; 
v_fvarId_5528_ = lean_ctor_get(v_x_5506_, 0);
lean_inc(v_fvarId_5528_);
lean_dec_ref_known(v_x_5506_, 1);
v___x_5529_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5528_, v_a_5508_, v_a_5510_, v_a_5511_);
if (lean_obj_tag(v___x_5529_) == 0)
{
lean_object* v_a_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; 
v_a_5530_ = lean_ctor_get(v___x_5529_, 0);
lean_inc(v_a_5530_);
lean_dec_ref_known(v___x_5529_, 1);
v___x_5531_ = ((lean_object*)(l_Lean_Meta_isPropQuick___closed__0));
v___x_5532_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5531_, v_a_5530_, v_x_5507_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
lean_dec(v_x_5507_);
return v___x_5532_;
}
else
{
lean_object* v_a_5533_; lean_object* v___x_5535_; uint8_t v_isShared_5536_; uint8_t v_isSharedCheck_5540_; 
lean_dec(v_x_5507_);
v_a_5533_ = lean_ctor_get(v___x_5529_, 0);
v_isSharedCheck_5540_ = !lean_is_exclusive(v___x_5529_);
if (v_isSharedCheck_5540_ == 0)
{
v___x_5535_ = v___x_5529_;
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
else
{
lean_inc(v_a_5533_);
lean_dec(v___x_5529_);
v___x_5535_ = lean_box(0);
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
v_resetjp_5534_:
{
lean_object* v___x_5538_; 
if (v_isShared_5536_ == 0)
{
v___x_5538_ = v___x_5535_;
goto v_reusejp_5537_;
}
else
{
lean_object* v_reuseFailAlloc_5539_; 
v_reuseFailAlloc_5539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5539_, 0, v_a_5533_);
v___x_5538_ = v_reuseFailAlloc_5539_;
goto v_reusejp_5537_;
}
v_reusejp_5537_:
{
return v___x_5538_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5541_; lean_object* v___x_5542_; 
v_mvarId_5541_ = lean_ctor_get(v_x_5506_, 0);
lean_inc(v_mvarId_5541_);
lean_dec_ref_known(v_x_5506_, 1);
v___x_5542_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5541_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
if (lean_obj_tag(v___x_5542_) == 0)
{
lean_object* v_a_5543_; lean_object* v___x_5544_; lean_object* v___x_5545_; 
v_a_5543_ = lean_ctor_get(v___x_5542_, 0);
lean_inc(v_a_5543_);
lean_dec_ref_known(v___x_5542_, 1);
v___x_5544_ = ((lean_object*)(l_Lean_Meta_isPropQuick___closed__0));
v___x_5545_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowProposition(v___x_5544_, v_a_5543_, v_x_5507_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
lean_dec(v_x_5507_);
return v___x_5545_;
}
else
{
lean_object* v_a_5546_; lean_object* v___x_5548_; uint8_t v_isShared_5549_; uint8_t v_isSharedCheck_5553_; 
lean_dec(v_x_5507_);
v_a_5546_ = lean_ctor_get(v___x_5542_, 0);
v_isSharedCheck_5553_ = !lean_is_exclusive(v___x_5542_);
if (v_isSharedCheck_5553_ == 0)
{
v___x_5548_ = v___x_5542_;
v_isShared_5549_ = v_isSharedCheck_5553_;
goto v_resetjp_5547_;
}
else
{
lean_inc(v_a_5546_);
lean_dec(v___x_5542_);
v___x_5548_ = lean_box(0);
v_isShared_5549_ = v_isSharedCheck_5553_;
goto v_resetjp_5547_;
}
v_resetjp_5547_:
{
lean_object* v___x_5551_; 
if (v_isShared_5549_ == 0)
{
v___x_5551_ = v___x_5548_;
goto v_reusejp_5550_;
}
else
{
lean_object* v_reuseFailAlloc_5552_; 
v_reuseFailAlloc_5552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5552_, 0, v_a_5546_);
v___x_5551_ = v_reuseFailAlloc_5552_;
goto v_reusejp_5550_;
}
v_reusejp_5550_:
{
return v___x_5551_;
}
}
}
}
case 5:
{
lean_object* v_fn_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; 
v_fn_5554_ = lean_ctor_get(v_x_5506_, 0);
lean_inc_ref(v_fn_5554_);
lean_dec_ref_known(v_x_5506_, 2);
v___x_5555_ = lean_unsigned_to_nat(1u);
v___x_5556_ = lean_nat_add(v_x_5507_, v___x_5555_);
lean_dec(v_x_5507_);
v_x_5506_ = v_fn_5554_;
v_x_5507_ = v___x_5556_;
goto _start;
}
case 10:
{
lean_object* v_expr_5558_; 
v_expr_5558_ = lean_ctor_get(v_x_5506_, 1);
lean_inc_ref(v_expr_5558_);
lean_dec_ref_known(v_x_5506_, 2);
v_x_5506_ = v_expr_5558_;
goto _start;
}
case 8:
{
lean_object* v_body_5560_; 
v_body_5560_ = lean_ctor_get(v_x_5506_, 3);
lean_inc_ref(v_body_5560_);
lean_dec_ref_known(v_x_5506_, 4);
v_x_5506_ = v_body_5560_;
goto _start;
}
case 6:
{
lean_object* v_body_5562_; lean_object* v_zero_5563_; uint8_t v_isZero_5564_; 
v_body_5562_ = lean_ctor_get(v_x_5506_, 2);
lean_inc_ref(v_body_5562_);
lean_dec_ref_known(v_x_5506_, 3);
v_zero_5563_ = lean_unsigned_to_nat(0u);
v_isZero_5564_ = lean_nat_dec_eq(v_x_5507_, v_zero_5563_);
if (v_isZero_5564_ == 1)
{
lean_object* v___x_5565_; 
lean_dec(v_x_5507_);
v___x_5565_ = l_Lean_Meta_isProofQuick(v_body_5562_, v_a_5508_, v_a_5509_, v_a_5510_, v_a_5511_);
return v___x_5565_;
}
else
{
lean_object* v_one_5566_; lean_object* v_n_5567_; 
v_one_5566_ = lean_unsigned_to_nat(1u);
v_n_5567_ = lean_nat_sub(v_x_5507_, v_one_5566_);
lean_dec(v_x_5507_);
v_x_5506_ = v_body_5562_;
v_x_5507_ = v_n_5567_;
goto _start;
}
}
default: 
{
uint8_t v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; 
lean_dec(v_x_5507_);
lean_dec_ref(v_x_5506_);
v___x_5569_ = 2;
v___x_5570_ = lean_box(v___x_5569_);
v___x_5571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5571_, 0, v___x_5570_);
return v___x_5571_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp___boxed(lean_object* v_x_5572_, lean_object* v_x_5573_, lean_object* v_a_5574_, lean_object* v_a_5575_, lean_object* v_a_5576_, lean_object* v_a_5577_, lean_object* v_a_5578_){
_start:
{
lean_object* v_res_5579_; 
v_res_5579_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isProofQuickApp(v_x_5572_, v_x_5573_, v_a_5574_, v_a_5575_, v_a_5576_, v_a_5577_);
lean_dec(v_a_5577_);
lean_dec_ref(v_a_5576_);
lean_dec(v_a_5575_);
lean_dec_ref(v_a_5574_);
return v_res_5579_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProofQuick___boxed(lean_object* v_x_5580_, lean_object* v_a_5581_, lean_object* v_a_5582_, lean_object* v_a_5583_, lean_object* v_a_5584_, lean_object* v_a_5585_){
_start:
{
lean_object* v_res_5586_; 
v_res_5586_ = l_Lean_Meta_isProofQuick(v_x_5580_, v_a_5581_, v_a_5582_, v_a_5583_, v_a_5584_);
lean_dec(v_a_5584_);
lean_dec_ref(v_a_5583_);
lean_dec(v_a_5582_);
lean_dec_ref(v_a_5581_);
return v_res_5586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProof(lean_object* v_e_5587_, lean_object* v_a_5588_, lean_object* v_a_5589_, lean_object* v_a_5590_, lean_object* v_a_5591_){
_start:
{
lean_object* v___x_5593_; 
lean_inc_ref(v_e_5587_);
v___x_5593_ = l_Lean_Meta_isProofQuick(v_e_5587_, v_a_5588_, v_a_5589_, v_a_5590_, v_a_5591_);
if (lean_obj_tag(v___x_5593_) == 0)
{
lean_object* v_a_5594_; lean_object* v___x_5596_; uint8_t v_isShared_5597_; uint8_t v_isSharedCheck_5620_; 
v_a_5594_ = lean_ctor_get(v___x_5593_, 0);
v_isSharedCheck_5620_ = !lean_is_exclusive(v___x_5593_);
if (v_isSharedCheck_5620_ == 0)
{
v___x_5596_ = v___x_5593_;
v_isShared_5597_ = v_isSharedCheck_5620_;
goto v_resetjp_5595_;
}
else
{
lean_inc(v_a_5594_);
lean_dec(v___x_5593_);
v___x_5596_ = lean_box(0);
v_isShared_5597_ = v_isSharedCheck_5620_;
goto v_resetjp_5595_;
}
v_resetjp_5595_:
{
uint8_t v___x_5598_; 
v___x_5598_ = lean_unbox(v_a_5594_);
lean_dec(v_a_5594_);
switch(v___x_5598_)
{
case 0:
{
uint8_t v___x_5599_; lean_object* v___x_5600_; lean_object* v___x_5602_; 
lean_dec_ref(v_e_5587_);
v___x_5599_ = 0;
v___x_5600_ = lean_box(v___x_5599_);
if (v_isShared_5597_ == 0)
{
lean_ctor_set(v___x_5596_, 0, v___x_5600_);
v___x_5602_ = v___x_5596_;
goto v_reusejp_5601_;
}
else
{
lean_object* v_reuseFailAlloc_5603_; 
v_reuseFailAlloc_5603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5603_, 0, v___x_5600_);
v___x_5602_ = v_reuseFailAlloc_5603_;
goto v_reusejp_5601_;
}
v_reusejp_5601_:
{
return v___x_5602_;
}
}
case 1:
{
uint8_t v___x_5604_; lean_object* v___x_5605_; lean_object* v___x_5607_; 
lean_dec_ref(v_e_5587_);
v___x_5604_ = 1;
v___x_5605_ = lean_box(v___x_5604_);
if (v_isShared_5597_ == 0)
{
lean_ctor_set(v___x_5596_, 0, v___x_5605_);
v___x_5607_ = v___x_5596_;
goto v_reusejp_5606_;
}
else
{
lean_object* v_reuseFailAlloc_5608_; 
v_reuseFailAlloc_5608_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5608_, 0, v___x_5605_);
v___x_5607_ = v_reuseFailAlloc_5608_;
goto v_reusejp_5606_;
}
v_reusejp_5606_:
{
return v___x_5607_;
}
}
default: 
{
lean_object* v___x_5609_; 
lean_del_object(v___x_5596_);
lean_inc(v_a_5591_);
lean_inc_ref(v_a_5590_);
lean_inc(v_a_5589_);
lean_inc_ref(v_a_5588_);
v___x_5609_ = lean_infer_type(v_e_5587_, v_a_5588_, v_a_5589_, v_a_5590_, v_a_5591_);
if (lean_obj_tag(v___x_5609_) == 0)
{
lean_object* v_a_5610_; lean_object* v___x_5611_; 
v_a_5610_ = lean_ctor_get(v___x_5609_, 0);
lean_inc(v_a_5610_);
lean_dec_ref_known(v___x_5609_, 1);
v___x_5611_ = l_Lean_Meta_isProp(v_a_5610_, v_a_5588_, v_a_5589_, v_a_5590_, v_a_5591_);
return v___x_5611_;
}
else
{
lean_object* v_a_5612_; lean_object* v___x_5614_; uint8_t v_isShared_5615_; uint8_t v_isSharedCheck_5619_; 
v_a_5612_ = lean_ctor_get(v___x_5609_, 0);
v_isSharedCheck_5619_ = !lean_is_exclusive(v___x_5609_);
if (v_isSharedCheck_5619_ == 0)
{
v___x_5614_ = v___x_5609_;
v_isShared_5615_ = v_isSharedCheck_5619_;
goto v_resetjp_5613_;
}
else
{
lean_inc(v_a_5612_);
lean_dec(v___x_5609_);
v___x_5614_ = lean_box(0);
v_isShared_5615_ = v_isSharedCheck_5619_;
goto v_resetjp_5613_;
}
v_resetjp_5613_:
{
lean_object* v___x_5617_; 
if (v_isShared_5615_ == 0)
{
v___x_5617_ = v___x_5614_;
goto v_reusejp_5616_;
}
else
{
lean_object* v_reuseFailAlloc_5618_; 
v_reuseFailAlloc_5618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5618_, 0, v_a_5612_);
v___x_5617_ = v_reuseFailAlloc_5618_;
goto v_reusejp_5616_;
}
v_reusejp_5616_:
{
return v___x_5617_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5621_; lean_object* v___x_5623_; uint8_t v_isShared_5624_; uint8_t v_isSharedCheck_5628_; 
lean_dec_ref(v_e_5587_);
v_a_5621_ = lean_ctor_get(v___x_5593_, 0);
v_isSharedCheck_5628_ = !lean_is_exclusive(v___x_5593_);
if (v_isSharedCheck_5628_ == 0)
{
v___x_5623_ = v___x_5593_;
v_isShared_5624_ = v_isSharedCheck_5628_;
goto v_resetjp_5622_;
}
else
{
lean_inc(v_a_5621_);
lean_dec(v___x_5593_);
v___x_5623_ = lean_box(0);
v_isShared_5624_ = v_isSharedCheck_5628_;
goto v_resetjp_5622_;
}
v_resetjp_5622_:
{
lean_object* v___x_5626_; 
if (v_isShared_5624_ == 0)
{
v___x_5626_ = v___x_5623_;
goto v_reusejp_5625_;
}
else
{
lean_object* v_reuseFailAlloc_5627_; 
v_reuseFailAlloc_5627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5627_, 0, v_a_5621_);
v___x_5626_ = v_reuseFailAlloc_5627_;
goto v_reusejp_5625_;
}
v_reusejp_5625_:
{
return v___x_5626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isProof___boxed(lean_object* v_e_5629_, lean_object* v_a_5630_, lean_object* v_a_5631_, lean_object* v_a_5632_, lean_object* v_a_5633_, lean_object* v_a_5634_){
_start:
{
lean_object* v_res_5635_; 
v_res_5635_ = l_Lean_Meta_isProof(v_e_5629_, v_a_5630_, v_a_5631_, v_a_5632_, v_a_5633_);
lean_dec(v_a_5633_);
lean_dec_ref(v_a_5632_);
lean_dec(v_a_5631_);
lean_dec_ref(v_a_5630_);
return v_res_5635_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(lean_object* v_x_5636_, lean_object* v_x_5637_){
_start:
{
switch(lean_obj_tag(v_x_5636_))
{
case 3:
{
lean_object* v___x_5643_; uint8_t v___x_5644_; 
v___x_5643_ = lean_unsigned_to_nat(0u);
v___x_5644_ = lean_nat_dec_eq(v_x_5637_, v___x_5643_);
lean_dec(v_x_5637_);
if (v___x_5644_ == 0)
{
goto v___jp_5639_;
}
else
{
uint8_t v___x_5645_; lean_object* v___x_5646_; lean_object* v___x_5647_; 
v___x_5645_ = 1;
v___x_5646_ = lean_box(v___x_5645_);
v___x_5647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5647_, 0, v___x_5646_);
return v___x_5647_;
}
}
case 7:
{
lean_object* v_body_5648_; lean_object* v_zero_5649_; uint8_t v_isZero_5650_; 
v_body_5648_ = lean_ctor_get(v_x_5636_, 2);
v_zero_5649_ = lean_unsigned_to_nat(0u);
v_isZero_5650_ = lean_nat_dec_eq(v_x_5637_, v_zero_5649_);
if (v_isZero_5650_ == 1)
{
uint8_t v___x_5651_; lean_object* v___x_5652_; lean_object* v___x_5653_; 
lean_dec(v_x_5637_);
v___x_5651_ = 0;
v___x_5652_ = lean_box(v___x_5651_);
v___x_5653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5653_, 0, v___x_5652_);
return v___x_5653_;
}
else
{
lean_object* v_one_5654_; lean_object* v_n_5655_; 
v_one_5654_ = lean_unsigned_to_nat(1u);
v_n_5655_ = lean_nat_sub(v_x_5637_, v_one_5654_);
lean_dec(v_x_5637_);
v_x_5636_ = v_body_5648_;
v_x_5637_ = v_n_5655_;
goto _start;
}
}
case 8:
{
lean_object* v_body_5657_; 
v_body_5657_ = lean_ctor_get(v_x_5636_, 3);
v_x_5636_ = v_body_5657_;
goto _start;
}
case 10:
{
lean_object* v_expr_5659_; 
v_expr_5659_ = lean_ctor_get(v_x_5636_, 1);
v_x_5636_ = v_expr_5659_;
goto _start;
}
default: 
{
lean_dec(v_x_5637_);
goto v___jp_5639_;
}
}
v___jp_5639_:
{
uint8_t v___x_5640_; lean_object* v___x_5641_; lean_object* v___x_5642_; 
v___x_5640_ = 2;
v___x_5641_ = lean_box(v___x_5640_);
v___x_5642_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5642_, 0, v___x_5641_);
return v___x_5642_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg___boxed(lean_object* v_x_5661_, lean_object* v_x_5662_, lean_object* v_a_5663_){
_start:
{
lean_object* v_res_5664_; 
v_res_5664_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_x_5661_, v_x_5662_);
lean_dec_ref(v_x_5661_);
return v_res_5664_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(lean_object* v_x_5665_, lean_object* v_x_5666_, lean_object* v_a_5667_, lean_object* v_a_5668_, lean_object* v_a_5669_, lean_object* v_a_5670_){
_start:
{
lean_object* v___x_5672_; 
v___x_5672_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_x_5665_, v_x_5666_);
return v___x_5672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___boxed(lean_object* v_x_5673_, lean_object* v_x_5674_, lean_object* v_a_5675_, lean_object* v_a_5676_, lean_object* v_a_5677_, lean_object* v_a_5678_, lean_object* v_a_5679_){
_start:
{
lean_object* v_res_5680_; 
v_res_5680_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType(v_x_5673_, v_x_5674_, v_a_5675_, v_a_5676_, v_a_5677_, v_a_5678_);
lean_dec(v_a_5678_);
lean_dec_ref(v_a_5677_);
lean_dec(v_a_5676_);
lean_dec_ref(v_a_5675_);
lean_dec_ref(v_x_5673_);
return v_res_5680_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(lean_object* v_x_5681_, lean_object* v_x_5682_, lean_object* v_a_5683_, lean_object* v_a_5684_, lean_object* v_a_5685_, lean_object* v_a_5686_){
_start:
{
switch(lean_obj_tag(v_x_5681_))
{
case 4:
{
lean_object* v_declName_5688_; lean_object* v_us_5689_; lean_object* v___x_5690_; 
v_declName_5688_ = lean_ctor_get(v_x_5681_, 0);
lean_inc(v_declName_5688_);
v_us_5689_ = lean_ctor_get(v_x_5681_, 1);
lean_inc(v_us_5689_);
lean_dec_ref_known(v_x_5681_, 2);
v___x_5690_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5688_, v_us_5689_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_);
if (lean_obj_tag(v___x_5690_) == 0)
{
lean_object* v_a_5691_; lean_object* v_fst_5692_; lean_object* v___x_5693_; 
v_a_5691_ = lean_ctor_get(v___x_5690_, 0);
lean_inc(v_a_5691_);
lean_dec_ref_known(v___x_5690_, 1);
v_fst_5692_ = lean_ctor_get(v_a_5691_, 0);
lean_inc(v_fst_5692_);
lean_dec(v_a_5691_);
v___x_5693_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_fst_5692_, v_x_5682_);
lean_dec(v_fst_5692_);
return v___x_5693_;
}
else
{
lean_object* v_a_5694_; lean_object* v___x_5696_; uint8_t v_isShared_5697_; uint8_t v_isSharedCheck_5701_; 
lean_dec(v_x_5682_);
v_a_5694_ = lean_ctor_get(v___x_5690_, 0);
v_isSharedCheck_5701_ = !lean_is_exclusive(v___x_5690_);
if (v_isSharedCheck_5701_ == 0)
{
v___x_5696_ = v___x_5690_;
v_isShared_5697_ = v_isSharedCheck_5701_;
goto v_resetjp_5695_;
}
else
{
lean_inc(v_a_5694_);
lean_dec(v___x_5690_);
v___x_5696_ = lean_box(0);
v_isShared_5697_ = v_isSharedCheck_5701_;
goto v_resetjp_5695_;
}
v_resetjp_5695_:
{
lean_object* v___x_5699_; 
if (v_isShared_5697_ == 0)
{
v___x_5699_ = v___x_5696_;
goto v_reusejp_5698_;
}
else
{
lean_object* v_reuseFailAlloc_5700_; 
v_reuseFailAlloc_5700_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5700_, 0, v_a_5694_);
v___x_5699_ = v_reuseFailAlloc_5700_;
goto v_reusejp_5698_;
}
v_reusejp_5698_:
{
return v___x_5699_;
}
}
}
}
case 1:
{
lean_object* v_fvarId_5702_; lean_object* v___x_5703_; 
v_fvarId_5702_ = lean_ctor_get(v_x_5681_, 0);
lean_inc(v_fvarId_5702_);
lean_dec_ref_known(v_x_5681_, 1);
v___x_5703_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5702_, v_a_5683_, v_a_5685_, v_a_5686_);
if (lean_obj_tag(v___x_5703_) == 0)
{
lean_object* v_a_5704_; lean_object* v___x_5705_; 
v_a_5704_ = lean_ctor_get(v___x_5703_, 0);
lean_inc(v_a_5704_);
lean_dec_ref_known(v___x_5703_, 1);
v___x_5705_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5704_, v_x_5682_);
lean_dec(v_a_5704_);
return v___x_5705_;
}
else
{
lean_object* v_a_5706_; lean_object* v___x_5708_; uint8_t v_isShared_5709_; uint8_t v_isSharedCheck_5713_; 
lean_dec(v_x_5682_);
v_a_5706_ = lean_ctor_get(v___x_5703_, 0);
v_isSharedCheck_5713_ = !lean_is_exclusive(v___x_5703_);
if (v_isSharedCheck_5713_ == 0)
{
v___x_5708_ = v___x_5703_;
v_isShared_5709_ = v_isSharedCheck_5713_;
goto v_resetjp_5707_;
}
else
{
lean_inc(v_a_5706_);
lean_dec(v___x_5703_);
v___x_5708_ = lean_box(0);
v_isShared_5709_ = v_isSharedCheck_5713_;
goto v_resetjp_5707_;
}
v_resetjp_5707_:
{
lean_object* v___x_5711_; 
if (v_isShared_5709_ == 0)
{
v___x_5711_ = v___x_5708_;
goto v_reusejp_5710_;
}
else
{
lean_object* v_reuseFailAlloc_5712_; 
v_reuseFailAlloc_5712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5712_, 0, v_a_5706_);
v___x_5711_ = v_reuseFailAlloc_5712_;
goto v_reusejp_5710_;
}
v_reusejp_5710_:
{
return v___x_5711_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5714_; lean_object* v___x_5715_; 
v_mvarId_5714_ = lean_ctor_get(v_x_5681_, 0);
lean_inc(v_mvarId_5714_);
lean_dec_ref_known(v_x_5681_, 1);
v___x_5715_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5714_, v_a_5683_, v_a_5684_, v_a_5685_, v_a_5686_);
if (lean_obj_tag(v___x_5715_) == 0)
{
lean_object* v_a_5716_; lean_object* v___x_5717_; 
v_a_5716_ = lean_ctor_get(v___x_5715_, 0);
lean_inc(v_a_5716_);
lean_dec_ref_known(v___x_5715_, 1);
v___x_5717_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5716_, v_x_5682_);
lean_dec(v_a_5716_);
return v___x_5717_;
}
else
{
lean_object* v_a_5718_; lean_object* v___x_5720_; uint8_t v_isShared_5721_; uint8_t v_isSharedCheck_5725_; 
lean_dec(v_x_5682_);
v_a_5718_ = lean_ctor_get(v___x_5715_, 0);
v_isSharedCheck_5725_ = !lean_is_exclusive(v___x_5715_);
if (v_isSharedCheck_5725_ == 0)
{
v___x_5720_ = v___x_5715_;
v_isShared_5721_ = v_isSharedCheck_5725_;
goto v_resetjp_5719_;
}
else
{
lean_inc(v_a_5718_);
lean_dec(v___x_5715_);
v___x_5720_ = lean_box(0);
v_isShared_5721_ = v_isSharedCheck_5725_;
goto v_resetjp_5719_;
}
v_resetjp_5719_:
{
lean_object* v___x_5723_; 
if (v_isShared_5721_ == 0)
{
v___x_5723_ = v___x_5720_;
goto v_reusejp_5722_;
}
else
{
lean_object* v_reuseFailAlloc_5724_; 
v_reuseFailAlloc_5724_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5724_, 0, v_a_5718_);
v___x_5723_ = v_reuseFailAlloc_5724_;
goto v_reusejp_5722_;
}
v_reusejp_5722_:
{
return v___x_5723_;
}
}
}
}
case 5:
{
lean_object* v_fn_5726_; lean_object* v___x_5727_; lean_object* v___x_5728_; 
v_fn_5726_ = lean_ctor_get(v_x_5681_, 0);
lean_inc_ref(v_fn_5726_);
lean_dec_ref_known(v_x_5681_, 2);
v___x_5727_ = lean_unsigned_to_nat(1u);
v___x_5728_ = lean_nat_add(v_x_5682_, v___x_5727_);
lean_dec(v_x_5682_);
v_x_5681_ = v_fn_5726_;
v_x_5682_ = v___x_5728_;
goto _start;
}
case 10:
{
lean_object* v_expr_5730_; 
v_expr_5730_ = lean_ctor_get(v_x_5681_, 1);
lean_inc_ref(v_expr_5730_);
lean_dec_ref_known(v_x_5681_, 2);
v_x_5681_ = v_expr_5730_;
goto _start;
}
case 8:
{
lean_object* v_body_5732_; 
v_body_5732_ = lean_ctor_get(v_x_5681_, 3);
lean_inc_ref(v_body_5732_);
lean_dec_ref_known(v_x_5681_, 4);
v_x_5681_ = v_body_5732_;
goto _start;
}
case 6:
{
lean_object* v_body_5734_; lean_object* v_zero_5735_; uint8_t v_isZero_5736_; 
v_body_5734_ = lean_ctor_get(v_x_5681_, 2);
lean_inc_ref(v_body_5734_);
lean_dec_ref_known(v_x_5681_, 3);
v_zero_5735_ = lean_unsigned_to_nat(0u);
v_isZero_5736_ = lean_nat_dec_eq(v_x_5682_, v_zero_5735_);
if (v_isZero_5736_ == 1)
{
uint8_t v___x_5737_; lean_object* v___x_5738_; lean_object* v___x_5739_; 
lean_dec_ref(v_body_5734_);
lean_dec(v_x_5682_);
v___x_5737_ = 0;
v___x_5738_ = lean_box(v___x_5737_);
v___x_5739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5739_, 0, v___x_5738_);
return v___x_5739_;
}
else
{
lean_object* v_one_5740_; lean_object* v_n_5741_; 
v_one_5740_ = lean_unsigned_to_nat(1u);
v_n_5741_ = lean_nat_sub(v_x_5682_, v_one_5740_);
lean_dec(v_x_5682_);
v_x_5681_ = v_body_5734_;
v_x_5682_ = v_n_5741_;
goto _start;
}
}
default: 
{
uint8_t v___x_5743_; lean_object* v___x_5744_; lean_object* v___x_5745_; 
lean_dec(v_x_5682_);
lean_dec_ref(v_x_5681_);
v___x_5743_ = 2;
v___x_5744_ = lean_box(v___x_5743_);
v___x_5745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5745_, 0, v___x_5744_);
return v___x_5745_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp___boxed(lean_object* v_x_5746_, lean_object* v_x_5747_, lean_object* v_a_5748_, lean_object* v_a_5749_, lean_object* v_a_5750_, lean_object* v_a_5751_, lean_object* v_a_5752_){
_start:
{
lean_object* v_res_5753_; 
v_res_5753_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(v_x_5746_, v_x_5747_, v_a_5748_, v_a_5749_, v_a_5750_, v_a_5751_);
lean_dec(v_a_5751_);
lean_dec_ref(v_a_5750_);
lean_dec(v_a_5749_);
lean_dec_ref(v_a_5748_);
return v_res_5753_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick(lean_object* v_x_5754_, lean_object* v_a_5755_, lean_object* v_a_5756_, lean_object* v_a_5757_, lean_object* v_a_5758_){
_start:
{
switch(lean_obj_tag(v_x_5754_))
{
case 1:
{
lean_object* v_fvarId_5760_; lean_object* v___x_5761_; 
v_fvarId_5760_ = lean_ctor_get(v_x_5754_, 0);
lean_inc(v_fvarId_5760_);
lean_dec_ref_known(v_x_5754_, 1);
v___x_5761_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferFVarType___redArg(v_fvarId_5760_, v_a_5755_, v_a_5757_, v_a_5758_);
if (lean_obj_tag(v___x_5761_) == 0)
{
lean_object* v_a_5762_; lean_object* v___x_5763_; lean_object* v___x_5764_; 
v_a_5762_ = lean_ctor_get(v___x_5761_, 0);
lean_inc(v_a_5762_);
lean_dec_ref_known(v___x_5761_, 1);
v___x_5763_ = lean_unsigned_to_nat(0u);
v___x_5764_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5762_, v___x_5763_);
lean_dec(v_a_5762_);
return v___x_5764_;
}
else
{
lean_object* v_a_5765_; lean_object* v___x_5767_; uint8_t v_isShared_5768_; uint8_t v_isSharedCheck_5772_; 
v_a_5765_ = lean_ctor_get(v___x_5761_, 0);
v_isSharedCheck_5772_ = !lean_is_exclusive(v___x_5761_);
if (v_isSharedCheck_5772_ == 0)
{
v___x_5767_ = v___x_5761_;
v_isShared_5768_ = v_isSharedCheck_5772_;
goto v_resetjp_5766_;
}
else
{
lean_inc(v_a_5765_);
lean_dec(v___x_5761_);
v___x_5767_ = lean_box(0);
v_isShared_5768_ = v_isSharedCheck_5772_;
goto v_resetjp_5766_;
}
v_resetjp_5766_:
{
lean_object* v___x_5770_; 
if (v_isShared_5768_ == 0)
{
v___x_5770_ = v___x_5767_;
goto v_reusejp_5769_;
}
else
{
lean_object* v_reuseFailAlloc_5771_; 
v_reuseFailAlloc_5771_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5771_, 0, v_a_5765_);
v___x_5770_ = v_reuseFailAlloc_5771_;
goto v_reusejp_5769_;
}
v_reusejp_5769_:
{
return v___x_5770_;
}
}
}
}
case 2:
{
lean_object* v_mvarId_5773_; lean_object* v___x_5774_; 
v_mvarId_5773_ = lean_ctor_get(v_x_5754_, 0);
lean_inc(v_mvarId_5773_);
lean_dec_ref_known(v_x_5754_, 1);
v___x_5774_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferMVarType(v_mvarId_5773_, v_a_5755_, v_a_5756_, v_a_5757_, v_a_5758_);
if (lean_obj_tag(v___x_5774_) == 0)
{
lean_object* v_a_5775_; lean_object* v___x_5776_; lean_object* v___x_5777_; 
v_a_5775_ = lean_ctor_get(v___x_5774_, 0);
lean_inc(v_a_5775_);
lean_dec_ref_known(v___x_5774_, 1);
v___x_5776_ = lean_unsigned_to_nat(0u);
v___x_5777_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_a_5775_, v___x_5776_);
lean_dec(v_a_5775_);
return v___x_5777_;
}
else
{
lean_object* v_a_5778_; lean_object* v___x_5780_; uint8_t v_isShared_5781_; uint8_t v_isSharedCheck_5785_; 
v_a_5778_ = lean_ctor_get(v___x_5774_, 0);
v_isSharedCheck_5785_ = !lean_is_exclusive(v___x_5774_);
if (v_isSharedCheck_5785_ == 0)
{
v___x_5780_ = v___x_5774_;
v_isShared_5781_ = v_isSharedCheck_5785_;
goto v_resetjp_5779_;
}
else
{
lean_inc(v_a_5778_);
lean_dec(v___x_5774_);
v___x_5780_ = lean_box(0);
v_isShared_5781_ = v_isSharedCheck_5785_;
goto v_resetjp_5779_;
}
v_resetjp_5779_:
{
lean_object* v___x_5783_; 
if (v_isShared_5781_ == 0)
{
v___x_5783_ = v___x_5780_;
goto v_reusejp_5782_;
}
else
{
lean_object* v_reuseFailAlloc_5784_; 
v_reuseFailAlloc_5784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5784_, 0, v_a_5778_);
v___x_5783_ = v_reuseFailAlloc_5784_;
goto v_reusejp_5782_;
}
v_reusejp_5782_:
{
return v___x_5783_;
}
}
}
}
case 3:
{
uint8_t v___x_5786_; lean_object* v___x_5787_; lean_object* v___x_5788_; 
lean_dec_ref_known(v_x_5754_, 1);
v___x_5786_ = 1;
v___x_5787_ = lean_box(v___x_5786_);
v___x_5788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5788_, 0, v___x_5787_);
return v___x_5788_;
}
case 4:
{
lean_object* v_declName_5789_; lean_object* v_us_5790_; lean_object* v___x_5791_; 
v_declName_5789_ = lean_ctor_get(v_x_5754_, 0);
lean_inc(v_declName_5789_);
v_us_5790_ = lean_ctor_get(v_x_5754_, 1);
lean_inc(v_us_5790_);
lean_dec_ref_known(v_x_5754_, 2);
v___x_5791_ = l___private_Lean_Meta_InferType_0__Lean_Meta_inferConstTypeLazy(v_declName_5789_, v_us_5790_, v_a_5755_, v_a_5756_, v_a_5757_, v_a_5758_);
if (lean_obj_tag(v___x_5791_) == 0)
{
lean_object* v_a_5792_; lean_object* v_fst_5793_; lean_object* v___x_5794_; lean_object* v___x_5795_; 
v_a_5792_ = lean_ctor_get(v___x_5791_, 0);
lean_inc(v_a_5792_);
lean_dec_ref_known(v___x_5791_, 1);
v_fst_5793_ = lean_ctor_get(v_a_5792_, 0);
lean_inc(v_fst_5793_);
lean_dec(v_a_5792_);
v___x_5794_ = lean_unsigned_to_nat(0u);
v___x_5795_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isArrowType___redArg(v_fst_5793_, v___x_5794_);
lean_dec(v_fst_5793_);
return v___x_5795_;
}
else
{
lean_object* v_a_5796_; lean_object* v___x_5798_; uint8_t v_isShared_5799_; uint8_t v_isSharedCheck_5803_; 
v_a_5796_ = lean_ctor_get(v___x_5791_, 0);
v_isSharedCheck_5803_ = !lean_is_exclusive(v___x_5791_);
if (v_isSharedCheck_5803_ == 0)
{
v___x_5798_ = v___x_5791_;
v_isShared_5799_ = v_isSharedCheck_5803_;
goto v_resetjp_5797_;
}
else
{
lean_inc(v_a_5796_);
lean_dec(v___x_5791_);
v___x_5798_ = lean_box(0);
v_isShared_5799_ = v_isSharedCheck_5803_;
goto v_resetjp_5797_;
}
v_resetjp_5797_:
{
lean_object* v___x_5801_; 
if (v_isShared_5799_ == 0)
{
v___x_5801_ = v___x_5798_;
goto v_reusejp_5800_;
}
else
{
lean_object* v_reuseFailAlloc_5802_; 
v_reuseFailAlloc_5802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5802_, 0, v_a_5796_);
v___x_5801_ = v_reuseFailAlloc_5802_;
goto v_reusejp_5800_;
}
v_reusejp_5800_:
{
return v___x_5801_;
}
}
}
}
case 5:
{
lean_object* v_fn_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; 
v_fn_5804_ = lean_ctor_get(v_x_5754_, 0);
lean_inc_ref(v_fn_5804_);
lean_dec_ref_known(v_x_5754_, 2);
v___x_5805_ = lean_unsigned_to_nat(1u);
v___x_5806_ = l___private_Lean_Meta_InferType_0__Lean_Meta_isTypeQuickApp(v_fn_5804_, v___x_5805_, v_a_5755_, v_a_5756_, v_a_5757_, v_a_5758_);
return v___x_5806_;
}
case 6:
{
uint8_t v___x_5807_; lean_object* v___x_5808_; lean_object* v___x_5809_; 
lean_dec_ref_known(v_x_5754_, 3);
v___x_5807_ = 0;
v___x_5808_ = lean_box(v___x_5807_);
v___x_5809_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5809_, 0, v___x_5808_);
return v___x_5809_;
}
case 7:
{
uint8_t v___x_5810_; lean_object* v___x_5811_; lean_object* v___x_5812_; 
lean_dec_ref_known(v_x_5754_, 3);
v___x_5810_ = 1;
v___x_5811_ = lean_box(v___x_5810_);
v___x_5812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5812_, 0, v___x_5811_);
return v___x_5812_;
}
case 8:
{
lean_object* v_body_5813_; 
v_body_5813_ = lean_ctor_get(v_x_5754_, 3);
lean_inc_ref(v_body_5813_);
lean_dec_ref_known(v_x_5754_, 4);
v_x_5754_ = v_body_5813_;
goto _start;
}
case 9:
{
uint8_t v___x_5815_; lean_object* v___x_5816_; lean_object* v___x_5817_; 
lean_dec_ref_known(v_x_5754_, 1);
v___x_5815_ = 0;
v___x_5816_ = lean_box(v___x_5815_);
v___x_5817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5817_, 0, v___x_5816_);
return v___x_5817_;
}
case 10:
{
lean_object* v_expr_5818_; 
v_expr_5818_ = lean_ctor_get(v_x_5754_, 1);
lean_inc_ref(v_expr_5818_);
lean_dec_ref_known(v_x_5754_, 2);
v_x_5754_ = v_expr_5818_;
goto _start;
}
default: 
{
uint8_t v___x_5820_; lean_object* v___x_5821_; lean_object* v___x_5822_; 
lean_dec_ref(v_x_5754_);
v___x_5820_ = 2;
v___x_5821_ = lean_box(v___x_5820_);
v___x_5822_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5822_, 0, v___x_5821_);
return v___x_5822_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeQuick___boxed(lean_object* v_x_5823_, lean_object* v_a_5824_, lean_object* v_a_5825_, lean_object* v_a_5826_, lean_object* v_a_5827_, lean_object* v_a_5828_){
_start:
{
lean_object* v_res_5829_; 
v_res_5829_ = l_Lean_Meta_isTypeQuick(v_x_5823_, v_a_5824_, v_a_5825_, v_a_5826_, v_a_5827_);
lean_dec(v_a_5827_);
lean_dec_ref(v_a_5826_);
lean_dec(v_a_5825_);
lean_dec_ref(v_a_5824_);
return v_res_5829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isType(lean_object* v_e_5830_, lean_object* v_a_5831_, lean_object* v_a_5832_, lean_object* v_a_5833_, lean_object* v_a_5834_){
_start:
{
lean_object* v___x_5836_; 
lean_inc_ref(v_e_5830_);
v___x_5836_ = l_Lean_Meta_isTypeQuick(v_e_5830_, v_a_5831_, v_a_5832_, v_a_5833_, v_a_5834_);
if (lean_obj_tag(v___x_5836_) == 0)
{
lean_object* v_a_5837_; lean_object* v___x_5839_; uint8_t v_isShared_5840_; uint8_t v_isSharedCheck_5886_; 
v_a_5837_ = lean_ctor_get(v___x_5836_, 0);
v_isSharedCheck_5886_ = !lean_is_exclusive(v___x_5836_);
if (v_isSharedCheck_5886_ == 0)
{
v___x_5839_ = v___x_5836_;
v_isShared_5840_ = v_isSharedCheck_5886_;
goto v_resetjp_5838_;
}
else
{
lean_inc(v_a_5837_);
lean_dec(v___x_5836_);
v___x_5839_ = lean_box(0);
v_isShared_5840_ = v_isSharedCheck_5886_;
goto v_resetjp_5838_;
}
v_resetjp_5838_:
{
uint8_t v___x_5841_; 
v___x_5841_ = lean_unbox(v_a_5837_);
lean_dec(v_a_5837_);
switch(v___x_5841_)
{
case 0:
{
uint8_t v___x_5842_; lean_object* v___x_5843_; lean_object* v___x_5845_; 
lean_dec_ref(v_e_5830_);
v___x_5842_ = 0;
v___x_5843_ = lean_box(v___x_5842_);
if (v_isShared_5840_ == 0)
{
lean_ctor_set(v___x_5839_, 0, v___x_5843_);
v___x_5845_ = v___x_5839_;
goto v_reusejp_5844_;
}
else
{
lean_object* v_reuseFailAlloc_5846_; 
v_reuseFailAlloc_5846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5846_, 0, v___x_5843_);
v___x_5845_ = v_reuseFailAlloc_5846_;
goto v_reusejp_5844_;
}
v_reusejp_5844_:
{
return v___x_5845_;
}
}
case 1:
{
uint8_t v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5850_; 
lean_dec_ref(v_e_5830_);
v___x_5847_ = 1;
v___x_5848_ = lean_box(v___x_5847_);
if (v_isShared_5840_ == 0)
{
lean_ctor_set(v___x_5839_, 0, v___x_5848_);
v___x_5850_ = v___x_5839_;
goto v_reusejp_5849_;
}
else
{
lean_object* v_reuseFailAlloc_5851_; 
v_reuseFailAlloc_5851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5851_, 0, v___x_5848_);
v___x_5850_ = v_reuseFailAlloc_5851_;
goto v_reusejp_5849_;
}
v_reusejp_5849_:
{
return v___x_5850_;
}
}
default: 
{
lean_object* v___x_5852_; 
lean_del_object(v___x_5839_);
lean_inc(v_a_5834_);
lean_inc_ref(v_a_5833_);
lean_inc(v_a_5832_);
lean_inc_ref(v_a_5831_);
v___x_5852_ = lean_infer_type(v_e_5830_, v_a_5831_, v_a_5832_, v_a_5833_, v_a_5834_);
if (lean_obj_tag(v___x_5852_) == 0)
{
lean_object* v_a_5853_; lean_object* v___x_5854_; 
v_a_5853_ = lean_ctor_get(v___x_5852_, 0);
lean_inc(v_a_5853_);
lean_dec_ref_known(v___x_5852_, 1);
v___x_5854_ = l_Lean_Meta_whnfD(v_a_5853_, v_a_5831_, v_a_5832_, v_a_5833_, v_a_5834_);
if (lean_obj_tag(v___x_5854_) == 0)
{
lean_object* v_a_5855_; lean_object* v___x_5857_; uint8_t v_isShared_5858_; uint8_t v_isSharedCheck_5869_; 
v_a_5855_ = lean_ctor_get(v___x_5854_, 0);
v_isSharedCheck_5869_ = !lean_is_exclusive(v___x_5854_);
if (v_isSharedCheck_5869_ == 0)
{
v___x_5857_ = v___x_5854_;
v_isShared_5858_ = v_isSharedCheck_5869_;
goto v_resetjp_5856_;
}
else
{
lean_inc(v_a_5855_);
lean_dec(v___x_5854_);
v___x_5857_ = lean_box(0);
v_isShared_5858_ = v_isSharedCheck_5869_;
goto v_resetjp_5856_;
}
v_resetjp_5856_:
{
if (lean_obj_tag(v_a_5855_) == 3)
{
uint8_t v___x_5859_; lean_object* v___x_5860_; lean_object* v___x_5862_; 
lean_dec_ref_known(v_a_5855_, 1);
v___x_5859_ = 1;
v___x_5860_ = lean_box(v___x_5859_);
if (v_isShared_5858_ == 0)
{
lean_ctor_set(v___x_5857_, 0, v___x_5860_);
v___x_5862_ = v___x_5857_;
goto v_reusejp_5861_;
}
else
{
lean_object* v_reuseFailAlloc_5863_; 
v_reuseFailAlloc_5863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5863_, 0, v___x_5860_);
v___x_5862_ = v_reuseFailAlloc_5863_;
goto v_reusejp_5861_;
}
v_reusejp_5861_:
{
return v___x_5862_;
}
}
else
{
uint8_t v___x_5864_; lean_object* v___x_5865_; lean_object* v___x_5867_; 
lean_dec(v_a_5855_);
v___x_5864_ = 0;
v___x_5865_ = lean_box(v___x_5864_);
if (v_isShared_5858_ == 0)
{
lean_ctor_set(v___x_5857_, 0, v___x_5865_);
v___x_5867_ = v___x_5857_;
goto v_reusejp_5866_;
}
else
{
lean_object* v_reuseFailAlloc_5868_; 
v_reuseFailAlloc_5868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5868_, 0, v___x_5865_);
v___x_5867_ = v_reuseFailAlloc_5868_;
goto v_reusejp_5866_;
}
v_reusejp_5866_:
{
return v___x_5867_;
}
}
}
}
else
{
lean_object* v_a_5870_; lean_object* v___x_5872_; uint8_t v_isShared_5873_; uint8_t v_isSharedCheck_5877_; 
v_a_5870_ = lean_ctor_get(v___x_5854_, 0);
v_isSharedCheck_5877_ = !lean_is_exclusive(v___x_5854_);
if (v_isSharedCheck_5877_ == 0)
{
v___x_5872_ = v___x_5854_;
v_isShared_5873_ = v_isSharedCheck_5877_;
goto v_resetjp_5871_;
}
else
{
lean_inc(v_a_5870_);
lean_dec(v___x_5854_);
v___x_5872_ = lean_box(0);
v_isShared_5873_ = v_isSharedCheck_5877_;
goto v_resetjp_5871_;
}
v_resetjp_5871_:
{
lean_object* v___x_5875_; 
if (v_isShared_5873_ == 0)
{
v___x_5875_ = v___x_5872_;
goto v_reusejp_5874_;
}
else
{
lean_object* v_reuseFailAlloc_5876_; 
v_reuseFailAlloc_5876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5876_, 0, v_a_5870_);
v___x_5875_ = v_reuseFailAlloc_5876_;
goto v_reusejp_5874_;
}
v_reusejp_5874_:
{
return v___x_5875_;
}
}
}
}
else
{
lean_object* v_a_5878_; lean_object* v___x_5880_; uint8_t v_isShared_5881_; uint8_t v_isSharedCheck_5885_; 
v_a_5878_ = lean_ctor_get(v___x_5852_, 0);
v_isSharedCheck_5885_ = !lean_is_exclusive(v___x_5852_);
if (v_isSharedCheck_5885_ == 0)
{
v___x_5880_ = v___x_5852_;
v_isShared_5881_ = v_isSharedCheck_5885_;
goto v_resetjp_5879_;
}
else
{
lean_inc(v_a_5878_);
lean_dec(v___x_5852_);
v___x_5880_ = lean_box(0);
v_isShared_5881_ = v_isSharedCheck_5885_;
goto v_resetjp_5879_;
}
v_resetjp_5879_:
{
lean_object* v___x_5883_; 
if (v_isShared_5881_ == 0)
{
v___x_5883_ = v___x_5880_;
goto v_reusejp_5882_;
}
else
{
lean_object* v_reuseFailAlloc_5884_; 
v_reuseFailAlloc_5884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5884_, 0, v_a_5878_);
v___x_5883_ = v_reuseFailAlloc_5884_;
goto v_reusejp_5882_;
}
v_reusejp_5882_:
{
return v___x_5883_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5887_; lean_object* v___x_5889_; uint8_t v_isShared_5890_; uint8_t v_isSharedCheck_5894_; 
lean_dec_ref(v_e_5830_);
v_a_5887_ = lean_ctor_get(v___x_5836_, 0);
v_isSharedCheck_5894_ = !lean_is_exclusive(v___x_5836_);
if (v_isSharedCheck_5894_ == 0)
{
v___x_5889_ = v___x_5836_;
v_isShared_5890_ = v_isSharedCheck_5894_;
goto v_resetjp_5888_;
}
else
{
lean_inc(v_a_5887_);
lean_dec(v___x_5836_);
v___x_5889_ = lean_box(0);
v_isShared_5890_ = v_isSharedCheck_5894_;
goto v_resetjp_5888_;
}
v_resetjp_5888_:
{
lean_object* v___x_5892_; 
if (v_isShared_5890_ == 0)
{
v___x_5892_ = v___x_5889_;
goto v_reusejp_5891_;
}
else
{
lean_object* v_reuseFailAlloc_5893_; 
v_reuseFailAlloc_5893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5893_, 0, v_a_5887_);
v___x_5892_ = v_reuseFailAlloc_5893_;
goto v_reusejp_5891_;
}
v_reusejp_5891_:
{
return v___x_5892_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isType___boxed(lean_object* v_e_5895_, lean_object* v_a_5896_, lean_object* v_a_5897_, lean_object* v_a_5898_, lean_object* v_a_5899_, lean_object* v_a_5900_){
_start:
{
lean_object* v_res_5901_; 
v_res_5901_ = l_Lean_Meta_isType(v_e_5895_, v_a_5896_, v_a_5897_, v_a_5898_, v_a_5899_);
lean_dec(v_a_5899_);
lean_dec_ref(v_a_5898_);
lean_dec(v_a_5897_);
lean_dec_ref(v_a_5896_);
return v_res_5901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick(lean_object* v_x_5902_){
_start:
{
switch(lean_obj_tag(v_x_5902_))
{
case 7:
{
lean_object* v_body_5903_; 
v_body_5903_ = lean_ctor_get(v_x_5902_, 2);
v_x_5902_ = v_body_5903_;
goto _start;
}
case 3:
{
lean_object* v_u_5905_; lean_object* v___x_5906_; 
v_u_5905_ = lean_ctor_get(v_x_5902_, 0);
lean_inc(v_u_5905_);
v___x_5906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5906_, 0, v_u_5905_);
return v___x_5906_;
}
default: 
{
lean_object* v___x_5907_; 
v___x_5907_ = lean_box(0);
return v___x_5907_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevelQuick___boxed(lean_object* v_x_5908_){
_start:
{
lean_object* v_res_5909_; 
v_res_5909_ = l_Lean_Meta_typeFormerTypeLevelQuick(v_x_5908_);
lean_dec_ref(v_x_5908_);
return v_res_5909_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed(lean_object* v_xs_5910_, lean_object* v_body_5911_, lean_object* v_x_5912_, lean_object* v___y_5913_, lean_object* v___y_5914_, lean_object* v___y_5915_, lean_object* v___y_5916_, lean_object* v___y_5917_){
_start:
{
lean_object* v_res_5918_; 
v_res_5918_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(v_xs_5910_, v_body_5911_, v_x_5912_, v___y_5913_, v___y_5914_, v___y_5915_, v___y_5916_);
lean_dec(v___y_5916_);
lean_dec_ref(v___y_5915_);
lean_dec(v___y_5914_);
lean_dec_ref(v___y_5913_);
return v_res_5918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(lean_object* v_type_5921_, lean_object* v_xs_5922_, lean_object* v_a_5923_, lean_object* v_a_5924_, lean_object* v_a_5925_, lean_object* v_a_5926_){
_start:
{
lean_object* v_l_5929_; 
switch(lean_obj_tag(v_type_5921_))
{
case 3:
{
lean_object* v_u_5932_; 
lean_dec_ref(v_xs_5922_);
v_u_5932_ = lean_ctor_get(v_type_5921_, 0);
lean_inc(v_u_5932_);
lean_dec_ref_known(v_type_5921_, 1);
v_l_5929_ = v_u_5932_;
goto v___jp_5928_;
}
case 7:
{
lean_object* v_binderName_5933_; lean_object* v_binderType_5934_; lean_object* v_body_5935_; uint8_t v_binderInfo_5936_; lean_object* v___f_5937_; lean_object* v___x_5938_; lean_object* v___x_5939_; 
v_binderName_5933_ = lean_ctor_get(v_type_5921_, 0);
lean_inc(v_binderName_5933_);
v_binderType_5934_ = lean_ctor_get(v_type_5921_, 1);
lean_inc_ref(v_binderType_5934_);
v_body_5935_ = lean_ctor_get(v_type_5921_, 2);
lean_inc_ref(v_body_5935_);
v_binderInfo_5936_ = lean_ctor_get_uint8(v_type_5921_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_type_5921_, 3);
lean_inc_ref(v_xs_5922_);
v___f_5937_ = lean_alloc_closure((void*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0___boxed), 8, 2);
lean_closure_set(v___f_5937_, 0, v_xs_5922_);
lean_closure_set(v___f_5937_, 1, v_body_5935_);
v___x_5938_ = lean_expr_instantiate_rev(v_binderType_5934_, v_xs_5922_);
lean_dec_ref(v_xs_5922_);
lean_dec_ref(v_binderType_5934_);
v___x_5939_ = l_Lean_Meta_withLocalDeclNoLocalInstanceUpdate___redArg(v_binderName_5933_, v_binderInfo_5936_, v___x_5938_, v___f_5937_, v_a_5923_, v_a_5924_, v_a_5925_, v_a_5926_);
return v___x_5939_;
}
default: 
{
lean_object* v___x_5940_; lean_object* v___x_5941_; 
v___x_5940_ = lean_expr_instantiate_rev(v_type_5921_, v_xs_5922_);
lean_dec_ref(v_xs_5922_);
lean_dec_ref(v_type_5921_);
v___x_5941_ = l_Lean_Meta_whnfD(v___x_5940_, v_a_5923_, v_a_5924_, v_a_5925_, v_a_5926_);
if (lean_obj_tag(v___x_5941_) == 0)
{
lean_object* v_a_5942_; lean_object* v___x_5944_; uint8_t v_isShared_5945_; uint8_t v_isSharedCheck_5953_; 
v_a_5942_ = lean_ctor_get(v___x_5941_, 0);
v_isSharedCheck_5953_ = !lean_is_exclusive(v___x_5941_);
if (v_isSharedCheck_5953_ == 0)
{
v___x_5944_ = v___x_5941_;
v_isShared_5945_ = v_isSharedCheck_5953_;
goto v_resetjp_5943_;
}
else
{
lean_inc(v_a_5942_);
lean_dec(v___x_5941_);
v___x_5944_ = lean_box(0);
v_isShared_5945_ = v_isSharedCheck_5953_;
goto v_resetjp_5943_;
}
v_resetjp_5943_:
{
switch(lean_obj_tag(v_a_5942_))
{
case 3:
{
lean_object* v_u_5946_; 
lean_del_object(v___x_5944_);
v_u_5946_ = lean_ctor_get(v_a_5942_, 0);
lean_inc(v_u_5946_);
lean_dec_ref_known(v_a_5942_, 1);
v_l_5929_ = v_u_5946_;
goto v___jp_5928_;
}
case 7:
{
lean_object* v___x_5947_; 
lean_del_object(v___x_5944_);
v___x_5947_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0));
v_type_5921_ = v_a_5942_;
v_xs_5922_ = v___x_5947_;
goto _start;
}
default: 
{
lean_object* v___x_5949_; lean_object* v___x_5951_; 
lean_dec(v_a_5942_);
v___x_5949_ = lean_box(0);
if (v_isShared_5945_ == 0)
{
lean_ctor_set(v___x_5944_, 0, v___x_5949_);
v___x_5951_ = v___x_5944_;
goto v_reusejp_5950_;
}
else
{
lean_object* v_reuseFailAlloc_5952_; 
v_reuseFailAlloc_5952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5952_, 0, v___x_5949_);
v___x_5951_ = v_reuseFailAlloc_5952_;
goto v_reusejp_5950_;
}
v_reusejp_5950_:
{
return v___x_5951_;
}
}
}
}
}
else
{
lean_object* v_a_5954_; lean_object* v___x_5956_; uint8_t v_isShared_5957_; uint8_t v_isSharedCheck_5961_; 
v_a_5954_ = lean_ctor_get(v___x_5941_, 0);
v_isSharedCheck_5961_ = !lean_is_exclusive(v___x_5941_);
if (v_isSharedCheck_5961_ == 0)
{
v___x_5956_ = v___x_5941_;
v_isShared_5957_ = v_isSharedCheck_5961_;
goto v_resetjp_5955_;
}
else
{
lean_inc(v_a_5954_);
lean_dec(v___x_5941_);
v___x_5956_ = lean_box(0);
v_isShared_5957_ = v_isSharedCheck_5961_;
goto v_resetjp_5955_;
}
v_resetjp_5955_:
{
lean_object* v___x_5959_; 
if (v_isShared_5957_ == 0)
{
v___x_5959_ = v___x_5956_;
goto v_reusejp_5958_;
}
else
{
lean_object* v_reuseFailAlloc_5960_; 
v_reuseFailAlloc_5960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5960_, 0, v_a_5954_);
v___x_5959_ = v_reuseFailAlloc_5960_;
goto v_reusejp_5958_;
}
v_reusejp_5958_:
{
return v___x_5959_;
}
}
}
}
}
v___jp_5928_:
{
lean_object* v___x_5930_; lean_object* v___x_5931_; 
v___x_5930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5930_, 0, v_l_5929_);
v___x_5931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5931_, 0, v___x_5930_);
return v___x_5931_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___lam__0(lean_object* v_xs_5962_, lean_object* v_body_5963_, lean_object* v_x_5964_, lean_object* v___y_5965_, lean_object* v___y_5966_, lean_object* v___y_5967_, lean_object* v___y_5968_){
_start:
{
lean_object* v___x_5970_; lean_object* v___x_5971_; 
v___x_5970_ = lean_array_push(v_xs_5962_, v_x_5964_);
v___x_5971_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_body_5963_, v___x_5970_, v___y_5965_, v___y_5966_, v___y_5967_, v___y_5968_);
return v___x_5971_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___boxed(lean_object* v_type_5972_, lean_object* v_xs_5973_, lean_object* v_a_5974_, lean_object* v_a_5975_, lean_object* v_a_5976_, lean_object* v_a_5977_, lean_object* v_a_5978_){
_start:
{
lean_object* v_res_5979_; 
v_res_5979_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_type_5972_, v_xs_5973_, v_a_5974_, v_a_5975_, v_a_5976_, v_a_5977_);
lean_dec(v_a_5977_);
lean_dec_ref(v_a_5976_);
lean_dec(v_a_5975_);
lean_dec_ref(v_a_5974_);
return v_res_5979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0(lean_object* v_a_5980_, lean_object* v_cache_5981_, lean_object* v_a_x3f_5982_){
_start:
{
lean_object* v___x_5984_; lean_object* v_mctx_5985_; lean_object* v_zetaDeltaFVarIds_5986_; lean_object* v_postponed_5987_; lean_object* v_diag_5988_; lean_object* v___x_5990_; uint8_t v_isShared_5991_; uint8_t v_isSharedCheck_5998_; 
v___x_5984_ = lean_st_ref_take(v_a_5980_);
v_mctx_5985_ = lean_ctor_get(v___x_5984_, 0);
v_zetaDeltaFVarIds_5986_ = lean_ctor_get(v___x_5984_, 2);
v_postponed_5987_ = lean_ctor_get(v___x_5984_, 3);
v_diag_5988_ = lean_ctor_get(v___x_5984_, 4);
v_isSharedCheck_5998_ = !lean_is_exclusive(v___x_5984_);
if (v_isSharedCheck_5998_ == 0)
{
lean_object* v_unused_5999_; 
v_unused_5999_ = lean_ctor_get(v___x_5984_, 1);
lean_dec(v_unused_5999_);
v___x_5990_ = v___x_5984_;
v_isShared_5991_ = v_isSharedCheck_5998_;
goto v_resetjp_5989_;
}
else
{
lean_inc(v_diag_5988_);
lean_inc(v_postponed_5987_);
lean_inc(v_zetaDeltaFVarIds_5986_);
lean_inc(v_mctx_5985_);
lean_dec(v___x_5984_);
v___x_5990_ = lean_box(0);
v_isShared_5991_ = v_isSharedCheck_5998_;
goto v_resetjp_5989_;
}
v_resetjp_5989_:
{
lean_object* v___x_5992_; lean_object* v___x_5994_; 
v___x_5992_ = lean_box(0);
if (v_isShared_5991_ == 0)
{
lean_ctor_set(v___x_5990_, 1, v_cache_5981_);
v___x_5994_ = v___x_5990_;
goto v_reusejp_5993_;
}
else
{
lean_object* v_reuseFailAlloc_5997_; 
v_reuseFailAlloc_5997_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_5997_, 0, v_mctx_5985_);
lean_ctor_set(v_reuseFailAlloc_5997_, 1, v_cache_5981_);
lean_ctor_set(v_reuseFailAlloc_5997_, 2, v_zetaDeltaFVarIds_5986_);
lean_ctor_set(v_reuseFailAlloc_5997_, 3, v_postponed_5987_);
lean_ctor_set(v_reuseFailAlloc_5997_, 4, v_diag_5988_);
v___x_5994_ = v_reuseFailAlloc_5997_;
goto v_reusejp_5993_;
}
v_reusejp_5993_:
{
lean_object* v___x_5995_; lean_object* v___x_5996_; 
v___x_5995_ = lean_st_ref_put(v_a_5980_, v___x_5994_);
v___x_5996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5996_, 0, v___x_5992_);
return v___x_5996_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___lam__0___boxed(lean_object* v_a_6000_, lean_object* v_cache_6001_, lean_object* v_a_x3f_6002_, lean_object* v___y_6003_){
_start:
{
lean_object* v_res_6004_; 
v_res_6004_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_6000_, v_cache_6001_, v_a_x3f_6002_);
lean_dec(v_a_x3f_6002_);
lean_dec(v_a_6000_);
return v_res_6004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel(lean_object* v_type_6005_, lean_object* v_a_6006_, lean_object* v_a_6007_, lean_object* v_a_6008_, lean_object* v_a_6009_){
_start:
{
lean_object* v___x_6011_; 
v___x_6011_ = l_Lean_Meta_typeFormerTypeLevelQuick(v_type_6005_);
if (lean_obj_tag(v___x_6011_) == 0)
{
lean_object* v___x_6012_; lean_object* v___x_6013_; lean_object* v_cache_6014_; lean_object* v___x_6015_; 
v___x_6012_ = ((lean_object*)(l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go___closed__0));
v___x_6013_ = lean_st_ref_get(v_a_6007_);
v_cache_6014_ = lean_ctor_get(v___x_6013_, 1);
lean_inc_ref(v_cache_6014_);
lean_dec(v___x_6013_);
v___x_6015_ = l___private_Lean_Meta_InferType_0__Lean_Meta_typeFormerTypeLevel_go(v_type_6005_, v___x_6012_, v_a_6006_, v_a_6007_, v_a_6008_, v_a_6009_);
if (lean_obj_tag(v___x_6015_) == 0)
{
lean_object* v_a_6016_; lean_object* v___x_6018_; uint8_t v_isShared_6019_; uint8_t v_isSharedCheck_6032_; 
v_a_6016_ = lean_ctor_get(v___x_6015_, 0);
v_isSharedCheck_6032_ = !lean_is_exclusive(v___x_6015_);
if (v_isSharedCheck_6032_ == 0)
{
v___x_6018_ = v___x_6015_;
v_isShared_6019_ = v_isSharedCheck_6032_;
goto v_resetjp_6017_;
}
else
{
lean_inc(v_a_6016_);
lean_dec(v___x_6015_);
v___x_6018_ = lean_box(0);
v_isShared_6019_ = v_isSharedCheck_6032_;
goto v_resetjp_6017_;
}
v_resetjp_6017_:
{
lean_object* v___x_6021_; 
lean_inc(v_a_6016_);
if (v_isShared_6019_ == 0)
{
lean_ctor_set_tag(v___x_6018_, 1);
v___x_6021_ = v___x_6018_;
goto v_reusejp_6020_;
}
else
{
lean_object* v_reuseFailAlloc_6031_; 
v_reuseFailAlloc_6031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6031_, 0, v_a_6016_);
v___x_6021_ = v_reuseFailAlloc_6031_;
goto v_reusejp_6020_;
}
v_reusejp_6020_:
{
lean_object* v___x_6022_; lean_object* v___x_6024_; uint8_t v_isShared_6025_; uint8_t v_isSharedCheck_6029_; 
v___x_6022_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_6007_, v_cache_6014_, v___x_6021_);
lean_dec_ref(v___x_6021_);
v_isSharedCheck_6029_ = !lean_is_exclusive(v___x_6022_);
if (v_isSharedCheck_6029_ == 0)
{
lean_object* v_unused_6030_; 
v_unused_6030_ = lean_ctor_get(v___x_6022_, 0);
lean_dec(v_unused_6030_);
v___x_6024_ = v___x_6022_;
v_isShared_6025_ = v_isSharedCheck_6029_;
goto v_resetjp_6023_;
}
else
{
lean_dec(v___x_6022_);
v___x_6024_ = lean_box(0);
v_isShared_6025_ = v_isSharedCheck_6029_;
goto v_resetjp_6023_;
}
v_resetjp_6023_:
{
lean_object* v___x_6027_; 
if (v_isShared_6025_ == 0)
{
lean_ctor_set(v___x_6024_, 0, v_a_6016_);
v___x_6027_ = v___x_6024_;
goto v_reusejp_6026_;
}
else
{
lean_object* v_reuseFailAlloc_6028_; 
v_reuseFailAlloc_6028_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6028_, 0, v_a_6016_);
v___x_6027_ = v_reuseFailAlloc_6028_;
goto v_reusejp_6026_;
}
v_reusejp_6026_:
{
return v___x_6027_;
}
}
}
}
}
else
{
lean_object* v_a_6033_; lean_object* v___x_6034_; lean_object* v___x_6035_; lean_object* v___x_6037_; uint8_t v_isShared_6038_; uint8_t v_isSharedCheck_6042_; 
v_a_6033_ = lean_ctor_get(v___x_6015_, 0);
lean_inc(v_a_6033_);
lean_dec_ref_known(v___x_6015_, 1);
v___x_6034_ = lean_box(0);
v___x_6035_ = l_Lean_Meta_typeFormerTypeLevel___lam__0(v_a_6007_, v_cache_6014_, v___x_6034_);
v_isSharedCheck_6042_ = !lean_is_exclusive(v___x_6035_);
if (v_isSharedCheck_6042_ == 0)
{
lean_object* v_unused_6043_; 
v_unused_6043_ = lean_ctor_get(v___x_6035_, 0);
lean_dec(v_unused_6043_);
v___x_6037_ = v___x_6035_;
v_isShared_6038_ = v_isSharedCheck_6042_;
goto v_resetjp_6036_;
}
else
{
lean_dec(v___x_6035_);
v___x_6037_ = lean_box(0);
v_isShared_6038_ = v_isSharedCheck_6042_;
goto v_resetjp_6036_;
}
v_resetjp_6036_:
{
lean_object* v___x_6040_; 
if (v_isShared_6038_ == 0)
{
lean_ctor_set_tag(v___x_6037_, 1);
lean_ctor_set(v___x_6037_, 0, v_a_6033_);
v___x_6040_ = v___x_6037_;
goto v_reusejp_6039_;
}
else
{
lean_object* v_reuseFailAlloc_6041_; 
v_reuseFailAlloc_6041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6041_, 0, v_a_6033_);
v___x_6040_ = v_reuseFailAlloc_6041_;
goto v_reusejp_6039_;
}
v_reusejp_6039_:
{
return v___x_6040_;
}
}
}
}
else
{
lean_object* v___x_6044_; 
lean_dec_ref(v_type_6005_);
v___x_6044_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6044_, 0, v___x_6011_);
return v___x_6044_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_typeFormerTypeLevel___boxed(lean_object* v_type_6045_, lean_object* v_a_6046_, lean_object* v_a_6047_, lean_object* v_a_6048_, lean_object* v_a_6049_, lean_object* v_a_6050_){
_start:
{
lean_object* v_res_6051_; 
v_res_6051_ = l_Lean_Meta_typeFormerTypeLevel(v_type_6045_, v_a_6046_, v_a_6047_, v_a_6048_, v_a_6049_);
lean_dec(v_a_6049_);
lean_dec_ref(v_a_6048_);
lean_dec(v_a_6047_);
lean_dec_ref(v_a_6046_);
return v_res_6051_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType(lean_object* v_type_6052_, lean_object* v_a_6053_, lean_object* v_a_6054_, lean_object* v_a_6055_, lean_object* v_a_6056_){
_start:
{
lean_object* v___x_6058_; 
v___x_6058_ = l_Lean_Meta_typeFormerTypeLevel(v_type_6052_, v_a_6053_, v_a_6054_, v_a_6055_, v_a_6056_);
if (lean_obj_tag(v___x_6058_) == 0)
{
lean_object* v_a_6059_; lean_object* v___x_6061_; uint8_t v_isShared_6062_; uint8_t v_isSharedCheck_6073_; 
v_a_6059_ = lean_ctor_get(v___x_6058_, 0);
v_isSharedCheck_6073_ = !lean_is_exclusive(v___x_6058_);
if (v_isSharedCheck_6073_ == 0)
{
v___x_6061_ = v___x_6058_;
v_isShared_6062_ = v_isSharedCheck_6073_;
goto v_resetjp_6060_;
}
else
{
lean_inc(v_a_6059_);
lean_dec(v___x_6058_);
v___x_6061_ = lean_box(0);
v_isShared_6062_ = v_isSharedCheck_6073_;
goto v_resetjp_6060_;
}
v_resetjp_6060_:
{
if (lean_obj_tag(v_a_6059_) == 0)
{
uint8_t v___x_6063_; lean_object* v___x_6064_; lean_object* v___x_6066_; 
v___x_6063_ = 0;
v___x_6064_ = lean_box(v___x_6063_);
if (v_isShared_6062_ == 0)
{
lean_ctor_set(v___x_6061_, 0, v___x_6064_);
v___x_6066_ = v___x_6061_;
goto v_reusejp_6065_;
}
else
{
lean_object* v_reuseFailAlloc_6067_; 
v_reuseFailAlloc_6067_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6067_, 0, v___x_6064_);
v___x_6066_ = v_reuseFailAlloc_6067_;
goto v_reusejp_6065_;
}
v_reusejp_6065_:
{
return v___x_6066_;
}
}
else
{
uint8_t v___x_6068_; lean_object* v___x_6069_; lean_object* v___x_6071_; 
lean_dec_ref_known(v_a_6059_, 1);
v___x_6068_ = 1;
v___x_6069_ = lean_box(v___x_6068_);
if (v_isShared_6062_ == 0)
{
lean_ctor_set(v___x_6061_, 0, v___x_6069_);
v___x_6071_ = v___x_6061_;
goto v_reusejp_6070_;
}
else
{
lean_object* v_reuseFailAlloc_6072_; 
v_reuseFailAlloc_6072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6072_, 0, v___x_6069_);
v___x_6071_ = v_reuseFailAlloc_6072_;
goto v_reusejp_6070_;
}
v_reusejp_6070_:
{
return v___x_6071_;
}
}
}
}
else
{
lean_object* v_a_6074_; lean_object* v___x_6076_; uint8_t v_isShared_6077_; uint8_t v_isSharedCheck_6081_; 
v_a_6074_ = lean_ctor_get(v___x_6058_, 0);
v_isSharedCheck_6081_ = !lean_is_exclusive(v___x_6058_);
if (v_isSharedCheck_6081_ == 0)
{
v___x_6076_ = v___x_6058_;
v_isShared_6077_ = v_isSharedCheck_6081_;
goto v_resetjp_6075_;
}
else
{
lean_inc(v_a_6074_);
lean_dec(v___x_6058_);
v___x_6076_ = lean_box(0);
v_isShared_6077_ = v_isSharedCheck_6081_;
goto v_resetjp_6075_;
}
v_resetjp_6075_:
{
lean_object* v___x_6079_; 
if (v_isShared_6077_ == 0)
{
v___x_6079_ = v___x_6076_;
goto v_reusejp_6078_;
}
else
{
lean_object* v_reuseFailAlloc_6080_; 
v_reuseFailAlloc_6080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6080_, 0, v_a_6074_);
v___x_6079_ = v_reuseFailAlloc_6080_;
goto v_reusejp_6078_;
}
v_reusejp_6078_:
{
return v___x_6079_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormerType___boxed(lean_object* v_type_6082_, lean_object* v_a_6083_, lean_object* v_a_6084_, lean_object* v_a_6085_, lean_object* v_a_6086_, lean_object* v_a_6087_){
_start:
{
lean_object* v_res_6088_; 
v_res_6088_ = l_Lean_Meta_isTypeFormerType(v_type_6082_, v_a_6083_, v_a_6084_, v_a_6085_, v_a_6086_);
lean_dec(v_a_6086_);
lean_dec_ref(v_a_6085_);
lean_dec(v_a_6084_);
lean_dec_ref(v_a_6083_);
return v_res_6088_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType(lean_object* v_type_6089_, lean_object* v_a_6090_, lean_object* v_a_6091_, lean_object* v_a_6092_, lean_object* v_a_6093_){
_start:
{
lean_object* v___x_6095_; 
v___x_6095_ = l_Lean_Meta_typeFormerTypeLevel(v_type_6089_, v_a_6090_, v_a_6091_, v_a_6092_, v_a_6093_);
if (lean_obj_tag(v___x_6095_) == 0)
{
lean_object* v_a_6096_; lean_object* v___x_6098_; uint8_t v_isShared_6099_; uint8_t v_isSharedCheck_6111_; 
v_a_6096_ = lean_ctor_get(v___x_6095_, 0);
v_isSharedCheck_6111_ = !lean_is_exclusive(v___x_6095_);
if (v_isSharedCheck_6111_ == 0)
{
v___x_6098_ = v___x_6095_;
v_isShared_6099_ = v_isSharedCheck_6111_;
goto v_resetjp_6097_;
}
else
{
lean_inc(v_a_6096_);
lean_dec(v___x_6095_);
v___x_6098_ = lean_box(0);
v_isShared_6099_ = v_isSharedCheck_6111_;
goto v_resetjp_6097_;
}
v_resetjp_6097_:
{
if (lean_obj_tag(v_a_6096_) == 1)
{
lean_object* v_val_6100_; uint8_t v___x_6101_; lean_object* v___x_6102_; lean_object* v___x_6104_; 
v_val_6100_ = lean_ctor_get(v_a_6096_, 0);
lean_inc(v_val_6100_);
lean_dec_ref_known(v_a_6096_, 1);
v___x_6101_ = l_Lean_Level_isAlwaysZero(v_val_6100_);
lean_dec(v_val_6100_);
v___x_6102_ = lean_box(v___x_6101_);
if (v_isShared_6099_ == 0)
{
lean_ctor_set(v___x_6098_, 0, v___x_6102_);
v___x_6104_ = v___x_6098_;
goto v_reusejp_6103_;
}
else
{
lean_object* v_reuseFailAlloc_6105_; 
v_reuseFailAlloc_6105_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6105_, 0, v___x_6102_);
v___x_6104_ = v_reuseFailAlloc_6105_;
goto v_reusejp_6103_;
}
v_reusejp_6103_:
{
return v___x_6104_;
}
}
else
{
uint8_t v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6109_; 
lean_dec(v_a_6096_);
v___x_6106_ = 0;
v___x_6107_ = lean_box(v___x_6106_);
if (v_isShared_6099_ == 0)
{
lean_ctor_set(v___x_6098_, 0, v___x_6107_);
v___x_6109_ = v___x_6098_;
goto v_reusejp_6108_;
}
else
{
lean_object* v_reuseFailAlloc_6110_; 
v_reuseFailAlloc_6110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6110_, 0, v___x_6107_);
v___x_6109_ = v_reuseFailAlloc_6110_;
goto v_reusejp_6108_;
}
v_reusejp_6108_:
{
return v___x_6109_;
}
}
}
}
else
{
lean_object* v_a_6112_; lean_object* v___x_6114_; uint8_t v_isShared_6115_; uint8_t v_isSharedCheck_6119_; 
v_a_6112_ = lean_ctor_get(v___x_6095_, 0);
v_isSharedCheck_6119_ = !lean_is_exclusive(v___x_6095_);
if (v_isSharedCheck_6119_ == 0)
{
v___x_6114_ = v___x_6095_;
v_isShared_6115_ = v_isSharedCheck_6119_;
goto v_resetjp_6113_;
}
else
{
lean_inc(v_a_6112_);
lean_dec(v___x_6095_);
v___x_6114_ = lean_box(0);
v_isShared_6115_ = v_isSharedCheck_6119_;
goto v_resetjp_6113_;
}
v_resetjp_6113_:
{
lean_object* v___x_6117_; 
if (v_isShared_6115_ == 0)
{
v___x_6117_ = v___x_6114_;
goto v_reusejp_6116_;
}
else
{
lean_object* v_reuseFailAlloc_6118_; 
v_reuseFailAlloc_6118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6118_, 0, v_a_6112_);
v___x_6117_ = v_reuseFailAlloc_6118_;
goto v_reusejp_6116_;
}
v_reusejp_6116_:
{
return v___x_6117_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isPropFormerType___boxed(lean_object* v_type_6120_, lean_object* v_a_6121_, lean_object* v_a_6122_, lean_object* v_a_6123_, lean_object* v_a_6124_, lean_object* v_a_6125_){
_start:
{
lean_object* v_res_6126_; 
v_res_6126_ = l_Lean_Meta_isPropFormerType(v_type_6120_, v_a_6121_, v_a_6122_, v_a_6123_, v_a_6124_);
lean_dec(v_a_6124_);
lean_dec_ref(v_a_6123_);
lean_dec(v_a_6122_);
lean_dec_ref(v_a_6121_);
return v_res_6126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer(lean_object* v_e_6127_, lean_object* v_a_6128_, lean_object* v_a_6129_, lean_object* v_a_6130_, lean_object* v_a_6131_){
_start:
{
lean_object* v___x_6133_; 
lean_inc(v_a_6131_);
lean_inc_ref(v_a_6130_);
lean_inc(v_a_6129_);
lean_inc_ref(v_a_6128_);
v___x_6133_ = lean_infer_type(v_e_6127_, v_a_6128_, v_a_6129_, v_a_6130_, v_a_6131_);
if (lean_obj_tag(v___x_6133_) == 0)
{
lean_object* v_a_6134_; lean_object* v___x_6135_; 
v_a_6134_ = lean_ctor_get(v___x_6133_, 0);
lean_inc(v_a_6134_);
lean_dec_ref_known(v___x_6133_, 1);
v___x_6135_ = l_Lean_Meta_isTypeFormerType(v_a_6134_, v_a_6128_, v_a_6129_, v_a_6130_, v_a_6131_);
return v___x_6135_;
}
else
{
lean_object* v_a_6136_; lean_object* v___x_6138_; uint8_t v_isShared_6139_; uint8_t v_isSharedCheck_6143_; 
v_a_6136_ = lean_ctor_get(v___x_6133_, 0);
v_isSharedCheck_6143_ = !lean_is_exclusive(v___x_6133_);
if (v_isSharedCheck_6143_ == 0)
{
v___x_6138_ = v___x_6133_;
v_isShared_6139_ = v_isSharedCheck_6143_;
goto v_resetjp_6137_;
}
else
{
lean_inc(v_a_6136_);
lean_dec(v___x_6133_);
v___x_6138_ = lean_box(0);
v_isShared_6139_ = v_isSharedCheck_6143_;
goto v_resetjp_6137_;
}
v_resetjp_6137_:
{
lean_object* v___x_6141_; 
if (v_isShared_6139_ == 0)
{
v___x_6141_ = v___x_6138_;
goto v_reusejp_6140_;
}
else
{
lean_object* v_reuseFailAlloc_6142_; 
v_reuseFailAlloc_6142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6142_, 0, v_a_6136_);
v___x_6141_ = v_reuseFailAlloc_6142_;
goto v_reusejp_6140_;
}
v_reusejp_6140_:
{
return v___x_6141_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_isTypeFormer___boxed(lean_object* v_e_6144_, lean_object* v_a_6145_, lean_object* v_a_6146_, lean_object* v_a_6147_, lean_object* v_a_6148_, lean_object* v_a_6149_){
_start:
{
lean_object* v_res_6150_; 
v_res_6150_ = l_Lean_Meta_isTypeFormer(v_e_6144_, v_a_6145_, v_a_6146_, v_a_6147_, v_a_6148_);
lean_dec(v_a_6148_);
lean_dec_ref(v_a_6147_);
lean_dec(v_a_6146_);
lean_dec_ref(v_a_6145_);
return v_res_6150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(lean_object* v_type_6151_, lean_object* v_maxFVars_x3f_6152_, lean_object* v_k_6153_, uint8_t v_cleanupAnnotations_6154_, uint8_t v_whnfType_6155_, lean_object* v___y_6156_, lean_object* v___y_6157_, lean_object* v___y_6158_, lean_object* v___y_6159_){
_start:
{
lean_object* v___f_6161_; lean_object* v___x_6162_; 
v___f_6161_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00__private_Lean_Meta_InferType_0__Lean_Meta_inferForallType_spec__1___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_6161_, 0, v_k_6153_);
v___x_6162_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_6151_, v_maxFVars_x3f_6152_, v___f_6161_, v_cleanupAnnotations_6154_, v_whnfType_6155_, v___y_6156_, v___y_6157_, v___y_6158_, v___y_6159_);
if (lean_obj_tag(v___x_6162_) == 0)
{
lean_object* v_a_6163_; lean_object* v___x_6165_; uint8_t v_isShared_6166_; uint8_t v_isSharedCheck_6170_; 
v_a_6163_ = lean_ctor_get(v___x_6162_, 0);
v_isSharedCheck_6170_ = !lean_is_exclusive(v___x_6162_);
if (v_isSharedCheck_6170_ == 0)
{
v___x_6165_ = v___x_6162_;
v_isShared_6166_ = v_isSharedCheck_6170_;
goto v_resetjp_6164_;
}
else
{
lean_inc(v_a_6163_);
lean_dec(v___x_6162_);
v___x_6165_ = lean_box(0);
v_isShared_6166_ = v_isSharedCheck_6170_;
goto v_resetjp_6164_;
}
v_resetjp_6164_:
{
lean_object* v___x_6168_; 
if (v_isShared_6166_ == 0)
{
v___x_6168_ = v___x_6165_;
goto v_reusejp_6167_;
}
else
{
lean_object* v_reuseFailAlloc_6169_; 
v_reuseFailAlloc_6169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6169_, 0, v_a_6163_);
v___x_6168_ = v_reuseFailAlloc_6169_;
goto v_reusejp_6167_;
}
v_reusejp_6167_:
{
return v___x_6168_;
}
}
}
else
{
lean_object* v_a_6171_; lean_object* v___x_6173_; uint8_t v_isShared_6174_; uint8_t v_isSharedCheck_6178_; 
v_a_6171_ = lean_ctor_get(v___x_6162_, 0);
v_isSharedCheck_6178_ = !lean_is_exclusive(v___x_6162_);
if (v_isSharedCheck_6178_ == 0)
{
v___x_6173_ = v___x_6162_;
v_isShared_6174_ = v_isSharedCheck_6178_;
goto v_resetjp_6172_;
}
else
{
lean_inc(v_a_6171_);
lean_dec(v___x_6162_);
v___x_6173_ = lean_box(0);
v_isShared_6174_ = v_isSharedCheck_6178_;
goto v_resetjp_6172_;
}
v_resetjp_6172_:
{
lean_object* v___x_6176_; 
if (v_isShared_6174_ == 0)
{
v___x_6176_ = v___x_6173_;
goto v_reusejp_6175_;
}
else
{
lean_object* v_reuseFailAlloc_6177_; 
v_reuseFailAlloc_6177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6177_, 0, v_a_6171_);
v___x_6176_ = v_reuseFailAlloc_6177_;
goto v_reusejp_6175_;
}
v_reusejp_6175_:
{
return v___x_6176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg___boxed(lean_object* v_type_6179_, lean_object* v_maxFVars_x3f_6180_, lean_object* v_k_6181_, lean_object* v_cleanupAnnotations_6182_, lean_object* v_whnfType_6183_, lean_object* v___y_6184_, lean_object* v___y_6185_, lean_object* v___y_6186_, lean_object* v___y_6187_, lean_object* v___y_6188_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_6189_; uint8_t v_whnfType_boxed_6190_; lean_object* v_res_6191_; 
v_cleanupAnnotations_boxed_6189_ = lean_unbox(v_cleanupAnnotations_6182_);
v_whnfType_boxed_6190_ = lean_unbox(v_whnfType_6183_);
v_res_6191_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_6179_, v_maxFVars_x3f_6180_, v_k_6181_, v_cleanupAnnotations_boxed_6189_, v_whnfType_boxed_6190_, v___y_6184_, v___y_6185_, v___y_6186_, v___y_6187_);
lean_dec(v___y_6187_);
lean_dec_ref(v___y_6186_);
lean_dec(v___y_6185_);
lean_dec_ref(v___y_6184_);
return v_res_6191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(lean_object* v_00_u03b1_6192_, lean_object* v_type_6193_, lean_object* v_maxFVars_x3f_6194_, lean_object* v_k_6195_, uint8_t v_cleanupAnnotations_6196_, uint8_t v_whnfType_6197_, lean_object* v___y_6198_, lean_object* v___y_6199_, lean_object* v___y_6200_, lean_object* v___y_6201_){
_start:
{
lean_object* v___x_6203_; 
v___x_6203_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_6193_, v_maxFVars_x3f_6194_, v_k_6195_, v_cleanupAnnotations_6196_, v_whnfType_6197_, v___y_6198_, v___y_6199_, v___y_6200_, v___y_6201_);
return v___x_6203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___boxed(lean_object* v_00_u03b1_6204_, lean_object* v_type_6205_, lean_object* v_maxFVars_x3f_6206_, lean_object* v_k_6207_, lean_object* v_cleanupAnnotations_6208_, lean_object* v_whnfType_6209_, lean_object* v___y_6210_, lean_object* v___y_6211_, lean_object* v___y_6212_, lean_object* v___y_6213_, lean_object* v___y_6214_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_6215_; uint8_t v_whnfType_boxed_6216_; lean_object* v_res_6217_; 
v_cleanupAnnotations_boxed_6215_ = lean_unbox(v_cleanupAnnotations_6208_);
v_whnfType_boxed_6216_ = lean_unbox(v_whnfType_6209_);
v_res_6217_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4(v_00_u03b1_6204_, v_type_6205_, v_maxFVars_x3f_6206_, v_k_6207_, v_cleanupAnnotations_boxed_6215_, v_whnfType_boxed_6216_, v___y_6210_, v___y_6211_, v___y_6212_, v___y_6213_);
lean_dec(v___y_6213_);
lean_dec_ref(v___y_6212_);
lean_dec(v___y_6211_);
lean_dec_ref(v___y_6210_);
return v_res_6217_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(lean_object* v_a_6218_, lean_object* v_as_6219_, size_t v_i_6220_, size_t v_stop_6221_){
_start:
{
uint8_t v___x_6222_; 
v___x_6222_ = lean_usize_dec_eq(v_i_6220_, v_stop_6221_);
if (v___x_6222_ == 0)
{
lean_object* v___x_6223_; uint8_t v___x_6224_; 
v___x_6223_ = lean_array_uget_borrowed(v_as_6219_, v_i_6220_);
v___x_6224_ = lean_expr_eqv(v_a_6218_, v___x_6223_);
if (v___x_6224_ == 0)
{
size_t v___x_6225_; size_t v___x_6226_; 
v___x_6225_ = ((size_t)1ULL);
v___x_6226_ = lean_usize_add(v_i_6220_, v___x_6225_);
v_i_6220_ = v___x_6226_;
goto _start;
}
else
{
return v___x_6224_;
}
}
else
{
uint8_t v___x_6228_; 
v___x_6228_ = 0;
return v___x_6228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0___boxed(lean_object* v_a_6229_, lean_object* v_as_6230_, lean_object* v_i_6231_, lean_object* v_stop_6232_){
_start:
{
size_t v_i_boxed_6233_; size_t v_stop_boxed_6234_; uint8_t v_res_6235_; lean_object* v_r_6236_; 
v_i_boxed_6233_ = lean_unbox_usize(v_i_6231_);
lean_dec(v_i_6231_);
v_stop_boxed_6234_ = lean_unbox_usize(v_stop_6232_);
lean_dec(v_stop_6232_);
v_res_6235_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(v_a_6229_, v_as_6230_, v_i_boxed_6233_, v_stop_boxed_6234_);
lean_dec_ref(v_as_6230_);
lean_dec_ref(v_a_6229_);
v_r_6236_ = lean_box(v_res_6235_);
return v_r_6236_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(lean_object* v_as_6237_, lean_object* v_a_6238_){
_start:
{
lean_object* v___x_6239_; lean_object* v___x_6240_; uint8_t v___x_6241_; 
v___x_6239_ = lean_unsigned_to_nat(0u);
v___x_6240_ = lean_array_get_size(v_as_6237_);
v___x_6241_ = lean_nat_dec_lt(v___x_6239_, v___x_6240_);
if (v___x_6241_ == 0)
{
return v___x_6241_;
}
else
{
size_t v___x_6242_; size_t v___x_6243_; uint8_t v___x_6244_; 
v___x_6242_ = ((size_t)0ULL);
v___x_6243_ = lean_usize_of_nat(v___x_6240_);
v___x_6244_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0_spec__0(v_a_6238_, v_as_6237_, v___x_6242_, v___x_6243_);
return v___x_6244_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0___boxed(lean_object* v_as_6245_, lean_object* v_a_6246_){
_start:
{
uint8_t v_res_6247_; lean_object* v_r_6248_; 
v_res_6247_ = l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(v_as_6245_, v_a_6246_);
lean_dec_ref(v_a_6246_);
lean_dec_ref(v_as_6245_);
v_r_6248_ = lean_box(v_res_6247_);
return v_r_6248_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(lean_object* v_xs_6249_, lean_object* v_e_6250_){
_start:
{
uint8_t v___x_6251_; 
v___x_6251_ = l_Lean_Expr_hasFVar(v_e_6250_);
if (v___x_6251_ == 0)
{
lean_dec_ref(v_e_6250_);
return v___x_6251_;
}
else
{
lean_object* v_d_6253_; lean_object* v_b_6254_; 
switch(lean_obj_tag(v_e_6250_))
{
case 7:
{
lean_object* v_binderType_6257_; lean_object* v_body_6258_; 
v_binderType_6257_ = lean_ctor_get(v_e_6250_, 1);
lean_inc_ref(v_binderType_6257_);
v_body_6258_ = lean_ctor_get(v_e_6250_, 2);
lean_inc_ref(v_body_6258_);
lean_dec_ref_known(v_e_6250_, 3);
v_d_6253_ = v_binderType_6257_;
v_b_6254_ = v_body_6258_;
goto v___jp_6252_;
}
case 6:
{
lean_object* v_binderType_6259_; lean_object* v_body_6260_; 
v_binderType_6259_ = lean_ctor_get(v_e_6250_, 1);
lean_inc_ref(v_binderType_6259_);
v_body_6260_ = lean_ctor_get(v_e_6250_, 2);
lean_inc_ref(v_body_6260_);
lean_dec_ref_known(v_e_6250_, 3);
v_d_6253_ = v_binderType_6259_;
v_b_6254_ = v_body_6260_;
goto v___jp_6252_;
}
case 10:
{
lean_object* v_expr_6261_; 
v_expr_6261_ = lean_ctor_get(v_e_6250_, 1);
lean_inc_ref(v_expr_6261_);
lean_dec_ref_known(v_e_6250_, 2);
v_e_6250_ = v_expr_6261_;
goto _start;
}
case 8:
{
lean_object* v_type_6263_; lean_object* v_value_6264_; lean_object* v_body_6265_; uint8_t v___x_6266_; 
v_type_6263_ = lean_ctor_get(v_e_6250_, 1);
lean_inc_ref(v_type_6263_);
v_value_6264_ = lean_ctor_get(v_e_6250_, 2);
lean_inc_ref(v_value_6264_);
v_body_6265_ = lean_ctor_get(v_e_6250_, 3);
lean_inc_ref(v_body_6265_);
lean_dec_ref_known(v_e_6250_, 4);
v___x_6266_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6249_, v_type_6263_);
if (v___x_6266_ == 0)
{
uint8_t v___x_6267_; 
v___x_6267_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6249_, v_value_6264_);
if (v___x_6267_ == 0)
{
v_e_6250_ = v_body_6265_;
goto _start;
}
else
{
lean_dec_ref(v_body_6265_);
return v___x_6251_;
}
}
else
{
lean_dec_ref(v_body_6265_);
lean_dec_ref(v_value_6264_);
return v___x_6251_;
}
}
case 5:
{
lean_object* v_fn_6269_; lean_object* v_arg_6270_; uint8_t v___x_6271_; 
v_fn_6269_ = lean_ctor_get(v_e_6250_, 0);
lean_inc_ref(v_fn_6269_);
v_arg_6270_ = lean_ctor_get(v_e_6250_, 1);
lean_inc_ref(v_arg_6270_);
lean_dec_ref_known(v_e_6250_, 2);
v___x_6271_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6249_, v_fn_6269_);
if (v___x_6271_ == 0)
{
v_e_6250_ = v_arg_6270_;
goto _start;
}
else
{
lean_dec_ref(v_arg_6270_);
return v___x_6251_;
}
}
case 11:
{
lean_object* v_struct_6273_; 
v_struct_6273_ = lean_ctor_get(v_e_6250_, 2);
lean_inc_ref(v_struct_6273_);
lean_dec_ref_known(v_e_6250_, 3);
v_e_6250_ = v_struct_6273_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_6275_; lean_object* v___x_6276_; uint8_t v___x_6277_; 
v_fvarId_6275_ = lean_ctor_get(v_e_6250_, 0);
lean_inc(v_fvarId_6275_);
lean_dec_ref_known(v_e_6250_, 1);
v___x_6276_ = l_Lean_Expr_fvar___override(v_fvarId_6275_);
v___x_6277_ = l_Array_contains___at___00Lean_Meta_arrowDomainsN_spec__0(v_xs_6249_, v___x_6276_);
lean_dec_ref(v___x_6276_);
return v___x_6277_;
}
default: 
{
uint8_t v___x_6278_; 
lean_dec_ref(v_e_6250_);
v___x_6278_ = 0;
return v___x_6278_;
}
}
v___jp_6252_:
{
uint8_t v___x_6255_; 
v___x_6255_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6249_, v_d_6253_);
if (v___x_6255_ == 0)
{
v_e_6250_ = v_b_6254_;
goto _start;
}
else
{
lean_dec_ref(v_b_6254_);
return v___x_6251_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2___boxed(lean_object* v_xs_6279_, lean_object* v_e_6280_){
_start:
{
uint8_t v_res_6281_; lean_object* v_r_6282_; 
v_res_6281_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6279_, v_e_6280_);
lean_dec_ref(v_xs_6279_);
v_r_6282_ = lean_box(v_res_6281_);
return v_r_6282_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1(void){
_start:
{
lean_object* v___x_6284_; lean_object* v___x_6285_; 
v___x_6284_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__0));
v___x_6285_ = l_Lean_stringToMessageData(v___x_6284_);
return v___x_6285_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3(void){
_start:
{
lean_object* v___x_6287_; lean_object* v___x_6288_; 
v___x_6287_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__2));
v___x_6288_ = l_Lean_stringToMessageData(v___x_6287_);
return v___x_6288_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(lean_object* v_xs_6289_, lean_object* v_type_6290_, lean_object* v_as_6291_, size_t v_sz_6292_, size_t v_i_6293_, lean_object* v_b_6294_, lean_object* v___y_6295_, lean_object* v___y_6296_, lean_object* v___y_6297_, lean_object* v___y_6298_){
_start:
{
uint8_t v___x_6300_; 
v___x_6300_ = lean_usize_dec_lt(v_i_6293_, v_sz_6292_);
if (v___x_6300_ == 0)
{
lean_object* v___x_6301_; 
lean_dec_ref(v_type_6290_);
v___x_6301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6301_, 0, v_b_6294_);
return v___x_6301_;
}
else
{
lean_object* v_a_6303_; lean_object* v___x_6307_; lean_object* v_a_6308_; uint8_t v___x_6309_; 
v___x_6307_ = lean_box(0);
v_a_6308_ = lean_array_uget_borrowed(v_as_6291_, v_i_6293_);
lean_inc(v_a_6308_);
v___x_6309_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00Lean_Meta_arrowDomainsN_spec__2(v_xs_6289_, v_a_6308_);
if (v___x_6309_ == 0)
{
v_a_6303_ = v___x_6307_;
goto v___jp_6302_;
}
else
{
lean_object* v___x_6310_; lean_object* v___x_6311_; lean_object* v___x_6312_; lean_object* v___x_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; 
v___x_6310_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__1);
lean_inc(v_a_6308_);
v___x_6311_ = l_Lean_MessageData_ofExpr(v_a_6308_);
v___x_6312_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6312_, 0, v___x_6310_);
lean_ctor_set(v___x_6312_, 1, v___x_6311_);
v___x_6313_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___closed__3);
v___x_6314_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6314_, 0, v___x_6312_);
lean_ctor_set(v___x_6314_, 1, v___x_6313_);
lean_inc_ref(v_type_6290_);
v___x_6315_ = l_Lean_MessageData_ofExpr(v_type_6290_);
v___x_6316_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6316_, 0, v___x_6314_);
lean_ctor_set(v___x_6316_, 1, v___x_6315_);
v___x_6317_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_6316_, v___y_6295_, v___y_6296_, v___y_6297_, v___y_6298_);
if (lean_obj_tag(v___x_6317_) == 0)
{
lean_dec_ref_known(v___x_6317_, 1);
v_a_6303_ = v___x_6307_;
goto v___jp_6302_;
}
else
{
lean_dec_ref(v_type_6290_);
return v___x_6317_;
}
}
v___jp_6302_:
{
size_t v___x_6304_; size_t v___x_6305_; 
v___x_6304_ = ((size_t)1ULL);
v___x_6305_ = lean_usize_add(v_i_6293_, v___x_6304_);
v_i_6293_ = v___x_6305_;
v_b_6294_ = v_a_6303_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3___boxed(lean_object* v_xs_6318_, lean_object* v_type_6319_, lean_object* v_as_6320_, lean_object* v_sz_6321_, lean_object* v_i_6322_, lean_object* v_b_6323_, lean_object* v___y_6324_, lean_object* v___y_6325_, lean_object* v___y_6326_, lean_object* v___y_6327_, lean_object* v___y_6328_){
_start:
{
size_t v_sz_boxed_6329_; size_t v_i_boxed_6330_; lean_object* v_res_6331_; 
v_sz_boxed_6329_ = lean_unbox_usize(v_sz_6321_);
lean_dec(v_sz_6321_);
v_i_boxed_6330_ = lean_unbox_usize(v_i_6322_);
lean_dec(v_i_6322_);
v_res_6331_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(v_xs_6318_, v_type_6319_, v_as_6320_, v_sz_boxed_6329_, v_i_boxed_6330_, v_b_6323_, v___y_6324_, v___y_6325_, v___y_6326_, v___y_6327_);
lean_dec(v___y_6327_);
lean_dec_ref(v___y_6326_);
lean_dec(v___y_6325_);
lean_dec_ref(v___y_6324_);
lean_dec_ref(v_as_6320_);
lean_dec_ref(v_xs_6318_);
return v_res_6331_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(size_t v_sz_6332_, size_t v_i_6333_, lean_object* v_bs_6334_, lean_object* v___y_6335_, lean_object* v___y_6336_, lean_object* v___y_6337_, lean_object* v___y_6338_){
_start:
{
uint8_t v___x_6340_; 
v___x_6340_ = lean_usize_dec_lt(v_i_6333_, v_sz_6332_);
if (v___x_6340_ == 0)
{
lean_object* v___x_6341_; 
v___x_6341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_6341_, 0, v_bs_6334_);
return v___x_6341_;
}
else
{
lean_object* v_v_6342_; lean_object* v___x_6343_; lean_object* v_bs_x27_6344_; lean_object* v___x_6345_; 
v_v_6342_ = lean_array_uget(v_bs_6334_, v_i_6333_);
v___x_6343_ = lean_unsigned_to_nat(0u);
v_bs_x27_6344_ = lean_array_uset(v_bs_6334_, v_i_6333_, v___x_6343_);
lean_inc(v___y_6338_);
lean_inc_ref(v___y_6337_);
lean_inc(v___y_6336_);
lean_inc_ref(v___y_6335_);
v___x_6345_ = lean_infer_type(v_v_6342_, v___y_6335_, v___y_6336_, v___y_6337_, v___y_6338_);
if (lean_obj_tag(v___x_6345_) == 0)
{
lean_object* v_a_6346_; size_t v___x_6347_; size_t v___x_6348_; lean_object* v___x_6349_; 
v_a_6346_ = lean_ctor_get(v___x_6345_, 0);
lean_inc(v_a_6346_);
lean_dec_ref_known(v___x_6345_, 1);
v___x_6347_ = ((size_t)1ULL);
v___x_6348_ = lean_usize_add(v_i_6333_, v___x_6347_);
v___x_6349_ = lean_array_uset(v_bs_x27_6344_, v_i_6333_, v_a_6346_);
v_i_6333_ = v___x_6348_;
v_bs_6334_ = v___x_6349_;
goto _start;
}
else
{
lean_object* v_a_6351_; lean_object* v___x_6353_; uint8_t v_isShared_6354_; uint8_t v_isSharedCheck_6358_; 
lean_dec_ref(v_bs_x27_6344_);
v_a_6351_ = lean_ctor_get(v___x_6345_, 0);
v_isSharedCheck_6358_ = !lean_is_exclusive(v___x_6345_);
if (v_isSharedCheck_6358_ == 0)
{
v___x_6353_ = v___x_6345_;
v_isShared_6354_ = v_isSharedCheck_6358_;
goto v_resetjp_6352_;
}
else
{
lean_inc(v_a_6351_);
lean_dec(v___x_6345_);
v___x_6353_ = lean_box(0);
v_isShared_6354_ = v_isSharedCheck_6358_;
goto v_resetjp_6352_;
}
v_resetjp_6352_:
{
lean_object* v___x_6356_; 
if (v_isShared_6354_ == 0)
{
v___x_6356_ = v___x_6353_;
goto v_reusejp_6355_;
}
else
{
lean_object* v_reuseFailAlloc_6357_; 
v_reuseFailAlloc_6357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6357_, 0, v_a_6351_);
v___x_6356_ = v_reuseFailAlloc_6357_;
goto v_reusejp_6355_;
}
v_reusejp_6355_:
{
return v___x_6356_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1___boxed(lean_object* v_sz_6359_, lean_object* v_i_6360_, lean_object* v_bs_6361_, lean_object* v___y_6362_, lean_object* v___y_6363_, lean_object* v___y_6364_, lean_object* v___y_6365_, lean_object* v___y_6366_){
_start:
{
size_t v_sz_boxed_6367_; size_t v_i_boxed_6368_; lean_object* v_res_6369_; 
v_sz_boxed_6367_ = lean_unbox_usize(v_sz_6359_);
lean_dec(v_sz_6359_);
v_i_boxed_6368_ = lean_unbox_usize(v_i_6360_);
lean_dec(v_i_6360_);
v_res_6369_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(v_sz_boxed_6367_, v_i_boxed_6368_, v_bs_6361_, v___y_6362_, v___y_6363_, v___y_6364_, v___y_6365_);
lean_dec(v___y_6365_);
lean_dec_ref(v___y_6364_);
lean_dec(v___y_6363_);
lean_dec_ref(v___y_6362_);
return v_res_6369_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__1(void){
_start:
{
lean_object* v___x_6371_; lean_object* v___x_6372_; 
v___x_6371_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__0));
v___x_6372_ = l_Lean_stringToMessageData(v___x_6371_);
return v___x_6372_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__3(void){
_start:
{
lean_object* v___x_6374_; lean_object* v___x_6375_; 
v___x_6374_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__2));
v___x_6375_ = l_Lean_stringToMessageData(v___x_6374_);
return v___x_6375_;
}
}
static lean_object* _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__5(void){
_start:
{
lean_object* v___x_6377_; lean_object* v___x_6378_; 
v___x_6377_ = ((lean_object*)(l_Lean_Meta_arrowDomainsN___lam__0___closed__4));
v___x_6378_ = l_Lean_stringToMessageData(v___x_6377_);
return v___x_6378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0(lean_object* v_type_6379_, lean_object* v_n_6380_, lean_object* v_xs_6381_, lean_object* v_x_6382_, lean_object* v___y_6383_, lean_object* v___y_6384_, lean_object* v___y_6385_, lean_object* v___y_6386_){
_start:
{
lean_object* v___x_6412_; uint8_t v___x_6413_; 
v___x_6412_ = lean_array_get_size(v_xs_6381_);
v___x_6413_ = lean_nat_dec_eq(v___x_6412_, v_n_6380_);
if (v___x_6413_ == 0)
{
lean_object* v___x_6414_; lean_object* v___x_6415_; lean_object* v___x_6416_; lean_object* v___x_6417_; lean_object* v___x_6418_; lean_object* v___x_6419_; lean_object* v___x_6420_; lean_object* v___x_6421_; lean_object* v___x_6422_; lean_object* v___x_6423_; lean_object* v___x_6424_; lean_object* v___x_6425_; lean_object* v_a_6426_; lean_object* v___x_6428_; uint8_t v_isShared_6429_; uint8_t v_isSharedCheck_6433_; 
lean_dec_ref(v_xs_6381_);
v___x_6414_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__1, &l_Lean_Meta_arrowDomainsN___lam__0___closed__1_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__1);
v___x_6415_ = l_Lean_MessageData_ofExpr(v_type_6379_);
v___x_6416_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6416_, 0, v___x_6414_);
lean_ctor_set(v___x_6416_, 1, v___x_6415_);
v___x_6417_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__3, &l_Lean_Meta_arrowDomainsN___lam__0___closed__3_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__3);
v___x_6418_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6418_, 0, v___x_6416_);
lean_ctor_set(v___x_6418_, 1, v___x_6417_);
v___x_6419_ = l_Nat_reprFast(v_n_6380_);
v___x_6420_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_6420_, 0, v___x_6419_);
v___x_6421_ = l_Lean_MessageData_ofFormat(v___x_6420_);
v___x_6422_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6422_, 0, v___x_6418_);
lean_ctor_set(v___x_6422_, 1, v___x_6421_);
v___x_6423_ = lean_obj_once(&l_Lean_Meta_arrowDomainsN___lam__0___closed__5, &l_Lean_Meta_arrowDomainsN___lam__0___closed__5_once, _init_l_Lean_Meta_arrowDomainsN___lam__0___closed__5);
v___x_6424_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6424_, 0, v___x_6422_);
lean_ctor_set(v___x_6424_, 1, v___x_6423_);
v___x_6425_ = l_Lean_throwError___at___00Lean_Meta_throwFunctionExpected_spec__0___redArg(v___x_6424_, v___y_6383_, v___y_6384_, v___y_6385_, v___y_6386_);
v_a_6426_ = lean_ctor_get(v___x_6425_, 0);
v_isSharedCheck_6433_ = !lean_is_exclusive(v___x_6425_);
if (v_isSharedCheck_6433_ == 0)
{
v___x_6428_ = v___x_6425_;
v_isShared_6429_ = v_isSharedCheck_6433_;
goto v_resetjp_6427_;
}
else
{
lean_inc(v_a_6426_);
lean_dec(v___x_6425_);
v___x_6428_ = lean_box(0);
v_isShared_6429_ = v_isSharedCheck_6433_;
goto v_resetjp_6427_;
}
v_resetjp_6427_:
{
lean_object* v___x_6431_; 
if (v_isShared_6429_ == 0)
{
v___x_6431_ = v___x_6428_;
goto v_reusejp_6430_;
}
else
{
lean_object* v_reuseFailAlloc_6432_; 
v_reuseFailAlloc_6432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6432_, 0, v_a_6426_);
v___x_6431_ = v_reuseFailAlloc_6432_;
goto v_reusejp_6430_;
}
v_reusejp_6430_:
{
return v___x_6431_;
}
}
}
else
{
lean_dec(v_n_6380_);
goto v___jp_6388_;
}
v___jp_6388_:
{
size_t v_sz_6389_; size_t v___x_6390_; lean_object* v___x_6391_; 
v_sz_6389_ = lean_array_size(v_xs_6381_);
v___x_6390_ = ((size_t)0ULL);
lean_inc_ref(v_xs_6381_);
v___x_6391_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_arrowDomainsN_spec__1(v_sz_6389_, v___x_6390_, v_xs_6381_, v___y_6383_, v___y_6384_, v___y_6385_, v___y_6386_);
if (lean_obj_tag(v___x_6391_) == 0)
{
lean_object* v_a_6392_; lean_object* v___x_6393_; size_t v_sz_6394_; lean_object* v___x_6395_; 
v_a_6392_ = lean_ctor_get(v___x_6391_, 0);
lean_inc(v_a_6392_);
lean_dec_ref_known(v___x_6391_, 1);
v___x_6393_ = lean_box(0);
v_sz_6394_ = lean_array_size(v_a_6392_);
v___x_6395_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Meta_arrowDomainsN_spec__3(v_xs_6381_, v_type_6379_, v_a_6392_, v_sz_6394_, v___x_6390_, v___x_6393_, v___y_6383_, v___y_6384_, v___y_6385_, v___y_6386_);
lean_dec_ref(v_xs_6381_);
if (lean_obj_tag(v___x_6395_) == 0)
{
lean_object* v___x_6397_; uint8_t v_isShared_6398_; uint8_t v_isSharedCheck_6402_; 
v_isSharedCheck_6402_ = !lean_is_exclusive(v___x_6395_);
if (v_isSharedCheck_6402_ == 0)
{
lean_object* v_unused_6403_; 
v_unused_6403_ = lean_ctor_get(v___x_6395_, 0);
lean_dec(v_unused_6403_);
v___x_6397_ = v___x_6395_;
v_isShared_6398_ = v_isSharedCheck_6402_;
goto v_resetjp_6396_;
}
else
{
lean_dec(v___x_6395_);
v___x_6397_ = lean_box(0);
v_isShared_6398_ = v_isSharedCheck_6402_;
goto v_resetjp_6396_;
}
v_resetjp_6396_:
{
lean_object* v___x_6400_; 
if (v_isShared_6398_ == 0)
{
lean_ctor_set(v___x_6397_, 0, v_a_6392_);
v___x_6400_ = v___x_6397_;
goto v_reusejp_6399_;
}
else
{
lean_object* v_reuseFailAlloc_6401_; 
v_reuseFailAlloc_6401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6401_, 0, v_a_6392_);
v___x_6400_ = v_reuseFailAlloc_6401_;
goto v_reusejp_6399_;
}
v_reusejp_6399_:
{
return v___x_6400_;
}
}
}
else
{
lean_object* v_a_6404_; lean_object* v___x_6406_; uint8_t v_isShared_6407_; uint8_t v_isSharedCheck_6411_; 
lean_dec(v_a_6392_);
v_a_6404_ = lean_ctor_get(v___x_6395_, 0);
v_isSharedCheck_6411_ = !lean_is_exclusive(v___x_6395_);
if (v_isSharedCheck_6411_ == 0)
{
v___x_6406_ = v___x_6395_;
v_isShared_6407_ = v_isSharedCheck_6411_;
goto v_resetjp_6405_;
}
else
{
lean_inc(v_a_6404_);
lean_dec(v___x_6395_);
v___x_6406_ = lean_box(0);
v_isShared_6407_ = v_isSharedCheck_6411_;
goto v_resetjp_6405_;
}
v_resetjp_6405_:
{
lean_object* v___x_6409_; 
if (v_isShared_6407_ == 0)
{
v___x_6409_ = v___x_6406_;
goto v_reusejp_6408_;
}
else
{
lean_object* v_reuseFailAlloc_6410_; 
v_reuseFailAlloc_6410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6410_, 0, v_a_6404_);
v___x_6409_ = v_reuseFailAlloc_6410_;
goto v_reusejp_6408_;
}
v_reusejp_6408_:
{
return v___x_6409_;
}
}
}
}
else
{
lean_dec_ref(v_xs_6381_);
lean_dec_ref(v_type_6379_);
return v___x_6391_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___lam__0___boxed(lean_object* v_type_6434_, lean_object* v_n_6435_, lean_object* v_xs_6436_, lean_object* v_x_6437_, lean_object* v___y_6438_, lean_object* v___y_6439_, lean_object* v___y_6440_, lean_object* v___y_6441_, lean_object* v___y_6442_){
_start:
{
lean_object* v_res_6443_; 
v_res_6443_ = l_Lean_Meta_arrowDomainsN___lam__0(v_type_6434_, v_n_6435_, v_xs_6436_, v_x_6437_, v___y_6438_, v___y_6439_, v___y_6440_, v___y_6441_);
lean_dec(v___y_6441_);
lean_dec_ref(v___y_6440_);
lean_dec(v___y_6439_);
lean_dec_ref(v___y_6438_);
lean_dec_ref(v_x_6437_);
return v_res_6443_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN(lean_object* v_n_6444_, lean_object* v_type_6445_, lean_object* v_a_6446_, lean_object* v_a_6447_, lean_object* v_a_6448_, lean_object* v_a_6449_){
_start:
{
lean_object* v___f_6451_; lean_object* v___x_6452_; uint8_t v___x_6453_; lean_object* v___x_6454_; 
lean_inc(v_n_6444_);
lean_inc_ref(v_type_6445_);
v___f_6451_ = lean_alloc_closure((void*)(l_Lean_Meta_arrowDomainsN___lam__0___boxed), 9, 2);
lean_closure_set(v___f_6451_, 0, v_type_6445_);
lean_closure_set(v___f_6451_, 1, v_n_6444_);
v___x_6452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_6452_, 0, v_n_6444_);
v___x_6453_ = 0;
v___x_6454_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_Meta_arrowDomainsN_spec__4___redArg(v_type_6445_, v___x_6452_, v___f_6451_, v___x_6453_, v___x_6453_, v_a_6446_, v_a_6447_, v_a_6448_, v_a_6449_);
return v___x_6454_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_arrowDomainsN___boxed(lean_object* v_n_6455_, lean_object* v_type_6456_, lean_object* v_a_6457_, lean_object* v_a_6458_, lean_object* v_a_6459_, lean_object* v_a_6460_, lean_object* v_a_6461_){
_start:
{
lean_object* v_res_6462_; 
v_res_6462_ = l_Lean_Meta_arrowDomainsN(v_n_6455_, v_type_6456_, v_a_6457_, v_a_6458_, v_a_6459_, v_a_6460_);
lean_dec(v_a_6460_);
lean_dec_ref(v_a_6459_);
lean_dec(v_a_6458_);
lean_dec_ref(v_a_6457_);
return v_res_6462_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object* v_n_6463_, lean_object* v_e_6464_, lean_object* v_a_6465_, lean_object* v_a_6466_, lean_object* v_a_6467_, lean_object* v_a_6468_){
_start:
{
lean_object* v___x_6470_; 
lean_inc(v_a_6468_);
lean_inc_ref(v_a_6467_);
lean_inc(v_a_6466_);
lean_inc_ref(v_a_6465_);
v___x_6470_ = lean_infer_type(v_e_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_);
if (lean_obj_tag(v___x_6470_) == 0)
{
lean_object* v_a_6471_; lean_object* v___x_6472_; 
v_a_6471_ = lean_ctor_get(v___x_6470_, 0);
lean_inc(v_a_6471_);
lean_dec_ref_known(v___x_6470_, 1);
v___x_6472_ = l_Lean_Meta_arrowDomainsN(v_n_6463_, v_a_6471_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_);
return v___x_6472_;
}
else
{
lean_object* v_a_6473_; lean_object* v___x_6475_; uint8_t v_isShared_6476_; uint8_t v_isSharedCheck_6480_; 
lean_dec(v_n_6463_);
v_a_6473_ = lean_ctor_get(v___x_6470_, 0);
v_isSharedCheck_6480_ = !lean_is_exclusive(v___x_6470_);
if (v_isSharedCheck_6480_ == 0)
{
v___x_6475_ = v___x_6470_;
v_isShared_6476_ = v_isSharedCheck_6480_;
goto v_resetjp_6474_;
}
else
{
lean_inc(v_a_6473_);
lean_dec(v___x_6470_);
v___x_6475_ = lean_box(0);
v_isShared_6476_ = v_isSharedCheck_6480_;
goto v_resetjp_6474_;
}
v_resetjp_6474_:
{
lean_object* v___x_6478_; 
if (v_isShared_6476_ == 0)
{
v___x_6478_ = v___x_6475_;
goto v_reusejp_6477_;
}
else
{
lean_object* v_reuseFailAlloc_6479_; 
v_reuseFailAlloc_6479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6479_, 0, v_a_6473_);
v___x_6478_ = v_reuseFailAlloc_6479_;
goto v_reusejp_6477_;
}
v_reusejp_6477_:
{
return v___x_6478_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_inferArgumentTypesN___boxed(lean_object* v_n_6481_, lean_object* v_e_6482_, lean_object* v_a_6483_, lean_object* v_a_6484_, lean_object* v_a_6485_, lean_object* v_a_6486_, lean_object* v_a_6487_){
_start:
{
lean_object* v_res_6488_; 
v_res_6488_ = l_Lean_Meta_inferArgumentTypesN(v_n_6481_, v_e_6482_, v_a_6483_, v_a_6484_, v_a_6485_, v_a_6486_);
lean_dec(v_a_6486_);
lean_dec_ref(v_a_6485_);
lean_dec(v_a_6484_);
lean_dec_ref(v_a_6483_);
return v_res_6488_;
}
}
lean_object* runtime_initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_LBool(uint8_t builtin);
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_InferType(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_LBool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_InferType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_InferType(builtin);
}
#ifdef __cplusplus
}
#endif
