// Lean compiler output
// Module: Lean.Meta.Constructions.CasesOnSameCtor
// Imports: public import Lean.Meta.Basic import Lean.Meta.CompletionName import Lean.Meta.Constructions.CtorIdx import Lean.Meta.Constructions.CtorElim import Lean.Elab.App import Lean.Meta.SameCtorUtils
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
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_Pi_instInhabited___redArg___lam__0(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_whnf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withNewEqs___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkCtorIdxName(lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* lean_array_mk(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_mkNatLit(lean_object*);
lean_object* l_Lean_Meta_mkEqRefl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkArrow(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_withSharedCtorIndices___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_unzip___redArg(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
lean_object* l_Lean_Meta_inferArgumentTypesN(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateForall(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Meta_Cases_unifyEqs_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_apply(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Environment_hasUnsafe(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Term_elabAsElim;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_EnvExtension_asyncMayModify___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_asyncPrefix_x3f(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_object* l_Lean_Meta_Match_Extension_addMatcherInfo(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_setInlineAttribute(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_enableRealizationsForConst(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_compileDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConstructorElimName(lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkRawNatLit(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkEqSymm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_mkLevelParam(lean_object*);
lean_object* l_Lean_Environment_findConstVal_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_mkCasesOnName(lean_object*);
lean_object* l_Lean_Meta_markMatcherLike(lean_object*, lean_object*);
lean_object* l_Lean_markAuxRecursor(lean_object*, lean_object*);
lean_object* l_Lean_Meta_addToCompletionBlackList(lean_object*, lean_object*);
lean_object* l_Lean_addProtected(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___closed__0 = (const lean_object*)&l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed(lean_object**);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 181, 207, 77, 197, 87, 68, 121)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__2 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__3 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__4 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__5 = (const lean_object*)&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___closed__0 = (const lean_object*)&l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "alt"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2___boxed(lean_object**);
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "motive"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value;
static const lean_ctor_object l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(129, 10, 150, 230, 97, 79, 179, 234)}};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5___boxed(lean_object**);
static const lean_ctor_object l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__22 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__22_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__24 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__24_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__26 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__26_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1;
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__2 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4;
static lean_once_cell_t l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Cannot add attribute `["};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "]` to declaration `"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3;
static const lean_string_object l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "` because it is in an imported module"};
static const lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__4 = (const lean_object*)&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__4_value;
static lean_once_cell_t l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "` because it is not from the present async context"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__0 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1;
static const lean_string_object l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " `"};
static const lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__2 = (const lean_object*)&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Constructions.CasesOnSameCtor"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__0_value;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.mkCasesOnSameCtorHet"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__1_value;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "unexpected universe levels on `casesOn`"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__2 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__2_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtorHet___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtorHet___closed__3;
static const lean_string_object l_Lean_mkCasesOnSameCtorHet___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_mkCasesOnSameCtorHet___closed__4 = (const lean_object*)&l_Lean_mkCasesOnSameCtorHet___closed__4_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtorHet___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtorHet___closed__5;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "could not apply "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " to close\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Unit"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "unit"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__5_value),LEAN_SCALAR_PTR_LITERAL(87, 186, 243, 194, 96, 12, 218, 7)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "unifyEqns\? unexpectedly closed goal"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___lam__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___lam__3___closed__0;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(230, 84, 106, 234, 91, 210, 120, 136)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11___boxed(lean_object**);
static const lean_string_object l_Lean_mkCasesOnSameCtor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "het"};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__0 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__0_value;
static const lean_ctor_object l_Lean_mkCasesOnSameCtor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkCasesOnSameCtor___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 194, 63, 63, 137, 239, 65, 92)}};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__1 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__1_value;
static const lean_string_object l_Lean_mkCasesOnSameCtor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.mkCasesOnSameCtor"};
static const lean_object* l_Lean_mkCasesOnSameCtor___closed__2 = (const lean_object*)&l_Lean_mkCasesOnSameCtor___closed__2_value;
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___closed__3;
static lean_once_cell_t l_Lean_mkCasesOnSameCtor___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkCasesOnSameCtor___closed__4;
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(lean_object* v_k_1_, lean_object* v_b_2_, lean_object* v_c_3_, lean_object* v___y_4_, lean_object* v___y_5_, lean_object* v___y_6_, lean_object* v___y_7_){
_start:
{
lean_object* v___x_9_; 
lean_inc(v___y_7_);
lean_inc_ref(v___y_6_);
lean_inc(v___y_5_);
lean_inc_ref(v___y_4_);
v___x_9_ = lean_apply_7(v_k_1_, v_b_2_, v_c_3_, v___y_4_, v___y_5_, v___y_6_, v___y_7_, lean_box(0));
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed(lean_object* v_k_10_, lean_object* v_b_11_, lean_object* v_c_12_, lean_object* v___y_13_, lean_object* v___y_14_, lean_object* v___y_15_, lean_object* v___y_16_, lean_object* v___y_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0(v_k_10_, v_b_11_, v_c_12_, v___y_13_, v___y_14_, v___y_15_, v___y_16_);
lean_dec(v___y_16_);
lean_dec_ref(v___y_15_);
lean_dec(v___y_14_);
lean_dec_ref(v___y_13_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(lean_object* v_type_19_, lean_object* v_k_20_, uint8_t v_cleanupAnnotations_21_, lean_object* v___y_22_, lean_object* v___y_23_, lean_object* v___y_24_, lean_object* v___y_25_){
_start:
{
lean_object* v___f_27_; uint8_t v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___f_27_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_27_, 0, v_k_20_);
v___x_28_ = 0;
v___x_29_ = lean_box(0);
v___x_30_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAuxAux(lean_box(0), v___x_28_, v___x_29_, v_type_19_, v___f_27_, v_cleanupAnnotations_21_, v___x_28_, v___y_22_, v___y_23_, v___y_24_, v___y_25_);
if (lean_obj_tag(v___x_30_) == 0)
{
lean_object* v_a_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_38_; 
v_a_31_ = lean_ctor_get(v___x_30_, 0);
v_isSharedCheck_38_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_38_ == 0)
{
v___x_33_ = v___x_30_;
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_a_31_);
lean_dec(v___x_30_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_38_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_36_; 
if (v_isShared_34_ == 0)
{
v___x_36_ = v___x_33_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v_a_31_);
v___x_36_ = v_reuseFailAlloc_37_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
return v___x_36_;
}
}
}
else
{
lean_object* v_a_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_46_; 
v_a_39_ = lean_ctor_get(v___x_30_, 0);
v_isSharedCheck_46_ = !lean_is_exclusive(v___x_30_);
if (v_isSharedCheck_46_ == 0)
{
v___x_41_ = v___x_30_;
v_isShared_42_ = v_isSharedCheck_46_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_a_39_);
lean_dec(v___x_30_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_46_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_44_; 
if (v_isShared_42_ == 0)
{
v___x_44_ = v___x_41_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_a_39_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___boxed(lean_object* v_type_47_, lean_object* v_k_48_, lean_object* v_cleanupAnnotations_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_, lean_object* v___y_53_, lean_object* v___y_54_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_55_; lean_object* v_res_56_; 
v_cleanupAnnotations_boxed_55_ = lean_unbox(v_cleanupAnnotations_49_);
v_res_56_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_type_47_, v_k_48_, v_cleanupAnnotations_boxed_55_, v___y_50_, v___y_51_, v___y_52_, v___y_53_);
lean_dec(v___y_53_);
lean_dec_ref(v___y_52_);
lean_dec(v___y_51_);
lean_dec_ref(v___y_50_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(lean_object* v_00_u03b1_57_, lean_object* v_type_58_, lean_object* v_k_59_, uint8_t v_cleanupAnnotations_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_, lean_object* v___y_64_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_type_58_, v_k_59_, v_cleanupAnnotations_60_, v___y_61_, v___y_62_, v___y_63_, v___y_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___boxed(lean_object* v_00_u03b1_67_, lean_object* v_type_68_, lean_object* v_k_69_, lean_object* v_cleanupAnnotations_70_, lean_object* v___y_71_, lean_object* v___y_72_, lean_object* v___y_73_, lean_object* v___y_74_, lean_object* v___y_75_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_76_; lean_object* v_res_77_; 
v_cleanupAnnotations_boxed_76_ = lean_unbox(v_cleanupAnnotations_70_);
v_res_77_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3(v_00_u03b1_67_, v_type_68_, v_k_69_, v_cleanupAnnotations_boxed_76_, v___y_71_, v___y_72_, v___y_73_, v___y_74_);
lean_dec(v___y_74_);
lean_dec_ref(v___y_73_);
lean_dec(v___y_72_);
lean_dec_ref(v___y_71_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(lean_object* v_k_78_, lean_object* v_b_79_, lean_object* v___y_80_, lean_object* v___y_81_, lean_object* v___y_82_, lean_object* v___y_83_){
_start:
{
lean_object* v___x_85_; 
lean_inc(v___y_83_);
lean_inc_ref(v___y_82_);
lean_inc(v___y_81_);
lean_inc_ref(v___y_80_);
v___x_85_ = lean_apply_6(v_k_78_, v_b_79_, v___y_80_, v___y_81_, v___y_82_, v___y_83_, lean_box(0));
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed(lean_object* v_k_86_, lean_object* v_b_87_, lean_object* v___y_88_, lean_object* v___y_89_, lean_object* v___y_90_, lean_object* v___y_91_, lean_object* v___y_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0(v_k_86_, v_b_87_, v___y_88_, v___y_89_, v___y_90_, v___y_91_);
lean_dec(v___y_91_);
lean_dec_ref(v___y_90_);
lean_dec(v___y_89_);
lean_dec_ref(v___y_88_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(lean_object* v_name_94_, uint8_t v_bi_95_, lean_object* v_type_96_, lean_object* v_k_97_, uint8_t v_kind_98_, lean_object* v___y_99_, lean_object* v___y_100_, lean_object* v___y_101_, lean_object* v___y_102_){
_start:
{
lean_object* v___f_104_; lean_object* v___x_105_; 
v___f_104_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_104_, 0, v_k_97_);
v___x_105_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_94_, v_bi_95_, v_type_96_, v___f_104_, v_kind_98_, v___y_99_, v___y_100_, v___y_101_, v___y_102_);
if (lean_obj_tag(v___x_105_) == 0)
{
lean_object* v_a_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_113_; 
v_a_106_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_113_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_113_ == 0)
{
v___x_108_ = v___x_105_;
v_isShared_109_ = v_isSharedCheck_113_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_a_106_);
lean_dec(v___x_105_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_113_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___x_111_; 
if (v_isShared_109_ == 0)
{
v___x_111_ = v___x_108_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_112_; 
v_reuseFailAlloc_112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_112_, 0, v_a_106_);
v___x_111_ = v_reuseFailAlloc_112_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
return v___x_111_;
}
}
}
else
{
lean_object* v_a_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_121_; 
v_a_114_ = lean_ctor_get(v___x_105_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_105_);
if (v_isSharedCheck_121_ == 0)
{
v___x_116_ = v___x_105_;
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_a_114_);
lean_dec(v___x_105_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_121_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___x_119_; 
if (v_isShared_117_ == 0)
{
v___x_119_ = v___x_116_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_a_114_);
v___x_119_ = v_reuseFailAlloc_120_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
return v___x_119_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg___boxed(lean_object* v_name_122_, lean_object* v_bi_123_, lean_object* v_type_124_, lean_object* v_k_125_, lean_object* v_kind_126_, lean_object* v___y_127_, lean_object* v___y_128_, lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_){
_start:
{
uint8_t v_bi_boxed_132_; uint8_t v_kind_boxed_133_; lean_object* v_res_134_; 
v_bi_boxed_132_ = lean_unbox(v_bi_123_);
v_kind_boxed_133_ = lean_unbox(v_kind_126_);
v_res_134_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_122_, v_bi_boxed_132_, v_type_124_, v_k_125_, v_kind_boxed_133_, v___y_127_, v___y_128_, v___y_129_, v___y_130_);
lean_dec(v___y_130_);
lean_dec_ref(v___y_129_);
lean_dec(v___y_128_);
lean_dec_ref(v___y_127_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(lean_object* v_00_u03b1_135_, lean_object* v_name_136_, uint8_t v_bi_137_, lean_object* v_type_138_, lean_object* v_k_139_, uint8_t v_kind_140_, lean_object* v___y_141_, lean_object* v___y_142_, lean_object* v___y_143_, lean_object* v___y_144_){
_start:
{
lean_object* v___x_146_; 
v___x_146_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_136_, v_bi_137_, v_type_138_, v_k_139_, v_kind_140_, v___y_141_, v___y_142_, v___y_143_, v___y_144_);
return v___x_146_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___boxed(lean_object* v_00_u03b1_147_, lean_object* v_name_148_, lean_object* v_bi_149_, lean_object* v_type_150_, lean_object* v_k_151_, lean_object* v_kind_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_, lean_object* v___y_156_, lean_object* v___y_157_){
_start:
{
uint8_t v_bi_boxed_158_; uint8_t v_kind_boxed_159_; lean_object* v_res_160_; 
v_bi_boxed_158_ = lean_unbox(v_bi_149_);
v_kind_boxed_159_ = lean_unbox(v_kind_152_);
v_res_160_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8(v_00_u03b1_147_, v_name_148_, v_bi_boxed_158_, v_type_150_, v_k_151_, v_kind_boxed_159_, v___y_153_, v___y_154_, v___y_155_, v___y_156_);
lean_dec(v___y_156_);
lean_dec_ref(v___y_155_);
lean_dec(v___y_154_);
lean_dec_ref(v___y_153_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(lean_object* v_type_161_, lean_object* v_maxFVars_x3f_162_, lean_object* v_k_163_, uint8_t v_cleanupAnnotations_164_, uint8_t v_whnfType_165_, lean_object* v___y_166_, lean_object* v___y_167_, lean_object* v___y_168_, lean_object* v___y_169_){
_start:
{
lean_object* v___f_171_; lean_object* v___x_172_; 
v___f_171_ = lean_alloc_closure((void*)(l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_171_, 0, v_k_163_);
v___x_172_ = l___private_Lean_Meta_Basic_0__Lean_Meta_forallTelescopeReducingAux(lean_box(0), v_type_161_, v_maxFVars_x3f_162_, v___f_171_, v_cleanupAnnotations_164_, v_whnfType_165_, v___y_166_, v___y_167_, v___y_168_, v___y_169_);
if (lean_obj_tag(v___x_172_) == 0)
{
lean_object* v_a_173_; lean_object* v___x_175_; uint8_t v_isShared_176_; uint8_t v_isSharedCheck_180_; 
v_a_173_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_180_ == 0)
{
v___x_175_ = v___x_172_;
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
else
{
lean_inc(v_a_173_);
lean_dec(v___x_172_);
v___x_175_ = lean_box(0);
v_isShared_176_ = v_isSharedCheck_180_;
goto v_resetjp_174_;
}
v_resetjp_174_:
{
lean_object* v___x_178_; 
if (v_isShared_176_ == 0)
{
v___x_178_ = v___x_175_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v_a_173_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
else
{
lean_object* v_a_181_; lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_188_; 
v_a_181_ = lean_ctor_get(v___x_172_, 0);
v_isSharedCheck_188_ = !lean_is_exclusive(v___x_172_);
if (v_isSharedCheck_188_ == 0)
{
v___x_183_ = v___x_172_;
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
else
{
lean_inc(v_a_181_);
lean_dec(v___x_172_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_188_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v___x_186_; 
if (v_isShared_184_ == 0)
{
v___x_186_ = v___x_183_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v_a_181_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg___boxed(lean_object* v_type_189_, lean_object* v_maxFVars_x3f_190_, lean_object* v_k_191_, lean_object* v_cleanupAnnotations_192_, lean_object* v_whnfType_193_, lean_object* v___y_194_, lean_object* v___y_195_, lean_object* v___y_196_, lean_object* v___y_197_, lean_object* v___y_198_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_199_; uint8_t v_whnfType_boxed_200_; lean_object* v_res_201_; 
v_cleanupAnnotations_boxed_199_ = lean_unbox(v_cleanupAnnotations_192_);
v_whnfType_boxed_200_ = lean_unbox(v_whnfType_193_);
v_res_201_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_189_, v_maxFVars_x3f_190_, v_k_191_, v_cleanupAnnotations_boxed_199_, v_whnfType_boxed_200_, v___y_194_, v___y_195_, v___y_196_, v___y_197_);
lean_dec(v___y_197_);
lean_dec_ref(v___y_196_);
lean_dec(v___y_195_);
lean_dec_ref(v___y_194_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(lean_object* v_00_u03b1_202_, lean_object* v_type_203_, lean_object* v_maxFVars_x3f_204_, lean_object* v_k_205_, uint8_t v_cleanupAnnotations_206_, uint8_t v_whnfType_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_, lean_object* v___y_211_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_203_, v_maxFVars_x3f_204_, v_k_205_, v_cleanupAnnotations_206_, v_whnfType_207_, v___y_208_, v___y_209_, v___y_210_, v___y_211_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___boxed(lean_object* v_00_u03b1_214_, lean_object* v_type_215_, lean_object* v_maxFVars_x3f_216_, lean_object* v_k_217_, lean_object* v_cleanupAnnotations_218_, lean_object* v_whnfType_219_, lean_object* v___y_220_, lean_object* v___y_221_, lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_){
_start:
{
uint8_t v_cleanupAnnotations_boxed_225_; uint8_t v_whnfType_boxed_226_; lean_object* v_res_227_; 
v_cleanupAnnotations_boxed_225_ = lean_unbox(v_cleanupAnnotations_218_);
v_whnfType_boxed_226_ = lean_unbox(v_whnfType_219_);
v_res_227_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9(v_00_u03b1_214_, v_type_215_, v_maxFVars_x3f_216_, v_k_217_, v_cleanupAnnotations_boxed_225_, v_whnfType_boxed_226_, v___y_220_, v___y_221_, v___y_222_, v___y_223_);
lean_dec(v___y_223_);
lean_dec_ref(v___y_222_);
lean_dec(v___y_221_);
lean_dec_ref(v___y_220_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(lean_object* v_name_228_, lean_object* v_levelParams_229_, lean_object* v_type_230_, lean_object* v_value_231_, lean_object* v_hints_232_, lean_object* v___y_233_){
_start:
{
lean_object* v___x_235_; lean_object* v_env_236_; uint8_t v___y_238_; uint8_t v___x_246_; 
v___x_235_ = lean_st_ref_get(v___y_233_);
v_env_236_ = lean_ctor_get(v___x_235_, 0);
lean_inc_ref_n(v_env_236_, 2);
lean_dec(v___x_235_);
v___x_246_ = l_Lean_Environment_hasUnsafe(v_env_236_, v_type_230_);
if (v___x_246_ == 0)
{
uint8_t v___x_247_; 
v___x_247_ = l_Lean_Environment_hasUnsafe(v_env_236_, v_value_231_);
if (v___x_247_ == 0)
{
uint8_t v___x_248_; 
v___x_248_ = 1;
v___y_238_ = v___x_248_;
goto v___jp_237_;
}
else
{
goto v___jp_244_;
}
}
else
{
lean_dec_ref(v_env_236_);
goto v___jp_244_;
}
v___jp_237_:
{
lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
lean_inc(v_name_228_);
v___x_239_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_239_, 0, v_name_228_);
lean_ctor_set(v___x_239_, 1, v_levelParams_229_);
lean_ctor_set(v___x_239_, 2, v_type_230_);
v___x_240_ = lean_box(0);
v___x_241_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_241_, 0, v_name_228_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
v___x_242_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_242_, 0, v___x_239_);
lean_ctor_set(v___x_242_, 1, v_value_231_);
lean_ctor_set(v___x_242_, 2, v_hints_232_);
lean_ctor_set(v___x_242_, 3, v___x_241_);
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*4, v___y_238_);
v___x_243_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_243_, 0, v___x_242_);
return v___x_243_;
}
v___jp_244_:
{
uint8_t v___x_245_; 
v___x_245_ = 0;
v___y_238_ = v___x_245_;
goto v___jp_237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg___boxed(lean_object* v_name_249_, lean_object* v_levelParams_250_, lean_object* v_type_251_, lean_object* v_value_252_, lean_object* v_hints_253_, lean_object* v___y_254_, lean_object* v___y_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_name_249_, v_levelParams_250_, v_type_251_, v_value_252_, v_hints_253_, v___y_254_);
lean_dec(v___y_254_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(lean_object* v_name_257_, lean_object* v_levelParams_258_, lean_object* v_type_259_, lean_object* v_value_260_, lean_object* v_hints_261_, lean_object* v___y_262_, lean_object* v___y_263_, lean_object* v___y_264_, lean_object* v___y_265_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_name_257_, v_levelParams_258_, v_type_259_, v_value_260_, v_hints_261_, v___y_265_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___boxed(lean_object* v_name_268_, lean_object* v_levelParams_269_, lean_object* v_type_270_, lean_object* v_value_271_, lean_object* v_hints_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_){
_start:
{
lean_object* v_res_278_; 
v_res_278_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10(v_name_268_, v_levelParams_269_, v_type_270_, v_value_271_, v_hints_272_, v___y_273_, v___y_274_, v___y_275_, v___y_276_);
lean_dec(v___y_276_);
lean_dec_ref(v___y_275_);
lean_dec(v___y_274_);
lean_dec_ref(v___y_273_);
return v_res_278_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(lean_object* v_msg_280_, lean_object* v___y_281_, lean_object* v___y_282_, lean_object* v___y_283_, lean_object* v___y_284_){
_start:
{
lean_object* v___f_286_; lean_object* v___x_16831__overap_287_; lean_object* v___x_288_; 
v___f_286_ = ((lean_object*)(l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___closed__0));
v___x_16831__overap_287_ = lean_panic_fn_borrowed(v___f_286_, v_msg_280_);
lean_inc(v___y_284_);
lean_inc_ref(v___y_283_);
lean_inc(v___y_282_);
lean_inc_ref(v___y_281_);
v___x_288_ = lean_apply_5(v___x_16831__overap_287_, v___y_281_, v___y_282_, v___y_283_, v___y_284_, lean_box(0));
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15___boxed(lean_object* v_msg_289_, lean_object* v___y_290_, lean_object* v___y_291_, lean_object* v___y_292_, lean_object* v___y_293_, lean_object* v___y_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(v_msg_289_, v___y_290_, v___y_291_, v___y_292_, v___y_293_);
lean_dec(v___y_293_);
lean_dec_ref(v___y_292_);
lean_dec(v___y_291_);
lean_dec_ref(v___y_290_);
return v_res_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(lean_object* v_name_296_, lean_object* v_type_297_, lean_object* v_k_298_, lean_object* v___y_299_, lean_object* v___y_300_, lean_object* v___y_301_, lean_object* v___y_302_){
_start:
{
uint8_t v___x_304_; uint8_t v___x_305_; lean_object* v___x_306_; 
v___x_304_ = 0;
v___x_305_ = 0;
v___x_306_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_name_296_, v___x_304_, v_type_297_, v_k_298_, v___x_305_, v___y_299_, v___y_300_, v___y_301_, v___y_302_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg___boxed(lean_object* v_name_307_, lean_object* v_type_308_, lean_object* v_k_309_, lean_object* v___y_310_, lean_object* v___y_311_, lean_object* v___y_312_, lean_object* v___y_313_, lean_object* v___y_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v_name_307_, v_type_308_, v_k_309_, v___y_310_, v___y_311_, v___y_312_, v___y_313_);
lean_dec(v___y_313_);
lean_dec_ref(v___y_312_);
lean_dec(v___y_311_);
lean_dec_ref(v___y_310_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(lean_object* v___x_316_, lean_object* v_ism2_317_, lean_object* v_motive_318_, uint8_t v___x_319_, uint8_t v___x_320_, uint8_t v___x_321_, lean_object* v_a_322_, lean_object* v___f_323_, lean_object* v_zs1_324_, lean_object* v_val_325_, lean_object* v___x_326_, lean_object* v_indName_327_, lean_object* v_v_328_, lean_object* v___x_329_, lean_object* v_params_330_, lean_object* v___x_331_, lean_object* v_h_332_, lean_object* v___y_333_, lean_object* v___y_334_, lean_object* v___y_335_, lean_object* v___y_336_){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
v___x_338_ = l_Array_append___redArg(v___x_316_, v_ism2_317_);
v___x_339_ = l_Lean_mkAppN(v_motive_318_, v___x_338_);
lean_dec_ref(v___x_338_);
v___x_340_ = l_Lean_Meta_mkLambdaFVars(v_ism2_317_, v___x_339_, v___x_319_, v___x_320_, v___x_319_, v___x_320_, v___x_321_, v___y_333_, v___y_334_, v___y_335_, v___y_336_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v_a_341_; lean_object* v___x_342_; 
v_a_341_ = lean_ctor_get(v___x_340_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_340_, 1);
v___x_342_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_322_, v___f_323_, v___x_319_, v___y_333_, v___y_334_, v___y_335_, v___y_336_);
if (lean_obj_tag(v___x_342_) == 0)
{
lean_object* v_a_343_; lean_object* v___y_345_; lean_object* v___x_348_; uint8_t v___x_349_; 
v_a_343_ = lean_ctor_get(v___x_342_, 0);
lean_inc(v_a_343_);
lean_dec_ref_known(v___x_342_, 1);
v___x_348_ = l_Lean_InductiveVal_numCtors(v_val_325_);
v___x_349_ = lean_nat_dec_eq(v___x_348_, v___x_326_);
lean_dec(v___x_348_);
if (v___x_349_ == 0)
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
lean_dec(v___x_331_);
v___x_350_ = l_Lean_mkConstructorElimName(v_indName_327_, v_v_328_);
v___x_351_ = l_Lean_mkConst(v___x_350_, v___x_329_);
v___x_352_ = lean_mk_empty_array_with_capacity(v___x_326_);
v___x_353_ = lean_array_push(v___x_352_, v_a_341_);
v___x_354_ = l_Array_append___redArg(v_params_330_, v___x_353_);
lean_dec_ref(v___x_353_);
v___x_355_ = l_Array_append___redArg(v___x_354_, v_ism2_317_);
v___x_356_ = lean_unsigned_to_nat(2u);
v___x_357_ = lean_mk_empty_array_with_capacity(v___x_356_);
lean_inc_ref(v_h_332_);
v___x_358_ = lean_array_push(v___x_357_, v_h_332_);
v___x_359_ = lean_array_push(v___x_358_, v_a_343_);
v___x_360_ = l_Array_append___redArg(v___x_355_, v___x_359_);
lean_dec_ref(v___x_359_);
v___x_361_ = l_Lean_mkAppN(v___x_351_, v___x_360_);
lean_dec_ref(v___x_360_);
v___y_345_ = v___x_361_;
goto v___jp_344_;
}
else
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
lean_dec(v_v_328_);
lean_dec(v_indName_327_);
v___x_362_ = l_Lean_mkConst(v___x_331_, v___x_329_);
v___x_363_ = lean_mk_empty_array_with_capacity(v___x_326_);
lean_inc_ref(v___x_363_);
v___x_364_ = lean_array_push(v___x_363_, v_a_341_);
v___x_365_ = l_Array_append___redArg(v_params_330_, v___x_364_);
lean_dec_ref(v___x_364_);
v___x_366_ = l_Array_append___redArg(v___x_365_, v_ism2_317_);
v___x_367_ = lean_array_push(v___x_363_, v_a_343_);
v___x_368_ = l_Array_append___redArg(v___x_366_, v___x_367_);
lean_dec_ref(v___x_367_);
v___x_369_ = l_Lean_mkAppN(v___x_362_, v___x_368_);
lean_dec_ref(v___x_368_);
v___y_345_ = v___x_369_;
goto v___jp_344_;
}
v___jp_344_:
{
lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_346_ = lean_array_push(v_zs1_324_, v_h_332_);
v___x_347_ = l_Lean_Meta_mkLambdaFVars(v___x_346_, v___y_345_, v___x_319_, v___x_320_, v___x_319_, v___x_320_, v___x_321_, v___y_333_, v___y_334_, v___y_335_, v___y_336_);
lean_dec_ref(v___x_346_);
return v___x_347_;
}
}
else
{
lean_dec(v_a_341_);
lean_dec_ref(v_h_332_);
lean_dec(v___x_331_);
lean_dec_ref(v_params_330_);
lean_dec(v___x_329_);
lean_dec(v_v_328_);
lean_dec(v_indName_327_);
lean_dec_ref(v_zs1_324_);
return v___x_342_;
}
}
else
{
lean_dec_ref(v_h_332_);
lean_dec(v___x_331_);
lean_dec_ref(v_params_330_);
lean_dec(v___x_329_);
lean_dec(v_v_328_);
lean_dec(v_indName_327_);
lean_dec_ref(v_zs1_324_);
lean_dec_ref(v___f_323_);
lean_dec_ref(v_a_322_);
return v___x_340_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed(lean_object** _args){
lean_object* v___x_370_ = _args[0];
lean_object* v_ism2_371_ = _args[1];
lean_object* v_motive_372_ = _args[2];
lean_object* v___x_373_ = _args[3];
lean_object* v___x_374_ = _args[4];
lean_object* v___x_375_ = _args[5];
lean_object* v_a_376_ = _args[6];
lean_object* v___f_377_ = _args[7];
lean_object* v_zs1_378_ = _args[8];
lean_object* v_val_379_ = _args[9];
lean_object* v___x_380_ = _args[10];
lean_object* v_indName_381_ = _args[11];
lean_object* v_v_382_ = _args[12];
lean_object* v___x_383_ = _args[13];
lean_object* v_params_384_ = _args[14];
lean_object* v___x_385_ = _args[15];
lean_object* v_h_386_ = _args[16];
lean_object* v___y_387_ = _args[17];
lean_object* v___y_388_ = _args[18];
lean_object* v___y_389_ = _args[19];
lean_object* v___y_390_ = _args[20];
lean_object* v___y_391_ = _args[21];
_start:
{
uint8_t v___x_21926__boxed_392_; uint8_t v___x_21927__boxed_393_; uint8_t v___x_21928__boxed_394_; lean_object* v_res_395_; 
v___x_21926__boxed_392_ = lean_unbox(v___x_373_);
v___x_21927__boxed_393_ = lean_unbox(v___x_374_);
v___x_21928__boxed_394_ = lean_unbox(v___x_375_);
v_res_395_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1(v___x_370_, v_ism2_371_, v_motive_372_, v___x_21926__boxed_392_, v___x_21927__boxed_393_, v___x_21928__boxed_394_, v_a_376_, v___f_377_, v_zs1_378_, v_val_379_, v___x_380_, v_indName_381_, v_v_382_, v___x_383_, v_params_384_, v___x_385_, v_h_386_, v___y_387_, v___y_388_, v___y_389_, v___y_390_);
lean_dec(v___y_390_);
lean_dec_ref(v___y_389_);
lean_dec(v___y_388_);
lean_dec_ref(v___y_387_);
lean_dec(v___x_380_);
lean_dec_ref(v_val_379_);
lean_dec_ref(v_ism2_371_);
return v_res_395_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(lean_object* v___x_396_, lean_object* v_alts_397_, lean_object* v___x_398_, lean_object* v_zs1_399_, uint8_t v___x_400_, uint8_t v___x_401_, uint8_t v___x_402_, lean_object* v_zs2_403_, lean_object* v_x_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_){
_start:
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_410_ = lean_array_get_borrowed(v___x_396_, v_alts_397_, v___x_398_);
v___x_411_ = l_Array_append___redArg(v_zs1_399_, v_zs2_403_);
lean_inc(v___x_410_);
v___x_412_ = l_Lean_mkAppN(v___x_410_, v___x_411_);
lean_dec_ref(v___x_411_);
v___x_413_ = l_Lean_Meta_mkLambdaFVars(v_zs2_403_, v___x_412_, v___x_400_, v___x_401_, v___x_400_, v___x_401_, v___x_402_, v___y_405_, v___y_406_, v___y_407_, v___y_408_);
return v___x_413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed(lean_object* v___x_414_, lean_object* v_alts_415_, lean_object* v___x_416_, lean_object* v_zs1_417_, lean_object* v___x_418_, lean_object* v___x_419_, lean_object* v___x_420_, lean_object* v_zs2_421_, lean_object* v_x_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_, lean_object* v___y_426_, lean_object* v___y_427_){
_start:
{
uint8_t v___x_22038__boxed_428_; uint8_t v___x_22039__boxed_429_; uint8_t v___x_22040__boxed_430_; lean_object* v_res_431_; 
v___x_22038__boxed_428_ = lean_unbox(v___x_418_);
v___x_22039__boxed_429_ = lean_unbox(v___x_419_);
v___x_22040__boxed_430_ = lean_unbox(v___x_420_);
v_res_431_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0(v___x_414_, v_alts_415_, v___x_416_, v_zs1_417_, v___x_22038__boxed_428_, v___x_22039__boxed_429_, v___x_22040__boxed_430_, v_zs2_421_, v_x_422_, v___y_423_, v___y_424_, v___y_425_, v___y_426_);
lean_dec(v___y_426_);
lean_dec_ref(v___y_425_);
lean_dec(v___y_424_);
lean_dec_ref(v___y_423_);
lean_dec_ref(v_x_422_);
lean_dec_ref(v_zs2_421_);
lean_dec(v___x_416_);
lean_dec_ref(v_alts_415_);
lean_dec_ref(v___x_414_);
return v_res_431_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0(void){
_start:
{
lean_object* v___x_432_; lean_object* v_dummy_433_; 
v___x_432_ = lean_box(0);
v_dummy_433_ = l_Lean_Expr_sort___override(v___x_432_);
return v_dummy_433_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5(void){
_start:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; 
v___x_440_ = lean_box(0);
v___x_441_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__4));
v___x_442_ = l_Lean_mkConst(v___x_441_, v___x_440_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(lean_object* v___x_443_, lean_object* v_alts_444_, lean_object* v___x_445_, uint8_t v___x_446_, uint8_t v___x_447_, uint8_t v___x_448_, lean_object* v___x_449_, lean_object* v___x_450_, lean_object* v___x_451_, lean_object* v_ism2_452_, lean_object* v_motive_453_, lean_object* v_a_454_, lean_object* v_val_455_, lean_object* v_indName_456_, lean_object* v_v_457_, lean_object* v___x_458_, lean_object* v_params_459_, lean_object* v___x_460_, lean_object* v___x_461_, lean_object* v___x_462_, lean_object* v_zs1_463_, lean_object* v_ctorRet1_464_, lean_object* v___y_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_){
_start:
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___f_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_470_ = lean_box(v___x_446_);
v___x_471_ = lean_box(v___x_447_);
v___x_472_ = lean_box(v___x_448_);
lean_inc_ref(v_zs1_463_);
lean_inc(v___x_445_);
v___f_473_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__0___boxed), 14, 7);
lean_closure_set(v___f_473_, 0, v___x_443_);
lean_closure_set(v___f_473_, 1, v_alts_444_);
lean_closure_set(v___f_473_, 2, v___x_445_);
lean_closure_set(v___f_473_, 3, v_zs1_463_);
lean_closure_set(v___f_473_, 4, v___x_470_);
lean_closure_set(v___f_473_, 5, v___x_471_);
lean_closure_set(v___f_473_, 6, v___x_472_);
v___x_474_ = l_Lean_mkAppN(v___x_449_, v_zs1_463_);
lean_inc(v___y_468_);
lean_inc_ref(v___y_467_);
lean_inc(v___y_466_);
lean_inc_ref(v___y_465_);
v___x_475_ = lean_whnf(v_ctorRet1_464_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
if (lean_obj_tag(v___x_475_) == 0)
{
lean_object* v_a_476_; lean_object* v_dummy_477_; lean_object* v_nargs_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___f_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; 
v_a_476_ = lean_ctor_get(v___x_475_, 0);
lean_inc(v_a_476_);
lean_dec_ref_known(v___x_475_, 1);
v_dummy_477_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0);
v_nargs_478_ = l_Lean_Expr_getAppNumArgs(v_a_476_);
lean_inc(v_nargs_478_);
v___x_479_ = lean_mk_array(v_nargs_478_, v_dummy_477_);
v___x_480_ = lean_nat_sub(v_nargs_478_, v___x_450_);
lean_dec(v_nargs_478_);
v___x_481_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_476_, v___x_479_, v___x_480_);
v___x_482_ = lean_array_get_size(v___x_481_);
v___x_483_ = l_Array_toSubarray___redArg(v___x_481_, v___x_451_, v___x_482_);
v___x_484_ = l_Subarray_copy___redArg(v___x_483_);
v___x_485_ = lean_array_push(v___x_484_, v___x_474_);
v___x_486_ = lean_box(v___x_446_);
v___x_487_ = lean_box(v___x_447_);
v___x_488_ = lean_box(v___x_448_);
lean_inc(v___x_450_);
v___f_489_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__1___boxed), 22, 16);
lean_closure_set(v___f_489_, 0, v___x_485_);
lean_closure_set(v___f_489_, 1, v_ism2_452_);
lean_closure_set(v___f_489_, 2, v_motive_453_);
lean_closure_set(v___f_489_, 3, v___x_486_);
lean_closure_set(v___f_489_, 4, v___x_487_);
lean_closure_set(v___f_489_, 5, v___x_488_);
lean_closure_set(v___f_489_, 6, v_a_454_);
lean_closure_set(v___f_489_, 7, v___f_473_);
lean_closure_set(v___f_489_, 8, v_zs1_463_);
lean_closure_set(v___f_489_, 9, v_val_455_);
lean_closure_set(v___f_489_, 10, v___x_450_);
lean_closure_set(v___f_489_, 11, v_indName_456_);
lean_closure_set(v___f_489_, 12, v_v_457_);
lean_closure_set(v___f_489_, 13, v___x_458_);
lean_closure_set(v___f_489_, 14, v_params_459_);
lean_closure_set(v___f_489_, 15, v___x_460_);
v___x_490_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__2));
v___x_491_ = l_Lean_Level_ofNat(v___x_450_);
lean_dec(v___x_450_);
v___x_492_ = lean_box(0);
v___x_493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_493_, 0, v___x_491_);
lean_ctor_set(v___x_493_, 1, v___x_492_);
v___x_494_ = l_Lean_mkConst(v___x_490_, v___x_493_);
v___x_495_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__5);
v___x_496_ = l_Lean_mkRawNatLit(v___x_445_);
v___x_497_ = l_Lean_mkApp3(v___x_494_, v___x_495_, v___x_461_, v___x_496_);
v___x_498_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_462_, v___x_497_, v___f_489_, v___y_465_, v___y_466_, v___y_467_, v___y_468_);
return v___x_498_;
}
else
{
lean_dec_ref(v___x_474_);
lean_dec_ref(v___f_473_);
lean_dec_ref(v_zs1_463_);
lean_dec(v___x_462_);
lean_dec_ref(v___x_461_);
lean_dec(v___x_460_);
lean_dec_ref(v_params_459_);
lean_dec(v___x_458_);
lean_dec(v_v_457_);
lean_dec(v_indName_456_);
lean_dec_ref(v_val_455_);
lean_dec_ref(v_a_454_);
lean_dec_ref(v_motive_453_);
lean_dec_ref(v_ism2_452_);
lean_dec(v___x_451_);
lean_dec(v___x_450_);
lean_dec(v___x_445_);
return v___x_475_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed(lean_object** _args){
lean_object* v___x_499_ = _args[0];
lean_object* v_alts_500_ = _args[1];
lean_object* v___x_501_ = _args[2];
lean_object* v___x_502_ = _args[3];
lean_object* v___x_503_ = _args[4];
lean_object* v___x_504_ = _args[5];
lean_object* v___x_505_ = _args[6];
lean_object* v___x_506_ = _args[7];
lean_object* v___x_507_ = _args[8];
lean_object* v_ism2_508_ = _args[9];
lean_object* v_motive_509_ = _args[10];
lean_object* v_a_510_ = _args[11];
lean_object* v_val_511_ = _args[12];
lean_object* v_indName_512_ = _args[13];
lean_object* v_v_513_ = _args[14];
lean_object* v___x_514_ = _args[15];
lean_object* v_params_515_ = _args[16];
lean_object* v___x_516_ = _args[17];
lean_object* v___x_517_ = _args[18];
lean_object* v___x_518_ = _args[19];
lean_object* v_zs1_519_ = _args[20];
lean_object* v_ctorRet1_520_ = _args[21];
lean_object* v___y_521_ = _args[22];
lean_object* v___y_522_ = _args[23];
lean_object* v___y_523_ = _args[24];
lean_object* v___y_524_ = _args[25];
lean_object* v___y_525_ = _args[26];
_start:
{
uint8_t v___x_22099__boxed_526_; uint8_t v___x_22100__boxed_527_; uint8_t v___x_22101__boxed_528_; lean_object* v_res_529_; 
v___x_22099__boxed_526_ = lean_unbox(v___x_502_);
v___x_22100__boxed_527_ = lean_unbox(v___x_503_);
v___x_22101__boxed_528_ = lean_unbox(v___x_504_);
v_res_529_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2(v___x_499_, v_alts_500_, v___x_501_, v___x_22099__boxed_526_, v___x_22100__boxed_527_, v___x_22101__boxed_528_, v___x_505_, v___x_506_, v___x_507_, v_ism2_508_, v_motive_509_, v_a_510_, v_val_511_, v_indName_512_, v_v_513_, v___x_514_, v_params_515_, v___x_516_, v___x_517_, v___x_518_, v_zs1_519_, v_ctorRet1_520_, v___y_521_, v___y_522_, v___y_523_, v___y_524_);
lean_dec(v___y_524_);
lean_dec_ref(v___y_523_);
lean_dec(v___y_522_);
lean_dec_ref(v___y_521_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(lean_object* v_tail_533_, lean_object* v_params_534_, lean_object* v_alts_535_, lean_object* v___x_536_, lean_object* v_ism2_537_, lean_object* v_motive_538_, lean_object* v_val_539_, lean_object* v_indName_540_, lean_object* v___x_541_, lean_object* v___x_542_, lean_object* v___x_543_, size_t v_sz_544_, size_t v_i_545_, lean_object* v_bs_546_, lean_object* v___y_547_, lean_object* v___y_548_, lean_object* v___y_549_, lean_object* v___y_550_){
_start:
{
uint8_t v___x_552_; 
v___x_552_ = lean_usize_dec_lt(v_i_545_, v_sz_544_);
if (v___x_552_ == 0)
{
lean_object* v___x_553_; 
lean_dec_ref(v___x_543_);
lean_dec(v___x_542_);
lean_dec(v___x_541_);
lean_dec(v_indName_540_);
lean_dec_ref(v_val_539_);
lean_dec_ref(v_motive_538_);
lean_dec_ref(v_ism2_537_);
lean_dec(v___x_536_);
lean_dec_ref(v_alts_535_);
lean_dec_ref(v_params_534_);
lean_dec(v_tail_533_);
v___x_553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_553_, 0, v_bs_546_);
return v___x_553_;
}
else
{
lean_object* v___x_554_; uint8_t v___x_555_; uint8_t v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v_v_559_; lean_object* v___x_560_; lean_object* v_bs_x27_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_554_ = l_Lean_instInhabitedExpr;
v___x_555_ = 0;
v___x_556_ = 1;
v___x_557_ = lean_unsigned_to_nat(1u);
v___x_558_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v_v_559_ = lean_array_uget(v_bs_546_, v_i_545_);
v___x_560_ = lean_unsigned_to_nat(0u);
v_bs_x27_561_ = lean_array_uset(v_bs_546_, v_i_545_, v___x_560_);
v___x_562_ = lean_usize_to_nat(v_i_545_);
lean_inc(v_tail_533_);
lean_inc(v_v_559_);
v___x_563_ = l_Lean_mkConst(v_v_559_, v_tail_533_);
v___x_564_ = l_Lean_mkAppN(v___x_563_, v_params_534_);
lean_inc(v___y_550_);
lean_inc_ref(v___y_549_);
lean_inc(v___y_548_);
lean_inc_ref(v___y_547_);
lean_inc_ref(v___x_564_);
v___x_565_ = lean_infer_type(v___x_564_, v___y_547_, v___y_548_, v___y_549_, v___y_550_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___f_570_; lean_object* v___x_571_; 
v_a_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc_n(v_a_566_, 2);
lean_dec_ref_known(v___x_565_, 1);
v___x_567_ = lean_box(v___x_555_);
v___x_568_ = lean_box(v___x_552_);
v___x_569_ = lean_box(v___x_556_);
lean_inc_ref(v___x_543_);
lean_inc(v___x_542_);
lean_inc_ref(v_params_534_);
lean_inc(v___x_541_);
lean_inc(v_indName_540_);
lean_inc_ref(v_val_539_);
lean_inc_ref(v_motive_538_);
lean_inc_ref(v_ism2_537_);
lean_inc(v___x_536_);
lean_inc_ref(v_alts_535_);
v___f_570_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___boxed), 27, 20);
lean_closure_set(v___f_570_, 0, v___x_554_);
lean_closure_set(v___f_570_, 1, v_alts_535_);
lean_closure_set(v___f_570_, 2, v___x_562_);
lean_closure_set(v___f_570_, 3, v___x_567_);
lean_closure_set(v___f_570_, 4, v___x_568_);
lean_closure_set(v___f_570_, 5, v___x_569_);
lean_closure_set(v___f_570_, 6, v___x_564_);
lean_closure_set(v___f_570_, 7, v___x_557_);
lean_closure_set(v___f_570_, 8, v___x_536_);
lean_closure_set(v___f_570_, 9, v_ism2_537_);
lean_closure_set(v___f_570_, 10, v_motive_538_);
lean_closure_set(v___f_570_, 11, v_a_566_);
lean_closure_set(v___f_570_, 12, v_val_539_);
lean_closure_set(v___f_570_, 13, v_indName_540_);
lean_closure_set(v___f_570_, 14, v_v_559_);
lean_closure_set(v___f_570_, 15, v___x_541_);
lean_closure_set(v___f_570_, 16, v_params_534_);
lean_closure_set(v___f_570_, 17, v___x_542_);
lean_closure_set(v___f_570_, 18, v___x_543_);
lean_closure_set(v___f_570_, 19, v___x_558_);
v___x_571_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_566_, v___f_570_, v___x_555_, v___y_547_, v___y_548_, v___y_549_, v___y_550_);
if (lean_obj_tag(v___x_571_) == 0)
{
lean_object* v_a_572_; size_t v___x_573_; size_t v___x_574_; lean_object* v___x_575_; 
v_a_572_ = lean_ctor_get(v___x_571_, 0);
lean_inc(v_a_572_);
lean_dec_ref_known(v___x_571_, 1);
v___x_573_ = ((size_t)1ULL);
v___x_574_ = lean_usize_add(v_i_545_, v___x_573_);
v___x_575_ = lean_array_uset(v_bs_x27_561_, v_i_545_, v_a_572_);
v_i_545_ = v___x_574_;
v_bs_546_ = v___x_575_;
goto _start;
}
else
{
lean_object* v_a_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_584_; 
lean_dec_ref(v_bs_x27_561_);
lean_dec_ref(v___x_543_);
lean_dec(v___x_542_);
lean_dec(v___x_541_);
lean_dec(v_indName_540_);
lean_dec_ref(v_val_539_);
lean_dec_ref(v_motive_538_);
lean_dec_ref(v_ism2_537_);
lean_dec(v___x_536_);
lean_dec_ref(v_alts_535_);
lean_dec_ref(v_params_534_);
lean_dec(v_tail_533_);
v_a_577_ = lean_ctor_get(v___x_571_, 0);
v_isSharedCheck_584_ = !lean_is_exclusive(v___x_571_);
if (v_isSharedCheck_584_ == 0)
{
v___x_579_ = v___x_571_;
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_a_577_);
lean_dec(v___x_571_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_584_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v___x_582_; 
if (v_isShared_580_ == 0)
{
v___x_582_ = v___x_579_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v_a_577_);
v___x_582_ = v_reuseFailAlloc_583_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
return v___x_582_;
}
}
}
}
else
{
lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_592_; 
lean_dec_ref(v___x_564_);
lean_dec(v___x_562_);
lean_dec_ref(v_bs_x27_561_);
lean_dec(v_v_559_);
lean_dec_ref(v___x_543_);
lean_dec(v___x_542_);
lean_dec(v___x_541_);
lean_dec(v_indName_540_);
lean_dec_ref(v_val_539_);
lean_dec_ref(v_motive_538_);
lean_dec_ref(v_ism2_537_);
lean_dec(v___x_536_);
lean_dec_ref(v_alts_535_);
lean_dec_ref(v_params_534_);
lean_dec(v_tail_533_);
v_a_585_ = lean_ctor_get(v___x_565_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_565_);
if (v_isSharedCheck_592_ == 0)
{
v___x_587_ = v___x_565_;
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_dec(v___x_565_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_590_; 
if (v_isShared_588_ == 0)
{
v___x_590_ = v___x_587_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_a_585_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___boxed(lean_object** _args){
lean_object* v_tail_593_ = _args[0];
lean_object* v_params_594_ = _args[1];
lean_object* v_alts_595_ = _args[2];
lean_object* v___x_596_ = _args[3];
lean_object* v_ism2_597_ = _args[4];
lean_object* v_motive_598_ = _args[5];
lean_object* v_val_599_ = _args[6];
lean_object* v_indName_600_ = _args[7];
lean_object* v___x_601_ = _args[8];
lean_object* v___x_602_ = _args[9];
lean_object* v___x_603_ = _args[10];
lean_object* v_sz_604_ = _args[11];
lean_object* v_i_605_ = _args[12];
lean_object* v_bs_606_ = _args[13];
lean_object* v___y_607_ = _args[14];
lean_object* v___y_608_ = _args[15];
lean_object* v___y_609_ = _args[16];
lean_object* v___y_610_ = _args[17];
lean_object* v___y_611_ = _args[18];
_start:
{
size_t v_sz_boxed_612_; size_t v_i_boxed_613_; lean_object* v_res_614_; 
v_sz_boxed_612_ = lean_unbox_usize(v_sz_604_);
lean_dec(v_sz_604_);
v_i_boxed_613_ = lean_unbox_usize(v_i_605_);
lean_dec(v_i_605_);
v_res_614_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_593_, v_params_594_, v_alts_595_, v___x_596_, v_ism2_597_, v_motive_598_, v_val_599_, v_indName_600_, v___x_601_, v___x_602_, v___x_603_, v_sz_boxed_612_, v_i_boxed_613_, v_bs_606_, v___y_607_, v___y_608_, v___y_609_, v___y_610_);
lean_dec(v___y_610_);
lean_dec_ref(v___y_609_);
lean_dec(v___y_608_);
lean_dec_ref(v___y_607_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0(lean_object* v_motive_615_, lean_object* v___x_616_, lean_object* v_a_617_, lean_object* v_ism1_618_, uint8_t v___x_619_, uint8_t v___x_620_, uint8_t v___x_621_, lean_object* v_name_622_, lean_object* v___x_623_, lean_object* v_params_624_, lean_object* v___x_625_, lean_object* v_tail_626_, lean_object* v_alts_627_, lean_object* v_numParams_628_, lean_object* v_ism2_629_, lean_object* v_val_630_, lean_object* v_indName_631_, lean_object* v___x_632_, lean_object* v___x_633_, lean_object* v___x_634_, lean_object* v_heq_635_, lean_object* v___y_636_, lean_object* v___y_637_, lean_object* v___y_638_, lean_object* v___y_639_){
_start:
{
lean_object* v___x_641_; lean_object* v___x_642_; 
lean_inc_ref(v_motive_615_);
v___x_641_ = l_Lean_mkAppN(v_motive_615_, v___x_616_);
v___x_642_ = l_Lean_mkArrow(v_a_617_, v___x_641_, v___y_638_, v___y_639_);
if (lean_obj_tag(v___x_642_) == 0)
{
lean_object* v_a_643_; lean_object* v___x_644_; 
v_a_643_ = lean_ctor_get(v___x_642_, 0);
lean_inc(v_a_643_);
lean_dec_ref_known(v___x_642_, 1);
v___x_644_ = l_Lean_Meta_mkLambdaFVars(v_ism1_618_, v_a_643_, v___x_619_, v___x_620_, v___x_619_, v___x_620_, v___x_621_, v___y_636_, v___y_637_, v___y_638_, v___y_639_);
if (lean_obj_tag(v___x_644_) == 0)
{
lean_object* v_a_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; size_t v_sz_650_; size_t v___x_651_; lean_object* v___x_652_; 
v_a_645_ = lean_ctor_get(v___x_644_, 0);
lean_inc(v_a_645_);
lean_dec_ref_known(v___x_644_, 1);
lean_inc(v___x_623_);
v___x_646_ = l_Lean_mkConst(v_name_622_, v___x_623_);
v___x_647_ = l_Lean_mkAppN(v___x_646_, v_params_624_);
v___x_648_ = l_Lean_Expr_app___override(v___x_647_, v_a_645_);
v___x_649_ = l_Lean_mkAppN(v___x_648_, v_ism1_618_);
v_sz_650_ = lean_array_size(v___x_625_);
v___x_651_ = ((size_t)0ULL);
lean_inc_ref(v_motive_615_);
lean_inc_ref(v_ism2_629_);
lean_inc_ref(v_alts_627_);
lean_inc_ref(v_params_624_);
v___x_652_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_626_, v_params_624_, v_alts_627_, v_numParams_628_, v_ism2_629_, v_motive_615_, v_val_630_, v_indName_631_, v___x_623_, v___x_632_, v___x_633_, v_sz_650_, v___x_651_, v___x_625_, v___y_636_, v___y_637_, v___y_638_, v___y_639_);
if (lean_obj_tag(v___x_652_) == 0)
{
lean_object* v_a_653_; lean_object* v___x_654_; lean_object* v___x_655_; 
v_a_653_ = lean_ctor_get(v___x_652_, 0);
lean_inc(v_a_653_);
lean_dec_ref_known(v___x_652_, 1);
v___x_654_ = l_Lean_mkAppN(v___x_649_, v_a_653_);
lean_dec(v_a_653_);
lean_inc_ref(v_heq_635_);
v___x_655_ = l_Lean_Meta_mkEqSymm(v_heq_635_, v___y_636_, v___y_637_, v___y_638_, v___y_639_);
if (lean_obj_tag(v___x_655_) == 0)
{
lean_object* v_a_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_a_656_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_a_656_);
lean_dec_ref_known(v___x_655_, 1);
v___x_657_ = l_Lean_Expr_app___override(v___x_654_, v_a_656_);
v___x_658_ = lean_mk_empty_array_with_capacity(v___x_634_);
lean_inc_ref(v___x_658_);
v___x_659_ = lean_array_push(v___x_658_, v_motive_615_);
v___x_660_ = l_Array_append___redArg(v_params_624_, v___x_659_);
lean_dec_ref(v___x_659_);
v___x_661_ = l_Array_append___redArg(v___x_660_, v_ism1_618_);
v___x_662_ = l_Array_append___redArg(v___x_661_, v_ism2_629_);
lean_dec_ref(v_ism2_629_);
v___x_663_ = lean_array_push(v___x_658_, v_heq_635_);
v___x_664_ = l_Array_append___redArg(v___x_662_, v___x_663_);
lean_dec_ref(v___x_663_);
v___x_665_ = l_Array_append___redArg(v___x_664_, v_alts_627_);
lean_dec_ref(v_alts_627_);
v___x_666_ = l_Lean_Meta_mkLambdaFVars(v___x_665_, v___x_657_, v___x_619_, v___x_620_, v___x_619_, v___x_620_, v___x_621_, v___y_636_, v___y_637_, v___y_638_, v___y_639_);
lean_dec_ref(v___x_665_);
return v___x_666_;
}
else
{
lean_dec_ref(v___x_654_);
lean_dec_ref(v_heq_635_);
lean_dec_ref(v_ism2_629_);
lean_dec_ref(v_alts_627_);
lean_dec_ref(v_params_624_);
lean_dec_ref(v_motive_615_);
return v___x_655_;
}
}
else
{
lean_object* v_a_667_; lean_object* v___x_669_; uint8_t v_isShared_670_; uint8_t v_isSharedCheck_674_; 
lean_dec_ref(v___x_649_);
lean_dec_ref(v_heq_635_);
lean_dec_ref(v_ism2_629_);
lean_dec_ref(v_alts_627_);
lean_dec_ref(v_params_624_);
lean_dec_ref(v_motive_615_);
v_a_667_ = lean_ctor_get(v___x_652_, 0);
v_isSharedCheck_674_ = !lean_is_exclusive(v___x_652_);
if (v_isSharedCheck_674_ == 0)
{
v___x_669_ = v___x_652_;
v_isShared_670_ = v_isSharedCheck_674_;
goto v_resetjp_668_;
}
else
{
lean_inc(v_a_667_);
lean_dec(v___x_652_);
v___x_669_ = lean_box(0);
v_isShared_670_ = v_isSharedCheck_674_;
goto v_resetjp_668_;
}
v_resetjp_668_:
{
lean_object* v___x_672_; 
if (v_isShared_670_ == 0)
{
v___x_672_ = v___x_669_;
goto v_reusejp_671_;
}
else
{
lean_object* v_reuseFailAlloc_673_; 
v_reuseFailAlloc_673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_673_, 0, v_a_667_);
v___x_672_ = v_reuseFailAlloc_673_;
goto v_reusejp_671_;
}
v_reusejp_671_:
{
return v___x_672_;
}
}
}
}
else
{
lean_dec_ref(v_heq_635_);
lean_dec_ref(v___x_633_);
lean_dec(v___x_632_);
lean_dec(v_indName_631_);
lean_dec_ref(v_val_630_);
lean_dec_ref(v_ism2_629_);
lean_dec(v_numParams_628_);
lean_dec_ref(v_alts_627_);
lean_dec(v_tail_626_);
lean_dec_ref(v___x_625_);
lean_dec_ref(v_params_624_);
lean_dec(v___x_623_);
lean_dec(v_name_622_);
lean_dec_ref(v_motive_615_);
return v___x_644_;
}
}
else
{
lean_dec_ref(v_heq_635_);
lean_dec_ref(v___x_633_);
lean_dec(v___x_632_);
lean_dec(v_indName_631_);
lean_dec_ref(v_val_630_);
lean_dec_ref(v_ism2_629_);
lean_dec(v_numParams_628_);
lean_dec_ref(v_alts_627_);
lean_dec(v_tail_626_);
lean_dec_ref(v___x_625_);
lean_dec_ref(v_params_624_);
lean_dec(v___x_623_);
lean_dec(v_name_622_);
lean_dec_ref(v_motive_615_);
return v___x_642_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__0___boxed(lean_object** _args){
lean_object* v_motive_675_ = _args[0];
lean_object* v___x_676_ = _args[1];
lean_object* v_a_677_ = _args[2];
lean_object* v_ism1_678_ = _args[3];
lean_object* v___x_679_ = _args[4];
lean_object* v___x_680_ = _args[5];
lean_object* v___x_681_ = _args[6];
lean_object* v_name_682_ = _args[7];
lean_object* v___x_683_ = _args[8];
lean_object* v_params_684_ = _args[9];
lean_object* v___x_685_ = _args[10];
lean_object* v_tail_686_ = _args[11];
lean_object* v_alts_687_ = _args[12];
lean_object* v_numParams_688_ = _args[13];
lean_object* v_ism2_689_ = _args[14];
lean_object* v_val_690_ = _args[15];
lean_object* v_indName_691_ = _args[16];
lean_object* v___x_692_ = _args[17];
lean_object* v___x_693_ = _args[18];
lean_object* v___x_694_ = _args[19];
lean_object* v_heq_695_ = _args[20];
lean_object* v___y_696_ = _args[21];
lean_object* v___y_697_ = _args[22];
lean_object* v___y_698_ = _args[23];
lean_object* v___y_699_ = _args[24];
lean_object* v___y_700_ = _args[25];
_start:
{
uint8_t v___x_22341__boxed_701_; uint8_t v___x_22342__boxed_702_; uint8_t v___x_22343__boxed_703_; lean_object* v_res_704_; 
v___x_22341__boxed_701_ = lean_unbox(v___x_679_);
v___x_22342__boxed_702_ = lean_unbox(v___x_680_);
v___x_22343__boxed_703_ = lean_unbox(v___x_681_);
v_res_704_ = l_Lean_mkCasesOnSameCtorHet___lam__0(v_motive_675_, v___x_676_, v_a_677_, v_ism1_678_, v___x_22341__boxed_701_, v___x_22342__boxed_702_, v___x_22343__boxed_703_, v_name_682_, v___x_683_, v_params_684_, v___x_685_, v_tail_686_, v_alts_687_, v_numParams_688_, v_ism2_689_, v_val_690_, v_indName_691_, v___x_692_, v___x_693_, v___x_694_, v_heq_695_, v___y_696_, v___y_697_, v___y_698_, v___y_699_);
lean_dec(v___y_699_);
lean_dec_ref(v___y_698_);
lean_dec(v___y_697_);
lean_dec_ref(v___y_696_);
lean_dec(v___x_694_);
lean_dec_ref(v_ism1_678_);
lean_dec_ref(v___x_676_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1(lean_object* v_indName_705_, lean_object* v_tail_706_, lean_object* v_params_707_, lean_object* v_ism1_708_, lean_object* v_ism2_709_, lean_object* v_motive_710_, lean_object* v___x_711_, uint8_t v___x_712_, uint8_t v___x_713_, uint8_t v___x_714_, lean_object* v_name_715_, lean_object* v___x_716_, lean_object* v___x_717_, lean_object* v_numParams_718_, lean_object* v_val_719_, lean_object* v___x_720_, lean_object* v___x_721_, lean_object* v_alts_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_){
_start:
{
lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; 
lean_inc(v_indName_705_);
v___x_728_ = l_Lean_mkCtorIdxName(v_indName_705_);
lean_inc(v_tail_706_);
v___x_729_ = l_Lean_mkConst(v___x_728_, v_tail_706_);
lean_inc_ref_n(v_params_707_, 2);
v___x_730_ = l_Array_append___redArg(v_params_707_, v_ism1_708_);
lean_inc_ref(v___x_729_);
v___x_731_ = l_Lean_mkAppN(v___x_729_, v___x_730_);
lean_dec_ref(v___x_730_);
v___x_732_ = l_Array_append___redArg(v_params_707_, v_ism2_709_);
v___x_733_ = l_Lean_mkAppN(v___x_729_, v___x_732_);
lean_dec_ref(v___x_732_);
lean_inc_ref(v___x_733_);
lean_inc_ref(v___x_731_);
v___x_734_ = l_Lean_Meta_mkEq(v___x_731_, v___x_733_, v___y_723_, v___y_724_, v___y_725_, v___y_726_);
if (lean_obj_tag(v___x_734_) == 0)
{
lean_object* v_a_735_; lean_object* v___x_736_; 
v_a_735_ = lean_ctor_get(v___x_734_, 0);
lean_inc(v_a_735_);
lean_dec_ref_known(v___x_734_, 1);
lean_inc_ref(v___x_733_);
v___x_736_ = l_Lean_Meta_mkEq(v___x_733_, v___x_731_, v___y_723_, v___y_724_, v___y_725_, v___y_726_);
if (lean_obj_tag(v___x_736_) == 0)
{
lean_object* v_a_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___f_741_; lean_object* v___x_742_; lean_object* v___x_743_; 
v_a_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_a_737_);
lean_dec_ref_known(v___x_736_, 1);
v___x_738_ = lean_box(v___x_712_);
v___x_739_ = lean_box(v___x_713_);
v___x_740_ = lean_box(v___x_714_);
v___f_741_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__0___boxed), 26, 20);
lean_closure_set(v___f_741_, 0, v_motive_710_);
lean_closure_set(v___f_741_, 1, v___x_711_);
lean_closure_set(v___f_741_, 2, v_a_737_);
lean_closure_set(v___f_741_, 3, v_ism1_708_);
lean_closure_set(v___f_741_, 4, v___x_738_);
lean_closure_set(v___f_741_, 5, v___x_739_);
lean_closure_set(v___f_741_, 6, v___x_740_);
lean_closure_set(v___f_741_, 7, v_name_715_);
lean_closure_set(v___f_741_, 8, v___x_716_);
lean_closure_set(v___f_741_, 9, v_params_707_);
lean_closure_set(v___f_741_, 10, v___x_717_);
lean_closure_set(v___f_741_, 11, v_tail_706_);
lean_closure_set(v___f_741_, 12, v_alts_722_);
lean_closure_set(v___f_741_, 13, v_numParams_718_);
lean_closure_set(v___f_741_, 14, v_ism2_709_);
lean_closure_set(v___f_741_, 15, v_val_719_);
lean_closure_set(v___f_741_, 16, v_indName_705_);
lean_closure_set(v___f_741_, 17, v___x_720_);
lean_closure_set(v___f_741_, 18, v___x_733_);
lean_closure_set(v___f_741_, 19, v___x_721_);
v___x_742_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v___x_743_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_742_, v_a_735_, v___f_741_, v___y_723_, v___y_724_, v___y_725_, v___y_726_);
return v___x_743_;
}
else
{
lean_dec(v_a_735_);
lean_dec_ref(v___x_733_);
lean_dec_ref(v_alts_722_);
lean_dec(v___x_721_);
lean_dec(v___x_720_);
lean_dec_ref(v_val_719_);
lean_dec(v_numParams_718_);
lean_dec_ref(v___x_717_);
lean_dec(v___x_716_);
lean_dec(v_name_715_);
lean_dec_ref(v___x_711_);
lean_dec_ref(v_motive_710_);
lean_dec_ref(v_ism2_709_);
lean_dec_ref(v_ism1_708_);
lean_dec_ref(v_params_707_);
lean_dec(v_tail_706_);
lean_dec(v_indName_705_);
return v___x_736_;
}
}
else
{
lean_dec_ref(v___x_733_);
lean_dec_ref(v___x_731_);
lean_dec_ref(v_alts_722_);
lean_dec(v___x_721_);
lean_dec(v___x_720_);
lean_dec_ref(v_val_719_);
lean_dec(v_numParams_718_);
lean_dec_ref(v___x_717_);
lean_dec(v___x_716_);
lean_dec(v_name_715_);
lean_dec_ref(v___x_711_);
lean_dec_ref(v_motive_710_);
lean_dec_ref(v_ism2_709_);
lean_dec_ref(v_ism1_708_);
lean_dec_ref(v_params_707_);
lean_dec(v_tail_706_);
lean_dec(v_indName_705_);
return v___x_734_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__1___boxed(lean_object** _args){
lean_object* v_indName_744_ = _args[0];
lean_object* v_tail_745_ = _args[1];
lean_object* v_params_746_ = _args[2];
lean_object* v_ism1_747_ = _args[3];
lean_object* v_ism2_748_ = _args[4];
lean_object* v_motive_749_ = _args[5];
lean_object* v___x_750_ = _args[6];
lean_object* v___x_751_ = _args[7];
lean_object* v___x_752_ = _args[8];
lean_object* v___x_753_ = _args[9];
lean_object* v_name_754_ = _args[10];
lean_object* v___x_755_ = _args[11];
lean_object* v___x_756_ = _args[12];
lean_object* v_numParams_757_ = _args[13];
lean_object* v_val_758_ = _args[14];
lean_object* v___x_759_ = _args[15];
lean_object* v___x_760_ = _args[16];
lean_object* v_alts_761_ = _args[17];
lean_object* v___y_762_ = _args[18];
lean_object* v___y_763_ = _args[19];
lean_object* v___y_764_ = _args[20];
lean_object* v___y_765_ = _args[21];
lean_object* v___y_766_ = _args[22];
_start:
{
uint8_t v___x_22464__boxed_767_; uint8_t v___x_22465__boxed_768_; uint8_t v___x_22466__boxed_769_; lean_object* v_res_770_; 
v___x_22464__boxed_767_ = lean_unbox(v___x_751_);
v___x_22465__boxed_768_ = lean_unbox(v___x_752_);
v___x_22466__boxed_769_ = lean_unbox(v___x_753_);
v_res_770_ = l_Lean_mkCasesOnSameCtorHet___lam__1(v_indName_744_, v_tail_745_, v_params_746_, v_ism1_747_, v_ism2_748_, v_motive_749_, v___x_750_, v___x_22464__boxed_767_, v___x_22465__boxed_768_, v___x_22466__boxed_769_, v_name_754_, v___x_755_, v___x_756_, v_numParams_757_, v_val_758_, v___x_759_, v___x_760_, v_alts_761_, v___y_762_, v___y_763_, v___y_764_, v___y_765_);
lean_dec(v___y_765_);
lean_dec_ref(v___y_764_);
lean_dec(v___y_763_);
lean_dec_ref(v___y_762_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(lean_object* v_snd_771_, lean_object* v_x_772_, lean_object* v___y_773_, lean_object* v___y_774_, lean_object* v___y_775_, lean_object* v___y_776_){
_start:
{
lean_object* v___x_778_; 
v___x_778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_778_, 0, v_snd_771_);
return v___x_778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed(lean_object* v_snd_779_, lean_object* v_x_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_, lean_object* v___y_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0(v_snd_779_, v_x_780_, v___y_781_, v___y_782_, v___y_783_, v___y_784_);
lean_dec(v___y_784_);
lean_dec_ref(v___y_783_);
lean_dec(v___y_782_);
lean_dec_ref(v___y_781_);
lean_dec_ref(v_x_780_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(size_t v_sz_787_, size_t v_i_788_, lean_object* v_bs_789_){
_start:
{
uint8_t v___x_790_; 
v___x_790_ = lean_usize_dec_lt(v_i_788_, v_sz_787_);
if (v___x_790_ == 0)
{
return v_bs_789_;
}
else
{
lean_object* v_v_791_; lean_object* v_fst_792_; lean_object* v_snd_793_; lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_807_; 
v_v_791_ = lean_array_uget(v_bs_789_, v_i_788_);
v_fst_792_ = lean_ctor_get(v_v_791_, 0);
v_snd_793_ = lean_ctor_get(v_v_791_, 1);
v_isSharedCheck_807_ = !lean_is_exclusive(v_v_791_);
if (v_isSharedCheck_807_ == 0)
{
v___x_795_ = v_v_791_;
v_isShared_796_ = v_isSharedCheck_807_;
goto v_resetjp_794_;
}
else
{
lean_inc(v_snd_793_);
lean_inc(v_fst_792_);
lean_dec(v_v_791_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_807_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v___x_797_; lean_object* v_bs_x27_798_; lean_object* v___f_799_; lean_object* v___x_801_; 
v___x_797_ = lean_unsigned_to_nat(0u);
v_bs_x27_798_ = lean_array_uset(v_bs_789_, v_i_788_, v___x_797_);
v___f_799_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___lam__0___boxed), 7, 1);
lean_closure_set(v___f_799_, 0, v_snd_793_);
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 1, v___f_799_);
v___x_801_ = v___x_795_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_fst_792_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v___f_799_);
v___x_801_ = v_reuseFailAlloc_806_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
size_t v___x_802_; size_t v___x_803_; lean_object* v___x_804_; 
v___x_802_ = ((size_t)1ULL);
v___x_803_ = lean_usize_add(v_i_788_, v___x_802_);
v___x_804_ = lean_array_uset(v_bs_x27_798_, v_i_788_, v___x_801_);
v_i_788_ = v___x_803_;
v_bs_789_ = v___x_804_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8___boxed(lean_object* v_sz_808_, lean_object* v_i_809_, lean_object* v_bs_810_){
_start:
{
size_t v_sz_boxed_811_; size_t v_i_boxed_812_; lean_object* v_res_813_; 
v_sz_boxed_811_ = lean_unbox_usize(v_sz_808_);
lean_dec(v_sz_808_);
v_i_boxed_812_ = lean_unbox_usize(v_i_809_);
lean_dec(v_i_809_);
v_res_813_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_boxed_811_, v_i_boxed_812_, v_bs_810_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0(lean_object* v___x_814_, lean_object* v___x_815_, lean_object* v_a_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_){
_start:
{
lean_object* v___x_21576__overap_822_; lean_object* v___x_823_; 
v___x_21576__overap_822_ = l_instInhabitedOfMonad___redArg(v___x_814_, v___x_815_);
lean_inc(v___y_820_);
lean_inc_ref(v___y_819_);
lean_inc(v___y_818_);
lean_inc_ref(v___y_817_);
v___x_823_ = lean_apply_5(v___x_21576__overap_822_, v___y_817_, v___y_818_, v___y_819_, v___y_820_, lean_box(0));
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0___boxed(lean_object* v___x_824_, lean_object* v___x_825_, lean_object* v_a_826_, lean_object* v___y_827_, lean_object* v___y_828_, lean_object* v___y_829_, lean_object* v___y_830_, lean_object* v___y_831_){
_start:
{
lean_object* v_res_832_; 
v_res_832_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0(v___x_824_, v___x_825_, v_a_826_, v___y_827_, v___y_828_, v___y_829_, v___y_830_);
lean_dec(v___y_830_);
lean_dec_ref(v___y_829_);
lean_dec(v___y_828_);
lean_dec_ref(v___y_827_);
lean_dec_ref(v_a_826_);
return v_res_832_;
}
}
static lean_object* _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0(void){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_instMonadEIO___redArg();
return v___x_833_;
}
}
static lean_object* _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1(void){
_start:
{
lean_object* v___x_834_; lean_object* v___x_835_; 
v___x_834_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__0);
v___x_835_ = l_StateRefT_x27_instMonad___redArg(v___x_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1___boxed(lean_object* v_acc_840_, lean_object* v_declInfos_841_, lean_object* v_k_842_, lean_object* v_kind_843_, lean_object* v_x_844_, lean_object* v___y_845_, lean_object* v___y_846_, lean_object* v___y_847_, lean_object* v___y_848_, lean_object* v___y_849_){
_start:
{
uint8_t v_kind_boxed_850_; lean_object* v_res_851_; 
v_kind_boxed_850_ = lean_unbox(v_kind_843_);
v_res_851_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1(v_acc_840_, v_declInfos_841_, v_k_842_, v_kind_boxed_850_, v_x_844_, v___y_845_, v___y_846_, v___y_847_, v___y_848_);
lean_dec(v___y_848_);
lean_dec_ref(v___y_847_);
lean_dec(v___y_846_);
lean_dec_ref(v___y_845_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23(lean_object* v_declInfos_852_, lean_object* v_k_853_, uint8_t v_kind_854_, lean_object* v_acc_855_, lean_object* v___y_856_, lean_object* v___y_857_, lean_object* v___y_858_, lean_object* v___y_859_){
_start:
{
lean_object* v___x_861_; lean_object* v_toApplicative_862_; lean_object* v_toFunctor_863_; lean_object* v_toSeq_864_; lean_object* v_toSeqLeft_865_; lean_object* v_toSeqRight_866_; lean_object* v___f_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_object* v___f_870_; lean_object* v___x_871_; lean_object* v___f_872_; lean_object* v___f_873_; lean_object* v___f_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v_toApplicative_878_; lean_object* v___x_880_; uint8_t v_isShared_881_; uint8_t v_isSharedCheck_939_; 
v___x_861_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1);
v_toApplicative_862_ = lean_ctor_get(v___x_861_, 0);
v_toFunctor_863_ = lean_ctor_get(v_toApplicative_862_, 0);
v_toSeq_864_ = lean_ctor_get(v_toApplicative_862_, 2);
v_toSeqLeft_865_ = lean_ctor_get(v_toApplicative_862_, 3);
v_toSeqRight_866_ = lean_ctor_get(v_toApplicative_862_, 4);
v___f_867_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__2));
v___f_868_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__3));
lean_inc_ref_n(v_toFunctor_863_, 2);
v___f_869_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_869_, 0, v_toFunctor_863_);
v___f_870_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_870_, 0, v_toFunctor_863_);
v___x_871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_871_, 0, v___f_869_);
lean_ctor_set(v___x_871_, 1, v___f_870_);
lean_inc(v_toSeqRight_866_);
v___f_872_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_872_, 0, v_toSeqRight_866_);
lean_inc(v_toSeqLeft_865_);
v___f_873_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_873_, 0, v_toSeqLeft_865_);
lean_inc(v_toSeq_864_);
v___f_874_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_874_, 0, v_toSeq_864_);
v___x_875_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_875_, 0, v___x_871_);
lean_ctor_set(v___x_875_, 1, v___f_867_);
lean_ctor_set(v___x_875_, 2, v___f_874_);
lean_ctor_set(v___x_875_, 3, v___f_873_);
lean_ctor_set(v___x_875_, 4, v___f_872_);
v___x_876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_876_, 0, v___x_875_);
lean_ctor_set(v___x_876_, 1, v___f_868_);
v___x_877_ = l_StateRefT_x27_instMonad___redArg(v___x_876_);
v_toApplicative_878_ = lean_ctor_get(v___x_877_, 0);
v_isSharedCheck_939_ = !lean_is_exclusive(v___x_877_);
if (v_isSharedCheck_939_ == 0)
{
lean_object* v_unused_940_; 
v_unused_940_ = lean_ctor_get(v___x_877_, 1);
lean_dec(v_unused_940_);
v___x_880_ = v___x_877_;
v_isShared_881_ = v_isSharedCheck_939_;
goto v_resetjp_879_;
}
else
{
lean_inc(v_toApplicative_878_);
lean_dec(v___x_877_);
v___x_880_ = lean_box(0);
v_isShared_881_ = v_isSharedCheck_939_;
goto v_resetjp_879_;
}
v_resetjp_879_:
{
lean_object* v_toFunctor_882_; lean_object* v_toSeq_883_; lean_object* v_toSeqLeft_884_; lean_object* v_toSeqRight_885_; lean_object* v___x_887_; uint8_t v_isShared_888_; uint8_t v_isSharedCheck_937_; 
v_toFunctor_882_ = lean_ctor_get(v_toApplicative_878_, 0);
v_toSeq_883_ = lean_ctor_get(v_toApplicative_878_, 2);
v_toSeqLeft_884_ = lean_ctor_get(v_toApplicative_878_, 3);
v_toSeqRight_885_ = lean_ctor_get(v_toApplicative_878_, 4);
v_isSharedCheck_937_ = !lean_is_exclusive(v_toApplicative_878_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; 
v_unused_938_ = lean_ctor_get(v_toApplicative_878_, 1);
lean_dec(v_unused_938_);
v___x_887_ = v_toApplicative_878_;
v_isShared_888_ = v_isSharedCheck_937_;
goto v_resetjp_886_;
}
else
{
lean_inc(v_toSeqRight_885_);
lean_inc(v_toSeqLeft_884_);
lean_inc(v_toSeq_883_);
lean_inc(v_toFunctor_882_);
lean_dec(v_toApplicative_878_);
v___x_887_ = lean_box(0);
v_isShared_888_ = v_isSharedCheck_937_;
goto v_resetjp_886_;
}
v_resetjp_886_:
{
lean_object* v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___x_893_; lean_object* v___f_894_; lean_object* v___f_895_; lean_object* v___f_896_; lean_object* v___x_898_; 
v___f_889_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__4));
v___f_890_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__5));
lean_inc_ref(v_toFunctor_882_);
v___f_891_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_891_, 0, v_toFunctor_882_);
v___f_892_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_892_, 0, v_toFunctor_882_);
v___x_893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_893_, 0, v___f_891_);
lean_ctor_set(v___x_893_, 1, v___f_892_);
v___f_894_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_894_, 0, v_toSeqRight_885_);
v___f_895_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_895_, 0, v_toSeqLeft_884_);
v___f_896_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_896_, 0, v_toSeq_883_);
if (v_isShared_888_ == 0)
{
lean_ctor_set(v___x_887_, 4, v___f_894_);
lean_ctor_set(v___x_887_, 3, v___f_895_);
lean_ctor_set(v___x_887_, 2, v___f_896_);
lean_ctor_set(v___x_887_, 1, v___f_889_);
lean_ctor_set(v___x_887_, 0, v___x_893_);
v___x_898_ = v___x_887_;
goto v_reusejp_897_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v___x_893_);
lean_ctor_set(v_reuseFailAlloc_936_, 1, v___f_889_);
lean_ctor_set(v_reuseFailAlloc_936_, 2, v___f_896_);
lean_ctor_set(v_reuseFailAlloc_936_, 3, v___f_895_);
lean_ctor_set(v_reuseFailAlloc_936_, 4, v___f_894_);
v___x_898_ = v_reuseFailAlloc_936_;
goto v_reusejp_897_;
}
v_reusejp_897_:
{
lean_object* v___x_900_; 
if (v_isShared_881_ == 0)
{
lean_ctor_set(v___x_880_, 1, v___f_890_);
lean_ctor_set(v___x_880_, 0, v___x_898_);
v___x_900_ = v___x_880_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v___x_898_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v___f_890_);
v___x_900_ = v_reuseFailAlloc_935_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
lean_object* v___x_901_; lean_object* v___x_902_; uint8_t v___x_903_; 
v___x_901_ = lean_array_get_size(v_acc_855_);
v___x_902_ = lean_array_get_size(v_declInfos_852_);
v___x_903_ = lean_nat_dec_lt(v___x_901_, v___x_902_);
if (v___x_903_ == 0)
{
if (v___x_903_ == 0)
{
lean_object* v___x_904_; 
lean_dec_ref(v___x_900_);
lean_dec_ref(v_declInfos_852_);
lean_inc(v___y_859_);
lean_inc_ref(v___y_858_);
lean_inc(v___y_857_);
lean_inc_ref(v___y_856_);
v___x_904_ = lean_apply_6(v_k_853_, v_acc_855_, v___y_856_, v___y_857_, v___y_858_, v___y_859_, lean_box(0));
return v___x_904_;
}
else
{
lean_object* v___x_905_; uint8_t v___x_906_; lean_object* v___x_907_; lean_object* v___f_908_; lean_object* v___f_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v_snd_914_; lean_object* v_fst_915_; lean_object* v_fst_916_; lean_object* v_snd_917_; lean_object* v___x_918_; lean_object* v___f_919_; lean_object* v___x_920_; 
v___x_905_ = lean_box(0);
v___x_906_ = 0;
v___x_907_ = l_Lean_instInhabitedExpr;
v___f_908_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0___boxed), 8, 2);
lean_closure_set(v___f_908_, 0, v___x_900_);
lean_closure_set(v___f_908_, 1, v___x_907_);
v___f_909_ = lean_alloc_closure((void*)(l_Pi_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_909_, 0, v___f_908_);
v___x_910_ = lean_box(v___x_906_);
v___x_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_911_, 0, v___x_910_);
lean_ctor_set(v___x_911_, 1, v___f_909_);
v___x_912_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_912_, 0, v___x_905_);
lean_ctor_set(v___x_912_, 1, v___x_911_);
v___x_913_ = lean_array_get(v___x_912_, v_declInfos_852_, v___x_901_);
lean_dec_ref_known(v___x_912_, 2);
v_snd_914_ = lean_ctor_get(v___x_913_, 1);
lean_inc(v_snd_914_);
v_fst_915_ = lean_ctor_get(v___x_913_, 0);
lean_inc(v_fst_915_);
lean_dec(v___x_913_);
v_fst_916_ = lean_ctor_get(v_snd_914_, 0);
lean_inc(v_fst_916_);
v_snd_917_ = lean_ctor_get(v_snd_914_, 1);
lean_inc(v_snd_917_);
lean_dec(v_snd_914_);
v___x_918_ = lean_box(v_kind_854_);
lean_inc_ref(v_acc_855_);
v___f_919_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1___boxed), 10, 4);
lean_closure_set(v___f_919_, 0, v_acc_855_);
lean_closure_set(v___f_919_, 1, v_declInfos_852_);
lean_closure_set(v___f_919_, 2, v_k_853_);
lean_closure_set(v___f_919_, 3, v___x_918_);
lean_inc(v___y_859_);
lean_inc_ref(v___y_858_);
lean_inc(v___y_857_);
lean_inc_ref(v___y_856_);
v___x_920_ = lean_apply_6(v_snd_917_, v_acc_855_, v___y_856_, v___y_857_, v___y_858_, v___y_859_, lean_box(0));
if (lean_obj_tag(v___x_920_) == 0)
{
lean_object* v_a_921_; uint8_t v___x_922_; lean_object* v___x_923_; 
v_a_921_ = lean_ctor_get(v___x_920_, 0);
lean_inc(v_a_921_);
lean_dec_ref_known(v___x_920_, 1);
v___x_922_ = lean_unbox(v_fst_916_);
lean_dec(v_fst_916_);
v___x_923_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_915_, v___x_922_, v_a_921_, v___f_919_, v_kind_854_, v___y_856_, v___y_857_, v___y_858_, v___y_859_);
return v___x_923_;
}
else
{
lean_dec_ref(v___f_919_);
lean_dec(v_fst_916_);
lean_dec(v_fst_915_);
return v___x_920_;
}
}
}
else
{
lean_object* v___x_924_; lean_object* v_snd_925_; lean_object* v_fst_926_; lean_object* v_fst_927_; lean_object* v_snd_928_; lean_object* v___x_929_; lean_object* v___f_930_; lean_object* v___x_931_; 
lean_dec_ref(v___x_900_);
v___x_924_ = lean_array_fget_borrowed(v_declInfos_852_, v___x_901_);
v_snd_925_ = lean_ctor_get(v___x_924_, 1);
v_fst_926_ = lean_ctor_get(v___x_924_, 0);
lean_inc(v_fst_926_);
v_fst_927_ = lean_ctor_get(v_snd_925_, 0);
lean_inc(v_fst_927_);
v_snd_928_ = lean_ctor_get(v_snd_925_, 1);
lean_inc(v_snd_928_);
v___x_929_ = lean_box(v_kind_854_);
lean_inc_ref(v_acc_855_);
v___f_930_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1___boxed), 10, 4);
lean_closure_set(v___f_930_, 0, v_acc_855_);
lean_closure_set(v___f_930_, 1, v_declInfos_852_);
lean_closure_set(v___f_930_, 2, v_k_853_);
lean_closure_set(v___f_930_, 3, v___x_929_);
lean_inc(v___y_859_);
lean_inc_ref(v___y_858_);
lean_inc(v___y_857_);
lean_inc_ref(v___y_856_);
v___x_931_ = lean_apply_6(v_snd_928_, v_acc_855_, v___y_856_, v___y_857_, v___y_858_, v___y_859_, lean_box(0));
if (lean_obj_tag(v___x_931_) == 0)
{
lean_object* v_a_932_; uint8_t v___x_933_; lean_object* v___x_934_; 
v_a_932_ = lean_ctor_get(v___x_931_, 0);
lean_inc(v_a_932_);
lean_dec_ref_known(v___x_931_, 1);
v___x_933_ = lean_unbox(v_fst_927_);
lean_dec(v_fst_927_);
v___x_934_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_926_, v___x_933_, v_a_932_, v___f_930_, v_kind_854_, v___y_856_, v___y_857_, v___y_858_, v___y_859_);
return v___x_934_;
}
else
{
lean_dec_ref(v___f_930_);
lean_dec(v_fst_927_);
lean_dec(v_fst_926_);
return v___x_931_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__1(lean_object* v_acc_941_, lean_object* v_declInfos_942_, lean_object* v_k_943_, uint8_t v_kind_944_, lean_object* v_x_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_){
_start:
{
lean_object* v___x_951_; lean_object* v___x_952_; 
v___x_951_ = lean_array_push(v_acc_941_, v_x_945_);
v___x_952_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23(v_declInfos_942_, v_k_943_, v_kind_944_, v___x_951_, v___y_946_, v___y_947_, v___y_948_, v___y_949_);
return v___x_952_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___boxed(lean_object* v_declInfos_953_, lean_object* v_k_954_, lean_object* v_kind_955_, lean_object* v_acc_956_, lean_object* v___y_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_){
_start:
{
uint8_t v_kind_boxed_962_; lean_object* v_res_963_; 
v_kind_boxed_962_ = lean_unbox(v_kind_955_);
v_res_963_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23(v_declInfos_953_, v_k_954_, v_kind_boxed_962_, v_acc_956_, v___y_957_, v___y_958_, v___y_959_, v___y_960_);
lean_dec(v___y_960_);
lean_dec_ref(v___y_959_);
lean_dec(v___y_958_);
lean_dec_ref(v___y_957_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(lean_object* v_declInfos_966_, lean_object* v_k_967_, uint8_t v_kind_968_, lean_object* v___y_969_, lean_object* v___y_970_, lean_object* v___y_971_, lean_object* v___y_972_){
_start:
{
lean_object* v___x_974_; lean_object* v___x_975_; 
v___x_974_ = ((lean_object*)(l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___closed__0));
v___x_975_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23(v_declInfos_966_, v_k_967_, v_kind_968_, v___x_974_, v___y_969_, v___y_970_, v___y_971_, v___y_972_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___boxed(lean_object* v_declInfos_976_, lean_object* v_k_977_, lean_object* v_kind_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_){
_start:
{
uint8_t v_kind_boxed_984_; lean_object* v_res_985_; 
v_kind_boxed_984_ = lean_unbox(v_kind_978_);
v_res_985_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(v_declInfos_976_, v_k_977_, v_kind_boxed_984_, v___y_979_, v___y_980_, v___y_981_, v___y_982_);
lean_dec(v___y_982_);
lean_dec_ref(v___y_981_);
lean_dec(v___y_980_);
lean_dec_ref(v___y_979_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15(size_t v_sz_986_, size_t v_i_987_, lean_object* v_bs_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = lean_usize_dec_lt(v_i_987_, v_sz_986_);
if (v___x_989_ == 0)
{
return v_bs_988_;
}
else
{
lean_object* v_v_990_; lean_object* v_fst_991_; lean_object* v_snd_992_; lean_object* v___x_994_; uint8_t v_isShared_995_; uint8_t v_isSharedCheck_1008_; 
v_v_990_ = lean_array_uget(v_bs_988_, v_i_987_);
v_fst_991_ = lean_ctor_get(v_v_990_, 0);
v_snd_992_ = lean_ctor_get(v_v_990_, 1);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_v_990_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_994_ = v_v_990_;
v_isShared_995_ = v_isSharedCheck_1008_;
goto v_resetjp_993_;
}
else
{
lean_inc(v_snd_992_);
lean_inc(v_fst_991_);
lean_dec(v_v_990_);
v___x_994_ = lean_box(0);
v_isShared_995_ = v_isSharedCheck_1008_;
goto v_resetjp_993_;
}
v_resetjp_993_:
{
lean_object* v___x_996_; lean_object* v_bs_x27_997_; uint8_t v___x_998_; lean_object* v___x_999_; lean_object* v___x_1001_; 
v___x_996_ = lean_unsigned_to_nat(0u);
v_bs_x27_997_ = lean_array_uset(v_bs_988_, v_i_987_, v___x_996_);
v___x_998_ = 0;
v___x_999_ = lean_box(v___x_998_);
if (v_isShared_995_ == 0)
{
lean_ctor_set(v___x_994_, 0, v___x_999_);
v___x_1001_ = v___x_994_;
goto v_reusejp_1000_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_snd_992_);
v___x_1001_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1000_;
}
v_reusejp_1000_:
{
lean_object* v___x_1002_; size_t v___x_1003_; size_t v___x_1004_; lean_object* v___x_1005_; 
v___x_1002_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1002_, 0, v_fst_991_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
v___x_1003_ = ((size_t)1ULL);
v___x_1004_ = lean_usize_add(v_i_987_, v___x_1003_);
v___x_1005_ = lean_array_uset(v_bs_x27_997_, v_i_987_, v___x_1002_);
v_i_987_ = v___x_1004_;
v_bs_988_ = v___x_1005_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15___boxed(lean_object* v_sz_1009_, lean_object* v_i_1010_, lean_object* v_bs_1011_){
_start:
{
size_t v_sz_boxed_1012_; size_t v_i_boxed_1013_; lean_object* v_res_1014_; 
v_sz_boxed_1012_ = lean_unbox_usize(v_sz_1009_);
lean_dec(v_sz_1009_);
v_i_boxed_1013_ = lean_unbox_usize(v_i_1010_);
lean_dec(v_i_1010_);
v_res_1014_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15(v_sz_boxed_1012_, v_i_boxed_1013_, v_bs_1011_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(lean_object* v_declInfos_1015_, lean_object* v_k_1016_, uint8_t v_kind_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_){
_start:
{
size_t v_sz_1023_; size_t v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
v_sz_1023_ = lean_array_size(v_declInfos_1015_);
v___x_1024_ = ((size_t)0ULL);
v___x_1025_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15(v_sz_1023_, v___x_1024_, v_declInfos_1015_);
v___x_1026_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16(v___x_1025_, v_k_1016_, v_kind_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9___boxed(lean_object* v_declInfos_1027_, lean_object* v_k_1028_, lean_object* v_kind_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_){
_start:
{
uint8_t v_kind_boxed_1035_; lean_object* v_res_1036_; 
v_kind_boxed_1035_ = lean_unbox(v_kind_1029_);
v_res_1036_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(v_declInfos_1027_, v_k_1028_, v_kind_boxed_1035_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_);
lean_dec(v___y_1033_);
lean_dec_ref(v___y_1032_);
lean_dec(v___y_1031_);
lean_dec_ref(v___y_1030_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(lean_object* v_declInfos_1037_, lean_object* v_k_1038_, uint8_t v_kind_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_){
_start:
{
size_t v_sz_1045_; size_t v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; 
v_sz_1045_ = lean_array_size(v_declInfos_1037_);
v___x_1046_ = ((size_t)0ULL);
v___x_1047_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_1045_, v___x_1046_, v_declInfos_1037_);
v___x_1048_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9(v___x_1047_, v_k_1038_, v_kind_1039_, v___y_1040_, v___y_1041_, v___y_1042_, v___y_1043_);
return v___x_1048_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7___boxed(lean_object* v_declInfos_1049_, lean_object* v_k_1050_, lean_object* v_kind_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_){
_start:
{
uint8_t v_kind_boxed_1057_; lean_object* v_res_1058_; 
v_kind_boxed_1057_ = lean_unbox(v_kind_1051_);
v_res_1058_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(v_declInfos_1049_, v_k_1050_, v_kind_boxed_1057_, v___y_1052_, v___y_1053_, v___y_1054_, v___y_1055_);
lean_dec(v___y_1055_);
lean_dec_ref(v___y_1054_);
lean_dec(v___y_1053_);
lean_dec_ref(v___y_1052_);
return v_res_1058_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(lean_object* v___x_1060_, lean_object* v_dummy_1061_, lean_object* v___x_1062_, lean_object* v___x_1063_, lean_object* v___x_1064_, lean_object* v_motive_1065_, lean_object* v_zs1_1066_, uint8_t v___x_1067_, uint8_t v___x_1068_, uint8_t v___x_1069_, lean_object* v_v_1070_, lean_object* v___x_1071_, lean_object* v_zs2_1072_, lean_object* v_ctorRet2_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___x_1079_ = l_Lean_mkAppN(v___x_1060_, v_zs2_1072_);
lean_inc(v___y_1077_);
lean_inc_ref(v___y_1076_);
lean_inc(v___y_1075_);
lean_inc_ref(v___y_1074_);
v___x_1080_ = lean_whnf(v_ctorRet2_1073_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_);
if (lean_obj_tag(v___x_1080_) == 0)
{
lean_object* v_a_1081_; lean_object* v_nargs_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v_a_1081_ = lean_ctor_get(v___x_1080_, 0);
lean_inc(v_a_1081_);
lean_dec_ref_known(v___x_1080_, 1);
v_nargs_1082_ = l_Lean_Expr_getAppNumArgs(v_a_1081_);
lean_inc(v_nargs_1082_);
v___x_1083_ = lean_mk_array(v_nargs_1082_, v_dummy_1061_);
v___x_1084_ = lean_nat_sub(v_nargs_1082_, v___x_1062_);
lean_dec(v_nargs_1082_);
v___x_1085_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1081_, v___x_1083_, v___x_1084_);
v___x_1086_ = lean_array_get_size(v___x_1085_);
v___x_1087_ = l_Array_toSubarray___redArg(v___x_1085_, v___x_1063_, v___x_1086_);
v___x_1088_ = l_Subarray_copy___redArg(v___x_1087_);
v___x_1089_ = lean_array_push(v___x_1088_, v___x_1079_);
v___x_1090_ = l_Array_append___redArg(v___x_1064_, v___x_1089_);
lean_dec_ref(v___x_1089_);
v___x_1091_ = l_Lean_mkAppN(v_motive_1065_, v___x_1090_);
lean_dec_ref(v___x_1090_);
v___x_1092_ = l_Array_append___redArg(v_zs1_1066_, v_zs2_1072_);
v___x_1093_ = l_Lean_Meta_mkForallFVars(v___x_1092_, v___x_1091_, v___x_1067_, v___x_1068_, v___x_1068_, v___x_1069_, v___y_1074_, v___y_1075_, v___y_1076_, v___y_1077_);
lean_dec_ref(v___x_1092_);
if (lean_obj_tag(v___x_1093_) == 0)
{
lean_object* v_a_1094_; lean_object* v___x_1096_; uint8_t v_isShared_1097_; uint8_t v_isSharedCheck_1113_; 
v_a_1094_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1113_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1096_ = v___x_1093_;
v_isShared_1097_ = v_isSharedCheck_1113_;
goto v_resetjp_1095_;
}
else
{
lean_inc(v_a_1094_);
lean_dec(v___x_1093_);
v___x_1096_ = lean_box(0);
v_isShared_1097_ = v_isSharedCheck_1113_;
goto v_resetjp_1095_;
}
v_resetjp_1095_:
{
lean_object* v___y_1099_; 
if (lean_obj_tag(v_v_1070_) == 1)
{
lean_object* v_str_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; 
v_str_1104_ = lean_ctor_get(v_v_1070_, 1);
lean_inc_ref(v_str_1104_);
lean_dec_ref_known(v_v_1070_, 2);
v___x_1105_ = lean_box(0);
v___x_1106_ = l_Lean_Name_str___override(v___x_1105_, v_str_1104_);
v___y_1099_ = v___x_1106_;
goto v___jp_1098_;
}
else
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
lean_dec(v_v_1070_);
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0));
v___x_1108_ = lean_nat_add(v___x_1071_, v___x_1062_);
v___x_1109_ = l_Nat_reprFast(v___x_1108_);
v___x_1110_ = lean_string_append(v___x_1107_, v___x_1109_);
lean_dec_ref(v___x_1109_);
v___x_1111_ = lean_box(0);
v___x_1112_ = l_Lean_Name_str___override(v___x_1111_, v___x_1110_);
v___y_1099_ = v___x_1112_;
goto v___jp_1098_;
}
v___jp_1098_:
{
lean_object* v___x_1100_; lean_object* v___x_1102_; 
v___x_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1100_, 0, v___y_1099_);
lean_ctor_set(v___x_1100_, 1, v_a_1094_);
if (v_isShared_1097_ == 0)
{
lean_ctor_set(v___x_1096_, 0, v___x_1100_);
v___x_1102_ = v___x_1096_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v___x_1100_);
v___x_1102_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
return v___x_1102_;
}
}
}
}
else
{
lean_object* v_a_1114_; lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1121_; 
lean_dec(v_v_1070_);
v_a_1114_ = lean_ctor_get(v___x_1093_, 0);
v_isSharedCheck_1121_ = !lean_is_exclusive(v___x_1093_);
if (v_isSharedCheck_1121_ == 0)
{
v___x_1116_ = v___x_1093_;
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
else
{
lean_inc(v_a_1114_);
lean_dec(v___x_1093_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1121_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v___x_1119_; 
if (v_isShared_1117_ == 0)
{
v___x_1119_ = v___x_1116_;
goto v_reusejp_1118_;
}
else
{
lean_object* v_reuseFailAlloc_1120_; 
v_reuseFailAlloc_1120_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1120_, 0, v_a_1114_);
v___x_1119_ = v_reuseFailAlloc_1120_;
goto v_reusejp_1118_;
}
v_reusejp_1118_:
{
return v___x_1119_;
}
}
}
}
else
{
lean_object* v_a_1122_; lean_object* v___x_1124_; uint8_t v_isShared_1125_; uint8_t v_isSharedCheck_1129_; 
lean_dec_ref(v___x_1079_);
lean_dec(v_v_1070_);
lean_dec_ref(v_zs1_1066_);
lean_dec_ref(v_motive_1065_);
lean_dec_ref(v___x_1064_);
lean_dec(v___x_1063_);
lean_dec_ref(v_dummy_1061_);
v_a_1122_ = lean_ctor_get(v___x_1080_, 0);
v_isSharedCheck_1129_ = !lean_is_exclusive(v___x_1080_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1124_ = v___x_1080_;
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
else
{
lean_inc(v_a_1122_);
lean_dec(v___x_1080_);
v___x_1124_ = lean_box(0);
v_isShared_1125_ = v_isSharedCheck_1129_;
goto v_resetjp_1123_;
}
v_resetjp_1123_:
{
lean_object* v___x_1127_; 
if (v_isShared_1125_ == 0)
{
v___x_1127_ = v___x_1124_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v_a_1122_);
v___x_1127_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
return v___x_1127_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed(lean_object** _args){
lean_object* v___x_1130_ = _args[0];
lean_object* v_dummy_1131_ = _args[1];
lean_object* v___x_1132_ = _args[2];
lean_object* v___x_1133_ = _args[3];
lean_object* v___x_1134_ = _args[4];
lean_object* v_motive_1135_ = _args[5];
lean_object* v_zs1_1136_ = _args[6];
lean_object* v___x_1137_ = _args[7];
lean_object* v___x_1138_ = _args[8];
lean_object* v___x_1139_ = _args[9];
lean_object* v_v_1140_ = _args[10];
lean_object* v___x_1141_ = _args[11];
lean_object* v_zs2_1142_ = _args[12];
lean_object* v_ctorRet2_1143_ = _args[13];
lean_object* v___y_1144_ = _args[14];
lean_object* v___y_1145_ = _args[15];
lean_object* v___y_1146_ = _args[16];
lean_object* v___y_1147_ = _args[17];
lean_object* v___y_1148_ = _args[18];
_start:
{
uint8_t v___x_22926__boxed_1149_; uint8_t v___x_22927__boxed_1150_; uint8_t v___x_22928__boxed_1151_; lean_object* v_res_1152_; 
v___x_22926__boxed_1149_ = lean_unbox(v___x_1137_);
v___x_22927__boxed_1150_ = lean_unbox(v___x_1138_);
v___x_22928__boxed_1151_ = lean_unbox(v___x_1139_);
v_res_1152_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0(v___x_1130_, v_dummy_1131_, v___x_1132_, v___x_1133_, v___x_1134_, v_motive_1135_, v_zs1_1136_, v___x_22926__boxed_1149_, v___x_22927__boxed_1150_, v___x_22928__boxed_1151_, v_v_1140_, v___x_1141_, v_zs2_1142_, v_ctorRet2_1143_, v___y_1144_, v___y_1145_, v___y_1146_, v___y_1147_);
lean_dec(v___y_1147_);
lean_dec_ref(v___y_1146_);
lean_dec(v___y_1145_);
lean_dec_ref(v___y_1144_);
lean_dec_ref(v_zs2_1142_);
lean_dec(v___x_1141_);
lean_dec(v___x_1132_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(lean_object* v___x_1153_, lean_object* v___x_1154_, lean_object* v___x_1155_, lean_object* v_motive_1156_, uint8_t v___x_1157_, uint8_t v___x_1158_, uint8_t v___x_1159_, lean_object* v_v_1160_, lean_object* v___x_1161_, lean_object* v_a_1162_, lean_object* v_zs1_1163_, lean_object* v_ctorRet1_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_){
_start:
{
lean_object* v___x_1170_; lean_object* v___x_1171_; 
lean_inc_ref(v___x_1153_);
v___x_1170_ = l_Lean_mkAppN(v___x_1153_, v_zs1_1163_);
lean_inc(v___y_1168_);
lean_inc_ref(v___y_1167_);
lean_inc(v___y_1166_);
lean_inc_ref(v___y_1165_);
v___x_1171_ = lean_whnf(v_ctorRet1_1164_, v___y_1165_, v___y_1166_, v___y_1167_, v___y_1168_);
if (lean_obj_tag(v___x_1171_) == 0)
{
lean_object* v_a_1172_; lean_object* v_dummy_1173_; lean_object* v_nargs_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___f_1185_; lean_object* v___x_1186_; 
v_a_1172_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_a_1172_);
lean_dec_ref_known(v___x_1171_, 1);
v_dummy_1173_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___lam__2___closed__0);
v_nargs_1174_ = l_Lean_Expr_getAppNumArgs(v_a_1172_);
lean_inc(v_nargs_1174_);
v___x_1175_ = lean_mk_array(v_nargs_1174_, v_dummy_1173_);
v___x_1176_ = lean_nat_sub(v_nargs_1174_, v___x_1154_);
lean_dec(v_nargs_1174_);
v___x_1177_ = l___private_Lean_Expr_0__Lean_Expr_getAppArgsAux(v_a_1172_, v___x_1175_, v___x_1176_);
v___x_1178_ = lean_array_get_size(v___x_1177_);
lean_inc(v___x_1155_);
v___x_1179_ = l_Array_toSubarray___redArg(v___x_1177_, v___x_1155_, v___x_1178_);
v___x_1180_ = l_Subarray_copy___redArg(v___x_1179_);
v___x_1181_ = lean_array_push(v___x_1180_, v___x_1170_);
v___x_1182_ = lean_box(v___x_1157_);
v___x_1183_ = lean_box(v___x_1158_);
v___x_1184_ = lean_box(v___x_1159_);
v___f_1185_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___boxed), 19, 12);
lean_closure_set(v___f_1185_, 0, v___x_1153_);
lean_closure_set(v___f_1185_, 1, v_dummy_1173_);
lean_closure_set(v___f_1185_, 2, v___x_1154_);
lean_closure_set(v___f_1185_, 3, v___x_1155_);
lean_closure_set(v___f_1185_, 4, v___x_1181_);
lean_closure_set(v___f_1185_, 5, v_motive_1156_);
lean_closure_set(v___f_1185_, 6, v_zs1_1163_);
lean_closure_set(v___f_1185_, 7, v___x_1182_);
lean_closure_set(v___f_1185_, 8, v___x_1183_);
lean_closure_set(v___f_1185_, 9, v___x_1184_);
lean_closure_set(v___f_1185_, 10, v_v_1160_);
lean_closure_set(v___f_1185_, 11, v___x_1161_);
v___x_1186_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_1162_, v___f_1185_, v___x_1157_, v___y_1165_, v___y_1166_, v___y_1167_, v___y_1168_);
return v___x_1186_;
}
else
{
lean_object* v_a_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1194_; 
lean_dec_ref(v___x_1170_);
lean_dec_ref(v_zs1_1163_);
lean_dec_ref(v_a_1162_);
lean_dec(v___x_1161_);
lean_dec(v_v_1160_);
lean_dec_ref(v_motive_1156_);
lean_dec(v___x_1155_);
lean_dec(v___x_1154_);
lean_dec_ref(v___x_1153_);
v_a_1187_ = lean_ctor_get(v___x_1171_, 0);
v_isSharedCheck_1194_ = !lean_is_exclusive(v___x_1171_);
if (v_isSharedCheck_1194_ == 0)
{
v___x_1189_ = v___x_1171_;
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_a_1187_);
lean_dec(v___x_1171_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1194_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
lean_object* v___x_1192_; 
if (v_isShared_1190_ == 0)
{
v___x_1192_ = v___x_1189_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v_a_1187_);
v___x_1192_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
return v___x_1192_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed(lean_object** _args){
lean_object* v___x_1195_ = _args[0];
lean_object* v___x_1196_ = _args[1];
lean_object* v___x_1197_ = _args[2];
lean_object* v_motive_1198_ = _args[3];
lean_object* v___x_1199_ = _args[4];
lean_object* v___x_1200_ = _args[5];
lean_object* v___x_1201_ = _args[6];
lean_object* v_v_1202_ = _args[7];
lean_object* v___x_1203_ = _args[8];
lean_object* v_a_1204_ = _args[9];
lean_object* v_zs1_1205_ = _args[10];
lean_object* v_ctorRet1_1206_ = _args[11];
lean_object* v___y_1207_ = _args[12];
lean_object* v___y_1208_ = _args[13];
lean_object* v___y_1209_ = _args[14];
lean_object* v___y_1210_ = _args[15];
lean_object* v___y_1211_ = _args[16];
_start:
{
uint8_t v___x_23067__boxed_1212_; uint8_t v___x_23068__boxed_1213_; uint8_t v___x_23069__boxed_1214_; lean_object* v_res_1215_; 
v___x_23067__boxed_1212_ = lean_unbox(v___x_1199_);
v___x_23068__boxed_1213_ = lean_unbox(v___x_1200_);
v___x_23069__boxed_1214_ = lean_unbox(v___x_1201_);
v_res_1215_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1(v___x_1195_, v___x_1196_, v___x_1197_, v_motive_1198_, v___x_23067__boxed_1212_, v___x_23068__boxed_1213_, v___x_23069__boxed_1214_, v_v_1202_, v___x_1203_, v_a_1204_, v_zs1_1205_, v_ctorRet1_1206_, v___y_1207_, v___y_1208_, v___y_1209_, v___y_1210_);
lean_dec(v___y_1210_);
lean_dec_ref(v___y_1209_);
lean_dec(v___y_1208_);
lean_dec_ref(v___y_1207_);
return v_res_1215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(lean_object* v_tail_1216_, lean_object* v_params_1217_, lean_object* v___x_1218_, lean_object* v_motive_1219_, size_t v_sz_1220_, size_t v_i_1221_, lean_object* v_bs_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_){
_start:
{
uint8_t v___x_1228_; 
v___x_1228_ = lean_usize_dec_lt(v_i_1221_, v_sz_1220_);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; 
lean_dec_ref(v_motive_1219_);
lean_dec(v___x_1218_);
lean_dec(v_tail_1216_);
v___x_1229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1229_, 0, v_bs_1222_);
return v___x_1229_;
}
else
{
uint8_t v___x_1230_; uint8_t v___x_1231_; lean_object* v___x_1232_; lean_object* v_v_1233_; lean_object* v___x_1234_; lean_object* v_bs_x27_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; 
v___x_1230_ = 0;
v___x_1231_ = 1;
v___x_1232_ = lean_unsigned_to_nat(1u);
v_v_1233_ = lean_array_uget(v_bs_1222_, v_i_1221_);
v___x_1234_ = lean_unsigned_to_nat(0u);
v_bs_x27_1235_ = lean_array_uset(v_bs_1222_, v_i_1221_, v___x_1234_);
v___x_1236_ = lean_usize_to_nat(v_i_1221_);
lean_inc(v_tail_1216_);
lean_inc(v_v_1233_);
v___x_1237_ = l_Lean_mkConst(v_v_1233_, v_tail_1216_);
v___x_1238_ = l_Lean_mkAppN(v___x_1237_, v_params_1217_);
lean_inc(v___y_1226_);
lean_inc_ref(v___y_1225_);
lean_inc(v___y_1224_);
lean_inc_ref(v___y_1223_);
lean_inc_ref(v___x_1238_);
v___x_1239_ = lean_infer_type(v___x_1238_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_);
if (lean_obj_tag(v___x_1239_) == 0)
{
lean_object* v_a_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v___f_1244_; lean_object* v___x_1245_; 
v_a_1240_ = lean_ctor_get(v___x_1239_, 0);
lean_inc_n(v_a_1240_, 2);
lean_dec_ref_known(v___x_1239_, 1);
v___x_1241_ = lean_box(v___x_1230_);
v___x_1242_ = lean_box(v___x_1228_);
v___x_1243_ = lean_box(v___x_1231_);
lean_inc_ref(v_motive_1219_);
lean_inc(v___x_1218_);
v___f_1244_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__1___boxed), 17, 10);
lean_closure_set(v___f_1244_, 0, v___x_1238_);
lean_closure_set(v___f_1244_, 1, v___x_1232_);
lean_closure_set(v___f_1244_, 2, v___x_1218_);
lean_closure_set(v___f_1244_, 3, v_motive_1219_);
lean_closure_set(v___f_1244_, 4, v___x_1241_);
lean_closure_set(v___f_1244_, 5, v___x_1242_);
lean_closure_set(v___f_1244_, 6, v___x_1243_);
lean_closure_set(v___f_1244_, 7, v_v_1233_);
lean_closure_set(v___f_1244_, 8, v___x_1236_);
lean_closure_set(v___f_1244_, 9, v_a_1240_);
v___x_1245_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_1240_, v___f_1244_, v___x_1230_, v___y_1223_, v___y_1224_, v___y_1225_, v___y_1226_);
if (lean_obj_tag(v___x_1245_) == 0)
{
lean_object* v_a_1246_; size_t v___x_1247_; size_t v___x_1248_; lean_object* v___x_1249_; 
v_a_1246_ = lean_ctor_get(v___x_1245_, 0);
lean_inc(v_a_1246_);
lean_dec_ref_known(v___x_1245_, 1);
v___x_1247_ = ((size_t)1ULL);
v___x_1248_ = lean_usize_add(v_i_1221_, v___x_1247_);
v___x_1249_ = lean_array_uset(v_bs_x27_1235_, v_i_1221_, v_a_1246_);
v_i_1221_ = v___x_1248_;
v_bs_1222_ = v___x_1249_;
goto _start;
}
else
{
lean_object* v_a_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1258_; 
lean_dec_ref(v_bs_x27_1235_);
lean_dec_ref(v_motive_1219_);
lean_dec(v___x_1218_);
lean_dec(v_tail_1216_);
v_a_1251_ = lean_ctor_get(v___x_1245_, 0);
v_isSharedCheck_1258_ = !lean_is_exclusive(v___x_1245_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1253_ = v___x_1245_;
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_a_1251_);
lean_dec(v___x_1245_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___x_1256_; 
if (v_isShared_1254_ == 0)
{
v___x_1256_ = v___x_1253_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_a_1251_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
}
else
{
lean_object* v_a_1259_; lean_object* v___x_1261_; uint8_t v_isShared_1262_; uint8_t v_isSharedCheck_1266_; 
lean_dec_ref(v___x_1238_);
lean_dec(v___x_1236_);
lean_dec_ref(v_bs_x27_1235_);
lean_dec(v_v_1233_);
lean_dec_ref(v_motive_1219_);
lean_dec(v___x_1218_);
lean_dec(v_tail_1216_);
v_a_1259_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1266_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1266_ == 0)
{
v___x_1261_ = v___x_1239_;
v_isShared_1262_ = v_isSharedCheck_1266_;
goto v_resetjp_1260_;
}
else
{
lean_inc(v_a_1259_);
lean_dec(v___x_1239_);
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
lean_ctor_set(v_reuseFailAlloc_1265_, 0, v_a_1259_);
v___x_1264_ = v_reuseFailAlloc_1265_;
goto v_reusejp_1263_;
}
v_reusejp_1263_:
{
return v___x_1264_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___boxed(lean_object* v_tail_1267_, lean_object* v_params_1268_, lean_object* v___x_1269_, lean_object* v_motive_1270_, lean_object* v_sz_1271_, lean_object* v_i_1272_, lean_object* v_bs_1273_, lean_object* v___y_1274_, lean_object* v___y_1275_, lean_object* v___y_1276_, lean_object* v___y_1277_, lean_object* v___y_1278_){
_start:
{
size_t v_sz_boxed_1279_; size_t v_i_boxed_1280_; lean_object* v_res_1281_; 
v_sz_boxed_1279_ = lean_unbox_usize(v_sz_1271_);
lean_dec(v_sz_1271_);
v_i_boxed_1280_ = lean_unbox_usize(v_i_1272_);
lean_dec(v_i_1272_);
v_res_1281_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_1267_, v_params_1268_, v___x_1269_, v_motive_1270_, v_sz_boxed_1279_, v_i_boxed_1280_, v_bs_1273_, v___y_1274_, v___y_1275_, v___y_1276_, v___y_1277_);
lean_dec(v___y_1277_);
lean_dec_ref(v___y_1276_);
lean_dec(v___y_1275_);
lean_dec_ref(v___y_1274_);
lean_dec_ref(v_params_1268_);
return v_res_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2(lean_object* v_ctors_1282_, lean_object* v_indName_1283_, lean_object* v_tail_1284_, lean_object* v_params_1285_, lean_object* v_ism1_1286_, lean_object* v_ism2_1287_, lean_object* v___x_1288_, uint8_t v___x_1289_, uint8_t v___x_1290_, uint8_t v___x_1291_, lean_object* v_name_1292_, lean_object* v___x_1293_, lean_object* v_numParams_1294_, lean_object* v_val_1295_, lean_object* v___x_1296_, lean_object* v___x_1297_, lean_object* v_motive_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_){
_start:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___f_1308_; size_t v_sz_1309_; size_t v___x_1310_; lean_object* v___x_1311_; 
v___x_1304_ = lean_array_mk(v_ctors_1282_);
v___x_1305_ = lean_box(v___x_1289_);
v___x_1306_ = lean_box(v___x_1290_);
v___x_1307_ = lean_box(v___x_1291_);
lean_inc(v_numParams_1294_);
lean_inc_ref(v___x_1304_);
lean_inc_ref(v_motive_1298_);
lean_inc_ref(v_params_1285_);
lean_inc(v_tail_1284_);
v___f_1308_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__1___boxed), 23, 17);
lean_closure_set(v___f_1308_, 0, v_indName_1283_);
lean_closure_set(v___f_1308_, 1, v_tail_1284_);
lean_closure_set(v___f_1308_, 2, v_params_1285_);
lean_closure_set(v___f_1308_, 3, v_ism1_1286_);
lean_closure_set(v___f_1308_, 4, v_ism2_1287_);
lean_closure_set(v___f_1308_, 5, v_motive_1298_);
lean_closure_set(v___f_1308_, 6, v___x_1288_);
lean_closure_set(v___f_1308_, 7, v___x_1305_);
lean_closure_set(v___f_1308_, 8, v___x_1306_);
lean_closure_set(v___f_1308_, 9, v___x_1307_);
lean_closure_set(v___f_1308_, 10, v_name_1292_);
lean_closure_set(v___f_1308_, 11, v___x_1293_);
lean_closure_set(v___f_1308_, 12, v___x_1304_);
lean_closure_set(v___f_1308_, 13, v_numParams_1294_);
lean_closure_set(v___f_1308_, 14, v_val_1295_);
lean_closure_set(v___f_1308_, 15, v___x_1296_);
lean_closure_set(v___f_1308_, 16, v___x_1297_);
v_sz_1309_ = lean_array_size(v___x_1304_);
v___x_1310_ = ((size_t)0ULL);
v___x_1311_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_1284_, v_params_1285_, v_numParams_1294_, v_motive_1298_, v_sz_1309_, v___x_1310_, v___x_1304_, v___y_1299_, v___y_1300_, v___y_1301_, v___y_1302_);
lean_dec_ref(v_params_1285_);
if (lean_obj_tag(v___x_1311_) == 0)
{
lean_object* v_a_1312_; uint8_t v___x_1313_; lean_object* v___x_1314_; 
v_a_1312_ = lean_ctor_get(v___x_1311_, 0);
lean_inc(v_a_1312_);
lean_dec_ref_known(v___x_1311_, 1);
v___x_1313_ = 0;
v___x_1314_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7(v_a_1312_, v___f_1308_, v___x_1313_, v___y_1299_, v___y_1300_, v___y_1301_, v___y_1302_);
return v___x_1314_;
}
else
{
lean_object* v_a_1315_; lean_object* v___x_1317_; uint8_t v_isShared_1318_; uint8_t v_isSharedCheck_1322_; 
lean_dec_ref(v___f_1308_);
v_a_1315_ = lean_ctor_get(v___x_1311_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1311_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1317_ = v___x_1311_;
v_isShared_1318_ = v_isSharedCheck_1322_;
goto v_resetjp_1316_;
}
else
{
lean_inc(v_a_1315_);
lean_dec(v___x_1311_);
v___x_1317_ = lean_box(0);
v_isShared_1318_ = v_isSharedCheck_1322_;
goto v_resetjp_1316_;
}
v_resetjp_1316_:
{
lean_object* v___x_1320_; 
if (v_isShared_1318_ == 0)
{
v___x_1320_ = v___x_1317_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_a_1315_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
return v___x_1320_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__2___boxed(lean_object** _args){
lean_object* v_ctors_1323_ = _args[0];
lean_object* v_indName_1324_ = _args[1];
lean_object* v_tail_1325_ = _args[2];
lean_object* v_params_1326_ = _args[3];
lean_object* v_ism1_1327_ = _args[4];
lean_object* v_ism2_1328_ = _args[5];
lean_object* v___x_1329_ = _args[6];
lean_object* v___x_1330_ = _args[7];
lean_object* v___x_1331_ = _args[8];
lean_object* v___x_1332_ = _args[9];
lean_object* v_name_1333_ = _args[10];
lean_object* v___x_1334_ = _args[11];
lean_object* v_numParams_1335_ = _args[12];
lean_object* v_val_1336_ = _args[13];
lean_object* v___x_1337_ = _args[14];
lean_object* v___x_1338_ = _args[15];
lean_object* v_motive_1339_ = _args[16];
lean_object* v___y_1340_ = _args[17];
lean_object* v___y_1341_ = _args[18];
lean_object* v___y_1342_ = _args[19];
lean_object* v___y_1343_ = _args[20];
lean_object* v___y_1344_ = _args[21];
_start:
{
uint8_t v___x_23247__boxed_1345_; uint8_t v___x_23248__boxed_1346_; uint8_t v___x_23249__boxed_1347_; lean_object* v_res_1348_; 
v___x_23247__boxed_1345_ = lean_unbox(v___x_1330_);
v___x_23248__boxed_1346_ = lean_unbox(v___x_1331_);
v___x_23249__boxed_1347_ = lean_unbox(v___x_1332_);
v_res_1348_ = l_Lean_mkCasesOnSameCtorHet___lam__2(v_ctors_1323_, v_indName_1324_, v_tail_1325_, v_params_1326_, v_ism1_1327_, v_ism2_1328_, v___x_1329_, v___x_23247__boxed_1345_, v___x_23248__boxed_1346_, v___x_23249__boxed_1347_, v_name_1333_, v___x_1334_, v_numParams_1335_, v_val_1336_, v___x_1337_, v___x_1338_, v_motive_1339_, v___y_1340_, v___y_1341_, v___y_1342_, v___y_1343_);
lean_dec(v___y_1343_);
lean_dec_ref(v___y_1342_);
lean_dec(v___y_1341_);
lean_dec_ref(v___y_1340_);
return v_res_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3(lean_object* v_ism1_1352_, lean_object* v_head_1353_, lean_object* v_ctors_1354_, lean_object* v_indName_1355_, lean_object* v_tail_1356_, lean_object* v_params_1357_, lean_object* v_name_1358_, lean_object* v___x_1359_, lean_object* v_numParams_1360_, lean_object* v_val_1361_, lean_object* v___x_1362_, lean_object* v___x_1363_, lean_object* v_ism2_1364_, lean_object* v_x_1365_, lean_object* v___y_1366_, lean_object* v___y_1367_, lean_object* v___y_1368_, lean_object* v___y_1369_){
_start:
{
lean_object* v___x_1371_; lean_object* v___x_1372_; uint8_t v___x_1373_; uint8_t v___x_1374_; uint8_t v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___f_1379_; lean_object* v___x_1380_; 
lean_inc_ref(v_ism1_1352_);
v___x_1371_ = l_Array_append___redArg(v_ism1_1352_, v_ism2_1364_);
v___x_1372_ = l_Lean_mkSort(v_head_1353_);
v___x_1373_ = 0;
v___x_1374_ = 1;
v___x_1375_ = 1;
v___x_1376_ = lean_box(v___x_1373_);
v___x_1377_ = lean_box(v___x_1374_);
v___x_1378_ = lean_box(v___x_1375_);
lean_inc_ref(v___x_1371_);
v___f_1379_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__2___boxed), 22, 16);
lean_closure_set(v___f_1379_, 0, v_ctors_1354_);
lean_closure_set(v___f_1379_, 1, v_indName_1355_);
lean_closure_set(v___f_1379_, 2, v_tail_1356_);
lean_closure_set(v___f_1379_, 3, v_params_1357_);
lean_closure_set(v___f_1379_, 4, v_ism1_1352_);
lean_closure_set(v___f_1379_, 5, v_ism2_1364_);
lean_closure_set(v___f_1379_, 6, v___x_1371_);
lean_closure_set(v___f_1379_, 7, v___x_1376_);
lean_closure_set(v___f_1379_, 8, v___x_1377_);
lean_closure_set(v___f_1379_, 9, v___x_1378_);
lean_closure_set(v___f_1379_, 10, v_name_1358_);
lean_closure_set(v___f_1379_, 11, v___x_1359_);
lean_closure_set(v___f_1379_, 12, v_numParams_1360_);
lean_closure_set(v___f_1379_, 13, v_val_1361_);
lean_closure_set(v___f_1379_, 14, v___x_1362_);
lean_closure_set(v___f_1379_, 15, v___x_1363_);
v___x_1380_ = l_Lean_Meta_mkForallFVars(v___x_1371_, v___x_1372_, v___x_1373_, v___x_1374_, v___x_1374_, v___x_1375_, v___y_1366_, v___y_1367_, v___y_1368_, v___y_1369_);
lean_dec_ref(v___x_1371_);
if (lean_obj_tag(v___x_1380_) == 0)
{
lean_object* v_a_1381_; lean_object* v___x_1382_; uint8_t v___x_1383_; lean_object* v___x_1384_; 
v_a_1381_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_a_1381_);
lean_dec_ref_known(v___x_1380_, 1);
v___x_1382_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1));
v___x_1383_ = 0;
v___x_1384_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v___x_1382_, v___x_1375_, v_a_1381_, v___f_1379_, v___x_1383_, v___y_1366_, v___y_1367_, v___y_1368_, v___y_1369_);
return v___x_1384_;
}
else
{
lean_dec_ref(v___f_1379_);
return v___x_1380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__3___boxed(lean_object** _args){
lean_object* v_ism1_1385_ = _args[0];
lean_object* v_head_1386_ = _args[1];
lean_object* v_ctors_1387_ = _args[2];
lean_object* v_indName_1388_ = _args[3];
lean_object* v_tail_1389_ = _args[4];
lean_object* v_params_1390_ = _args[5];
lean_object* v_name_1391_ = _args[6];
lean_object* v___x_1392_ = _args[7];
lean_object* v_numParams_1393_ = _args[8];
lean_object* v_val_1394_ = _args[9];
lean_object* v___x_1395_ = _args[10];
lean_object* v___x_1396_ = _args[11];
lean_object* v_ism2_1397_ = _args[12];
lean_object* v_x_1398_ = _args[13];
lean_object* v___y_1399_ = _args[14];
lean_object* v___y_1400_ = _args[15];
lean_object* v___y_1401_ = _args[16];
lean_object* v___y_1402_ = _args[17];
lean_object* v___y_1403_ = _args[18];
_start:
{
lean_object* v_res_1404_; 
v_res_1404_ = l_Lean_mkCasesOnSameCtorHet___lam__3(v_ism1_1385_, v_head_1386_, v_ctors_1387_, v_indName_1388_, v_tail_1389_, v_params_1390_, v_name_1391_, v___x_1392_, v_numParams_1393_, v_val_1394_, v___x_1395_, v___x_1396_, v_ism2_1397_, v_x_1398_, v___y_1399_, v___y_1400_, v___y_1401_, v___y_1402_);
lean_dec(v___y_1402_);
lean_dec_ref(v___y_1401_);
lean_dec(v___y_1400_);
lean_dec_ref(v___y_1399_);
lean_dec_ref(v_x_1398_);
return v_res_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4(lean_object* v_head_1405_, lean_object* v_ctors_1406_, lean_object* v_indName_1407_, lean_object* v_tail_1408_, lean_object* v_params_1409_, lean_object* v_name_1410_, lean_object* v___x_1411_, lean_object* v_numParams_1412_, lean_object* v_val_1413_, lean_object* v___x_1414_, lean_object* v___x_1415_, lean_object* v_t_1416_, lean_object* v___x_1417_, lean_object* v_ism1_1418_, lean_object* v_x_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_){
_start:
{
lean_object* v___f_1425_; uint8_t v___x_1426_; lean_object* v___x_1427_; 
v___f_1425_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__3___boxed), 19, 12);
lean_closure_set(v___f_1425_, 0, v_ism1_1418_);
lean_closure_set(v___f_1425_, 1, v_head_1405_);
lean_closure_set(v___f_1425_, 2, v_ctors_1406_);
lean_closure_set(v___f_1425_, 3, v_indName_1407_);
lean_closure_set(v___f_1425_, 4, v_tail_1408_);
lean_closure_set(v___f_1425_, 5, v_params_1409_);
lean_closure_set(v___f_1425_, 6, v_name_1410_);
lean_closure_set(v___f_1425_, 7, v___x_1411_);
lean_closure_set(v___f_1425_, 8, v_numParams_1412_);
lean_closure_set(v___f_1425_, 9, v_val_1413_);
lean_closure_set(v___f_1425_, 10, v___x_1414_);
lean_closure_set(v___f_1425_, 11, v___x_1415_);
v___x_1426_ = 0;
v___x_1427_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1416_, v___x_1417_, v___f_1425_, v___x_1426_, v___x_1426_, v___y_1420_, v___y_1421_, v___y_1422_, v___y_1423_);
return v___x_1427_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__4___boxed(lean_object** _args){
lean_object* v_head_1428_ = _args[0];
lean_object* v_ctors_1429_ = _args[1];
lean_object* v_indName_1430_ = _args[2];
lean_object* v_tail_1431_ = _args[3];
lean_object* v_params_1432_ = _args[4];
lean_object* v_name_1433_ = _args[5];
lean_object* v___x_1434_ = _args[6];
lean_object* v_numParams_1435_ = _args[7];
lean_object* v_val_1436_ = _args[8];
lean_object* v___x_1437_ = _args[9];
lean_object* v___x_1438_ = _args[10];
lean_object* v_t_1439_ = _args[11];
lean_object* v___x_1440_ = _args[12];
lean_object* v_ism1_1441_ = _args[13];
lean_object* v_x_1442_ = _args[14];
lean_object* v___y_1443_ = _args[15];
lean_object* v___y_1444_ = _args[16];
lean_object* v___y_1445_ = _args[17];
lean_object* v___y_1446_ = _args[18];
lean_object* v___y_1447_ = _args[19];
_start:
{
lean_object* v_res_1448_; 
v_res_1448_ = l_Lean_mkCasesOnSameCtorHet___lam__4(v_head_1428_, v_ctors_1429_, v_indName_1430_, v_tail_1431_, v_params_1432_, v_name_1433_, v___x_1434_, v_numParams_1435_, v_val_1436_, v___x_1437_, v___x_1438_, v_t_1439_, v___x_1440_, v_ism1_1441_, v_x_1442_, v___y_1443_, v___y_1444_, v___y_1445_, v___y_1446_);
lean_dec(v___y_1446_);
lean_dec_ref(v___y_1445_);
lean_dec(v___y_1444_);
lean_dec_ref(v___y_1443_);
lean_dec_ref(v_x_1442_);
return v_res_1448_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5(lean_object* v_numIndices_1449_, lean_object* v___x_1450_, lean_object* v_head_1451_, lean_object* v_ctors_1452_, lean_object* v_indName_1453_, lean_object* v_tail_1454_, lean_object* v_params_1455_, lean_object* v_name_1456_, lean_object* v___x_1457_, lean_object* v_numParams_1458_, lean_object* v_val_1459_, lean_object* v___x_1460_, lean_object* v_x_1461_, lean_object* v_t_1462_, lean_object* v___y_1463_, lean_object* v___y_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_){
_start:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___f_1470_; uint8_t v___x_1471_; lean_object* v___x_1472_; 
v___x_1468_ = lean_nat_add(v_numIndices_1449_, v___x_1450_);
v___x_1469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1469_, 0, v___x_1468_);
lean_inc_ref(v___x_1469_);
lean_inc_ref(v_t_1462_);
v___f_1470_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__4___boxed), 20, 13);
lean_closure_set(v___f_1470_, 0, v_head_1451_);
lean_closure_set(v___f_1470_, 1, v_ctors_1452_);
lean_closure_set(v___f_1470_, 2, v_indName_1453_);
lean_closure_set(v___f_1470_, 3, v_tail_1454_);
lean_closure_set(v___f_1470_, 4, v_params_1455_);
lean_closure_set(v___f_1470_, 5, v_name_1456_);
lean_closure_set(v___f_1470_, 6, v___x_1457_);
lean_closure_set(v___f_1470_, 7, v_numParams_1458_);
lean_closure_set(v___f_1470_, 8, v_val_1459_);
lean_closure_set(v___f_1470_, 9, v___x_1460_);
lean_closure_set(v___f_1470_, 10, v___x_1450_);
lean_closure_set(v___f_1470_, 11, v_t_1462_);
lean_closure_set(v___f_1470_, 12, v___x_1469_);
v___x_1471_ = 0;
v___x_1472_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1462_, v___x_1469_, v___f_1470_, v___x_1471_, v___x_1471_, v___y_1463_, v___y_1464_, v___y_1465_, v___y_1466_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__5___boxed(lean_object** _args){
lean_object* v_numIndices_1473_ = _args[0];
lean_object* v___x_1474_ = _args[1];
lean_object* v_head_1475_ = _args[2];
lean_object* v_ctors_1476_ = _args[3];
lean_object* v_indName_1477_ = _args[4];
lean_object* v_tail_1478_ = _args[5];
lean_object* v_params_1479_ = _args[6];
lean_object* v_name_1480_ = _args[7];
lean_object* v___x_1481_ = _args[8];
lean_object* v_numParams_1482_ = _args[9];
lean_object* v_val_1483_ = _args[10];
lean_object* v___x_1484_ = _args[11];
lean_object* v_x_1485_ = _args[12];
lean_object* v_t_1486_ = _args[13];
lean_object* v___y_1487_ = _args[14];
lean_object* v___y_1488_ = _args[15];
lean_object* v___y_1489_ = _args[16];
lean_object* v___y_1490_ = _args[17];
lean_object* v___y_1491_ = _args[18];
_start:
{
lean_object* v_res_1492_; 
v_res_1492_ = l_Lean_mkCasesOnSameCtorHet___lam__5(v_numIndices_1473_, v___x_1474_, v_head_1475_, v_ctors_1476_, v_indName_1477_, v_tail_1478_, v_params_1479_, v_name_1480_, v___x_1481_, v_numParams_1482_, v_val_1483_, v___x_1484_, v_x_1485_, v_t_1486_, v___y_1487_, v___y_1488_, v___y_1489_, v___y_1490_);
lean_dec(v___y_1490_);
lean_dec_ref(v___y_1489_);
lean_dec(v___y_1488_);
lean_dec_ref(v___y_1487_);
lean_dec_ref(v_x_1485_);
lean_dec(v_numIndices_1473_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6(lean_object* v_numIndices_1495_, lean_object* v_head_1496_, lean_object* v_ctors_1497_, lean_object* v_indName_1498_, lean_object* v_tail_1499_, lean_object* v_name_1500_, lean_object* v___x_1501_, lean_object* v_numParams_1502_, lean_object* v_val_1503_, lean_object* v___x_1504_, lean_object* v_params_1505_, lean_object* v_t_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_){
_start:
{
lean_object* v___x_1512_; lean_object* v___f_1513_; lean_object* v___x_1514_; uint8_t v___x_1515_; lean_object* v___x_1516_; 
v___x_1512_ = lean_unsigned_to_nat(1u);
v___f_1513_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__5___boxed), 19, 12);
lean_closure_set(v___f_1513_, 0, v_numIndices_1495_);
lean_closure_set(v___f_1513_, 1, v___x_1512_);
lean_closure_set(v___f_1513_, 2, v_head_1496_);
lean_closure_set(v___f_1513_, 3, v_ctors_1497_);
lean_closure_set(v___f_1513_, 4, v_indName_1498_);
lean_closure_set(v___f_1513_, 5, v_tail_1499_);
lean_closure_set(v___f_1513_, 6, v_params_1505_);
lean_closure_set(v___f_1513_, 7, v_name_1500_);
lean_closure_set(v___f_1513_, 8, v___x_1501_);
lean_closure_set(v___f_1513_, 9, v_numParams_1502_);
lean_closure_set(v___f_1513_, 10, v_val_1503_);
lean_closure_set(v___f_1513_, 11, v___x_1504_);
v___x_1514_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0));
v___x_1515_ = 0;
v___x_1516_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_1506_, v___x_1514_, v___f_1513_, v___x_1515_, v___x_1515_, v___y_1507_, v___y_1508_, v___y_1509_, v___y_1510_);
return v___x_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__6___boxed(lean_object** _args){
lean_object* v_numIndices_1517_ = _args[0];
lean_object* v_head_1518_ = _args[1];
lean_object* v_ctors_1519_ = _args[2];
lean_object* v_indName_1520_ = _args[3];
lean_object* v_tail_1521_ = _args[4];
lean_object* v_name_1522_ = _args[5];
lean_object* v___x_1523_ = _args[6];
lean_object* v_numParams_1524_ = _args[7];
lean_object* v_val_1525_ = _args[8];
lean_object* v___x_1526_ = _args[9];
lean_object* v_params_1527_ = _args[10];
lean_object* v_t_1528_ = _args[11];
lean_object* v___y_1529_ = _args[12];
lean_object* v___y_1530_ = _args[13];
lean_object* v___y_1531_ = _args[14];
lean_object* v___y_1532_ = _args[15];
lean_object* v___y_1533_ = _args[16];
_start:
{
lean_object* v_res_1534_; 
v_res_1534_ = l_Lean_mkCasesOnSameCtorHet___lam__6(v_numIndices_1517_, v_head_1518_, v_ctors_1519_, v_indName_1520_, v_tail_1521_, v_name_1522_, v___x_1523_, v_numParams_1524_, v_val_1525_, v___x_1526_, v_params_1527_, v_t_1528_, v___y_1529_, v___y_1530_, v___y_1531_, v___y_1532_);
lean_dec(v___y_1532_);
lean_dec_ref(v___y_1531_);
lean_dec(v___y_1530_);
lean_dec_ref(v___y_1529_);
return v_res_1534_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7(lean_object* v_a_1535_, lean_object* v_declName_1536_, lean_object* v_levelParams_1537_, uint8_t v___x_1538_, lean_object* v___y_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_){
_start:
{
lean_object* v___x_1544_; 
lean_inc(v___y_1542_);
lean_inc_ref(v___y_1541_);
lean_inc_ref(v_a_1535_);
v___x_1544_ = lean_infer_type(v_a_1535_, v___y_1539_, v___y_1540_, v___y_1541_, v___y_1542_);
if (lean_obj_tag(v___x_1544_) == 0)
{
lean_object* v_a_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v_a_1548_; lean_object* v___x_1550_; uint8_t v_isShared_1551_; uint8_t v_isSharedCheck_1556_; 
v_a_1545_ = lean_ctor_get(v___x_1544_, 0);
lean_inc(v_a_1545_);
lean_dec_ref_known(v___x_1544_, 1);
v___x_1546_ = lean_box(1);
v___x_1547_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_declName_1536_, v_levelParams_1537_, v_a_1545_, v_a_1535_, v___x_1546_, v___y_1542_);
v_a_1548_ = lean_ctor_get(v___x_1547_, 0);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1547_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1550_ = v___x_1547_;
v_isShared_1551_ = v_isSharedCheck_1556_;
goto v_resetjp_1549_;
}
else
{
lean_inc(v_a_1548_);
lean_dec(v___x_1547_);
v___x_1550_ = lean_box(0);
v_isShared_1551_ = v_isSharedCheck_1556_;
goto v_resetjp_1549_;
}
v_resetjp_1549_:
{
lean_object* v___x_1553_; 
if (v_isShared_1551_ == 0)
{
lean_ctor_set_tag(v___x_1550_, 1);
v___x_1553_ = v___x_1550_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_a_1548_);
v___x_1553_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1554_; 
v___x_1554_ = l_Lean_addDecl(v___x_1553_, v___x_1538_, v___y_1541_, v___y_1542_);
lean_dec(v___y_1542_);
lean_dec_ref(v___y_1541_);
return v___x_1554_;
}
}
}
else
{
lean_object* v_a_1557_; lean_object* v___x_1559_; uint8_t v_isShared_1560_; uint8_t v_isSharedCheck_1564_; 
lean_dec(v___y_1542_);
lean_dec_ref(v___y_1541_);
lean_dec(v_levelParams_1537_);
lean_dec(v_declName_1536_);
lean_dec_ref(v_a_1535_);
v_a_1557_ = lean_ctor_get(v___x_1544_, 0);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1544_);
if (v_isSharedCheck_1564_ == 0)
{
v___x_1559_ = v___x_1544_;
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
else
{
lean_inc(v_a_1557_);
lean_dec(v___x_1544_);
v___x_1559_ = lean_box(0);
v_isShared_1560_ = v_isSharedCheck_1564_;
goto v_resetjp_1558_;
}
v_resetjp_1558_:
{
lean_object* v___x_1562_; 
if (v_isShared_1560_ == 0)
{
v___x_1562_ = v___x_1559_;
goto v_reusejp_1561_;
}
else
{
lean_object* v_reuseFailAlloc_1563_; 
v_reuseFailAlloc_1563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1563_, 0, v_a_1557_);
v___x_1562_ = v_reuseFailAlloc_1563_;
goto v_reusejp_1561_;
}
v_reusejp_1561_:
{
return v___x_1562_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___lam__7___boxed(lean_object* v_a_1565_, lean_object* v_declName_1566_, lean_object* v_levelParams_1567_, lean_object* v___x_1568_, lean_object* v___y_1569_, lean_object* v___y_1570_, lean_object* v___y_1571_, lean_object* v___y_1572_, lean_object* v___y_1573_){
_start:
{
uint8_t v___x_23535__boxed_1574_; lean_object* v_res_1575_; 
v___x_23535__boxed_1574_ = lean_unbox(v___x_1568_);
v_res_1575_ = l_Lean_mkCasesOnSameCtorHet___lam__7(v_a_1565_, v_declName_1566_, v_levelParams_1567_, v___x_23535__boxed_1574_, v___y_1569_, v___y_1570_, v___y_1571_, v___y_1572_);
return v_res_1575_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(lean_object* v_a_1576_, lean_object* v_a_1577_){
_start:
{
if (lean_obj_tag(v_a_1576_) == 0)
{
lean_object* v___x_1578_; 
v___x_1578_ = l_List_reverse___redArg(v_a_1577_);
return v___x_1578_;
}
else
{
lean_object* v_head_1579_; lean_object* v_tail_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1589_; 
v_head_1579_ = lean_ctor_get(v_a_1576_, 0);
v_tail_1580_ = lean_ctor_get(v_a_1576_, 1);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_a_1576_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1582_ = v_a_1576_;
v_isShared_1583_ = v_isSharedCheck_1589_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_tail_1580_);
lean_inc(v_head_1579_);
lean_dec(v_a_1576_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1589_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1584_; lean_object* v___x_1586_; 
v___x_1584_ = l_Lean_mkLevelParam(v_head_1579_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v_a_1577_);
lean_ctor_set(v___x_1582_, 0, v___x_1584_);
v___x_1586_ = v___x_1582_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v___x_1584_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v_a_1577_);
v___x_1586_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
v_a_1576_ = v_tail_1580_;
v_a_1577_ = v___x_1586_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26(lean_object* v_msgData_1590_, lean_object* v___y_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_){
_start:
{
lean_object* v___x_1596_; lean_object* v_env_1597_; uint8_t v___x_1598_; lean_object* v_env_1599_; lean_object* v___x_1600_; lean_object* v_toCold_1601_; lean_object* v_mctx_1602_; lean_object* v_lctx_1603_; lean_object* v_options_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v___x_1596_ = lean_st_ref_get(v___y_1594_);
v_env_1597_ = lean_ctor_get(v___x_1596_, 0);
lean_inc_ref(v_env_1597_);
lean_dec(v___x_1596_);
v___x_1598_ = 0;
v_env_1599_ = l_Lean_Environment_setRecordingDeps(v_env_1597_, v___x_1598_);
v___x_1600_ = lean_st_ref_get(v___y_1592_);
v_toCold_1601_ = lean_ctor_get(v___y_1593_, 0);
v_mctx_1602_ = lean_ctor_get(v___x_1600_, 0);
lean_inc_ref(v_mctx_1602_);
lean_dec(v___x_1600_);
v_lctx_1603_ = lean_ctor_get(v___y_1591_, 2);
v_options_1604_ = lean_ctor_get(v_toCold_1601_, 2);
lean_inc_ref(v_options_1604_);
lean_inc_ref(v_lctx_1603_);
v___x_1605_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1605_, 0, v_env_1599_);
lean_ctor_set(v___x_1605_, 1, v_mctx_1602_);
lean_ctor_set(v___x_1605_, 2, v_lctx_1603_);
lean_ctor_set(v___x_1605_, 3, v_options_1604_);
v___x_1606_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1605_);
lean_ctor_set(v___x_1606_, 1, v_msgData_1590_);
v___x_1607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1606_);
return v___x_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26___boxed(lean_object* v_msgData_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_){
_start:
{
lean_object* v_res_1614_; 
v_res_1614_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26(v_msgData_1608_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_);
lean_dec(v___y_1612_);
lean_dec_ref(v___y_1611_);
lean_dec(v___y_1610_);
lean_dec_ref(v___y_1609_);
return v_res_1614_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(lean_object* v_msg_1615_, lean_object* v___y_1616_, lean_object* v___y_1617_, lean_object* v___y_1618_, lean_object* v___y_1619_){
_start:
{
lean_object* v_ref_1621_; lean_object* v___x_1622_; lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1631_; 
v_ref_1621_ = lean_ctor_get(v___y_1618_, 2);
v___x_1622_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22_spec__26(v_msg_1615_, v___y_1616_, v___y_1617_, v___y_1618_, v___y_1619_);
v_a_1623_ = lean_ctor_get(v___x_1622_, 0);
v_isSharedCheck_1631_ = !lean_is_exclusive(v___x_1622_);
if (v_isSharedCheck_1631_ == 0)
{
v___x_1625_ = v___x_1622_;
v_isShared_1626_ = v_isSharedCheck_1631_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v___x_1622_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1631_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1627_; lean_object* v___x_1629_; 
lean_inc(v_ref_1621_);
v___x_1627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1627_, 0, v_ref_1621_);
lean_ctor_set(v___x_1627_, 1, v_a_1623_);
if (v_isShared_1626_ == 0)
{
lean_ctor_set_tag(v___x_1625_, 1);
lean_ctor_set(v___x_1625_, 0, v___x_1627_);
v___x_1629_ = v___x_1625_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1627_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg___boxed(lean_object* v_msg_1632_, lean_object* v___y_1633_, lean_object* v___y_1634_, lean_object* v___y_1635_, lean_object* v___y_1636_, lean_object* v___y_1637_){
_start:
{
lean_object* v_res_1638_; 
v_res_1638_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v_msg_1632_, v___y_1633_, v___y_1634_, v___y_1635_, v___y_1636_);
lean_dec(v___y_1636_);
lean_dec_ref(v___y_1635_);
lean_dec(v___y_1634_);
lean_dec_ref(v___y_1633_);
return v_res_1638_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg(lean_object* v_ref_1639_, lean_object* v_msg_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_, lean_object* v___y_1644_){
_start:
{
lean_object* v_toCold_1646_; lean_object* v_currRecDepth_1647_; lean_object* v_ref_1648_; uint16_t v_optionFlags_1649_; uint8_t v_suppressElabErrors_1650_; uint8_t v_checkDeprecated_1651_; uint8_t v_isRecordingDeps_1652_; lean_object* v_ref_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; 
v_toCold_1646_ = lean_ctor_get(v___y_1643_, 0);
v_currRecDepth_1647_ = lean_ctor_get(v___y_1643_, 1);
v_ref_1648_ = lean_ctor_get(v___y_1643_, 2);
v_optionFlags_1649_ = lean_ctor_get_uint16(v___y_1643_, sizeof(void*)*3);
v_suppressElabErrors_1650_ = lean_ctor_get_uint8(v___y_1643_, sizeof(void*)*3 + 2);
v_checkDeprecated_1651_ = lean_ctor_get_uint8(v___y_1643_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1652_ = lean_ctor_get_uint8(v___y_1643_, sizeof(void*)*3 + 4);
v_ref_1653_ = l_Lean_replaceRef(v_ref_1639_, v_ref_1648_);
lean_inc(v_currRecDepth_1647_);
lean_inc_ref(v_toCold_1646_);
v___x_1654_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1654_, 0, v_toCold_1646_);
lean_ctor_set(v___x_1654_, 1, v_currRecDepth_1647_);
lean_ctor_set(v___x_1654_, 2, v_ref_1653_);
lean_ctor_set_uint16(v___x_1654_, sizeof(void*)*3, v_optionFlags_1649_);
lean_ctor_set_uint8(v___x_1654_, sizeof(void*)*3 + 2, v_suppressElabErrors_1650_);
lean_ctor_set_uint8(v___x_1654_, sizeof(void*)*3 + 3, v_checkDeprecated_1651_);
lean_ctor_set_uint8(v___x_1654_, sizeof(void*)*3 + 4, v_isRecordingDeps_1652_);
v___x_1655_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v_msg_1640_, v___y_1641_, v___y_1642_, v___x_1654_, v___y_1644_);
lean_dec_ref_known(v___x_1654_, 3);
return v___x_1655_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg___boxed(lean_object* v_ref_1656_, lean_object* v_msg_1657_, lean_object* v___y_1658_, lean_object* v___y_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_){
_start:
{
lean_object* v_res_1663_; 
v_res_1663_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg(v_ref_1656_, v_msg_1657_, v___y_1658_, v___y_1659_, v___y_1660_, v___y_1661_);
lean_dec(v___y_1661_);
lean_dec_ref(v___y_1660_);
lean_dec(v___y_1659_);
lean_dec_ref(v___y_1658_);
lean_dec(v_ref_1656_);
return v_res_1663_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0(void){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1664_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1(void){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1665_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0);
v___x_1666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1665_);
return v___x_1666_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2(void){
_start:
{
lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; 
v___x_1667_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1);
v___x_1668_ = lean_unsigned_to_nat(0u);
v___x_1669_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1668_);
lean_ctor_set(v___x_1669_, 1, v___x_1668_);
lean_ctor_set(v___x_1669_, 2, v___x_1668_);
lean_ctor_set(v___x_1669_, 3, v___x_1668_);
lean_ctor_set(v___x_1669_, 4, v___x_1667_);
lean_ctor_set(v___x_1669_, 5, v___x_1667_);
lean_ctor_set(v___x_1669_, 6, v___x_1667_);
lean_ctor_set(v___x_1669_, 7, v___x_1667_);
lean_ctor_set(v___x_1669_, 8, v___x_1667_);
lean_ctor_set(v___x_1669_, 9, v___x_1667_);
lean_ctor_set(v___x_1669_, 10, v___x_1667_);
return v___x_1669_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3(void){
_start:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v___x_1670_ = lean_unsigned_to_nat(32u);
v___x_1671_ = lean_mk_empty_array_with_capacity(v___x_1670_);
v___x_1672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1671_);
return v___x_1672_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4(void){
_start:
{
size_t v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; 
v___x_1673_ = ((size_t)5ULL);
v___x_1674_ = lean_unsigned_to_nat(0u);
v___x_1675_ = lean_unsigned_to_nat(32u);
v___x_1676_ = lean_mk_empty_array_with_capacity(v___x_1675_);
v___x_1677_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__3);
v___x_1678_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1678_, 0, v___x_1677_);
lean_ctor_set(v___x_1678_, 1, v___x_1676_);
lean_ctor_set(v___x_1678_, 2, v___x_1674_);
lean_ctor_set(v___x_1678_, 3, v___x_1674_);
lean_ctor_set_usize(v___x_1678_, 4, v___x_1673_);
return v___x_1678_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5(void){
_start:
{
lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; 
v___x_1679_ = lean_box(1);
v___x_1680_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__4);
v___x_1681_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__1);
v___x_1682_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1682_, 0, v___x_1681_);
lean_ctor_set(v___x_1682_, 1, v___x_1680_);
lean_ctor_set(v___x_1682_, 2, v___x_1679_);
return v___x_1682_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7(void){
_start:
{
lean_object* v___x_1684_; lean_object* v___x_1685_; 
v___x_1684_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__6));
v___x_1685_ = l_Lean_stringToMessageData(v___x_1684_);
return v___x_1685_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9(void){
_start:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; 
v___x_1687_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__8));
v___x_1688_ = l_Lean_stringToMessageData(v___x_1687_);
return v___x_1688_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11(void){
_start:
{
lean_object* v___x_1690_; lean_object* v___x_1691_; 
v___x_1690_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__10));
v___x_1691_ = l_Lean_stringToMessageData(v___x_1690_);
return v___x_1691_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13(void){
_start:
{
lean_object* v___x_1693_; lean_object* v___x_1694_; 
v___x_1693_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__12));
v___x_1694_ = l_Lean_stringToMessageData(v___x_1693_);
return v___x_1694_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15(void){
_start:
{
lean_object* v___x_1696_; lean_object* v___x_1697_; 
v___x_1696_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__14));
v___x_1697_ = l_Lean_stringToMessageData(v___x_1696_);
return v___x_1697_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17(void){
_start:
{
lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1699_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__16));
v___x_1700_ = l_Lean_stringToMessageData(v___x_1699_);
return v___x_1700_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19(void){
_start:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1702_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__18));
v___x_1703_ = l_Lean_stringToMessageData(v___x_1702_);
return v___x_1703_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21(void){
_start:
{
lean_object* v___x_1705_; lean_object* v___x_1706_; 
v___x_1705_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__20));
v___x_1706_ = l_Lean_stringToMessageData(v___x_1705_);
return v___x_1706_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23(void){
_start:
{
lean_object* v___x_1708_; lean_object* v___x_1709_; 
v___x_1708_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__22));
v___x_1709_ = l_Lean_stringToMessageData(v___x_1708_);
return v___x_1709_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25(void){
_start:
{
lean_object* v___x_1711_; lean_object* v___x_1712_; 
v___x_1711_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__24));
v___x_1712_ = l_Lean_stringToMessageData(v___x_1711_);
return v___x_1712_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27(void){
_start:
{
lean_object* v___x_1714_; lean_object* v___x_1715_; 
v___x_1714_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__26));
v___x_1715_ = l_Lean_stringToMessageData(v___x_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg(lean_object* v_msg_1716_, lean_object* v_declHint_1717_, lean_object* v___y_1718_){
_start:
{
lean_object* v___x_1720_; lean_object* v___x_1721_; lean_object* v_env_1722_; uint8_t v___x_1723_; 
v___x_1720_ = lean_box(0);
v___x_1721_ = lean_st_ref_get(v___y_1718_);
v_env_1722_ = lean_ctor_get(v___x_1721_, 0);
lean_inc_ref(v_env_1722_);
lean_dec(v___x_1721_);
v___x_1723_ = l_Lean_Name_isAnonymous(v_declHint_1717_);
if (v___x_1723_ == 0)
{
uint8_t v_isExporting_1724_; 
v_isExporting_1724_ = lean_ctor_get_uint8(v_env_1722_, sizeof(void*)*13);
if (v_isExporting_1724_ == 0)
{
lean_object* v___x_1725_; 
lean_dec_ref(v_env_1722_);
lean_dec(v_declHint_1717_);
v___x_1725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1725_, 0, v_msg_1716_);
return v___x_1725_;
}
else
{
lean_object* v___x_1726_; uint8_t v___x_1727_; 
lean_inc_ref(v_env_1722_);
v___x_1726_ = l_Lean_Environment_setExporting(v_env_1722_, v___x_1723_);
lean_inc(v_declHint_1717_);
lean_inc_ref(v___x_1726_);
v___x_1727_ = l_Lean_Environment_contains(v___x_1726_, v_declHint_1717_, v_isExporting_1724_);
if (v___x_1727_ == 0)
{
lean_object* v___x_1728_; 
lean_dec_ref(v___x_1726_);
lean_dec_ref(v_env_1722_);
lean_dec(v_declHint_1717_);
v___x_1728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1728_, 0, v_msg_1716_);
return v___x_1728_;
}
else
{
lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v_c_1734_; lean_object* v___x_1735_; 
v___x_1729_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__2);
v___x_1730_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__5);
v___x_1731_ = l_Lean_Options_empty;
lean_inc_ref(v___x_1726_);
v___x_1732_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1732_, 0, v___x_1726_);
lean_ctor_set(v___x_1732_, 1, v___x_1729_);
lean_ctor_set(v___x_1732_, 2, v___x_1730_);
lean_ctor_set(v___x_1732_, 3, v___x_1731_);
lean_inc(v_declHint_1717_);
v___x_1733_ = l_Lean_MessageData_ofConstName(v_declHint_1717_, v___x_1723_);
v_c_1734_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_1734_, 0, v___x_1732_);
lean_ctor_set(v_c_1734_, 1, v___x_1733_);
v___x_1735_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_1726_, v_declHint_1717_);
lean_dec_ref(v___x_1726_);
if (lean_obj_tag(v___x_1735_) == 0)
{
lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___x_1742_; 
lean_dec_ref(v_env_1722_);
lean_dec(v_declHint_1717_);
v___x_1736_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7);
v___x_1737_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1737_, 0, v___x_1736_);
lean_ctor_set(v___x_1737_, 1, v_c_1734_);
v___x_1738_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__9);
v___x_1739_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1739_, 0, v___x_1737_);
lean_ctor_set(v___x_1739_, 1, v___x_1738_);
v___x_1740_ = l_Lean_MessageData_note(v___x_1739_);
v___x_1741_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1741_, 0, v_msg_1716_);
lean_ctor_set(v___x_1741_, 1, v___x_1740_);
v___x_1742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1742_, 0, v___x_1741_);
return v___x_1742_;
}
else
{
lean_object* v_val_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1798_; 
v_val_1743_ = lean_ctor_get(v___x_1735_, 0);
v_isSharedCheck_1798_ = !lean_is_exclusive(v___x_1735_);
if (v_isSharedCheck_1798_ == 0)
{
v___x_1745_ = v___x_1735_;
v_isShared_1746_ = v_isSharedCheck_1798_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_val_1743_);
lean_dec(v___x_1735_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1798_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1747_; lean_object* v_modules_1748_; lean_object* v_moduleNames_1749_; lean_object* v_mod_1750_; uint8_t v___x_1751_; 
v___x_1747_ = l_Lean_Environment_header(v_env_1722_);
lean_dec_ref(v_env_1722_);
v_modules_1748_ = lean_ctor_get(v___x_1747_, 3);
lean_inc_ref(v_modules_1748_);
v_moduleNames_1749_ = lean_ctor_get(v___x_1747_, 4);
lean_inc_ref(v_moduleNames_1749_);
lean_dec_ref(v___x_1747_);
v_mod_1750_ = lean_array_get(v___x_1720_, v_moduleNames_1749_, v_val_1743_);
lean_dec_ref(v_moduleNames_1749_);
v___x_1751_ = l_Lean_isPrivateName(v_declHint_1717_);
lean_dec(v_declHint_1717_);
if (v___x_1751_ == 0)
{
lean_object* v___x_1766_; uint8_t v___x_1767_; 
v___x_1766_ = lean_array_get_size(v_modules_1748_);
v___x_1767_ = lean_nat_dec_lt(v_val_1743_, v___x_1766_);
if (v___x_1767_ == 0)
{
lean_dec_ref(v_modules_1748_);
lean_dec(v_val_1743_);
goto v___jp_1752_;
}
else
{
lean_object* v___x_1768_; lean_object* v_toImport_1769_; uint8_t v_isExported_1770_; 
v___x_1768_ = lean_array_fget(v_modules_1748_, v_val_1743_);
lean_dec(v_val_1743_);
lean_dec_ref(v_modules_1748_);
v_toImport_1769_ = lean_ctor_get(v___x_1768_, 0);
lean_inc_ref(v_toImport_1769_);
lean_dec(v___x_1768_);
v_isExported_1770_ = lean_ctor_get_uint8(v_toImport_1769_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_1769_);
if (v_isExported_1770_ == 0)
{
goto v___jp_1752_;
}
else
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; 
lean_del_object(v___x_1745_);
v___x_1771_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__17);
v___x_1772_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1771_);
lean_ctor_set(v___x_1772_, 1, v_c_1734_);
v___x_1773_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__19);
v___x_1774_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1772_);
lean_ctor_set(v___x_1774_, 1, v___x_1773_);
v___x_1775_ = l_Lean_MessageData_ofName(v_mod_1750_);
lean_inc_ref(v___x_1775_);
v___x_1776_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1774_);
lean_ctor_set(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__21);
v___x_1778_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1776_);
lean_ctor_set(v___x_1778_, 1, v___x_1777_);
v___x_1779_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1779_, 0, v___x_1778_);
lean_ctor_set(v___x_1779_, 1, v___x_1775_);
v___x_1780_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__23);
v___x_1781_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1781_, 0, v___x_1779_);
lean_ctor_set(v___x_1781_, 1, v___x_1780_);
v___x_1782_ = l_Lean_MessageData_note(v___x_1781_);
v___x_1783_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1783_, 0, v_msg_1716_);
lean_ctor_set(v___x_1783_, 1, v___x_1782_);
v___x_1784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1784_, 0, v___x_1783_);
return v___x_1784_;
}
}
v___jp_1752_:
{
lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; lean_object* v___x_1756_; lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; lean_object* v___x_1764_; 
v___x_1753_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__11);
v___x_1754_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1754_, 0, v___x_1753_);
lean_ctor_set(v___x_1754_, 1, v_c_1734_);
v___x_1755_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__13);
v___x_1756_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1756_, 0, v___x_1754_);
lean_ctor_set(v___x_1756_, 1, v___x_1755_);
v___x_1757_ = l_Lean_MessageData_ofName(v_mod_1750_);
v___x_1758_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1756_);
lean_ctor_set(v___x_1758_, 1, v___x_1757_);
v___x_1759_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__15);
v___x_1760_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1760_, 0, v___x_1758_);
lean_ctor_set(v___x_1760_, 1, v___x_1759_);
v___x_1761_ = l_Lean_MessageData_note(v___x_1760_);
v___x_1762_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1762_, 0, v_msg_1716_);
lean_ctor_set(v___x_1762_, 1, v___x_1761_);
if (v_isShared_1746_ == 0)
{
lean_ctor_set_tag(v___x_1745_, 0);
lean_ctor_set(v___x_1745_, 0, v___x_1762_);
v___x_1764_ = v___x_1745_;
goto v_reusejp_1763_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1762_);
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
lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1796_; 
lean_dec_ref(v_modules_1748_);
lean_dec(v_val_1743_);
v___x_1785_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__7);
v___x_1786_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1786_, 0, v___x_1785_);
lean_ctor_set(v___x_1786_, 1, v_c_1734_);
v___x_1787_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__25);
v___x_1788_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1788_, 0, v___x_1786_);
lean_ctor_set(v___x_1788_, 1, v___x_1787_);
v___x_1789_ = l_Lean_MessageData_ofName(v_mod_1750_);
v___x_1790_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1790_, 0, v___x_1788_);
lean_ctor_set(v___x_1790_, 1, v___x_1789_);
v___x_1791_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__27);
v___x_1792_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1792_, 0, v___x_1790_);
lean_ctor_set(v___x_1792_, 1, v___x_1791_);
v___x_1793_ = l_Lean_MessageData_note(v___x_1792_);
v___x_1794_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1794_, 0, v_msg_1716_);
lean_ctor_set(v___x_1794_, 1, v___x_1793_);
if (v_isShared_1746_ == 0)
{
lean_ctor_set_tag(v___x_1745_, 0);
lean_ctor_set(v___x_1745_, 0, v___x_1794_);
v___x_1796_ = v___x_1745_;
goto v_reusejp_1795_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1794_);
v___x_1796_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1795_;
}
v_reusejp_1795_:
{
return v___x_1796_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1799_; 
lean_dec_ref(v_env_1722_);
lean_dec(v_declHint_1717_);
v___x_1799_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1799_, 0, v_msg_1716_);
return v___x_1799_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___boxed(lean_object* v_msg_1800_, lean_object* v_declHint_1801_, lean_object* v___y_1802_, lean_object* v___y_1803_){
_start:
{
lean_object* v_res_1804_; 
v_res_1804_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg(v_msg_1800_, v_declHint_1801_, v___y_1802_);
lean_dec(v___y_1802_);
return v_res_1804_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24(lean_object* v_msg_1805_, lean_object* v_declHint_1806_, lean_object* v___y_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_){
_start:
{
lean_object* v___x_1812_; lean_object* v_a_1813_; lean_object* v___x_1815_; uint8_t v_isShared_1816_; uint8_t v_isSharedCheck_1822_; 
v___x_1812_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg(v_msg_1805_, v_declHint_1806_, v___y_1810_);
v_a_1813_ = lean_ctor_get(v___x_1812_, 0);
v_isSharedCheck_1822_ = !lean_is_exclusive(v___x_1812_);
if (v_isSharedCheck_1822_ == 0)
{
v___x_1815_ = v___x_1812_;
v_isShared_1816_ = v_isSharedCheck_1822_;
goto v_resetjp_1814_;
}
else
{
lean_inc(v_a_1813_);
lean_dec(v___x_1812_);
v___x_1815_ = lean_box(0);
v_isShared_1816_ = v_isSharedCheck_1822_;
goto v_resetjp_1814_;
}
v_resetjp_1814_:
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1820_; 
v___x_1817_ = l_Lean_unknownIdentifierMessageTag;
v___x_1818_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1818_, 0, v___x_1817_);
lean_ctor_set(v___x_1818_, 1, v_a_1813_);
if (v_isShared_1816_ == 0)
{
lean_ctor_set(v___x_1815_, 0, v___x_1818_);
v___x_1820_ = v___x_1815_;
goto v_reusejp_1819_;
}
else
{
lean_object* v_reuseFailAlloc_1821_; 
v_reuseFailAlloc_1821_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1821_, 0, v___x_1818_);
v___x_1820_ = v_reuseFailAlloc_1821_;
goto v_reusejp_1819_;
}
v_reusejp_1819_:
{
return v___x_1820_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24___boxed(lean_object* v_msg_1823_, lean_object* v_declHint_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_){
_start:
{
lean_object* v_res_1830_; 
v_res_1830_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24(v_msg_1823_, v_declHint_1824_, v___y_1825_, v___y_1826_, v___y_1827_, v___y_1828_);
lean_dec(v___y_1828_);
lean_dec_ref(v___y_1827_);
lean_dec(v___y_1826_);
lean_dec_ref(v___y_1825_);
return v_res_1830_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg(lean_object* v_ref_1831_, lean_object* v_msg_1832_, lean_object* v_declHint_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_){
_start:
{
lean_object* v___x_1839_; lean_object* v_a_1840_; lean_object* v___x_1841_; 
v___x_1839_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24(v_msg_1832_, v_declHint_1833_, v___y_1834_, v___y_1835_, v___y_1836_, v___y_1837_);
v_a_1840_ = lean_ctor_get(v___x_1839_, 0);
lean_inc(v_a_1840_);
lean_dec_ref(v___x_1839_);
v___x_1841_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg(v_ref_1831_, v_a_1840_, v___y_1834_, v___y_1835_, v___y_1836_, v___y_1837_);
return v___x_1841_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg___boxed(lean_object* v_ref_1842_, lean_object* v_msg_1843_, lean_object* v_declHint_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg(v_ref_1842_, v_msg_1843_, v_declHint_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_);
lean_dec(v___y_1848_);
lean_dec_ref(v___y_1847_);
lean_dec(v___y_1846_);
lean_dec_ref(v___y_1845_);
lean_dec(v_ref_1842_);
return v_res_1850_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1852_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__0));
v___x_1853_ = l_Lean_stringToMessageData(v___x_1852_);
return v___x_1853_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3(void){
_start:
{
lean_object* v___x_1855_; lean_object* v___x_1856_; 
v___x_1855_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__2));
v___x_1856_ = l_Lean_stringToMessageData(v___x_1855_);
return v___x_1856_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg(lean_object* v_ref_1857_, lean_object* v_constName_1858_, lean_object* v___y_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_){
_start:
{
lean_object* v___x_1864_; uint8_t v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; 
v___x_1864_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__1);
v___x_1865_ = 0;
lean_inc(v_constName_1858_);
v___x_1866_ = l_Lean_MessageData_ofConstName(v_constName_1858_, v___x_1865_);
v___x_1867_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1867_, 0, v___x_1864_);
lean_ctor_set(v___x_1867_, 1, v___x_1866_);
v___x_1868_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3);
v___x_1869_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_1869_, 0, v___x_1867_);
lean_ctor_set(v___x_1869_, 1, v___x_1868_);
v___x_1870_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg(v_ref_1857_, v___x_1869_, v_constName_1858_, v___y_1859_, v___y_1860_, v___y_1861_, v___y_1862_);
return v___x_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___boxed(lean_object* v_ref_1871_, lean_object* v_constName_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_){
_start:
{
lean_object* v_res_1878_; 
v_res_1878_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg(v_ref_1871_, v_constName_1872_, v___y_1873_, v___y_1874_, v___y_1875_, v___y_1876_);
lean_dec(v___y_1876_);
lean_dec_ref(v___y_1875_);
lean_dec(v___y_1874_);
lean_dec_ref(v___y_1873_);
lean_dec(v_ref_1871_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(lean_object* v_constName_1879_, lean_object* v___y_1880_, lean_object* v___y_1881_, lean_object* v___y_1882_, lean_object* v___y_1883_){
_start:
{
lean_object* v_ref_1885_; lean_object* v___x_1886_; 
v_ref_1885_ = lean_ctor_get(v___y_1882_, 2);
v___x_1886_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg(v_ref_1885_, v_constName_1879_, v___y_1880_, v___y_1881_, v___y_1882_, v___y_1883_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg___boxed(lean_object* v_constName_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_){
_start:
{
lean_object* v_res_1893_; 
v_res_1893_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_1887_, v___y_1888_, v___y_1889_, v___y_1890_, v___y_1891_);
lean_dec(v___y_1891_);
lean_dec_ref(v___y_1890_);
lean_dec(v___y_1889_);
lean_dec_ref(v___y_1888_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(lean_object* v_constName_1894_, lean_object* v___y_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_){
_start:
{
lean_object* v___x_1900_; lean_object* v_env_1901_; uint8_t v___x_1902_; lean_object* v___x_1903_; 
v___x_1900_ = lean_st_ref_get(v___y_1898_);
v_env_1901_ = lean_ctor_get(v___x_1900_, 0);
lean_inc_ref(v_env_1901_);
lean_dec(v___x_1900_);
v___x_1902_ = 0;
lean_inc(v_constName_1894_);
v___x_1903_ = l_Lean_Environment_findConstVal_x3f(v_env_1901_, v_constName_1894_, v___x_1902_);
if (lean_obj_tag(v___x_1903_) == 0)
{
lean_object* v___x_1904_; 
v___x_1904_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_1894_, v___y_1895_, v___y_1896_, v___y_1897_, v___y_1898_);
return v___x_1904_;
}
else
{
lean_object* v_val_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1912_; 
lean_dec(v_constName_1894_);
v_val_1905_ = lean_ctor_get(v___x_1903_, 0);
v_isSharedCheck_1912_ = !lean_is_exclusive(v___x_1903_);
if (v_isSharedCheck_1912_ == 0)
{
v___x_1907_ = v___x_1903_;
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_val_1905_);
lean_dec(v___x_1903_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
lean_object* v___x_1910_; 
if (v_isShared_1908_ == 0)
{
lean_ctor_set_tag(v___x_1907_, 0);
v___x_1910_ = v___x_1907_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_val_1905_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1___boxed(lean_object* v_constName_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_, lean_object* v___y_1917_, lean_object* v___y_1918_){
_start:
{
lean_object* v_res_1919_; 
v_res_1919_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v_constName_1913_, v___y_1914_, v___y_1915_, v___y_1916_, v___y_1917_);
lean_dec(v___y_1917_);
lean_dec_ref(v___y_1916_);
lean_dec(v___y_1915_);
lean_dec_ref(v___y_1914_);
return v_res_1919_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0(void){
_start:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1920_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0);
v___x_1921_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1921_, 0, v___x_1920_);
return v___x_1921_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg(){
_start:
{
lean_object* v___x_1923_; 
v___x_1923_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___closed__0);
return v___x_1923_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg___boxed(lean_object* v___dummy_1924_){
_start:
{
lean_object* v_res_1925_; 
v_res_1925_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg();
return v_res_1925_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(lean_object* v___y_1926_, uint8_t v_isExporting_1927_, lean_object* v___x_1928_, lean_object* v___y_1929_, lean_object* v___x_1930_, lean_object* v_a_x3f_1931_){
_start:
{
lean_object* v___x_1933_; lean_object* v_env_1934_; lean_object* v_nextMacroScope_1935_; lean_object* v_ngen_1936_; lean_object* v_auxDeclNGen_1937_; lean_object* v_traceState_1938_; lean_object* v_recordedDeps_1939_; lean_object* v_messages_1940_; lean_object* v_infoState_1941_; lean_object* v_snapshotTasks_1942_; lean_object* v___x_1944_; uint8_t v_isShared_1945_; uint8_t v_isSharedCheck_1967_; 
v___x_1933_ = lean_st_ref_take(v___y_1926_);
v_env_1934_ = lean_ctor_get(v___x_1933_, 0);
v_nextMacroScope_1935_ = lean_ctor_get(v___x_1933_, 1);
v_ngen_1936_ = lean_ctor_get(v___x_1933_, 2);
v_auxDeclNGen_1937_ = lean_ctor_get(v___x_1933_, 3);
v_traceState_1938_ = lean_ctor_get(v___x_1933_, 4);
v_recordedDeps_1939_ = lean_ctor_get(v___x_1933_, 6);
v_messages_1940_ = lean_ctor_get(v___x_1933_, 7);
v_infoState_1941_ = lean_ctor_get(v___x_1933_, 8);
v_snapshotTasks_1942_ = lean_ctor_get(v___x_1933_, 9);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1933_);
if (v_isSharedCheck_1967_ == 0)
{
lean_object* v_unused_1968_; 
v_unused_1968_ = lean_ctor_get(v___x_1933_, 5);
lean_dec(v_unused_1968_);
v___x_1944_ = v___x_1933_;
v_isShared_1945_ = v_isSharedCheck_1967_;
goto v_resetjp_1943_;
}
else
{
lean_inc(v_snapshotTasks_1942_);
lean_inc(v_infoState_1941_);
lean_inc(v_messages_1940_);
lean_inc(v_recordedDeps_1939_);
lean_inc(v_traceState_1938_);
lean_inc(v_auxDeclNGen_1937_);
lean_inc(v_ngen_1936_);
lean_inc(v_nextMacroScope_1935_);
lean_inc(v_env_1934_);
lean_dec(v___x_1933_);
v___x_1944_ = lean_box(0);
v_isShared_1945_ = v_isSharedCheck_1967_;
goto v_resetjp_1943_;
}
v_resetjp_1943_:
{
lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1946_ = l_Lean_Environment_setExporting(v_env_1934_, v_isExporting_1927_);
if (v_isShared_1945_ == 0)
{
lean_ctor_set(v___x_1944_, 5, v___x_1928_);
lean_ctor_set(v___x_1944_, 0, v___x_1946_);
v___x_1948_ = v___x_1944_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v___x_1946_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v_nextMacroScope_1935_);
lean_ctor_set(v_reuseFailAlloc_1966_, 2, v_ngen_1936_);
lean_ctor_set(v_reuseFailAlloc_1966_, 3, v_auxDeclNGen_1937_);
lean_ctor_set(v_reuseFailAlloc_1966_, 4, v_traceState_1938_);
lean_ctor_set(v_reuseFailAlloc_1966_, 5, v___x_1928_);
lean_ctor_set(v_reuseFailAlloc_1966_, 6, v_recordedDeps_1939_);
lean_ctor_set(v_reuseFailAlloc_1966_, 7, v_messages_1940_);
lean_ctor_set(v_reuseFailAlloc_1966_, 8, v_infoState_1941_);
lean_ctor_set(v_reuseFailAlloc_1966_, 9, v_snapshotTasks_1942_);
v___x_1948_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v_mctx_1951_; lean_object* v_zetaDeltaFVarIds_1952_; lean_object* v_postponed_1953_; lean_object* v_diag_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1964_; 
v___x_1949_ = lean_st_ref_put(v___y_1926_, v___x_1948_);
v___x_1950_ = lean_st_ref_take(v___y_1929_);
v_mctx_1951_ = lean_ctor_get(v___x_1950_, 0);
v_zetaDeltaFVarIds_1952_ = lean_ctor_get(v___x_1950_, 2);
v_postponed_1953_ = lean_ctor_get(v___x_1950_, 3);
v_diag_1954_ = lean_ctor_get(v___x_1950_, 4);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1950_);
if (v_isSharedCheck_1964_ == 0)
{
lean_object* v_unused_1965_; 
v_unused_1965_ = lean_ctor_get(v___x_1950_, 1);
lean_dec(v_unused_1965_);
v___x_1956_ = v___x_1950_;
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_diag_1954_);
lean_inc(v_postponed_1953_);
lean_inc(v_zetaDeltaFVarIds_1952_);
lean_inc(v_mctx_1951_);
lean_dec(v___x_1950_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1964_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1958_; lean_object* v___x_1960_; 
v___x_1958_ = lean_box(0);
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 1, v___x_1930_);
v___x_1960_ = v___x_1956_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v_mctx_1951_);
lean_ctor_set(v_reuseFailAlloc_1963_, 1, v___x_1930_);
lean_ctor_set(v_reuseFailAlloc_1963_, 2, v_zetaDeltaFVarIds_1952_);
lean_ctor_set(v_reuseFailAlloc_1963_, 3, v_postponed_1953_);
lean_ctor_set(v_reuseFailAlloc_1963_, 4, v_diag_1954_);
v___x_1960_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
lean_object* v___x_1961_; lean_object* v___x_1962_; 
v___x_1961_ = lean_st_ref_put(v___y_1929_, v___x_1960_);
v___x_1962_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1962_, 0, v___x_1958_);
return v___x_1962_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0___boxed(lean_object* v___y_1969_, lean_object* v_isExporting_1970_, lean_object* v___x_1971_, lean_object* v___y_1972_, lean_object* v___x_1973_, lean_object* v_a_x3f_1974_, lean_object* v___y_1975_){
_start:
{
uint8_t v_isExporting_boxed_1976_; lean_object* v_res_1977_; 
v_isExporting_boxed_1976_ = lean_unbox(v_isExporting_1970_);
v_res_1977_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_1969_, v_isExporting_boxed_1976_, v___x_1971_, v___y_1972_, v___x_1973_, v_a_x3f_1974_);
lean_dec(v_a_x3f_1974_);
lean_dec(v___y_1972_);
lean_dec(v___y_1969_);
return v_res_1977_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0(void){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
v___x_1978_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg___closed__0);
v___x_1979_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1978_);
return v___x_1979_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1(void){
_start:
{
lean_object* v___x_1980_; lean_object* v___x_1981_; 
v___x_1980_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1980_);
lean_ctor_set(v___x_1981_, 1, v___x_1980_);
return v___x_1981_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2(void){
_start:
{
lean_object* v___x_1982_; 
v___x_1982_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15___redArg();
return v___x_1982_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3(void){
_start:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; 
v___x_1983_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_1984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1984_, 0, v___x_1983_);
lean_ctor_set(v___x_1984_, 1, v___x_1983_);
return v___x_1984_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4(void){
_start:
{
lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; 
v___x_1985_ = lean_unsigned_to_nat(0u);
v___x_1986_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_1987_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1986_);
lean_ctor_set(v___x_1987_, 1, v___x_1986_);
lean_ctor_set(v___x_1987_, 2, v___x_1985_);
return v___x_1987_;
}
}
static lean_object* _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5(void){
_start:
{
lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v___x_1988_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__4);
v___x_1989_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__3);
v___x_1990_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__0);
v___x_1991_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
v___x_1992_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1992_, 0, v___x_1991_);
lean_ctor_set(v___x_1992_, 1, v___x_1990_);
lean_ctor_set(v___x_1992_, 2, v___x_1989_);
lean_ctor_set(v___x_1992_, 3, v___x_1990_);
lean_ctor_set(v___x_1992_, 4, v___x_1990_);
lean_ctor_set(v___x_1992_, 5, v___x_1990_);
lean_ctor_set(v___x_1992_, 6, v___x_1988_);
return v___x_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(lean_object* v_x_1993_, uint8_t v_isExporting_1994_, lean_object* v___y_1995_, lean_object* v___y_1996_, lean_object* v___y_1997_, lean_object* v___y_1998_){
_start:
{
lean_object* v___x_2000_; lean_object* v_env_2001_; lean_object* v___x_2002_; uint8_t v_isModule_2003_; 
v___x_2000_ = lean_st_ref_get(v___y_1998_);
v_env_2001_ = lean_ctor_get(v___x_2000_, 0);
lean_inc_ref(v_env_2001_);
lean_dec(v___x_2000_);
v___x_2002_ = l_Lean_Environment_header(v_env_2001_);
v_isModule_2003_ = lean_ctor_get_uint8(v___x_2002_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_2002_);
if (v_isModule_2003_ == 0)
{
lean_object* v___x_2004_; 
lean_dec_ref(v_env_2001_);
lean_inc(v___y_1998_);
lean_inc_ref(v___y_1997_);
lean_inc(v___y_1996_);
lean_inc_ref(v___y_1995_);
v___x_2004_ = lean_apply_5(v_x_1993_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, lean_box(0));
return v___x_2004_;
}
else
{
uint8_t v_isExporting_2005_; 
v_isExporting_2005_ = lean_ctor_get_uint8(v_env_2001_, sizeof(void*)*13);
lean_dec_ref(v_env_2001_);
if (v_isExporting_1994_ == 0)
{
if (v_isExporting_2005_ == 0)
{
lean_object* v___x_2072_; 
lean_inc(v___y_1998_);
lean_inc_ref(v___y_1997_);
lean_inc(v___y_1996_);
lean_inc_ref(v___y_1995_);
v___x_2072_ = lean_apply_5(v_x_1993_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, lean_box(0));
return v___x_2072_;
}
else
{
goto v___jp_2006_;
}
}
else
{
if (v_isExporting_2005_ == 0)
{
goto v___jp_2006_;
}
else
{
lean_object* v___x_2073_; 
lean_inc(v___y_1998_);
lean_inc_ref(v___y_1997_);
lean_inc(v___y_1996_);
lean_inc_ref(v___y_1995_);
v___x_2073_ = lean_apply_5(v_x_1993_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, lean_box(0));
return v___x_2073_;
}
}
v___jp_2006_:
{
lean_object* v___x_2007_; lean_object* v_env_2008_; lean_object* v_nextMacroScope_2009_; lean_object* v_ngen_2010_; lean_object* v_auxDeclNGen_2011_; lean_object* v_traceState_2012_; lean_object* v_recordedDeps_2013_; lean_object* v_messages_2014_; lean_object* v_infoState_2015_; lean_object* v_snapshotTasks_2016_; lean_object* v___x_2018_; uint8_t v_isShared_2019_; uint8_t v_isSharedCheck_2070_; 
v___x_2007_ = lean_st_ref_take(v___y_1998_);
v_env_2008_ = lean_ctor_get(v___x_2007_, 0);
v_nextMacroScope_2009_ = lean_ctor_get(v___x_2007_, 1);
v_ngen_2010_ = lean_ctor_get(v___x_2007_, 2);
v_auxDeclNGen_2011_ = lean_ctor_get(v___x_2007_, 3);
v_traceState_2012_ = lean_ctor_get(v___x_2007_, 4);
v_recordedDeps_2013_ = lean_ctor_get(v___x_2007_, 6);
v_messages_2014_ = lean_ctor_get(v___x_2007_, 7);
v_infoState_2015_ = lean_ctor_get(v___x_2007_, 8);
v_snapshotTasks_2016_ = lean_ctor_get(v___x_2007_, 9);
v_isSharedCheck_2070_ = !lean_is_exclusive(v___x_2007_);
if (v_isSharedCheck_2070_ == 0)
{
lean_object* v_unused_2071_; 
v_unused_2071_ = lean_ctor_get(v___x_2007_, 5);
lean_dec(v_unused_2071_);
v___x_2018_ = v___x_2007_;
v_isShared_2019_ = v_isSharedCheck_2070_;
goto v_resetjp_2017_;
}
else
{
lean_inc(v_snapshotTasks_2016_);
lean_inc(v_infoState_2015_);
lean_inc(v_messages_2014_);
lean_inc(v_recordedDeps_2013_);
lean_inc(v_traceState_2012_);
lean_inc(v_auxDeclNGen_2011_);
lean_inc(v_ngen_2010_);
lean_inc(v_nextMacroScope_2009_);
lean_inc(v_env_2008_);
lean_dec(v___x_2007_);
v___x_2018_ = lean_box(0);
v_isShared_2019_ = v_isSharedCheck_2070_;
goto v_resetjp_2017_;
}
v_resetjp_2017_:
{
lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2023_; 
v___x_2020_ = l_Lean_Environment_setExporting(v_env_2008_, v_isExporting_1994_);
v___x_2021_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
if (v_isShared_2019_ == 0)
{
lean_ctor_set(v___x_2018_, 5, v___x_2021_);
lean_ctor_set(v___x_2018_, 0, v___x_2020_);
v___x_2023_ = v___x_2018_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v___x_2020_);
lean_ctor_set(v_reuseFailAlloc_2069_, 1, v_nextMacroScope_2009_);
lean_ctor_set(v_reuseFailAlloc_2069_, 2, v_ngen_2010_);
lean_ctor_set(v_reuseFailAlloc_2069_, 3, v_auxDeclNGen_2011_);
lean_ctor_set(v_reuseFailAlloc_2069_, 4, v_traceState_2012_);
lean_ctor_set(v_reuseFailAlloc_2069_, 5, v___x_2021_);
lean_ctor_set(v_reuseFailAlloc_2069_, 6, v_recordedDeps_2013_);
lean_ctor_set(v_reuseFailAlloc_2069_, 7, v_messages_2014_);
lean_ctor_set(v_reuseFailAlloc_2069_, 8, v_infoState_2015_);
lean_ctor_set(v_reuseFailAlloc_2069_, 9, v_snapshotTasks_2016_);
v___x_2023_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v_mctx_2026_; lean_object* v_zetaDeltaFVarIds_2027_; lean_object* v_postponed_2028_; lean_object* v_diag_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2067_; 
v___x_2024_ = lean_st_ref_put(v___y_1998_, v___x_2023_);
v___x_2025_ = lean_st_ref_take(v___y_1996_);
v_mctx_2026_ = lean_ctor_get(v___x_2025_, 0);
v_zetaDeltaFVarIds_2027_ = lean_ctor_get(v___x_2025_, 2);
v_postponed_2028_ = lean_ctor_get(v___x_2025_, 3);
v_diag_2029_ = lean_ctor_get(v___x_2025_, 4);
v_isSharedCheck_2067_ = !lean_is_exclusive(v___x_2025_);
if (v_isSharedCheck_2067_ == 0)
{
lean_object* v_unused_2068_; 
v_unused_2068_ = lean_ctor_get(v___x_2025_, 1);
lean_dec(v_unused_2068_);
v___x_2031_ = v___x_2025_;
v_isShared_2032_ = v_isSharedCheck_2067_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_diag_2029_);
lean_inc(v_postponed_2028_);
lean_inc(v_zetaDeltaFVarIds_2027_);
lean_inc(v_mctx_2026_);
lean_dec(v___x_2025_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2067_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v___x_2033_; lean_object* v___x_2035_; 
v___x_2033_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5);
if (v_isShared_2032_ == 0)
{
lean_ctor_set(v___x_2031_, 1, v___x_2033_);
v___x_2035_ = v___x_2031_;
goto v_reusejp_2034_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v_mctx_2026_);
lean_ctor_set(v_reuseFailAlloc_2066_, 1, v___x_2033_);
lean_ctor_set(v_reuseFailAlloc_2066_, 2, v_zetaDeltaFVarIds_2027_);
lean_ctor_set(v_reuseFailAlloc_2066_, 3, v_postponed_2028_);
lean_ctor_set(v_reuseFailAlloc_2066_, 4, v_diag_2029_);
v___x_2035_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2034_;
}
v_reusejp_2034_:
{
lean_object* v___x_2036_; lean_object* v_r_2037_; 
v___x_2036_ = lean_st_ref_put(v___y_1996_, v___x_2035_);
lean_inc(v___y_1998_);
lean_inc_ref(v___y_1997_);
lean_inc(v___y_1996_);
lean_inc_ref(v___y_1995_);
v_r_2037_ = lean_apply_5(v_x_1993_, v___y_1995_, v___y_1996_, v___y_1997_, v___y_1998_, lean_box(0));
if (lean_obj_tag(v_r_2037_) == 0)
{
lean_object* v_a_2038_; lean_object* v___x_2040_; uint8_t v_isShared_2041_; uint8_t v_isSharedCheck_2054_; 
v_a_2038_ = lean_ctor_get(v_r_2037_, 0);
v_isSharedCheck_2054_ = !lean_is_exclusive(v_r_2037_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2040_ = v_r_2037_;
v_isShared_2041_ = v_isSharedCheck_2054_;
goto v_resetjp_2039_;
}
else
{
lean_inc(v_a_2038_);
lean_dec(v_r_2037_);
v___x_2040_ = lean_box(0);
v_isShared_2041_ = v_isSharedCheck_2054_;
goto v_resetjp_2039_;
}
v_resetjp_2039_:
{
lean_object* v___x_2043_; 
lean_inc(v_a_2038_);
if (v_isShared_2041_ == 0)
{
lean_ctor_set_tag(v___x_2040_, 1);
v___x_2043_ = v___x_2040_;
goto v_reusejp_2042_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v_a_2038_);
v___x_2043_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2042_;
}
v_reusejp_2042_:
{
lean_object* v___x_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2051_; 
v___x_2044_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_1998_, v_isExporting_2005_, v___x_2021_, v___y_1996_, v___x_2033_, v___x_2043_);
lean_dec_ref(v___x_2043_);
v_isSharedCheck_2051_ = !lean_is_exclusive(v___x_2044_);
if (v_isSharedCheck_2051_ == 0)
{
lean_object* v_unused_2052_; 
v_unused_2052_ = lean_ctor_get(v___x_2044_, 0);
lean_dec(v_unused_2052_);
v___x_2046_ = v___x_2044_;
v_isShared_2047_ = v_isSharedCheck_2051_;
goto v_resetjp_2045_;
}
else
{
lean_dec(v___x_2044_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2051_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
lean_object* v___x_2049_; 
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 0, v_a_2038_);
v___x_2049_ = v___x_2046_;
goto v_reusejp_2048_;
}
else
{
lean_object* v_reuseFailAlloc_2050_; 
v_reuseFailAlloc_2050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2050_, 0, v_a_2038_);
v___x_2049_ = v_reuseFailAlloc_2050_;
goto v_reusejp_2048_;
}
v_reusejp_2048_:
{
return v___x_2049_;
}
}
}
}
}
else
{
lean_object* v_a_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2064_; 
v_a_2055_ = lean_ctor_get(v_r_2037_, 0);
lean_inc(v_a_2055_);
lean_dec_ref_known(v_r_2037_, 1);
v___x_2056_ = lean_box(0);
v___x_2057_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___lam__0(v___y_1998_, v_isExporting_2005_, v___x_2021_, v___y_1996_, v___x_2033_, v___x_2056_);
v_isSharedCheck_2064_ = !lean_is_exclusive(v___x_2057_);
if (v_isSharedCheck_2064_ == 0)
{
lean_object* v_unused_2065_; 
v_unused_2065_ = lean_ctor_get(v___x_2057_, 0);
lean_dec(v_unused_2065_);
v___x_2059_ = v___x_2057_;
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
else
{
lean_dec(v___x_2057_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2062_; 
if (v_isShared_2060_ == 0)
{
lean_ctor_set_tag(v___x_2059_, 1);
lean_ctor_set(v___x_2059_, 0, v_a_2055_);
v___x_2062_ = v___x_2059_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v_a_2055_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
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
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___boxed(lean_object* v_x_2074_, lean_object* v_isExporting_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_, lean_object* v___y_2078_, lean_object* v___y_2079_, lean_object* v___y_2080_){
_start:
{
uint8_t v_isExporting_boxed_2081_; lean_object* v_res_2082_; 
v_isExporting_boxed_2081_ = lean_unbox(v_isExporting_2075_);
v_res_2082_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v_x_2074_, v_isExporting_boxed_2081_, v___y_2076_, v___y_2077_, v___y_2078_, v___y_2079_);
lean_dec(v___y_2079_);
lean_dec_ref(v___y_2078_);
lean_dec(v___y_2077_);
lean_dec_ref(v___y_2076_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13___lam__0(lean_object* v_addEntryFn_2083_, lean_object* v_decl_2084_, lean_object* v_s_2085_){
_start:
{
lean_object* v_importedEntries_2086_; lean_object* v_state_2087_; lean_object* v___x_2089_; uint8_t v_isShared_2090_; uint8_t v_isSharedCheck_2095_; 
v_importedEntries_2086_ = lean_ctor_get(v_s_2085_, 0);
v_state_2087_ = lean_ctor_get(v_s_2085_, 1);
v_isSharedCheck_2095_ = !lean_is_exclusive(v_s_2085_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2089_ = v_s_2085_;
v_isShared_2090_ = v_isSharedCheck_2095_;
goto v_resetjp_2088_;
}
else
{
lean_inc(v_state_2087_);
lean_inc(v_importedEntries_2086_);
lean_dec(v_s_2085_);
v___x_2089_ = lean_box(0);
v_isShared_2090_ = v_isSharedCheck_2095_;
goto v_resetjp_2088_;
}
v_resetjp_2088_:
{
lean_object* v_state_2091_; lean_object* v___x_2093_; 
v_state_2091_ = lean_apply_2(v_addEntryFn_2083_, v_state_2087_, v_decl_2084_);
if (v_isShared_2090_ == 0)
{
lean_ctor_set(v___x_2089_, 1, v_state_2091_);
v___x_2093_ = v___x_2089_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2094_; 
v_reuseFailAlloc_2094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2094_, 0, v_importedEntries_2086_);
lean_ctor_set(v_reuseFailAlloc_2094_, 1, v_state_2091_);
v___x_2093_ = v_reuseFailAlloc_2094_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
return v___x_2093_;
}
}
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1(void){
_start:
{
lean_object* v___x_2097_; lean_object* v___x_2098_; 
v___x_2097_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__0));
v___x_2098_ = l_Lean_stringToMessageData(v___x_2097_);
return v___x_2098_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3(void){
_start:
{
lean_object* v___x_2100_; lean_object* v___x_2101_; 
v___x_2100_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__2));
v___x_2101_ = l_Lean_stringToMessageData(v___x_2100_);
return v___x_2101_;
}
}
static lean_object* _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5(void){
_start:
{
lean_object* v___x_2103_; lean_object* v___x_2104_; 
v___x_2103_ = ((lean_object*)(l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__4));
v___x_2104_ = l_Lean_stringToMessageData(v___x_2103_);
return v___x_2104_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(lean_object* v_attrName_2105_, lean_object* v_declName_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_){
_start:
{
lean_object* v___x_2112_; lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; uint8_t v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v___x_2112_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1);
v___x_2113_ = l_Lean_MessageData_ofName(v_attrName_2105_);
v___x_2114_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2114_, 0, v___x_2112_);
lean_ctor_set(v___x_2114_, 1, v___x_2113_);
v___x_2115_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3);
v___x_2116_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2116_, 0, v___x_2114_);
lean_ctor_set(v___x_2116_, 1, v___x_2115_);
v___x_2117_ = 0;
v___x_2118_ = l_Lean_MessageData_ofConstName(v_declName_2106_, v___x_2117_);
v___x_2119_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2119_, 0, v___x_2116_);
lean_ctor_set(v___x_2119_, 1, v___x_2118_);
v___x_2120_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__5);
v___x_2121_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2121_, 0, v___x_2119_);
lean_ctor_set(v___x_2121_, 1, v___x_2120_);
v___x_2122_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v___x_2121_, v___y_2107_, v___y_2108_, v___y_2109_, v___y_2110_);
return v___x_2122_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___boxed(lean_object* v_attrName_2123_, lean_object* v_declName_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_){
_start:
{
lean_object* v_res_2130_; 
v_res_2130_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_attrName_2123_, v_declName_2124_, v___y_2125_, v___y_2126_, v___y_2127_, v___y_2128_);
lean_dec(v___y_2128_);
lean_dec_ref(v___y_2127_);
lean_dec(v___y_2126_);
lean_dec_ref(v___y_2125_);
return v_res_2130_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1(void){
_start:
{
lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2132_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__0));
v___x_2133_ = l_Lean_stringToMessageData(v___x_2132_);
return v___x_2133_;
}
}
static lean_object* _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3(void){
_start:
{
lean_object* v___x_2135_; lean_object* v___x_2136_; 
v___x_2135_ = ((lean_object*)(l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__2));
v___x_2136_ = l_Lean_stringToMessageData(v___x_2135_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg(lean_object* v_attrName_2137_, lean_object* v_declName_2138_, lean_object* v_asyncPrefix_x3f_2139_, lean_object* v___y_2140_, lean_object* v___y_2141_, lean_object* v___y_2142_, lean_object* v___y_2143_){
_start:
{
lean_object* v___y_2146_; 
if (lean_obj_tag(v_asyncPrefix_x3f_2139_) == 0)
{
lean_object* v___x_2159_; 
v___x_2159_ = l_Lean_MessageData_nil;
v___y_2146_ = v___x_2159_;
goto v___jp_2145_;
}
else
{
lean_object* v_val_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; 
v_val_2160_ = lean_ctor_get(v_asyncPrefix_x3f_2139_, 0);
lean_inc(v_val_2160_);
lean_dec_ref_known(v_asyncPrefix_x3f_2139_, 1);
v___x_2161_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3, &l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3_once, _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__3);
v___x_2162_ = l_Lean_MessageData_ofName(v_val_2160_);
v___x_2163_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2161_);
lean_ctor_set(v___x_2163_, 1, v___x_2162_);
v___x_2164_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg___closed__3);
v___x_2165_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2163_);
lean_ctor_set(v___x_2165_, 1, v___x_2164_);
v___y_2146_ = v___x_2165_;
goto v___jp_2145_;
}
v___jp_2145_:
{
lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; uint8_t v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v___x_2147_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__1);
v___x_2148_ = l_Lean_MessageData_ofName(v_attrName_2137_);
v___x_2149_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2149_, 0, v___x_2147_);
lean_ctor_set(v___x_2149_, 1, v___x_2148_);
v___x_2150_ = lean_obj_once(&l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3, &l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3_once, _init_l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg___closed__3);
v___x_2151_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2151_, 0, v___x_2149_);
lean_ctor_set(v___x_2151_, 1, v___x_2150_);
v___x_2152_ = 0;
v___x_2153_ = l_Lean_MessageData_ofConstName(v_declName_2138_, v___x_2152_);
v___x_2154_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2151_);
lean_ctor_set(v___x_2154_, 1, v___x_2153_);
v___x_2155_ = lean_obj_once(&l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1, &l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1_once, _init_l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___closed__1);
v___x_2156_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2154_);
lean_ctor_set(v___x_2156_, 1, v___x_2155_);
v___x_2157_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2157_, 0, v___x_2156_);
lean_ctor_set(v___x_2157_, 1, v___y_2146_);
v___x_2158_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v___x_2157_, v___y_2140_, v___y_2141_, v___y_2142_, v___y_2143_);
return v___x_2158_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg___boxed(lean_object* v_attrName_2166_, lean_object* v_declName_2167_, lean_object* v_asyncPrefix_x3f_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_){
_start:
{
lean_object* v_res_2174_; 
v_res_2174_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg(v_attrName_2166_, v_declName_2167_, v_asyncPrefix_x3f_2168_, v___y_2169_, v___y_2170_, v___y_2171_, v___y_2172_);
lean_dec(v___y_2172_);
lean_dec_ref(v___y_2171_);
lean_dec(v___y_2170_);
lean_dec_ref(v___y_2169_);
return v_res_2174_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13(lean_object* v_attr_2175_, lean_object* v_decl_2176_, lean_object* v___y_2177_, lean_object* v___y_2178_, lean_object* v___y_2179_, lean_object* v___y_2180_){
_start:
{
lean_object* v___y_2183_; lean_object* v___y_2184_; lean_object* v___y_2185_; lean_object* v___y_2186_; lean_object* v___y_2187_; lean_object* v___y_2188_; lean_object* v___y_2189_; lean_object* v___y_2190_; lean_object* v___y_2191_; lean_object* v___y_2192_; lean_object* v___y_2193_; lean_object* v___y_2215_; lean_object* v___y_2216_; lean_object* v___x_2237_; lean_object* v_env_2238_; lean_object* v___y_2240_; lean_object* v___y_2241_; lean_object* v___y_2242_; lean_object* v___y_2243_; lean_object* v___x_2253_; 
v___x_2237_ = lean_st_ref_get(v___y_2180_);
v_env_2238_ = lean_ctor_get(v___x_2237_, 0);
lean_inc_ref(v_env_2238_);
lean_dec(v___x_2237_);
v___x_2253_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_2238_, v_decl_2176_);
if (lean_obj_tag(v___x_2253_) == 0)
{
v___y_2240_ = v___y_2177_;
v___y_2241_ = v___y_2178_;
v___y_2242_ = v___y_2179_;
v___y_2243_ = v___y_2180_;
goto v___jp_2239_;
}
else
{
lean_object* v_attr_2254_; lean_object* v_toAttributeImplCore_2255_; lean_object* v_name_2256_; lean_object* v___x_2257_; 
lean_dec_ref_known(v___x_2253_, 1);
lean_dec_ref(v_env_2238_);
v_attr_2254_ = lean_ctor_get(v_attr_2175_, 0);
lean_inc_ref(v_attr_2254_);
lean_dec_ref(v_attr_2175_);
v_toAttributeImplCore_2255_ = lean_ctor_get(v_attr_2254_, 0);
lean_inc_ref(v_toAttributeImplCore_2255_);
lean_dec_ref(v_attr_2254_);
v_name_2256_ = lean_ctor_get(v_toAttributeImplCore_2255_, 1);
lean_inc(v_name_2256_);
lean_dec_ref(v_toAttributeImplCore_2255_);
v___x_2257_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_name_2256_, v_decl_2176_, v___y_2177_, v___y_2178_, v___y_2179_, v___y_2180_);
return v___x_2257_;
}
v___jp_2182_:
{
lean_object* v___x_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v_mctx_2198_; lean_object* v_zetaDeltaFVarIds_2199_; lean_object* v_postponed_2200_; lean_object* v_diag_2201_; lean_object* v___x_2203_; uint8_t v_isShared_2204_; uint8_t v_isSharedCheck_2212_; 
v___x_2194_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
v___x_2195_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2195_, 0, v___y_2193_);
lean_ctor_set(v___x_2195_, 1, v___y_2192_);
lean_ctor_set(v___x_2195_, 2, v___y_2189_);
lean_ctor_set(v___x_2195_, 3, v___y_2187_);
lean_ctor_set(v___x_2195_, 4, v___y_2184_);
lean_ctor_set(v___x_2195_, 5, v___x_2194_);
lean_ctor_set(v___x_2195_, 6, v___y_2188_);
lean_ctor_set(v___x_2195_, 7, v___y_2183_);
lean_ctor_set(v___x_2195_, 8, v___y_2191_);
lean_ctor_set(v___x_2195_, 9, v___y_2190_);
v___x_2196_ = lean_st_ref_put(v___y_2185_, v___x_2195_);
v___x_2197_ = lean_st_ref_take(v___y_2186_);
v_mctx_2198_ = lean_ctor_get(v___x_2197_, 0);
v_zetaDeltaFVarIds_2199_ = lean_ctor_get(v___x_2197_, 2);
v_postponed_2200_ = lean_ctor_get(v___x_2197_, 3);
v_diag_2201_ = lean_ctor_get(v___x_2197_, 4);
v_isSharedCheck_2212_ = !lean_is_exclusive(v___x_2197_);
if (v_isSharedCheck_2212_ == 0)
{
lean_object* v_unused_2213_; 
v_unused_2213_ = lean_ctor_get(v___x_2197_, 1);
lean_dec(v_unused_2213_);
v___x_2203_ = v___x_2197_;
v_isShared_2204_ = v_isSharedCheck_2212_;
goto v_resetjp_2202_;
}
else
{
lean_inc(v_diag_2201_);
lean_inc(v_postponed_2200_);
lean_inc(v_zetaDeltaFVarIds_2199_);
lean_inc(v_mctx_2198_);
lean_dec(v___x_2197_);
v___x_2203_ = lean_box(0);
v_isShared_2204_ = v_isSharedCheck_2212_;
goto v_resetjp_2202_;
}
v_resetjp_2202_:
{
lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2208_; 
v___x_2205_ = lean_box(0);
v___x_2206_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5);
if (v_isShared_2204_ == 0)
{
lean_ctor_set(v___x_2203_, 1, v___x_2206_);
v___x_2208_ = v___x_2203_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v_mctx_2198_);
lean_ctor_set(v_reuseFailAlloc_2211_, 1, v___x_2206_);
lean_ctor_set(v_reuseFailAlloc_2211_, 2, v_zetaDeltaFVarIds_2199_);
lean_ctor_set(v_reuseFailAlloc_2211_, 3, v_postponed_2200_);
lean_ctor_set(v_reuseFailAlloc_2211_, 4, v_diag_2201_);
v___x_2208_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; 
v___x_2209_ = lean_st_ref_put(v___y_2186_, v___x_2208_);
v___x_2210_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2210_, 0, v___x_2205_);
return v___x_2210_;
}
}
}
v___jp_2214_:
{
lean_object* v___x_2217_; lean_object* v_ext_2218_; lean_object* v_toEnvExtension_2219_; lean_object* v_env_2220_; lean_object* v_nextMacroScope_2221_; lean_object* v_ngen_2222_; lean_object* v_auxDeclNGen_2223_; lean_object* v_traceState_2224_; lean_object* v_recordedDeps_2225_; lean_object* v_messages_2226_; lean_object* v_infoState_2227_; lean_object* v_snapshotTasks_2228_; lean_object* v_addEntryFn_2229_; lean_object* v_asyncMode_2230_; uint8_t v_logWrites_2231_; lean_object* v___f_2232_; uint8_t v___x_2233_; 
v___x_2217_ = lean_st_ref_take(v___y_2216_);
v_ext_2218_ = lean_ctor_get(v_attr_2175_, 1);
lean_inc_ref(v_ext_2218_);
lean_dec_ref(v_attr_2175_);
v_toEnvExtension_2219_ = lean_ctor_get(v_ext_2218_, 0);
lean_inc_ref(v_toEnvExtension_2219_);
v_env_2220_ = lean_ctor_get(v___x_2217_, 0);
lean_inc_ref(v_env_2220_);
v_nextMacroScope_2221_ = lean_ctor_get(v___x_2217_, 1);
lean_inc(v_nextMacroScope_2221_);
v_ngen_2222_ = lean_ctor_get(v___x_2217_, 2);
lean_inc_ref(v_ngen_2222_);
v_auxDeclNGen_2223_ = lean_ctor_get(v___x_2217_, 3);
lean_inc_ref(v_auxDeclNGen_2223_);
v_traceState_2224_ = lean_ctor_get(v___x_2217_, 4);
lean_inc_ref(v_traceState_2224_);
v_recordedDeps_2225_ = lean_ctor_get(v___x_2217_, 6);
lean_inc_ref(v_recordedDeps_2225_);
v_messages_2226_ = lean_ctor_get(v___x_2217_, 7);
lean_inc_ref(v_messages_2226_);
v_infoState_2227_ = lean_ctor_get(v___x_2217_, 8);
lean_inc_ref(v_infoState_2227_);
v_snapshotTasks_2228_ = lean_ctor_get(v___x_2217_, 9);
lean_inc_ref(v_snapshotTasks_2228_);
lean_dec(v___x_2217_);
v_addEntryFn_2229_ = lean_ctor_get(v_ext_2218_, 3);
lean_inc(v_addEntryFn_2229_);
lean_dec_ref(v_ext_2218_);
v_asyncMode_2230_ = lean_ctor_get(v_toEnvExtension_2219_, 2);
lean_inc(v_asyncMode_2230_);
v_logWrites_2231_ = lean_ctor_get_uint8(v_toEnvExtension_2219_, sizeof(void*)*6);
lean_inc(v_decl_2176_);
v___f_2232_ = lean_alloc_closure((void*)(l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13___lam__0), 3, 2);
lean_closure_set(v___f_2232_, 0, v_addEntryFn_2229_);
lean_closure_set(v___f_2232_, 1, v_decl_2176_);
v___x_2233_ = 1;
if (v_logWrites_2231_ == 0)
{
lean_object* v___x_2234_; 
v___x_2234_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2219_, v_env_2220_, v___f_2232_, v_asyncMode_2230_, v_decl_2176_, v___x_2233_);
lean_dec(v_asyncMode_2230_);
v___y_2183_ = v_messages_2226_;
v___y_2184_ = v_traceState_2224_;
v___y_2185_ = v___y_2216_;
v___y_2186_ = v___y_2215_;
v___y_2187_ = v_auxDeclNGen_2223_;
v___y_2188_ = v_recordedDeps_2225_;
v___y_2189_ = v_ngen_2222_;
v___y_2190_ = v_snapshotTasks_2228_;
v___y_2191_ = v_infoState_2227_;
v___y_2192_ = v_nextMacroScope_2221_;
v___y_2193_ = v___x_2234_;
goto v___jp_2182_;
}
else
{
lean_object* v___x_2235_; lean_object* v___x_2236_; 
lean_inc_ref(v_toEnvExtension_2219_);
v___x_2235_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2219_, v_env_2220_);
lean_dec_ref(v_env_2220_);
v___x_2236_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2219_, v___x_2235_, v___f_2232_, v_asyncMode_2230_, v_decl_2176_, v___x_2233_);
lean_dec(v_asyncMode_2230_);
v___y_2183_ = v_messages_2226_;
v___y_2184_ = v_traceState_2224_;
v___y_2185_ = v___y_2216_;
v___y_2186_ = v___y_2215_;
v___y_2187_ = v_auxDeclNGen_2223_;
v___y_2188_ = v_recordedDeps_2225_;
v___y_2189_ = v_ngen_2222_;
v___y_2190_ = v_snapshotTasks_2228_;
v___y_2191_ = v_infoState_2227_;
v___y_2192_ = v_nextMacroScope_2221_;
v___y_2193_ = v___x_2236_;
goto v___jp_2182_;
}
}
v___jp_2239_:
{
lean_object* v_ext_2244_; lean_object* v_toEnvExtension_2245_; lean_object* v_attr_2246_; lean_object* v_asyncMode_2247_; uint8_t v___x_2248_; 
v_ext_2244_ = lean_ctor_get(v_attr_2175_, 1);
v_toEnvExtension_2245_ = lean_ctor_get(v_ext_2244_, 0);
v_attr_2246_ = lean_ctor_get(v_attr_2175_, 0);
v_asyncMode_2247_ = lean_ctor_get(v_toEnvExtension_2245_, 2);
lean_inc(v_decl_2176_);
lean_inc_ref(v_env_2238_);
v___x_2248_ = l_Lean_EnvExtension_asyncMayModify___redArg(v_env_2238_, v_decl_2176_, v_asyncMode_2247_);
if (v___x_2248_ == 0)
{
lean_object* v_toAttributeImplCore_2249_; lean_object* v_name_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; 
lean_inc_ref(v_attr_2246_);
lean_dec_ref(v_attr_2175_);
v_toAttributeImplCore_2249_ = lean_ctor_get(v_attr_2246_, 0);
lean_inc_ref(v_toAttributeImplCore_2249_);
lean_dec_ref(v_attr_2246_);
v_name_2250_ = lean_ctor_get(v_toAttributeImplCore_2249_, 1);
lean_inc(v_name_2250_);
lean_dec_ref(v_toAttributeImplCore_2249_);
v___x_2251_ = l_Lean_Environment_asyncPrefix_x3f(v_env_2238_);
v___x_2252_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg(v_name_2250_, v_decl_2176_, v___x_2251_, v___y_2240_, v___y_2241_, v___y_2242_, v___y_2243_);
return v___x_2252_;
}
else
{
lean_dec_ref(v_env_2238_);
v___y_2215_ = v___y_2241_;
v___y_2216_ = v___y_2243_;
goto v___jp_2214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13___boxed(lean_object* v_attr_2258_, lean_object* v_decl_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13(v_attr_2258_, v_decl_2259_, v___y_2260_, v___y_2261_, v___y_2262_, v___y_2263_);
lean_dec(v___y_2263_);
lean_dec_ref(v___y_2262_);
lean_dec(v___y_2261_);
lean_dec_ref(v___y_2260_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(lean_object* v_constName_2266_, lean_object* v___y_2267_, lean_object* v___y_2268_, lean_object* v___y_2269_, lean_object* v___y_2270_){
_start:
{
lean_object* v___x_2272_; lean_object* v_env_2273_; uint8_t v___x_2274_; lean_object* v___x_2275_; 
v___x_2272_ = lean_st_ref_get(v___y_2270_);
v_env_2273_ = lean_ctor_get(v___x_2272_, 0);
lean_inc_ref(v_env_2273_);
lean_dec(v___x_2272_);
v___x_2274_ = 0;
lean_inc(v_constName_2266_);
v___x_2275_ = l_Lean_Environment_find_x3f(v_env_2273_, v_constName_2266_, v___x_2274_);
if (lean_obj_tag(v___x_2275_) == 0)
{
lean_object* v___x_2276_; 
v___x_2276_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2266_, v___y_2267_, v___y_2268_, v___y_2269_, v___y_2270_);
return v___x_2276_;
}
else
{
lean_object* v_val_2277_; lean_object* v___x_2279_; uint8_t v_isShared_2280_; uint8_t v_isSharedCheck_2284_; 
lean_dec(v_constName_2266_);
v_val_2277_ = lean_ctor_get(v___x_2275_, 0);
v_isSharedCheck_2284_ = !lean_is_exclusive(v___x_2275_);
if (v_isSharedCheck_2284_ == 0)
{
v___x_2279_ = v___x_2275_;
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
else
{
lean_inc(v_val_2277_);
lean_dec(v___x_2275_);
v___x_2279_ = lean_box(0);
v_isShared_2280_ = v_isSharedCheck_2284_;
goto v_resetjp_2278_;
}
v_resetjp_2278_:
{
lean_object* v___x_2282_; 
if (v_isShared_2280_ == 0)
{
lean_ctor_set_tag(v___x_2279_, 0);
v___x_2282_ = v___x_2279_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v_val_2277_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0___boxed(lean_object* v_constName_2285_, lean_object* v___y_2286_, lean_object* v___y_2287_, lean_object* v___y_2288_, lean_object* v___y_2289_, lean_object* v___y_2290_){
_start:
{
lean_object* v_res_2291_; 
v_res_2291_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_constName_2285_, v___y_2286_, v___y_2287_, v___y_2288_, v___y_2289_);
lean_dec(v___y_2289_);
lean_dec_ref(v___y_2288_);
lean_dec(v___y_2287_);
lean_dec_ref(v___y_2286_);
return v_res_2291_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg(lean_object* v_declName_2292_, uint8_t v_s_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_){
_start:
{
lean_object* v___x_2297_; lean_object* v_env_2298_; lean_object* v_nextMacroScope_2299_; lean_object* v_ngen_2300_; lean_object* v_auxDeclNGen_2301_; lean_object* v_traceState_2302_; lean_object* v_recordedDeps_2303_; lean_object* v_messages_2304_; lean_object* v_infoState_2305_; lean_object* v_snapshotTasks_2306_; lean_object* v___x_2308_; uint8_t v_isShared_2309_; uint8_t v_isSharedCheck_2335_; 
v___x_2297_ = lean_st_ref_take(v___y_2295_);
v_env_2298_ = lean_ctor_get(v___x_2297_, 0);
v_nextMacroScope_2299_ = lean_ctor_get(v___x_2297_, 1);
v_ngen_2300_ = lean_ctor_get(v___x_2297_, 2);
v_auxDeclNGen_2301_ = lean_ctor_get(v___x_2297_, 3);
v_traceState_2302_ = lean_ctor_get(v___x_2297_, 4);
v_recordedDeps_2303_ = lean_ctor_get(v___x_2297_, 6);
v_messages_2304_ = lean_ctor_get(v___x_2297_, 7);
v_infoState_2305_ = lean_ctor_get(v___x_2297_, 8);
v_snapshotTasks_2306_ = lean_ctor_get(v___x_2297_, 9);
v_isSharedCheck_2335_ = !lean_is_exclusive(v___x_2297_);
if (v_isSharedCheck_2335_ == 0)
{
lean_object* v_unused_2336_; 
v_unused_2336_ = lean_ctor_get(v___x_2297_, 5);
lean_dec(v_unused_2336_);
v___x_2308_ = v___x_2297_;
v_isShared_2309_ = v_isSharedCheck_2335_;
goto v_resetjp_2307_;
}
else
{
lean_inc(v_snapshotTasks_2306_);
lean_inc(v_infoState_2305_);
lean_inc(v_messages_2304_);
lean_inc(v_recordedDeps_2303_);
lean_inc(v_traceState_2302_);
lean_inc(v_auxDeclNGen_2301_);
lean_inc(v_ngen_2300_);
lean_inc(v_nextMacroScope_2299_);
lean_inc(v_env_2298_);
lean_dec(v___x_2297_);
v___x_2308_ = lean_box(0);
v_isShared_2309_ = v_isSharedCheck_2335_;
goto v_resetjp_2307_;
}
v_resetjp_2307_:
{
uint8_t v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2315_; 
v___x_2310_ = 0;
v___x_2311_ = lean_box(0);
v___x_2312_ = l___private_Lean_ReducibilityAttrs_0__Lean_setReducibilityStatusCore(v_env_2298_, v_declName_2292_, v_s_2293_, v___x_2310_, v___x_2311_);
v___x_2313_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
if (v_isShared_2309_ == 0)
{
lean_ctor_set(v___x_2308_, 5, v___x_2313_);
lean_ctor_set(v___x_2308_, 0, v___x_2312_);
v___x_2315_ = v___x_2308_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2334_; 
v_reuseFailAlloc_2334_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2334_, 0, v___x_2312_);
lean_ctor_set(v_reuseFailAlloc_2334_, 1, v_nextMacroScope_2299_);
lean_ctor_set(v_reuseFailAlloc_2334_, 2, v_ngen_2300_);
lean_ctor_set(v_reuseFailAlloc_2334_, 3, v_auxDeclNGen_2301_);
lean_ctor_set(v_reuseFailAlloc_2334_, 4, v_traceState_2302_);
lean_ctor_set(v_reuseFailAlloc_2334_, 5, v___x_2313_);
lean_ctor_set(v_reuseFailAlloc_2334_, 6, v_recordedDeps_2303_);
lean_ctor_set(v_reuseFailAlloc_2334_, 7, v_messages_2304_);
lean_ctor_set(v_reuseFailAlloc_2334_, 8, v_infoState_2305_);
lean_ctor_set(v_reuseFailAlloc_2334_, 9, v_snapshotTasks_2306_);
v___x_2315_ = v_reuseFailAlloc_2334_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v_mctx_2318_; lean_object* v_zetaDeltaFVarIds_2319_; lean_object* v_postponed_2320_; lean_object* v_diag_2321_; lean_object* v___x_2323_; uint8_t v_isShared_2324_; uint8_t v_isSharedCheck_2332_; 
v___x_2316_ = lean_st_ref_put(v___y_2295_, v___x_2315_);
v___x_2317_ = lean_st_ref_take(v___y_2294_);
v_mctx_2318_ = lean_ctor_get(v___x_2317_, 0);
v_zetaDeltaFVarIds_2319_ = lean_ctor_get(v___x_2317_, 2);
v_postponed_2320_ = lean_ctor_get(v___x_2317_, 3);
v_diag_2321_ = lean_ctor_get(v___x_2317_, 4);
v_isSharedCheck_2332_ = !lean_is_exclusive(v___x_2317_);
if (v_isSharedCheck_2332_ == 0)
{
lean_object* v_unused_2333_; 
v_unused_2333_ = lean_ctor_get(v___x_2317_, 1);
lean_dec(v_unused_2333_);
v___x_2323_ = v___x_2317_;
v_isShared_2324_ = v_isSharedCheck_2332_;
goto v_resetjp_2322_;
}
else
{
lean_inc(v_diag_2321_);
lean_inc(v_postponed_2320_);
lean_inc(v_zetaDeltaFVarIds_2319_);
lean_inc(v_mctx_2318_);
lean_dec(v___x_2317_);
v___x_2323_ = lean_box(0);
v_isShared_2324_ = v_isSharedCheck_2332_;
goto v_resetjp_2322_;
}
v_resetjp_2322_:
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2328_; 
v___x_2325_ = lean_box(0);
v___x_2326_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5);
if (v_isShared_2324_ == 0)
{
lean_ctor_set(v___x_2323_, 1, v___x_2326_);
v___x_2328_ = v___x_2323_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2331_; 
v_reuseFailAlloc_2331_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2331_, 0, v_mctx_2318_);
lean_ctor_set(v_reuseFailAlloc_2331_, 1, v___x_2326_);
lean_ctor_set(v_reuseFailAlloc_2331_, 2, v_zetaDeltaFVarIds_2319_);
lean_ctor_set(v_reuseFailAlloc_2331_, 3, v_postponed_2320_);
lean_ctor_set(v_reuseFailAlloc_2331_, 4, v_diag_2321_);
v___x_2328_ = v_reuseFailAlloc_2331_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
lean_object* v___x_2329_; lean_object* v___x_2330_; 
v___x_2329_ = lean_st_ref_put(v___y_2294_, v___x_2328_);
v___x_2330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2330_, 0, v___x_2325_);
return v___x_2330_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg___boxed(lean_object* v_declName_2337_, lean_object* v_s_2338_, lean_object* v___y_2339_, lean_object* v___y_2340_, lean_object* v___y_2341_){
_start:
{
uint8_t v_s_boxed_2342_; lean_object* v_res_2343_; 
v_s_boxed_2342_ = lean_unbox(v_s_2338_);
v_res_2343_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg(v_declName_2337_, v_s_boxed_2342_, v___y_2339_, v___y_2340_);
lean_dec(v___y_2340_);
lean_dec(v___y_2339_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14(lean_object* v_declName_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_, lean_object* v___y_2347_, lean_object* v___y_2348_){
_start:
{
uint8_t v___x_2350_; lean_object* v___x_2351_; 
v___x_2350_ = 0;
v___x_2351_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg(v_declName_2344_, v___x_2350_, v___y_2346_, v___y_2348_);
return v___x_2351_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14___boxed(lean_object* v_declName_2352_, lean_object* v___y_2353_, lean_object* v___y_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_){
_start:
{
lean_object* v_res_2358_; 
v_res_2358_ = l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14(v_declName_2352_, v___y_2353_, v___y_2354_, v___y_2355_, v___y_2356_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec(v___y_2354_);
lean_dec_ref(v___y_2353_);
return v_res_2358_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtorHet___closed__3(void){
_start:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; 
v___x_2362_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__2));
v___x_2363_ = lean_unsigned_to_nat(58u);
v___x_2364_ = lean_unsigned_to_nat(33u);
v___x_2365_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__1));
v___x_2366_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_2367_ = l_mkPanicMessageWithDecl(v___x_2366_, v___x_2365_, v___x_2364_, v___x_2363_, v___x_2362_);
return v___x_2367_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtorHet___closed__5(void){
_start:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; 
v___x_2369_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__4));
v___x_2370_ = lean_unsigned_to_nat(60u);
v___x_2371_ = lean_unsigned_to_nat(30u);
v___x_2372_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__1));
v___x_2373_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_2374_ = l_mkPanicMessageWithDecl(v___x_2373_, v___x_2372_, v___x_2371_, v___x_2370_, v___x_2369_);
return v___x_2374_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet(lean_object* v_declName_2375_, lean_object* v_indName_2376_, lean_object* v_a_2377_, lean_object* v_a_2378_, lean_object* v_a_2379_, lean_object* v_a_2380_){
_start:
{
lean_object* v___x_2382_; 
lean_inc(v_indName_2376_);
v___x_2382_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_indName_2376_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
if (lean_obj_tag(v___x_2382_) == 0)
{
lean_object* v_a_2383_; 
v_a_2383_ = lean_ctor_get(v___x_2382_, 0);
lean_inc(v_a_2383_);
lean_dec_ref_known(v___x_2382_, 1);
if (lean_obj_tag(v_a_2383_) == 5)
{
lean_object* v_val_2384_; lean_object* v___x_2386_; uint8_t v_isShared_2387_; uint8_t v_isSharedCheck_2574_; 
v_val_2384_ = lean_ctor_get(v_a_2383_, 0);
v_isSharedCheck_2574_ = !lean_is_exclusive(v_a_2383_);
if (v_isSharedCheck_2574_ == 0)
{
v___x_2386_ = v_a_2383_;
v_isShared_2387_ = v_isSharedCheck_2574_;
goto v_resetjp_2385_;
}
else
{
lean_inc(v_val_2384_);
lean_dec(v_a_2383_);
v___x_2386_ = lean_box(0);
v_isShared_2387_ = v_isSharedCheck_2574_;
goto v_resetjp_2385_;
}
v_resetjp_2385_:
{
lean_object* v___x_2388_; lean_object* v___x_2389_; 
lean_inc(v_indName_2376_);
v___x_2388_ = l_Lean_mkCasesOnName(v_indName_2376_);
lean_inc(v___x_2388_);
v___x_2389_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v___x_2388_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
if (lean_obj_tag(v___x_2389_) == 0)
{
lean_object* v_a_2390_; lean_object* v_name_2391_; lean_object* v_levelParams_2392_; lean_object* v_type_2393_; lean_object* v___x_2394_; lean_object* v___x_2395_; 
v_a_2390_ = lean_ctor_get(v___x_2389_, 0);
lean_inc(v_a_2390_);
lean_dec_ref_known(v___x_2389_, 1);
v_name_2391_ = lean_ctor_get(v_a_2390_, 0);
lean_inc(v_name_2391_);
v_levelParams_2392_ = lean_ctor_get(v_a_2390_, 1);
lean_inc_n(v_levelParams_2392_, 2);
v_type_2393_ = lean_ctor_get(v_a_2390_, 2);
lean_inc_ref(v_type_2393_);
lean_dec(v_a_2390_);
v___x_2394_ = lean_box(0);
v___x_2395_ = l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(v_levelParams_2392_, v___x_2394_);
if (lean_obj_tag(v___x_2395_) == 1)
{
lean_object* v_head_2396_; lean_object* v_tail_2397_; lean_object* v_numParams_2398_; lean_object* v_numIndices_2399_; lean_object* v_ctors_2400_; lean_object* v___f_2401_; lean_object* v___x_2403_; 
v_head_2396_ = lean_ctor_get(v___x_2395_, 0);
lean_inc(v_head_2396_);
v_tail_2397_ = lean_ctor_get(v___x_2395_, 1);
lean_inc(v_tail_2397_);
v_numParams_2398_ = lean_ctor_get(v_val_2384_, 1);
lean_inc_n(v_numParams_2398_, 2);
v_numIndices_2399_ = lean_ctor_get(v_val_2384_, 2);
lean_inc(v_numIndices_2399_);
v_ctors_2400_ = lean_ctor_get(v_val_2384_, 4);
lean_inc(v_ctors_2400_);
v___f_2401_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__6___boxed), 17, 10);
lean_closure_set(v___f_2401_, 0, v_numIndices_2399_);
lean_closure_set(v___f_2401_, 1, v_head_2396_);
lean_closure_set(v___f_2401_, 2, v_ctors_2400_);
lean_closure_set(v___f_2401_, 3, v_indName_2376_);
lean_closure_set(v___f_2401_, 4, v_tail_2397_);
lean_closure_set(v___f_2401_, 5, v_name_2391_);
lean_closure_set(v___f_2401_, 6, v___x_2395_);
lean_closure_set(v___f_2401_, 7, v_numParams_2398_);
lean_closure_set(v___f_2401_, 8, v_val_2384_);
lean_closure_set(v___f_2401_, 9, v___x_2388_);
if (v_isShared_2387_ == 0)
{
lean_ctor_set_tag(v___x_2386_, 1);
lean_ctor_set(v___x_2386_, 0, v_numParams_2398_);
v___x_2403_ = v___x_2386_;
goto v_reusejp_2402_;
}
else
{
lean_object* v_reuseFailAlloc_2563_; 
v_reuseFailAlloc_2563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2563_, 0, v_numParams_2398_);
v___x_2403_ = v_reuseFailAlloc_2563_;
goto v_reusejp_2402_;
}
v_reusejp_2402_:
{
uint8_t v___x_2404_; lean_object* v___x_2405_; 
v___x_2404_ = 0;
v___x_2405_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_2393_, v___x_2403_, v___f_2401_, v___x_2404_, v___x_2404_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
if (lean_obj_tag(v___x_2405_) == 0)
{
lean_object* v_a_2406_; lean_object* v___x_2407_; lean_object* v___f_2408_; uint8_t v___y_2410_; uint8_t v___x_2553_; 
v_a_2406_ = lean_ctor_get(v___x_2405_, 0);
lean_inc(v_a_2406_);
lean_dec_ref_known(v___x_2405_, 1);
v___x_2407_ = lean_box(v___x_2404_);
lean_inc(v_declName_2375_);
v___f_2408_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtorHet___lam__7___boxed), 9, 4);
lean_closure_set(v___f_2408_, 0, v_a_2406_);
lean_closure_set(v___f_2408_, 1, v_declName_2375_);
lean_closure_set(v___f_2408_, 2, v_levelParams_2392_);
lean_closure_set(v___f_2408_, 3, v___x_2407_);
v___x_2553_ = l_Lean_isPrivateName(v_declName_2375_);
if (v___x_2553_ == 0)
{
uint8_t v___x_2554_; 
v___x_2554_ = 1;
v___y_2410_ = v___x_2554_;
goto v___jp_2409_;
}
else
{
v___y_2410_ = v___x_2404_;
goto v___jp_2409_;
}
v___jp_2409_:
{
lean_object* v___x_2411_; 
v___x_2411_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v___f_2408_, v___y_2410_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
if (lean_obj_tag(v___x_2411_) == 0)
{
lean_object* v___x_2412_; lean_object* v_env_2413_; lean_object* v_nextMacroScope_2414_; lean_object* v_ngen_2415_; lean_object* v_auxDeclNGen_2416_; lean_object* v_traceState_2417_; lean_object* v_recordedDeps_2418_; lean_object* v_messages_2419_; lean_object* v_infoState_2420_; lean_object* v_snapshotTasks_2421_; lean_object* v___x_2423_; uint8_t v_isShared_2424_; uint8_t v_isSharedCheck_2551_; 
lean_dec_ref_known(v___x_2411_, 1);
v___x_2412_ = lean_st_ref_take(v_a_2380_);
v_env_2413_ = lean_ctor_get(v___x_2412_, 0);
v_nextMacroScope_2414_ = lean_ctor_get(v___x_2412_, 1);
v_ngen_2415_ = lean_ctor_get(v___x_2412_, 2);
v_auxDeclNGen_2416_ = lean_ctor_get(v___x_2412_, 3);
v_traceState_2417_ = lean_ctor_get(v___x_2412_, 4);
v_recordedDeps_2418_ = lean_ctor_get(v___x_2412_, 6);
v_messages_2419_ = lean_ctor_get(v___x_2412_, 7);
v_infoState_2420_ = lean_ctor_get(v___x_2412_, 8);
v_snapshotTasks_2421_ = lean_ctor_get(v___x_2412_, 9);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2412_);
if (v_isSharedCheck_2551_ == 0)
{
lean_object* v_unused_2552_; 
v_unused_2552_ = lean_ctor_get(v___x_2412_, 5);
lean_dec(v_unused_2552_);
v___x_2423_ = v___x_2412_;
v_isShared_2424_ = v_isSharedCheck_2551_;
goto v_resetjp_2422_;
}
else
{
lean_inc(v_snapshotTasks_2421_);
lean_inc(v_infoState_2420_);
lean_inc(v_messages_2419_);
lean_inc(v_recordedDeps_2418_);
lean_inc(v_traceState_2417_);
lean_inc(v_auxDeclNGen_2416_);
lean_inc(v_ngen_2415_);
lean_inc(v_nextMacroScope_2414_);
lean_inc(v_env_2413_);
lean_dec(v___x_2412_);
v___x_2423_ = lean_box(0);
v_isShared_2424_ = v_isSharedCheck_2551_;
goto v_resetjp_2422_;
}
v_resetjp_2422_:
{
lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2428_; 
lean_inc(v_declName_2375_);
v___x_2425_ = l_Lean_Meta_markMatcherLike(v_env_2413_, v_declName_2375_);
v___x_2426_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
if (v_isShared_2424_ == 0)
{
lean_ctor_set(v___x_2423_, 5, v___x_2426_);
lean_ctor_set(v___x_2423_, 0, v___x_2425_);
v___x_2428_ = v___x_2423_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v___x_2425_);
lean_ctor_set(v_reuseFailAlloc_2550_, 1, v_nextMacroScope_2414_);
lean_ctor_set(v_reuseFailAlloc_2550_, 2, v_ngen_2415_);
lean_ctor_set(v_reuseFailAlloc_2550_, 3, v_auxDeclNGen_2416_);
lean_ctor_set(v_reuseFailAlloc_2550_, 4, v_traceState_2417_);
lean_ctor_set(v_reuseFailAlloc_2550_, 5, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2550_, 6, v_recordedDeps_2418_);
lean_ctor_set(v_reuseFailAlloc_2550_, 7, v_messages_2419_);
lean_ctor_set(v_reuseFailAlloc_2550_, 8, v_infoState_2420_);
lean_ctor_set(v_reuseFailAlloc_2550_, 9, v_snapshotTasks_2421_);
v___x_2428_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v_mctx_2431_; lean_object* v_zetaDeltaFVarIds_2432_; lean_object* v_postponed_2433_; lean_object* v_diag_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2548_; 
v___x_2429_ = lean_st_ref_put(v_a_2380_, v___x_2428_);
v___x_2430_ = lean_st_ref_take(v_a_2378_);
v_mctx_2431_ = lean_ctor_get(v___x_2430_, 0);
v_zetaDeltaFVarIds_2432_ = lean_ctor_get(v___x_2430_, 2);
v_postponed_2433_ = lean_ctor_get(v___x_2430_, 3);
v_diag_2434_ = lean_ctor_get(v___x_2430_, 4);
v_isSharedCheck_2548_ = !lean_is_exclusive(v___x_2430_);
if (v_isSharedCheck_2548_ == 0)
{
lean_object* v_unused_2549_; 
v_unused_2549_ = lean_ctor_get(v___x_2430_, 1);
lean_dec(v_unused_2549_);
v___x_2436_ = v___x_2430_;
v_isShared_2437_ = v_isSharedCheck_2548_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_diag_2434_);
lean_inc(v_postponed_2433_);
lean_inc(v_zetaDeltaFVarIds_2432_);
lean_inc(v_mctx_2431_);
lean_dec(v___x_2430_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2548_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___x_2438_; lean_object* v___x_2440_; 
v___x_2438_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5);
if (v_isShared_2437_ == 0)
{
lean_ctor_set(v___x_2436_, 1, v___x_2438_);
v___x_2440_ = v___x_2436_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2547_; 
v_reuseFailAlloc_2547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2547_, 0, v_mctx_2431_);
lean_ctor_set(v_reuseFailAlloc_2547_, 1, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2547_, 2, v_zetaDeltaFVarIds_2432_);
lean_ctor_set(v_reuseFailAlloc_2547_, 3, v_postponed_2433_);
lean_ctor_set(v_reuseFailAlloc_2547_, 4, v_diag_2434_);
v___x_2440_ = v_reuseFailAlloc_2547_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v_env_2443_; lean_object* v_nextMacroScope_2444_; lean_object* v_ngen_2445_; lean_object* v_auxDeclNGen_2446_; lean_object* v_traceState_2447_; lean_object* v_recordedDeps_2448_; lean_object* v_messages_2449_; lean_object* v_infoState_2450_; lean_object* v_snapshotTasks_2451_; lean_object* v___x_2453_; uint8_t v_isShared_2454_; uint8_t v_isSharedCheck_2545_; 
v___x_2441_ = lean_st_ref_put(v_a_2378_, v___x_2440_);
v___x_2442_ = lean_st_ref_take(v_a_2380_);
v_env_2443_ = lean_ctor_get(v___x_2442_, 0);
v_nextMacroScope_2444_ = lean_ctor_get(v___x_2442_, 1);
v_ngen_2445_ = lean_ctor_get(v___x_2442_, 2);
v_auxDeclNGen_2446_ = lean_ctor_get(v___x_2442_, 3);
v_traceState_2447_ = lean_ctor_get(v___x_2442_, 4);
v_recordedDeps_2448_ = lean_ctor_get(v___x_2442_, 6);
v_messages_2449_ = lean_ctor_get(v___x_2442_, 7);
v_infoState_2450_ = lean_ctor_get(v___x_2442_, 8);
v_snapshotTasks_2451_ = lean_ctor_get(v___x_2442_, 9);
v_isSharedCheck_2545_ = !lean_is_exclusive(v___x_2442_);
if (v_isSharedCheck_2545_ == 0)
{
lean_object* v_unused_2546_; 
v_unused_2546_ = lean_ctor_get(v___x_2442_, 5);
lean_dec(v_unused_2546_);
v___x_2453_ = v___x_2442_;
v_isShared_2454_ = v_isSharedCheck_2545_;
goto v_resetjp_2452_;
}
else
{
lean_inc(v_snapshotTasks_2451_);
lean_inc(v_infoState_2450_);
lean_inc(v_messages_2449_);
lean_inc(v_recordedDeps_2448_);
lean_inc(v_traceState_2447_);
lean_inc(v_auxDeclNGen_2446_);
lean_inc(v_ngen_2445_);
lean_inc(v_nextMacroScope_2444_);
lean_inc(v_env_2443_);
lean_dec(v___x_2442_);
v___x_2453_ = lean_box(0);
v_isShared_2454_ = v_isSharedCheck_2545_;
goto v_resetjp_2452_;
}
v_resetjp_2452_:
{
lean_object* v___x_2455_; lean_object* v___x_2457_; 
lean_inc(v_declName_2375_);
v___x_2455_ = l_Lean_markAuxRecursor(v_env_2443_, v_declName_2375_);
if (v_isShared_2454_ == 0)
{
lean_ctor_set(v___x_2453_, 5, v___x_2426_);
lean_ctor_set(v___x_2453_, 0, v___x_2455_);
v___x_2457_ = v___x_2453_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2544_; 
v_reuseFailAlloc_2544_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2544_, 0, v___x_2455_);
lean_ctor_set(v_reuseFailAlloc_2544_, 1, v_nextMacroScope_2444_);
lean_ctor_set(v_reuseFailAlloc_2544_, 2, v_ngen_2445_);
lean_ctor_set(v_reuseFailAlloc_2544_, 3, v_auxDeclNGen_2446_);
lean_ctor_set(v_reuseFailAlloc_2544_, 4, v_traceState_2447_);
lean_ctor_set(v_reuseFailAlloc_2544_, 5, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2544_, 6, v_recordedDeps_2448_);
lean_ctor_set(v_reuseFailAlloc_2544_, 7, v_messages_2449_);
lean_ctor_set(v_reuseFailAlloc_2544_, 8, v_infoState_2450_);
lean_ctor_set(v_reuseFailAlloc_2544_, 9, v_snapshotTasks_2451_);
v___x_2457_ = v_reuseFailAlloc_2544_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
lean_object* v___x_2458_; lean_object* v___x_2459_; lean_object* v_mctx_2460_; lean_object* v_zetaDeltaFVarIds_2461_; lean_object* v_postponed_2462_; lean_object* v_diag_2463_; lean_object* v___x_2465_; uint8_t v_isShared_2466_; uint8_t v_isSharedCheck_2542_; 
v___x_2458_ = lean_st_ref_put(v_a_2380_, v___x_2457_);
v___x_2459_ = lean_st_ref_take(v_a_2378_);
v_mctx_2460_ = lean_ctor_get(v___x_2459_, 0);
v_zetaDeltaFVarIds_2461_ = lean_ctor_get(v___x_2459_, 2);
v_postponed_2462_ = lean_ctor_get(v___x_2459_, 3);
v_diag_2463_ = lean_ctor_get(v___x_2459_, 4);
v_isSharedCheck_2542_ = !lean_is_exclusive(v___x_2459_);
if (v_isSharedCheck_2542_ == 0)
{
lean_object* v_unused_2543_; 
v_unused_2543_ = lean_ctor_get(v___x_2459_, 1);
lean_dec(v_unused_2543_);
v___x_2465_ = v___x_2459_;
v_isShared_2466_ = v_isSharedCheck_2542_;
goto v_resetjp_2464_;
}
else
{
lean_inc(v_diag_2463_);
lean_inc(v_postponed_2462_);
lean_inc(v_zetaDeltaFVarIds_2461_);
lean_inc(v_mctx_2460_);
lean_dec(v___x_2459_);
v___x_2465_ = lean_box(0);
v_isShared_2466_ = v_isSharedCheck_2542_;
goto v_resetjp_2464_;
}
v_resetjp_2464_:
{
lean_object* v___x_2468_; 
if (v_isShared_2466_ == 0)
{
lean_ctor_set(v___x_2465_, 1, v___x_2438_);
v___x_2468_ = v___x_2465_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2541_; 
v_reuseFailAlloc_2541_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2541_, 0, v_mctx_2460_);
lean_ctor_set(v_reuseFailAlloc_2541_, 1, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2541_, 2, v_zetaDeltaFVarIds_2461_);
lean_ctor_set(v_reuseFailAlloc_2541_, 3, v_postponed_2462_);
lean_ctor_set(v_reuseFailAlloc_2541_, 4, v_diag_2463_);
v___x_2468_ = v_reuseFailAlloc_2541_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v_env_2471_; lean_object* v_nextMacroScope_2472_; lean_object* v_ngen_2473_; lean_object* v_auxDeclNGen_2474_; lean_object* v_traceState_2475_; lean_object* v_recordedDeps_2476_; lean_object* v_messages_2477_; lean_object* v_infoState_2478_; lean_object* v_snapshotTasks_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2539_; 
v___x_2469_ = lean_st_ref_put(v_a_2378_, v___x_2468_);
v___x_2470_ = lean_st_ref_take(v_a_2380_);
v_env_2471_ = lean_ctor_get(v___x_2470_, 0);
v_nextMacroScope_2472_ = lean_ctor_get(v___x_2470_, 1);
v_ngen_2473_ = lean_ctor_get(v___x_2470_, 2);
v_auxDeclNGen_2474_ = lean_ctor_get(v___x_2470_, 3);
v_traceState_2475_ = lean_ctor_get(v___x_2470_, 4);
v_recordedDeps_2476_ = lean_ctor_get(v___x_2470_, 6);
v_messages_2477_ = lean_ctor_get(v___x_2470_, 7);
v_infoState_2478_ = lean_ctor_get(v___x_2470_, 8);
v_snapshotTasks_2479_ = lean_ctor_get(v___x_2470_, 9);
v_isSharedCheck_2539_ = !lean_is_exclusive(v___x_2470_);
if (v_isSharedCheck_2539_ == 0)
{
lean_object* v_unused_2540_; 
v_unused_2540_ = lean_ctor_get(v___x_2470_, 5);
lean_dec(v_unused_2540_);
v___x_2481_ = v___x_2470_;
v_isShared_2482_ = v_isSharedCheck_2539_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_snapshotTasks_2479_);
lean_inc(v_infoState_2478_);
lean_inc(v_messages_2477_);
lean_inc(v_recordedDeps_2476_);
lean_inc(v_traceState_2475_);
lean_inc(v_auxDeclNGen_2474_);
lean_inc(v_ngen_2473_);
lean_inc(v_nextMacroScope_2472_);
lean_inc(v_env_2471_);
lean_dec(v___x_2470_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2539_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2483_; lean_object* v___x_2485_; 
lean_inc(v_declName_2375_);
v___x_2483_ = l_Lean_Meta_addToCompletionBlackList(v_env_2471_, v_declName_2375_);
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 5, v___x_2426_);
lean_ctor_set(v___x_2481_, 0, v___x_2483_);
v___x_2485_ = v___x_2481_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v___x_2483_);
lean_ctor_set(v_reuseFailAlloc_2538_, 1, v_nextMacroScope_2472_);
lean_ctor_set(v_reuseFailAlloc_2538_, 2, v_ngen_2473_);
lean_ctor_set(v_reuseFailAlloc_2538_, 3, v_auxDeclNGen_2474_);
lean_ctor_set(v_reuseFailAlloc_2538_, 4, v_traceState_2475_);
lean_ctor_set(v_reuseFailAlloc_2538_, 5, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2538_, 6, v_recordedDeps_2476_);
lean_ctor_set(v_reuseFailAlloc_2538_, 7, v_messages_2477_);
lean_ctor_set(v_reuseFailAlloc_2538_, 8, v_infoState_2478_);
lean_ctor_set(v_reuseFailAlloc_2538_, 9, v_snapshotTasks_2479_);
v___x_2485_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
lean_object* v___x_2486_; lean_object* v___x_2487_; lean_object* v_mctx_2488_; lean_object* v_zetaDeltaFVarIds_2489_; lean_object* v_postponed_2490_; lean_object* v_diag_2491_; lean_object* v___x_2493_; uint8_t v_isShared_2494_; uint8_t v_isSharedCheck_2536_; 
v___x_2486_ = lean_st_ref_put(v_a_2380_, v___x_2485_);
v___x_2487_ = lean_st_ref_take(v_a_2378_);
v_mctx_2488_ = lean_ctor_get(v___x_2487_, 0);
v_zetaDeltaFVarIds_2489_ = lean_ctor_get(v___x_2487_, 2);
v_postponed_2490_ = lean_ctor_get(v___x_2487_, 3);
v_diag_2491_ = lean_ctor_get(v___x_2487_, 4);
v_isSharedCheck_2536_ = !lean_is_exclusive(v___x_2487_);
if (v_isSharedCheck_2536_ == 0)
{
lean_object* v_unused_2537_; 
v_unused_2537_ = lean_ctor_get(v___x_2487_, 1);
lean_dec(v_unused_2537_);
v___x_2493_ = v___x_2487_;
v_isShared_2494_ = v_isSharedCheck_2536_;
goto v_resetjp_2492_;
}
else
{
lean_inc(v_diag_2491_);
lean_inc(v_postponed_2490_);
lean_inc(v_zetaDeltaFVarIds_2489_);
lean_inc(v_mctx_2488_);
lean_dec(v___x_2487_);
v___x_2493_ = lean_box(0);
v_isShared_2494_ = v_isSharedCheck_2536_;
goto v_resetjp_2492_;
}
v_resetjp_2492_:
{
lean_object* v___x_2496_; 
if (v_isShared_2494_ == 0)
{
lean_ctor_set(v___x_2493_, 1, v___x_2438_);
v___x_2496_ = v___x_2493_;
goto v_reusejp_2495_;
}
else
{
lean_object* v_reuseFailAlloc_2535_; 
v_reuseFailAlloc_2535_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2535_, 0, v_mctx_2488_);
lean_ctor_set(v_reuseFailAlloc_2535_, 1, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2535_, 2, v_zetaDeltaFVarIds_2489_);
lean_ctor_set(v_reuseFailAlloc_2535_, 3, v_postponed_2490_);
lean_ctor_set(v_reuseFailAlloc_2535_, 4, v_diag_2491_);
v___x_2496_ = v_reuseFailAlloc_2535_;
goto v_reusejp_2495_;
}
v_reusejp_2495_:
{
lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v_env_2499_; lean_object* v_nextMacroScope_2500_; lean_object* v_ngen_2501_; lean_object* v_auxDeclNGen_2502_; lean_object* v_traceState_2503_; lean_object* v_recordedDeps_2504_; lean_object* v_messages_2505_; lean_object* v_infoState_2506_; lean_object* v_snapshotTasks_2507_; lean_object* v___x_2509_; uint8_t v_isShared_2510_; uint8_t v_isSharedCheck_2533_; 
v___x_2497_ = lean_st_ref_put(v_a_2378_, v___x_2496_);
v___x_2498_ = lean_st_ref_take(v_a_2380_);
v_env_2499_ = lean_ctor_get(v___x_2498_, 0);
v_nextMacroScope_2500_ = lean_ctor_get(v___x_2498_, 1);
v_ngen_2501_ = lean_ctor_get(v___x_2498_, 2);
v_auxDeclNGen_2502_ = lean_ctor_get(v___x_2498_, 3);
v_traceState_2503_ = lean_ctor_get(v___x_2498_, 4);
v_recordedDeps_2504_ = lean_ctor_get(v___x_2498_, 6);
v_messages_2505_ = lean_ctor_get(v___x_2498_, 7);
v_infoState_2506_ = lean_ctor_get(v___x_2498_, 8);
v_snapshotTasks_2507_ = lean_ctor_get(v___x_2498_, 9);
v_isSharedCheck_2533_ = !lean_is_exclusive(v___x_2498_);
if (v_isSharedCheck_2533_ == 0)
{
lean_object* v_unused_2534_; 
v_unused_2534_ = lean_ctor_get(v___x_2498_, 5);
lean_dec(v_unused_2534_);
v___x_2509_ = v___x_2498_;
v_isShared_2510_ = v_isSharedCheck_2533_;
goto v_resetjp_2508_;
}
else
{
lean_inc(v_snapshotTasks_2507_);
lean_inc(v_infoState_2506_);
lean_inc(v_messages_2505_);
lean_inc(v_recordedDeps_2504_);
lean_inc(v_traceState_2503_);
lean_inc(v_auxDeclNGen_2502_);
lean_inc(v_ngen_2501_);
lean_inc(v_nextMacroScope_2500_);
lean_inc(v_env_2499_);
lean_dec(v___x_2498_);
v___x_2509_ = lean_box(0);
v_isShared_2510_ = v_isSharedCheck_2533_;
goto v_resetjp_2508_;
}
v_resetjp_2508_:
{
lean_object* v___x_2511_; lean_object* v___x_2513_; 
lean_inc(v_declName_2375_);
v___x_2511_ = l_Lean_addProtected(v_env_2499_, v_declName_2375_);
if (v_isShared_2510_ == 0)
{
lean_ctor_set(v___x_2509_, 5, v___x_2426_);
lean_ctor_set(v___x_2509_, 0, v___x_2511_);
v___x_2513_ = v___x_2509_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v___x_2511_);
lean_ctor_set(v_reuseFailAlloc_2532_, 1, v_nextMacroScope_2500_);
lean_ctor_set(v_reuseFailAlloc_2532_, 2, v_ngen_2501_);
lean_ctor_set(v_reuseFailAlloc_2532_, 3, v_auxDeclNGen_2502_);
lean_ctor_set(v_reuseFailAlloc_2532_, 4, v_traceState_2503_);
lean_ctor_set(v_reuseFailAlloc_2532_, 5, v___x_2426_);
lean_ctor_set(v_reuseFailAlloc_2532_, 6, v_recordedDeps_2504_);
lean_ctor_set(v_reuseFailAlloc_2532_, 7, v_messages_2505_);
lean_ctor_set(v_reuseFailAlloc_2532_, 8, v_infoState_2506_);
lean_ctor_set(v_reuseFailAlloc_2532_, 9, v_snapshotTasks_2507_);
v___x_2513_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
lean_object* v___x_2514_; lean_object* v___x_2515_; lean_object* v_mctx_2516_; lean_object* v_zetaDeltaFVarIds_2517_; lean_object* v_postponed_2518_; lean_object* v_diag_2519_; lean_object* v___x_2521_; uint8_t v_isShared_2522_; uint8_t v_isSharedCheck_2530_; 
v___x_2514_ = lean_st_ref_put(v_a_2380_, v___x_2513_);
v___x_2515_ = lean_st_ref_take(v_a_2378_);
v_mctx_2516_ = lean_ctor_get(v___x_2515_, 0);
v_zetaDeltaFVarIds_2517_ = lean_ctor_get(v___x_2515_, 2);
v_postponed_2518_ = lean_ctor_get(v___x_2515_, 3);
v_diag_2519_ = lean_ctor_get(v___x_2515_, 4);
v_isSharedCheck_2530_ = !lean_is_exclusive(v___x_2515_);
if (v_isSharedCheck_2530_ == 0)
{
lean_object* v_unused_2531_; 
v_unused_2531_ = lean_ctor_get(v___x_2515_, 1);
lean_dec(v_unused_2531_);
v___x_2521_ = v___x_2515_;
v_isShared_2522_ = v_isSharedCheck_2530_;
goto v_resetjp_2520_;
}
else
{
lean_inc(v_diag_2519_);
lean_inc(v_postponed_2518_);
lean_inc(v_zetaDeltaFVarIds_2517_);
lean_inc(v_mctx_2516_);
lean_dec(v___x_2515_);
v___x_2521_ = lean_box(0);
v_isShared_2522_ = v_isSharedCheck_2530_;
goto v_resetjp_2520_;
}
v_resetjp_2520_:
{
lean_object* v___x_2524_; 
if (v_isShared_2522_ == 0)
{
lean_ctor_set(v___x_2521_, 1, v___x_2438_);
v___x_2524_ = v___x_2521_;
goto v_reusejp_2523_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_mctx_2516_);
lean_ctor_set(v_reuseFailAlloc_2529_, 1, v___x_2438_);
lean_ctor_set(v_reuseFailAlloc_2529_, 2, v_zetaDeltaFVarIds_2517_);
lean_ctor_set(v_reuseFailAlloc_2529_, 3, v_postponed_2518_);
lean_ctor_set(v_reuseFailAlloc_2529_, 4, v_diag_2519_);
v___x_2524_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2523_;
}
v_reusejp_2523_:
{
lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; 
v___x_2525_ = lean_st_ref_put(v_a_2378_, v___x_2524_);
v___x_2526_ = l_Lean_Elab_Term_elabAsElim;
lean_inc(v_declName_2375_);
v___x_2527_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13(v___x_2526_, v_declName_2375_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
if (lean_obj_tag(v___x_2527_) == 0)
{
lean_object* v___x_2528_; 
lean_dec_ref_known(v___x_2527_, 1);
v___x_2528_ = l_Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14(v_declName_2375_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
return v___x_2528_;
}
else
{
lean_dec(v_declName_2375_);
return v___x_2527_;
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
else
{
lean_dec(v_declName_2375_);
return v___x_2411_;
}
}
}
else
{
lean_object* v_a_2555_; lean_object* v___x_2557_; uint8_t v_isShared_2558_; uint8_t v_isSharedCheck_2562_; 
lean_dec(v_levelParams_2392_);
lean_dec(v_declName_2375_);
v_a_2555_ = lean_ctor_get(v___x_2405_, 0);
v_isSharedCheck_2562_ = !lean_is_exclusive(v___x_2405_);
if (v_isSharedCheck_2562_ == 0)
{
v___x_2557_ = v___x_2405_;
v_isShared_2558_ = v_isSharedCheck_2562_;
goto v_resetjp_2556_;
}
else
{
lean_inc(v_a_2555_);
lean_dec(v___x_2405_);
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
v_reuseFailAlloc_2561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2561_, 0, v_a_2555_);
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
else
{
lean_object* v___x_2564_; lean_object* v___x_2565_; 
lean_dec(v___x_2395_);
lean_dec_ref(v_type_2393_);
lean_dec(v_levelParams_2392_);
lean_dec(v_name_2391_);
lean_dec(v___x_2388_);
lean_del_object(v___x_2386_);
lean_dec_ref(v_val_2384_);
lean_dec(v_indName_2376_);
lean_dec(v_declName_2375_);
v___x_2564_ = lean_obj_once(&l_Lean_mkCasesOnSameCtorHet___closed__3, &l_Lean_mkCasesOnSameCtorHet___closed__3_once, _init_l_Lean_mkCasesOnSameCtorHet___closed__3);
v___x_2565_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(v___x_2564_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
return v___x_2565_;
}
}
else
{
lean_object* v_a_2566_; lean_object* v___x_2568_; uint8_t v_isShared_2569_; uint8_t v_isSharedCheck_2573_; 
lean_dec(v___x_2388_);
lean_del_object(v___x_2386_);
lean_dec_ref(v_val_2384_);
lean_dec(v_indName_2376_);
lean_dec(v_declName_2375_);
v_a_2566_ = lean_ctor_get(v___x_2389_, 0);
v_isSharedCheck_2573_ = !lean_is_exclusive(v___x_2389_);
if (v_isSharedCheck_2573_ == 0)
{
v___x_2568_ = v___x_2389_;
v_isShared_2569_ = v_isSharedCheck_2573_;
goto v_resetjp_2567_;
}
else
{
lean_inc(v_a_2566_);
lean_dec(v___x_2389_);
v___x_2568_ = lean_box(0);
v_isShared_2569_ = v_isSharedCheck_2573_;
goto v_resetjp_2567_;
}
v_resetjp_2567_:
{
lean_object* v___x_2571_; 
if (v_isShared_2569_ == 0)
{
v___x_2571_ = v___x_2568_;
goto v_reusejp_2570_;
}
else
{
lean_object* v_reuseFailAlloc_2572_; 
v_reuseFailAlloc_2572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2572_, 0, v_a_2566_);
v___x_2571_ = v_reuseFailAlloc_2572_;
goto v_reusejp_2570_;
}
v_reusejp_2570_:
{
return v___x_2571_;
}
}
}
}
}
else
{
lean_object* v___x_2575_; lean_object* v___x_2576_; 
lean_dec(v_a_2383_);
lean_dec(v_indName_2376_);
lean_dec(v_declName_2375_);
v___x_2575_ = lean_obj_once(&l_Lean_mkCasesOnSameCtorHet___closed__5, &l_Lean_mkCasesOnSameCtorHet___closed__5_once, _init_l_Lean_mkCasesOnSameCtorHet___closed__5);
v___x_2576_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(v___x_2575_, v_a_2377_, v_a_2378_, v_a_2379_, v_a_2380_);
return v___x_2576_;
}
}
else
{
lean_object* v_a_2577_; lean_object* v___x_2579_; uint8_t v_isShared_2580_; uint8_t v_isSharedCheck_2584_; 
lean_dec(v_indName_2376_);
lean_dec(v_declName_2375_);
v_a_2577_ = lean_ctor_get(v___x_2382_, 0);
v_isSharedCheck_2584_ = !lean_is_exclusive(v___x_2382_);
if (v_isSharedCheck_2584_ == 0)
{
v___x_2579_ = v___x_2382_;
v_isShared_2580_ = v_isSharedCheck_2584_;
goto v_resetjp_2578_;
}
else
{
lean_inc(v_a_2577_);
lean_dec(v___x_2382_);
v___x_2579_ = lean_box(0);
v_isShared_2580_ = v_isSharedCheck_2584_;
goto v_resetjp_2578_;
}
v_resetjp_2578_:
{
lean_object* v___x_2582_; 
if (v_isShared_2580_ == 0)
{
v___x_2582_ = v___x_2579_;
goto v_reusejp_2581_;
}
else
{
lean_object* v_reuseFailAlloc_2583_; 
v_reuseFailAlloc_2583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2583_, 0, v_a_2577_);
v___x_2582_ = v_reuseFailAlloc_2583_;
goto v_reusejp_2581_;
}
v_reusejp_2581_:
{
return v___x_2582_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtorHet___boxed(lean_object* v_declName_2585_, lean_object* v_indName_2586_, lean_object* v_a_2587_, lean_object* v_a_2588_, lean_object* v_a_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l_Lean_mkCasesOnSameCtorHet(v_declName_2585_, v_indName_2586_, v_a_2587_, v_a_2588_, v_a_2589_, v_a_2590_);
lean_dec(v_a_2590_);
lean_dec_ref(v_a_2589_);
lean_dec(v_a_2588_);
lean_dec_ref(v_a_2587_);
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(lean_object* v_00_u03b1_2593_, lean_object* v_name_2594_, lean_object* v_type_2595_, lean_object* v_k_2596_, lean_object* v___y_2597_, lean_object* v___y_2598_, lean_object* v___y_2599_, lean_object* v___y_2600_){
_start:
{
lean_object* v___x_2602_; 
v___x_2602_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v_name_2594_, v_type_2595_, v_k_2596_, v___y_2597_, v___y_2598_, v___y_2599_, v___y_2600_);
return v___x_2602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___boxed(lean_object* v_00_u03b1_2603_, lean_object* v_name_2604_, lean_object* v_type_2605_, lean_object* v_k_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v_res_2612_; 
v_res_2612_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4(v_00_u03b1_2603_, v_name_2604_, v_type_2605_, v_k_2606_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_);
lean_dec(v___y_2610_);
lean_dec_ref(v___y_2609_);
lean_dec(v___y_2608_);
lean_dec_ref(v___y_2607_);
return v_res_2612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(lean_object* v_tail_2613_, lean_object* v_params_2614_, lean_object* v_alts_2615_, lean_object* v___x_2616_, lean_object* v_ism2_2617_, lean_object* v_motive_2618_, lean_object* v_val_2619_, lean_object* v_indName_2620_, lean_object* v___x_2621_, lean_object* v___x_2622_, lean_object* v___x_2623_, lean_object* v_as_2624_, size_t v_sz_2625_, size_t v_i_2626_, lean_object* v_bs_2627_, lean_object* v___y_2628_, lean_object* v___y_2629_, lean_object* v___y_2630_, lean_object* v___y_2631_){
_start:
{
lean_object* v___x_2633_; 
v___x_2633_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg(v_tail_2613_, v_params_2614_, v_alts_2615_, v___x_2616_, v_ism2_2617_, v_motive_2618_, v_val_2619_, v_indName_2620_, v___x_2621_, v___x_2622_, v___x_2623_, v_sz_2625_, v_i_2626_, v_bs_2627_, v___y_2628_, v___y_2629_, v___y_2630_, v___y_2631_);
return v___x_2633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___boxed(lean_object** _args){
lean_object* v_tail_2634_ = _args[0];
lean_object* v_params_2635_ = _args[1];
lean_object* v_alts_2636_ = _args[2];
lean_object* v___x_2637_ = _args[3];
lean_object* v_ism2_2638_ = _args[4];
lean_object* v_motive_2639_ = _args[5];
lean_object* v_val_2640_ = _args[6];
lean_object* v_indName_2641_ = _args[7];
lean_object* v___x_2642_ = _args[8];
lean_object* v___x_2643_ = _args[9];
lean_object* v___x_2644_ = _args[10];
lean_object* v_as_2645_ = _args[11];
lean_object* v_sz_2646_ = _args[12];
lean_object* v_i_2647_ = _args[13];
lean_object* v_bs_2648_ = _args[14];
lean_object* v___y_2649_ = _args[15];
lean_object* v___y_2650_ = _args[16];
lean_object* v___y_2651_ = _args[17];
lean_object* v___y_2652_ = _args[18];
lean_object* v___y_2653_ = _args[19];
_start:
{
size_t v_sz_boxed_2654_; size_t v_i_boxed_2655_; lean_object* v_res_2656_; 
v_sz_boxed_2654_ = lean_unbox_usize(v_sz_2646_);
lean_dec(v_sz_2646_);
v_i_boxed_2655_ = lean_unbox_usize(v_i_2647_);
lean_dec(v_i_2647_);
v_res_2656_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5(v_tail_2634_, v_params_2635_, v_alts_2636_, v___x_2637_, v_ism2_2638_, v_motive_2639_, v_val_2640_, v_indName_2641_, v___x_2642_, v___x_2643_, v___x_2644_, v_as_2645_, v_sz_boxed_2654_, v_i_boxed_2655_, v_bs_2648_, v___y_2649_, v___y_2650_, v___y_2651_, v___y_2652_);
lean_dec(v___y_2652_);
lean_dec_ref(v___y_2651_);
lean_dec(v___y_2650_);
lean_dec_ref(v___y_2649_);
lean_dec_ref(v_as_2645_);
return v_res_2656_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(lean_object* v_tail_2657_, lean_object* v_params_2658_, lean_object* v___x_2659_, lean_object* v_motive_2660_, lean_object* v_as_2661_, size_t v_sz_2662_, size_t v_i_2663_, lean_object* v_bs_2664_, lean_object* v___y_2665_, lean_object* v___y_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_){
_start:
{
lean_object* v___x_2670_; 
v___x_2670_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg(v_tail_2657_, v_params_2658_, v___x_2659_, v_motive_2660_, v_sz_2662_, v_i_2663_, v_bs_2664_, v___y_2665_, v___y_2666_, v___y_2667_, v___y_2668_);
return v___x_2670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___boxed(lean_object* v_tail_2671_, lean_object* v_params_2672_, lean_object* v___x_2673_, lean_object* v_motive_2674_, lean_object* v_as_2675_, lean_object* v_sz_2676_, lean_object* v_i_2677_, lean_object* v_bs_2678_, lean_object* v___y_2679_, lean_object* v___y_2680_, lean_object* v___y_2681_, lean_object* v___y_2682_, lean_object* v___y_2683_){
_start:
{
size_t v_sz_boxed_2684_; size_t v_i_boxed_2685_; lean_object* v_res_2686_; 
v_sz_boxed_2684_ = lean_unbox_usize(v_sz_2676_);
lean_dec(v_sz_2676_);
v_i_boxed_2685_ = lean_unbox_usize(v_i_2677_);
lean_dec(v_i_2677_);
v_res_2686_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6(v_tail_2671_, v_params_2672_, v___x_2673_, v_motive_2674_, v_as_2675_, v_sz_boxed_2684_, v_i_boxed_2685_, v_bs_2678_, v___y_2679_, v___y_2680_, v___y_2681_, v___y_2682_);
lean_dec(v___y_2682_);
lean_dec_ref(v___y_2681_);
lean_dec(v___y_2680_);
lean_dec_ref(v___y_2679_);
lean_dec_ref(v_as_2675_);
lean_dec_ref(v_params_2672_);
return v_res_2686_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(lean_object* v_00_u03b1_2687_, lean_object* v_x_2688_, uint8_t v_isExporting_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_){
_start:
{
lean_object* v___x_2695_; 
v___x_2695_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v_x_2688_, v_isExporting_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_);
return v___x_2695_;
}
}
LEAN_EXPORT lean_object* l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___boxed(lean_object* v_00_u03b1_2696_, lean_object* v_x_2697_, lean_object* v_isExporting_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_, lean_object* v___y_2702_, lean_object* v___y_2703_){
_start:
{
uint8_t v_isExporting_boxed_2704_; lean_object* v_res_2705_; 
v_isExporting_boxed_2704_ = lean_unbox(v_isExporting_2698_);
v_res_2705_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11(v_00_u03b1_2696_, v_x_2697_, v_isExporting_boxed_2704_, v___y_2699_, v___y_2700_, v___y_2701_, v___y_2702_);
lean_dec(v___y_2702_);
lean_dec_ref(v___y_2701_);
lean_dec(v___y_2700_);
lean_dec_ref(v___y_2699_);
return v_res_2705_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12_spec__15(lean_object* v_00_u03b2_2706_){
_start:
{
lean_object* v___x_2707_; 
v___x_2707_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
return v___x_2707_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12___redArg(){
_start:
{
lean_object* v___x_2709_; 
v___x_2709_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
return v___x_2709_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12___redArg___boxed(lean_object* v___dummy_2710_){
_start:
{
lean_object* v_res_2711_; 
v_res_2711_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12___redArg();
return v_res_2711_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_mkCasesOnSameCtorHet_spec__12(lean_object* v_00_u03b2_2712_){
_start:
{
lean_object* v___x_2713_; 
v___x_2713_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__2);
return v___x_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(lean_object* v_00_u03b1_2714_, lean_object* v_constName_2715_, lean_object* v___y_2716_, lean_object* v___y_2717_, lean_object* v___y_2718_, lean_object* v___y_2719_){
_start:
{
lean_object* v___x_2721_; 
v___x_2721_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___redArg(v_constName_2715_, v___y_2716_, v___y_2717_, v___y_2718_, v___y_2719_);
return v___x_2721_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2722_, lean_object* v_constName_2723_, lean_object* v___y_2724_, lean_object* v___y_2725_, lean_object* v___y_2726_, lean_object* v___y_2727_, lean_object* v___y_2728_){
_start:
{
lean_object* v_res_2729_; 
v_res_2729_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0(v_00_u03b1_2722_, v_constName_2723_, v___y_2724_, v___y_2725_, v___y_2726_, v___y_2727_);
lean_dec(v___y_2727_);
lean_dec_ref(v___y_2726_);
lean_dec(v___y_2725_);
lean_dec_ref(v___y_2724_);
return v_res_2729_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17(lean_object* v_00_u03b1_2730_, lean_object* v_attrName_2731_, lean_object* v_declName_2732_, lean_object* v_asyncPrefix_x3f_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_, lean_object* v___y_2737_){
_start:
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___redArg(v_attrName_2731_, v_declName_2732_, v_asyncPrefix_x3f_2733_, v___y_2734_, v___y_2735_, v___y_2736_, v___y_2737_);
return v___x_2739_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17___boxed(lean_object* v_00_u03b1_2740_, lean_object* v_attrName_2741_, lean_object* v_declName_2742_, lean_object* v_asyncPrefix_x3f_2743_, lean_object* v___y_2744_, lean_object* v___y_2745_, lean_object* v___y_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_){
_start:
{
lean_object* v_res_2749_; 
v_res_2749_ = l_Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17(v_00_u03b1_2740_, v_attrName_2741_, v_declName_2742_, v_asyncPrefix_x3f_2743_, v___y_2744_, v___y_2745_, v___y_2746_, v___y_2747_);
lean_dec(v___y_2747_);
lean_dec_ref(v___y_2746_);
lean_dec(v___y_2745_);
lean_dec_ref(v___y_2744_);
return v_res_2749_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(lean_object* v_00_u03b1_2750_, lean_object* v_attrName_2751_, lean_object* v_declName_2752_, lean_object* v___y_2753_, lean_object* v___y_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_){
_start:
{
lean_object* v___x_2758_; 
v___x_2758_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___redArg(v_attrName_2751_, v_declName_2752_, v___y_2753_, v___y_2754_, v___y_2755_, v___y_2756_);
return v___x_2758_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18___boxed(lean_object* v_00_u03b1_2759_, lean_object* v_attrName_2760_, lean_object* v_declName_2761_, lean_object* v___y_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_){
_start:
{
lean_object* v_res_2767_; 
v_res_2767_ = l_Lean_throwAttrDeclInImportedModule___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__18(v_00_u03b1_2759_, v_attrName_2760_, v_declName_2761_, v___y_2762_, v___y_2763_, v___y_2764_, v___y_2765_);
lean_dec(v___y_2765_);
lean_dec_ref(v___y_2764_);
lean_dec(v___y_2763_);
lean_dec_ref(v___y_2762_);
return v_res_2767_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20(lean_object* v_declName_2768_, uint8_t v_s_2769_, lean_object* v___y_2770_, lean_object* v___y_2771_, lean_object* v___y_2772_, lean_object* v___y_2773_){
_start:
{
lean_object* v___x_2775_; 
v___x_2775_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___redArg(v_declName_2768_, v_s_2769_, v___y_2771_, v___y_2773_);
return v___x_2775_;
}
}
LEAN_EXPORT lean_object* l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20___boxed(lean_object* v_declName_2776_, lean_object* v_s_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_, lean_object* v___y_2781_, lean_object* v___y_2782_){
_start:
{
uint8_t v_s_boxed_2783_; lean_object* v_res_2784_; 
v_s_boxed_2783_ = lean_unbox(v_s_2777_);
v_res_2784_ = l_Lean_setReducibilityStatus___at___00Lean_setReducibleAttribute___at___00Lean_mkCasesOnSameCtorHet_spec__14_spec__20(v_declName_2776_, v_s_boxed_2783_, v___y_2778_, v___y_2779_, v___y_2780_, v___y_2781_);
lean_dec(v___y_2781_);
lean_dec_ref(v___y_2780_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
return v_res_2784_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6(lean_object* v_00_u03b1_2785_, lean_object* v_ref_2786_, lean_object* v_constName_2787_, lean_object* v___y_2788_, lean_object* v___y_2789_, lean_object* v___y_2790_, lean_object* v___y_2791_){
_start:
{
lean_object* v___x_2793_; 
v___x_2793_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___redArg(v_ref_2786_, v_constName_2787_, v___y_2788_, v___y_2789_, v___y_2790_, v___y_2791_);
return v___x_2793_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6___boxed(lean_object* v_00_u03b1_2794_, lean_object* v_ref_2795_, lean_object* v_constName_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_){
_start:
{
lean_object* v_res_2802_; 
v_res_2802_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6(v_00_u03b1_2794_, v_ref_2795_, v_constName_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_);
lean_dec(v___y_2800_);
lean_dec_ref(v___y_2799_);
lean_dec(v___y_2798_);
lean_dec_ref(v___y_2797_);
lean_dec(v_ref_2795_);
return v_res_2802_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22(lean_object* v_00_u03b1_2803_, lean_object* v_msg_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_){
_start:
{
lean_object* v___x_2810_; 
v___x_2810_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v_msg_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_);
return v___x_2810_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___boxed(lean_object* v_00_u03b1_2811_, lean_object* v_msg_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_){
_start:
{
lean_object* v_res_2818_; 
v_res_2818_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22(v_00_u03b1_2811_, v_msg_2812_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_);
lean_dec(v___y_2816_);
lean_dec_ref(v___y_2815_);
lean_dec(v___y_2814_);
lean_dec_ref(v___y_2813_);
return v_res_2818_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18(lean_object* v_00_u03b1_2819_, lean_object* v_ref_2820_, lean_object* v_msg_2821_, lean_object* v_declHint_2822_, lean_object* v___y_2823_, lean_object* v___y_2824_, lean_object* v___y_2825_, lean_object* v___y_2826_){
_start:
{
lean_object* v___x_2828_; 
v___x_2828_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___redArg(v_ref_2820_, v_msg_2821_, v_declHint_2822_, v___y_2823_, v___y_2824_, v___y_2825_, v___y_2826_);
return v___x_2828_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18___boxed(lean_object* v_00_u03b1_2829_, lean_object* v_ref_2830_, lean_object* v_msg_2831_, lean_object* v_declHint_2832_, lean_object* v___y_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_, lean_object* v___y_2837_){
_start:
{
lean_object* v_res_2838_; 
v_res_2838_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18(v_00_u03b1_2829_, v_ref_2830_, v_msg_2831_, v_declHint_2832_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_);
lean_dec(v___y_2836_);
lean_dec_ref(v___y_2835_);
lean_dec(v___y_2834_);
lean_dec_ref(v___y_2833_);
lean_dec(v_ref_2830_);
return v_res_2838_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29(lean_object* v_msg_2839_, lean_object* v_declHint_2840_, lean_object* v___y_2841_, lean_object* v___y_2842_, lean_object* v___y_2843_, lean_object* v___y_2844_){
_start:
{
lean_object* v___x_2846_; 
v___x_2846_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___redArg(v_msg_2839_, v_declHint_2840_, v___y_2844_);
return v___x_2846_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29___boxed(lean_object* v_msg_2847_, lean_object* v_declHint_2848_, lean_object* v___y_2849_, lean_object* v___y_2850_, lean_object* v___y_2851_, lean_object* v___y_2852_, lean_object* v___y_2853_){
_start:
{
lean_object* v_res_2854_; 
v_res_2854_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__24_spec__29(v_msg_2847_, v_declHint_2848_, v___y_2849_, v___y_2850_, v___y_2851_, v___y_2852_);
lean_dec(v___y_2852_);
lean_dec_ref(v___y_2851_);
lean_dec(v___y_2850_);
lean_dec_ref(v___y_2849_);
return v_res_2854_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25(lean_object* v_00_u03b1_2855_, lean_object* v_ref_2856_, lean_object* v_msg_2857_, lean_object* v___y_2858_, lean_object* v___y_2859_, lean_object* v___y_2860_, lean_object* v___y_2861_){
_start:
{
lean_object* v___x_2863_; 
v___x_2863_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___redArg(v_ref_2856_, v_msg_2857_, v___y_2858_, v___y_2859_, v___y_2860_, v___y_2861_);
return v___x_2863_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25___boxed(lean_object* v_00_u03b1_2864_, lean_object* v_ref_2865_, lean_object* v_msg_2866_, lean_object* v___y_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_){
_start:
{
lean_object* v_res_2872_; 
v_res_2872_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0_spec__0_spec__6_spec__18_spec__25(v_00_u03b1_2864_, v_ref_2865_, v_msg_2866_, v___y_2867_, v___y_2868_, v___y_2869_, v___y_2870_);
lean_dec(v___y_2870_);
lean_dec_ref(v___y_2869_);
lean_dec(v___y_2868_);
lean_dec_ref(v___y_2867_);
lean_dec(v_ref_2865_);
return v_res_2872_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(lean_object* v_e_2873_, lean_object* v___y_2874_){
_start:
{
uint8_t v___x_2876_; 
v___x_2876_ = l_Lean_Expr_hasMVar(v_e_2873_);
if (v___x_2876_ == 0)
{
lean_object* v___x_2877_; 
v___x_2877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2877_, 0, v_e_2873_);
return v___x_2877_;
}
else
{
lean_object* v___x_2878_; lean_object* v_mctx_2879_; lean_object* v___x_2880_; lean_object* v_fst_2881_; lean_object* v_snd_2882_; lean_object* v___x_2883_; lean_object* v_cache_2884_; lean_object* v_zetaDeltaFVarIds_2885_; lean_object* v_postponed_2886_; lean_object* v_diag_2887_; lean_object* v___x_2889_; uint8_t v_isShared_2890_; uint8_t v_isSharedCheck_2896_; 
v___x_2878_ = lean_st_ref_get(v___y_2874_);
v_mctx_2879_ = lean_ctor_get(v___x_2878_, 0);
lean_inc_ref(v_mctx_2879_);
lean_dec(v___x_2878_);
v___x_2880_ = l_Lean_instantiateMVarsCore(v_mctx_2879_, v_e_2873_);
v_fst_2881_ = lean_ctor_get(v___x_2880_, 0);
lean_inc(v_fst_2881_);
v_snd_2882_ = lean_ctor_get(v___x_2880_, 1);
lean_inc(v_snd_2882_);
lean_dec_ref(v___x_2880_);
v___x_2883_ = lean_st_ref_take(v___y_2874_);
v_cache_2884_ = lean_ctor_get(v___x_2883_, 1);
v_zetaDeltaFVarIds_2885_ = lean_ctor_get(v___x_2883_, 2);
v_postponed_2886_ = lean_ctor_get(v___x_2883_, 3);
v_diag_2887_ = lean_ctor_get(v___x_2883_, 4);
v_isSharedCheck_2896_ = !lean_is_exclusive(v___x_2883_);
if (v_isSharedCheck_2896_ == 0)
{
lean_object* v_unused_2897_; 
v_unused_2897_ = lean_ctor_get(v___x_2883_, 0);
lean_dec(v_unused_2897_);
v___x_2889_ = v___x_2883_;
v_isShared_2890_ = v_isSharedCheck_2896_;
goto v_resetjp_2888_;
}
else
{
lean_inc(v_diag_2887_);
lean_inc(v_postponed_2886_);
lean_inc(v_zetaDeltaFVarIds_2885_);
lean_inc(v_cache_2884_);
lean_dec(v___x_2883_);
v___x_2889_ = lean_box(0);
v_isShared_2890_ = v_isSharedCheck_2896_;
goto v_resetjp_2888_;
}
v_resetjp_2888_:
{
lean_object* v___x_2892_; 
if (v_isShared_2890_ == 0)
{
lean_ctor_set(v___x_2889_, 0, v_snd_2882_);
v___x_2892_ = v___x_2889_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2895_; 
v_reuseFailAlloc_2895_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2895_, 0, v_snd_2882_);
lean_ctor_set(v_reuseFailAlloc_2895_, 1, v_cache_2884_);
lean_ctor_set(v_reuseFailAlloc_2895_, 2, v_zetaDeltaFVarIds_2885_);
lean_ctor_set(v_reuseFailAlloc_2895_, 3, v_postponed_2886_);
lean_ctor_set(v_reuseFailAlloc_2895_, 4, v_diag_2887_);
v___x_2892_ = v_reuseFailAlloc_2895_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
lean_object* v___x_2893_; lean_object* v___x_2894_; 
v___x_2893_ = lean_st_ref_put(v___y_2874_, v___x_2892_);
v___x_2894_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2894_, 0, v_fst_2881_);
return v___x_2894_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg___boxed(lean_object* v_e_2898_, lean_object* v___y_2899_, lean_object* v___y_2900_){
_start:
{
lean_object* v_res_2901_; 
v_res_2901_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_e_2898_, v___y_2899_);
lean_dec(v___y_2899_);
return v_res_2901_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(lean_object* v_e_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_, lean_object* v___y_2906_){
_start:
{
lean_object* v___x_2908_; 
v___x_2908_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_e_2902_, v___y_2904_);
return v___x_2908_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___boxed(lean_object* v_e_2909_, lean_object* v___y_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_){
_start:
{
lean_object* v_res_2915_; 
v_res_2915_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1(v_e_2909_, v___y_2910_, v___y_2911_, v___y_2912_, v___y_2913_);
lean_dec(v___y_2913_);
lean_dec_ref(v___y_2912_);
lean_dec(v___y_2911_);
lean_dec_ref(v___y_2910_);
return v_res_2915_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0(lean_object* v_motive_2916_, lean_object* v___x_2917_, lean_object* v_newEqs1_2918_, uint8_t v___x_2919_, uint8_t v___x_2920_, uint8_t v___x_2921_, lean_object* v_ism1_x27_2922_, lean_object* v_ism2_x27_2923_, lean_object* v_newRefls1_2924_, lean_object* v_newEqs2_2925_, lean_object* v_newRefls2_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_){
_start:
{
lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; 
v___x_2932_ = l_Lean_mkAppN(v_motive_2916_, v___x_2917_);
v___x_2933_ = l_Array_append___redArg(v_newEqs1_2918_, v_newEqs2_2925_);
v___x_2934_ = l_Lean_Meta_mkForallFVars(v___x_2933_, v___x_2932_, v___x_2919_, v___x_2920_, v___x_2920_, v___x_2921_, v___y_2927_, v___y_2928_, v___y_2929_, v___y_2930_);
lean_dec_ref(v___x_2933_);
if (lean_obj_tag(v___x_2934_) == 0)
{
lean_object* v_a_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; 
v_a_2935_ = lean_ctor_get(v___x_2934_, 0);
lean_inc(v_a_2935_);
lean_dec_ref_known(v___x_2934_, 1);
v___x_2936_ = l_Array_append___redArg(v_ism1_x27_2922_, v_ism2_x27_2923_);
v___x_2937_ = l_Lean_Meta_mkLambdaFVars(v___x_2936_, v_a_2935_, v___x_2919_, v___x_2920_, v___x_2919_, v___x_2920_, v___x_2921_, v___y_2927_, v___y_2928_, v___y_2929_, v___y_2930_);
lean_dec_ref(v___x_2936_);
if (lean_obj_tag(v___x_2937_) == 0)
{
lean_object* v_a_2938_; lean_object* v___x_2940_; uint8_t v_isShared_2941_; uint8_t v_isSharedCheck_2947_; 
v_a_2938_ = lean_ctor_get(v___x_2937_, 0);
v_isSharedCheck_2947_ = !lean_is_exclusive(v___x_2937_);
if (v_isSharedCheck_2947_ == 0)
{
v___x_2940_ = v___x_2937_;
v_isShared_2941_ = v_isSharedCheck_2947_;
goto v_resetjp_2939_;
}
else
{
lean_inc(v_a_2938_);
lean_dec(v___x_2937_);
v___x_2940_ = lean_box(0);
v_isShared_2941_ = v_isSharedCheck_2947_;
goto v_resetjp_2939_;
}
v_resetjp_2939_:
{
lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2945_; 
v___x_2942_ = l_Array_append___redArg(v_newRefls1_2924_, v_newRefls2_2926_);
v___x_2943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2943_, 0, v_a_2938_);
lean_ctor_set(v___x_2943_, 1, v___x_2942_);
if (v_isShared_2941_ == 0)
{
lean_ctor_set(v___x_2940_, 0, v___x_2943_);
v___x_2945_ = v___x_2940_;
goto v_reusejp_2944_;
}
else
{
lean_object* v_reuseFailAlloc_2946_; 
v_reuseFailAlloc_2946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2946_, 0, v___x_2943_);
v___x_2945_ = v_reuseFailAlloc_2946_;
goto v_reusejp_2944_;
}
v_reusejp_2944_:
{
return v___x_2945_;
}
}
}
else
{
lean_object* v_a_2948_; lean_object* v___x_2950_; uint8_t v_isShared_2951_; uint8_t v_isSharedCheck_2955_; 
lean_dec_ref(v_newRefls1_2924_);
v_a_2948_ = lean_ctor_get(v___x_2937_, 0);
v_isSharedCheck_2955_ = !lean_is_exclusive(v___x_2937_);
if (v_isSharedCheck_2955_ == 0)
{
v___x_2950_ = v___x_2937_;
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
else
{
lean_inc(v_a_2948_);
lean_dec(v___x_2937_);
v___x_2950_ = lean_box(0);
v_isShared_2951_ = v_isSharedCheck_2955_;
goto v_resetjp_2949_;
}
v_resetjp_2949_:
{
lean_object* v___x_2953_; 
if (v_isShared_2951_ == 0)
{
v___x_2953_ = v___x_2950_;
goto v_reusejp_2952_;
}
else
{
lean_object* v_reuseFailAlloc_2954_; 
v_reuseFailAlloc_2954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2954_, 0, v_a_2948_);
v___x_2953_ = v_reuseFailAlloc_2954_;
goto v_reusejp_2952_;
}
v_reusejp_2952_:
{
return v___x_2953_;
}
}
}
}
else
{
lean_object* v_a_2956_; lean_object* v___x_2958_; uint8_t v_isShared_2959_; uint8_t v_isSharedCheck_2963_; 
lean_dec_ref(v_newRefls1_2924_);
lean_dec_ref(v_ism1_x27_2922_);
v_a_2956_ = lean_ctor_get(v___x_2934_, 0);
v_isSharedCheck_2963_ = !lean_is_exclusive(v___x_2934_);
if (v_isSharedCheck_2963_ == 0)
{
v___x_2958_ = v___x_2934_;
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
else
{
lean_inc(v_a_2956_);
lean_dec(v___x_2934_);
v___x_2958_ = lean_box(0);
v_isShared_2959_ = v_isSharedCheck_2963_;
goto v_resetjp_2957_;
}
v_resetjp_2957_:
{
lean_object* v___x_2961_; 
if (v_isShared_2959_ == 0)
{
v___x_2961_ = v___x_2958_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2962_; 
v_reuseFailAlloc_2962_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2962_, 0, v_a_2956_);
v___x_2961_ = v_reuseFailAlloc_2962_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
return v___x_2961_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__0___boxed(lean_object* v_motive_2964_, lean_object* v___x_2965_, lean_object* v_newEqs1_2966_, lean_object* v___x_2967_, lean_object* v___x_2968_, lean_object* v___x_2969_, lean_object* v_ism1_x27_2970_, lean_object* v_ism2_x27_2971_, lean_object* v_newRefls1_2972_, lean_object* v_newEqs2_2973_, lean_object* v_newRefls2_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_, lean_object* v___y_2979_){
_start:
{
uint8_t v___x_14965__boxed_2980_; uint8_t v___x_14966__boxed_2981_; uint8_t v___x_14967__boxed_2982_; lean_object* v_res_2983_; 
v___x_14965__boxed_2980_ = lean_unbox(v___x_2967_);
v___x_14966__boxed_2981_ = lean_unbox(v___x_2968_);
v___x_14967__boxed_2982_ = lean_unbox(v___x_2969_);
v_res_2983_ = l_Lean_mkCasesOnSameCtor___lam__0(v_motive_2964_, v___x_2965_, v_newEqs1_2966_, v___x_14965__boxed_2980_, v___x_14966__boxed_2981_, v___x_14967__boxed_2982_, v_ism1_x27_2970_, v_ism2_x27_2971_, v_newRefls1_2972_, v_newEqs2_2973_, v_newRefls2_2974_, v___y_2975_, v___y_2976_, v___y_2977_, v___y_2978_);
lean_dec(v___y_2978_);
lean_dec_ref(v___y_2977_);
lean_dec(v___y_2976_);
lean_dec_ref(v___y_2975_);
lean_dec_ref(v_newRefls2_2974_);
lean_dec_ref(v_newEqs2_2973_);
lean_dec_ref(v_ism2_x27_2971_);
lean_dec_ref(v___x_2965_);
return v_res_2983_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1(lean_object* v_motive_2984_, lean_object* v___x_2985_, uint8_t v___x_2986_, uint8_t v___x_2987_, uint8_t v___x_2988_, lean_object* v_ism1_x27_2989_, lean_object* v_ism2_x27_2990_, lean_object* v_is_2991_, lean_object* v___x_2992_, lean_object* v_newEqs1_2993_, lean_object* v_newRefls1_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_, lean_object* v___y_2997_, lean_object* v___y_2998_){
_start:
{
lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___f_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; 
v___x_3000_ = lean_box(v___x_2986_);
v___x_3001_ = lean_box(v___x_2987_);
v___x_3002_ = lean_box(v___x_2988_);
lean_inc_ref(v_ism2_x27_2990_);
v___f_3003_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__0___boxed), 16, 9);
lean_closure_set(v___f_3003_, 0, v_motive_2984_);
lean_closure_set(v___f_3003_, 1, v___x_2985_);
lean_closure_set(v___f_3003_, 2, v_newEqs1_2993_);
lean_closure_set(v___f_3003_, 3, v___x_3000_);
lean_closure_set(v___f_3003_, 4, v___x_3001_);
lean_closure_set(v___f_3003_, 5, v___x_3002_);
lean_closure_set(v___f_3003_, 6, v_ism1_x27_2989_);
lean_closure_set(v___f_3003_, 7, v_ism2_x27_2990_);
lean_closure_set(v___f_3003_, 8, v_newRefls1_2994_);
v___x_3004_ = lean_array_push(v_is_2991_, v___x_2992_);
v___x_3005_ = l_Lean_Meta_withNewEqs___redArg(v___x_3004_, v_ism2_x27_2990_, v___f_3003_, v___y_2995_, v___y_2996_, v___y_2997_, v___y_2998_);
return v___x_3005_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__1___boxed(lean_object* v_motive_3006_, lean_object* v___x_3007_, lean_object* v___x_3008_, lean_object* v___x_3009_, lean_object* v___x_3010_, lean_object* v_ism1_x27_3011_, lean_object* v_ism2_x27_3012_, lean_object* v_is_3013_, lean_object* v___x_3014_, lean_object* v_newEqs1_3015_, lean_object* v_newRefls1_3016_, lean_object* v___y_3017_, lean_object* v___y_3018_, lean_object* v___y_3019_, lean_object* v___y_3020_, lean_object* v___y_3021_){
_start:
{
uint8_t v___x_15056__boxed_3022_; uint8_t v___x_15057__boxed_3023_; uint8_t v___x_15058__boxed_3024_; lean_object* v_res_3025_; 
v___x_15056__boxed_3022_ = lean_unbox(v___x_3008_);
v___x_15057__boxed_3023_ = lean_unbox(v___x_3009_);
v___x_15058__boxed_3024_ = lean_unbox(v___x_3010_);
v_res_3025_ = l_Lean_mkCasesOnSameCtor___lam__1(v_motive_3006_, v___x_3007_, v___x_15056__boxed_3022_, v___x_15057__boxed_3023_, v___x_15058__boxed_3024_, v_ism1_x27_3011_, v_ism2_x27_3012_, v_is_3013_, v___x_3014_, v_newEqs1_3015_, v_newRefls1_3016_, v___y_3017_, v___y_3018_, v___y_3019_, v___y_3020_);
lean_dec(v___y_3020_);
lean_dec_ref(v___y_3019_);
lean_dec(v___y_3018_);
lean_dec_ref(v___y_3017_);
return v_res_3025_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2(lean_object* v___x_3026_, uint8_t v___x_3027_, lean_object* v___y_3028_, lean_object* v___y_3029_, lean_object* v___y_3030_, lean_object* v___y_3031_){
_start:
{
lean_object* v___x_3033_; 
v___x_3033_ = l_Lean_addDecl(v___x_3026_, v___x_3027_, v___y_3030_, v___y_3031_);
return v___x_3033_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__2___boxed(lean_object* v___x_3034_, lean_object* v___x_3035_, lean_object* v___y_3036_, lean_object* v___y_3037_, lean_object* v___y_3038_, lean_object* v___y_3039_, lean_object* v___y_3040_){
_start:
{
uint8_t v___x_15098__boxed_3041_; lean_object* v_res_3042_; 
v___x_15098__boxed_3041_ = lean_unbox(v___x_3035_);
v_res_3042_ = l_Lean_mkCasesOnSameCtor___lam__2(v___x_3034_, v___x_15098__boxed_3041_, v___y_3036_, v___y_3037_, v___y_3038_, v___y_3039_);
lean_dec(v___y_3039_);
lean_dec_ref(v___y_3038_);
lean_dec(v___y_3037_);
lean_dec_ref(v___y_3036_);
return v_res_3042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(lean_object* v_matcherName_3043_, lean_object* v_info_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_){
_start:
{
lean_object* v___x_3048_; lean_object* v_env_3049_; lean_object* v_nextMacroScope_3050_; lean_object* v_ngen_3051_; lean_object* v_auxDeclNGen_3052_; lean_object* v_traceState_3053_; lean_object* v_recordedDeps_3054_; lean_object* v_messages_3055_; lean_object* v_infoState_3056_; lean_object* v_snapshotTasks_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3084_; 
v___x_3048_ = lean_st_ref_take(v___y_3046_);
v_env_3049_ = lean_ctor_get(v___x_3048_, 0);
v_nextMacroScope_3050_ = lean_ctor_get(v___x_3048_, 1);
v_ngen_3051_ = lean_ctor_get(v___x_3048_, 2);
v_auxDeclNGen_3052_ = lean_ctor_get(v___x_3048_, 3);
v_traceState_3053_ = lean_ctor_get(v___x_3048_, 4);
v_recordedDeps_3054_ = lean_ctor_get(v___x_3048_, 6);
v_messages_3055_ = lean_ctor_get(v___x_3048_, 7);
v_infoState_3056_ = lean_ctor_get(v___x_3048_, 8);
v_snapshotTasks_3057_ = lean_ctor_get(v___x_3048_, 9);
v_isSharedCheck_3084_ = !lean_is_exclusive(v___x_3048_);
if (v_isSharedCheck_3084_ == 0)
{
lean_object* v_unused_3085_; 
v_unused_3085_ = lean_ctor_get(v___x_3048_, 5);
lean_dec(v_unused_3085_);
v___x_3059_ = v___x_3048_;
v_isShared_3060_ = v_isSharedCheck_3084_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_snapshotTasks_3057_);
lean_inc(v_infoState_3056_);
lean_inc(v_messages_3055_);
lean_inc(v_recordedDeps_3054_);
lean_inc(v_traceState_3053_);
lean_inc(v_auxDeclNGen_3052_);
lean_inc(v_ngen_3051_);
lean_inc(v_nextMacroScope_3050_);
lean_inc(v_env_3049_);
lean_dec(v___x_3048_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3084_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3064_; 
v___x_3061_ = l_Lean_Meta_Match_Extension_addMatcherInfo(v_env_3049_, v_matcherName_3043_, v_info_3044_);
v___x_3062_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__1);
if (v_isShared_3060_ == 0)
{
lean_ctor_set(v___x_3059_, 5, v___x_3062_);
lean_ctor_set(v___x_3059_, 0, v___x_3061_);
v___x_3064_ = v___x_3059_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3083_; 
v_reuseFailAlloc_3083_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3083_, 0, v___x_3061_);
lean_ctor_set(v_reuseFailAlloc_3083_, 1, v_nextMacroScope_3050_);
lean_ctor_set(v_reuseFailAlloc_3083_, 2, v_ngen_3051_);
lean_ctor_set(v_reuseFailAlloc_3083_, 3, v_auxDeclNGen_3052_);
lean_ctor_set(v_reuseFailAlloc_3083_, 4, v_traceState_3053_);
lean_ctor_set(v_reuseFailAlloc_3083_, 5, v___x_3062_);
lean_ctor_set(v_reuseFailAlloc_3083_, 6, v_recordedDeps_3054_);
lean_ctor_set(v_reuseFailAlloc_3083_, 7, v_messages_3055_);
lean_ctor_set(v_reuseFailAlloc_3083_, 8, v_infoState_3056_);
lean_ctor_set(v_reuseFailAlloc_3083_, 9, v_snapshotTasks_3057_);
v___x_3064_ = v_reuseFailAlloc_3083_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v_mctx_3067_; lean_object* v_zetaDeltaFVarIds_3068_; lean_object* v_postponed_3069_; lean_object* v_diag_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3081_; 
v___x_3065_ = lean_st_ref_put(v___y_3046_, v___x_3064_);
v___x_3066_ = lean_st_ref_take(v___y_3045_);
v_mctx_3067_ = lean_ctor_get(v___x_3066_, 0);
v_zetaDeltaFVarIds_3068_ = lean_ctor_get(v___x_3066_, 2);
v_postponed_3069_ = lean_ctor_get(v___x_3066_, 3);
v_diag_3070_ = lean_ctor_get(v___x_3066_, 4);
v_isSharedCheck_3081_ = !lean_is_exclusive(v___x_3066_);
if (v_isSharedCheck_3081_ == 0)
{
lean_object* v_unused_3082_; 
v_unused_3082_ = lean_ctor_get(v___x_3066_, 1);
lean_dec(v_unused_3082_);
v___x_3072_ = v___x_3066_;
v_isShared_3073_ = v_isSharedCheck_3081_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_diag_3070_);
lean_inc(v_postponed_3069_);
lean_inc(v_zetaDeltaFVarIds_3068_);
lean_inc(v_mctx_3067_);
lean_dec(v___x_3066_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3081_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v___x_3074_; lean_object* v___x_3075_; lean_object* v___x_3077_; 
v___x_3074_ = lean_box(0);
v___x_3075_ = lean_obj_once(&l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5, &l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5_once, _init_l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg___closed__5);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 1, v___x_3075_);
v___x_3077_ = v___x_3072_;
goto v_reusejp_3076_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v_mctx_3067_);
lean_ctor_set(v_reuseFailAlloc_3080_, 1, v___x_3075_);
lean_ctor_set(v_reuseFailAlloc_3080_, 2, v_zetaDeltaFVarIds_3068_);
lean_ctor_set(v_reuseFailAlloc_3080_, 3, v_postponed_3069_);
lean_ctor_set(v_reuseFailAlloc_3080_, 4, v_diag_3070_);
v___x_3077_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3076_;
}
v_reusejp_3076_:
{
lean_object* v___x_3078_; lean_object* v___x_3079_; 
v___x_3078_ = lean_st_ref_put(v___y_3045_, v___x_3077_);
v___x_3079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3079_, 0, v___x_3074_);
return v___x_3079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg___boxed(lean_object* v_matcherName_3086_, lean_object* v_info_3087_, lean_object* v___y_3088_, lean_object* v___y_3089_, lean_object* v___y_3090_){
_start:
{
lean_object* v_res_3091_; 
v_res_3091_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_matcherName_3086_, v_info_3087_, v___y_3088_, v___y_3089_);
lean_dec(v___y_3089_);
lean_dec(v___y_3088_);
return v_res_3091_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3093_; lean_object* v___x_3094_; 
v___x_3093_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__0));
v___x_3094_ = l_Lean_stringToMessageData(v___x_3093_);
return v___x_3094_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3(void){
_start:
{
lean_object* v___x_3096_; lean_object* v___x_3097_; 
v___x_3096_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__2));
v___x_3097_ = l_Lean_stringToMessageData(v___x_3096_);
return v___x_3097_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7(void){
_start:
{
lean_object* v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3103_ = lean_box(0);
v___x_3104_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__6));
v___x_3105_ = l_Lean_mkConst(v___x_3104_, v___x_3103_);
return v___x_3105_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9(void){
_start:
{
lean_object* v___x_3107_; lean_object* v___x_3108_; 
v___x_3107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__8));
v___x_3108_ = l_Lean_stringToMessageData(v___x_3107_);
return v___x_3108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(lean_object* v___x_3109_, lean_object* v_a_3110_, lean_object* v___x_3111_, lean_object* v_zs1_3112_, lean_object* v_snd_3113_, uint8_t v___x_3114_, uint8_t v___x_3115_, uint8_t v___x_3116_, lean_object* v_alts_3117_, lean_object* v_zs2_3118_, lean_object* v___ctorRet2_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_){
_start:
{
lean_object* v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; 
v___x_3125_ = lean_array_get_borrowed(v___x_3109_, v_a_3110_, v___x_3111_);
lean_inc_ref(v_zs1_3112_);
v___x_3126_ = l_Array_append___redArg(v_zs1_3112_, v_zs2_3118_);
lean_inc(v___x_3125_);
v___x_3127_ = l_Lean_Meta_instantiateForall(v___x_3125_, v___x_3126_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
if (lean_obj_tag(v___x_3127_) == 0)
{
lean_object* v_a_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; 
v_a_3128_ = lean_ctor_get(v___x_3127_, 0);
lean_inc(v_a_3128_);
lean_dec_ref_known(v___x_3127_, 1);
v___x_3129_ = lean_box(0);
v___x_3130_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_3128_, v___x_3129_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
if (lean_obj_tag(v___x_3130_) == 0)
{
lean_object* v_a_3131_; lean_object* v___x_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; 
v_a_3131_ = lean_ctor_get(v___x_3130_, 0);
lean_inc(v_a_3131_);
lean_dec_ref_known(v___x_3130_, 1);
v___x_3132_ = l_Lean_Expr_mvarId_x21(v_a_3131_);
v___x_3133_ = lean_array_get_size(v_snd_3113_);
v___x_3134_ = lean_box(0);
v___x_3135_ = lean_box(0);
lean_inc_ref(v___y_3122_);
v___x_3136_ = l_Lean_Meta_Cases_unifyEqs_x3f(v___x_3133_, v___x_3132_, v___x_3134_, v___x_3135_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
if (lean_obj_tag(v___x_3136_) == 0)
{
lean_object* v_a_3137_; 
v_a_3137_ = lean_ctor_get(v___x_3136_, 0);
lean_inc(v_a_3137_);
lean_dec_ref_known(v___x_3136_, 1);
if (lean_obj_tag(v_a_3137_) == 1)
{
lean_object* v_val_3138_; lean_object* v___x_3140_; uint8_t v_isShared_3141_; uint8_t v_isSharedCheck_3185_; 
v_val_3138_ = lean_ctor_get(v_a_3137_, 0);
v_isSharedCheck_3185_ = !lean_is_exclusive(v_a_3137_);
if (v_isSharedCheck_3185_ == 0)
{
v___x_3140_ = v_a_3137_;
v_isShared_3141_ = v_isSharedCheck_3185_;
goto v_resetjp_3139_;
}
else
{
lean_inc(v_val_3138_);
lean_dec(v_a_3137_);
v___x_3140_ = lean_box(0);
v_isShared_3141_ = v_isSharedCheck_3185_;
goto v_resetjp_3139_;
}
v_resetjp_3139_:
{
lean_object* v_fst_3142_; lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3183_; 
v_fst_3142_ = lean_ctor_get(v_val_3138_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v_val_3138_);
if (v_isSharedCheck_3183_ == 0)
{
lean_object* v_unused_3184_; 
v_unused_3184_ = lean_ctor_get(v_val_3138_, 1);
lean_dec(v_unused_3184_);
v___x_3144_ = v_val_3138_;
v_isShared_3145_ = v_isSharedCheck_3183_;
goto v_resetjp_3143_;
}
else
{
lean_inc(v_fst_3142_);
lean_dec(v_val_3138_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3183_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___y_3147_; lean_object* v___x_3175_; lean_object* v___x_3176_; lean_object* v___x_3177_; uint8_t v___x_3178_; 
v___x_3175_ = lean_array_get_borrowed(v___x_3109_, v_alts_3117_, v___x_3111_);
v___x_3176_ = lean_array_get_size(v_zs1_3112_);
lean_dec_ref(v_zs1_3112_);
v___x_3177_ = lean_unsigned_to_nat(0u);
v___x_3178_ = lean_nat_dec_eq(v___x_3176_, v___x_3177_);
if (v___x_3178_ == 0)
{
lean_inc(v___x_3175_);
v___y_3147_ = v___x_3175_;
goto v___jp_3146_;
}
else
{
lean_object* v___x_3179_; uint8_t v___x_3180_; 
v___x_3179_ = lean_array_get_size(v_zs2_3118_);
v___x_3180_ = lean_nat_dec_eq(v___x_3179_, v___x_3177_);
if (v___x_3180_ == 0)
{
lean_inc(v___x_3175_);
v___y_3147_ = v___x_3175_;
goto v___jp_3146_;
}
else
{
lean_object* v___x_3181_; lean_object* v___x_3182_; 
v___x_3181_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__7);
lean_inc(v___x_3175_);
v___x_3182_ = l_Lean_Expr_app___override(v___x_3175_, v___x_3181_);
v___y_3147_ = v___x_3182_;
goto v___jp_3146_;
}
}
v___jp_3146_:
{
uint8_t v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; 
v___x_3148_ = 0;
v___x_3149_ = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(v___x_3149_, 0, v___x_3148_);
lean_ctor_set_uint8(v___x_3149_, 1, v___x_3114_);
lean_ctor_set_uint8(v___x_3149_, 2, v___x_3115_);
lean_ctor_set_uint8(v___x_3149_, 3, v___x_3114_);
lean_inc_ref(v___y_3147_);
lean_inc(v_fst_3142_);
v___x_3150_ = l_Lean_MVarId_apply(v_fst_3142_, v___y_3147_, v___x_3149_, v___x_3135_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
if (lean_obj_tag(v___x_3150_) == 0)
{
lean_object* v_a_3151_; 
v_a_3151_ = lean_ctor_get(v___x_3150_, 0);
lean_inc(v_a_3151_);
lean_dec_ref_known(v___x_3150_, 1);
if (lean_obj_tag(v_a_3151_) == 0)
{
lean_object* v___x_3152_; 
lean_dec_ref(v___y_3147_);
lean_del_object(v___x_3144_);
lean_dec(v_fst_3142_);
lean_del_object(v___x_3140_);
v___x_3152_ = l_Lean_instantiateMVars___at___00Lean_mkCasesOnSameCtor_spec__1___redArg(v_a_3131_, v___y_3121_);
if (lean_obj_tag(v___x_3152_) == 0)
{
lean_object* v_a_3153_; lean_object* v___x_3154_; 
v_a_3153_ = lean_ctor_get(v___x_3152_, 0);
lean_inc(v_a_3153_);
lean_dec_ref_known(v___x_3152_, 1);
v___x_3154_ = l_Lean_Meta_mkLambdaFVars(v___x_3126_, v_a_3153_, v___x_3115_, v___x_3114_, v___x_3115_, v___x_3114_, v___x_3116_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
lean_dec_ref(v___x_3126_);
return v___x_3154_;
}
else
{
lean_dec_ref(v___x_3126_);
return v___x_3152_;
}
}
else
{
lean_object* v___x_3155_; lean_object* v___x_3156_; lean_object* v___x_3158_; 
lean_dec(v_a_3151_);
lean_dec(v_a_3131_);
lean_dec_ref(v___x_3126_);
v___x_3155_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__1);
v___x_3156_ = l_Lean_MessageData_ofExpr(v___y_3147_);
if (v_isShared_3145_ == 0)
{
lean_ctor_set_tag(v___x_3144_, 7);
lean_ctor_set(v___x_3144_, 1, v___x_3156_);
lean_ctor_set(v___x_3144_, 0, v___x_3155_);
v___x_3158_ = v___x_3144_;
goto v_reusejp_3157_;
}
else
{
lean_object* v_reuseFailAlloc_3166_; 
v_reuseFailAlloc_3166_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3166_, 0, v___x_3155_);
lean_ctor_set(v_reuseFailAlloc_3166_, 1, v___x_3156_);
v___x_3158_ = v_reuseFailAlloc_3166_;
goto v_reusejp_3157_;
}
v_reusejp_3157_:
{
lean_object* v___x_3159_; lean_object* v___x_3160_; lean_object* v___x_3162_; 
v___x_3159_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__3);
v___x_3160_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3160_, 0, v___x_3158_);
lean_ctor_set(v___x_3160_, 1, v___x_3159_);
if (v_isShared_3141_ == 0)
{
lean_ctor_set(v___x_3140_, 0, v_fst_3142_);
v___x_3162_ = v___x_3140_;
goto v_reusejp_3161_;
}
else
{
lean_object* v_reuseFailAlloc_3165_; 
v_reuseFailAlloc_3165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3165_, 0, v_fst_3142_);
v___x_3162_ = v_reuseFailAlloc_3165_;
goto v_reusejp_3161_;
}
v_reusejp_3161_:
{
lean_object* v___x_3163_; lean_object* v___x_3164_; 
v___x_3163_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3163_, 0, v___x_3160_);
lean_ctor_set(v___x_3163_, 1, v___x_3162_);
v___x_3164_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v___x_3163_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
return v___x_3164_;
}
}
}
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec_ref(v___y_3147_);
lean_del_object(v___x_3144_);
lean_dec(v_fst_3142_);
lean_del_object(v___x_3140_);
lean_dec(v_a_3131_);
lean_dec_ref(v___x_3126_);
v_a_3167_ = lean_ctor_get(v___x_3150_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3150_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3150_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3150_);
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
v_reuseFailAlloc_3173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3173_, 0, v_a_3167_);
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
}
}
}
else
{
lean_object* v___x_3186_; lean_object* v___x_3187_; 
lean_dec(v_a_3137_);
lean_dec(v_a_3131_);
lean_dec_ref(v___x_3126_);
lean_dec_ref(v_zs1_3112_);
v___x_3186_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___closed__9);
v___x_3187_ = l_Lean_throwError___at___00Lean_throwAttrNotInAsyncCtx___at___00Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13_spec__17_spec__22___redArg(v___x_3186_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
return v___x_3187_;
}
}
else
{
lean_object* v_a_3188_; lean_object* v___x_3190_; uint8_t v_isShared_3191_; uint8_t v_isSharedCheck_3195_; 
lean_dec(v_a_3131_);
lean_dec_ref(v___x_3126_);
lean_dec_ref(v_zs1_3112_);
v_a_3188_ = lean_ctor_get(v___x_3136_, 0);
v_isSharedCheck_3195_ = !lean_is_exclusive(v___x_3136_);
if (v_isSharedCheck_3195_ == 0)
{
v___x_3190_ = v___x_3136_;
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
else
{
lean_inc(v_a_3188_);
lean_dec(v___x_3136_);
v___x_3190_ = lean_box(0);
v_isShared_3191_ = v_isSharedCheck_3195_;
goto v_resetjp_3189_;
}
v_resetjp_3189_:
{
lean_object* v___x_3193_; 
if (v_isShared_3191_ == 0)
{
v___x_3193_ = v___x_3190_;
goto v_reusejp_3192_;
}
else
{
lean_object* v_reuseFailAlloc_3194_; 
v_reuseFailAlloc_3194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3194_, 0, v_a_3188_);
v___x_3193_ = v_reuseFailAlloc_3194_;
goto v_reusejp_3192_;
}
v_reusejp_3192_:
{
return v___x_3193_;
}
}
}
}
else
{
lean_dec_ref(v___x_3126_);
lean_dec_ref(v_zs1_3112_);
return v___x_3130_;
}
}
else
{
lean_dec_ref(v___x_3126_);
lean_dec_ref(v_zs1_3112_);
return v___x_3127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed(lean_object* v___x_3196_, lean_object* v_a_3197_, lean_object* v___x_3198_, lean_object* v_zs1_3199_, lean_object* v_snd_3200_, lean_object* v___x_3201_, lean_object* v___x_3202_, lean_object* v___x_3203_, lean_object* v_alts_3204_, lean_object* v_zs2_3205_, lean_object* v___ctorRet2_3206_, lean_object* v___y_3207_, lean_object* v___y_3208_, lean_object* v___y_3209_, lean_object* v___y_3210_, lean_object* v___y_3211_){
_start:
{
uint8_t v___x_15245__boxed_3212_; uint8_t v___x_15246__boxed_3213_; uint8_t v___x_15247__boxed_3214_; lean_object* v_res_3215_; 
v___x_15245__boxed_3212_ = lean_unbox(v___x_3201_);
v___x_15246__boxed_3213_ = lean_unbox(v___x_3202_);
v___x_15247__boxed_3214_ = lean_unbox(v___x_3203_);
v_res_3215_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0(v___x_3196_, v_a_3197_, v___x_3198_, v_zs1_3199_, v_snd_3200_, v___x_15245__boxed_3212_, v___x_15246__boxed_3213_, v___x_15247__boxed_3214_, v_alts_3204_, v_zs2_3205_, v___ctorRet2_3206_, v___y_3207_, v___y_3208_, v___y_3209_, v___y_3210_);
lean_dec(v___y_3210_);
lean_dec_ref(v___y_3209_);
lean_dec(v___y_3208_);
lean_dec_ref(v___y_3207_);
lean_dec_ref(v___ctorRet2_3206_);
lean_dec_ref(v_zs2_3205_);
lean_dec_ref(v_alts_3204_);
lean_dec_ref(v_snd_3200_);
lean_dec(v___x_3198_);
lean_dec_ref(v_a_3197_);
lean_dec_ref(v___x_3196_);
return v_res_3215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(lean_object* v___x_3216_, lean_object* v_a_3217_, lean_object* v___x_3218_, lean_object* v_snd_3219_, uint8_t v___x_3220_, uint8_t v___x_3221_, uint8_t v___x_3222_, lean_object* v_alts_3223_, lean_object* v_a_3224_, lean_object* v_zs1_3225_, lean_object* v___ctorRet1_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_){
_start:
{
lean_object* v___x_3232_; lean_object* v___x_3233_; lean_object* v___x_3234_; lean_object* v___f_3235_; lean_object* v___x_3236_; 
v___x_3232_ = lean_box(v___x_3220_);
v___x_3233_ = lean_box(v___x_3221_);
v___x_3234_ = lean_box(v___x_3222_);
v___f_3235_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__0___boxed), 16, 9);
lean_closure_set(v___f_3235_, 0, v___x_3216_);
lean_closure_set(v___f_3235_, 1, v_a_3217_);
lean_closure_set(v___f_3235_, 2, v___x_3218_);
lean_closure_set(v___f_3235_, 3, v_zs1_3225_);
lean_closure_set(v___f_3235_, 4, v_snd_3219_);
lean_closure_set(v___f_3235_, 5, v___x_3232_);
lean_closure_set(v___f_3235_, 6, v___x_3233_);
lean_closure_set(v___f_3235_, 7, v___x_3234_);
lean_closure_set(v___f_3235_, 8, v_alts_3223_);
v___x_3236_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_3224_, v___f_3235_, v___x_3221_, v___y_3227_, v___y_3228_, v___y_3229_, v___y_3230_);
return v___x_3236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed(lean_object* v___x_3237_, lean_object* v_a_3238_, lean_object* v___x_3239_, lean_object* v_snd_3240_, lean_object* v___x_3241_, lean_object* v___x_3242_, lean_object* v___x_3243_, lean_object* v_alts_3244_, lean_object* v_a_3245_, lean_object* v_zs1_3246_, lean_object* v___ctorRet1_3247_, lean_object* v___y_3248_, lean_object* v___y_3249_, lean_object* v___y_3250_, lean_object* v___y_3251_, lean_object* v___y_3252_){
_start:
{
uint8_t v___x_15444__boxed_3253_; uint8_t v___x_15445__boxed_3254_; uint8_t v___x_15446__boxed_3255_; lean_object* v_res_3256_; 
v___x_15444__boxed_3253_ = lean_unbox(v___x_3241_);
v___x_15445__boxed_3254_ = lean_unbox(v___x_3242_);
v___x_15446__boxed_3255_ = lean_unbox(v___x_3243_);
v_res_3256_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1(v___x_3237_, v_a_3238_, v___x_3239_, v_snd_3240_, v___x_15444__boxed_3253_, v___x_15445__boxed_3254_, v___x_15446__boxed_3255_, v_alts_3244_, v_a_3245_, v_zs1_3246_, v___ctorRet1_3247_, v___y_3248_, v___y_3249_, v___y_3250_, v___y_3251_);
lean_dec(v___y_3251_);
lean_dec_ref(v___y_3250_);
lean_dec(v___y_3249_);
lean_dec_ref(v___y_3248_);
lean_dec_ref(v___ctorRet1_3247_);
return v_res_3256_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(lean_object* v_tail_3257_, lean_object* v_params_3258_, lean_object* v_a_3259_, lean_object* v_snd_3260_, lean_object* v_alts_3261_, size_t v_sz_3262_, size_t v_i_3263_, lean_object* v_bs_3264_, lean_object* v___y_3265_, lean_object* v___y_3266_, lean_object* v___y_3267_, lean_object* v___y_3268_){
_start:
{
uint8_t v___x_3270_; 
v___x_3270_ = lean_usize_dec_lt(v_i_3263_, v_sz_3262_);
if (v___x_3270_ == 0)
{
lean_object* v___x_3271_; 
lean_dec_ref(v_alts_3261_);
lean_dec_ref(v_snd_3260_);
lean_dec_ref(v_a_3259_);
lean_dec(v_tail_3257_);
v___x_3271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3271_, 0, v_bs_3264_);
return v___x_3271_;
}
else
{
lean_object* v___x_3272_; uint8_t v___x_3273_; uint8_t v___x_3274_; lean_object* v_v_3275_; lean_object* v___x_3276_; lean_object* v_bs_x27_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; 
v___x_3272_ = l_Lean_instInhabitedExpr;
v___x_3273_ = 0;
v___x_3274_ = 1;
v_v_3275_ = lean_array_uget(v_bs_3264_, v_i_3263_);
v___x_3276_ = lean_unsigned_to_nat(0u);
v_bs_x27_3277_ = lean_array_uset(v_bs_3264_, v_i_3263_, v___x_3276_);
v___x_3278_ = lean_usize_to_nat(v_i_3263_);
lean_inc(v_tail_3257_);
v___x_3279_ = l_Lean_mkConst(v_v_3275_, v_tail_3257_);
v___x_3280_ = l_Lean_mkAppN(v___x_3279_, v_params_3258_);
lean_inc(v___y_3268_);
lean_inc_ref(v___y_3267_);
lean_inc(v___y_3266_);
lean_inc_ref(v___y_3265_);
v___x_3281_ = lean_infer_type(v___x_3280_, v___y_3265_, v___y_3266_, v___y_3267_, v___y_3268_);
if (lean_obj_tag(v___x_3281_) == 0)
{
lean_object* v_a_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___f_3286_; lean_object* v___x_3287_; 
v_a_3282_ = lean_ctor_get(v___x_3281_, 0);
lean_inc_n(v_a_3282_, 2);
lean_dec_ref_known(v___x_3281_, 1);
v___x_3283_ = lean_box(v___x_3270_);
v___x_3284_ = lean_box(v___x_3273_);
v___x_3285_ = lean_box(v___x_3274_);
lean_inc_ref(v_alts_3261_);
lean_inc_ref(v_snd_3260_);
lean_inc_ref(v_a_3259_);
v___f_3286_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___lam__1___boxed), 16, 9);
lean_closure_set(v___f_3286_, 0, v___x_3272_);
lean_closure_set(v___f_3286_, 1, v_a_3259_);
lean_closure_set(v___f_3286_, 2, v___x_3278_);
lean_closure_set(v___f_3286_, 3, v_snd_3260_);
lean_closure_set(v___f_3286_, 4, v___x_3283_);
lean_closure_set(v___f_3286_, 5, v___x_3284_);
lean_closure_set(v___f_3286_, 6, v___x_3285_);
lean_closure_set(v___f_3286_, 7, v_alts_3261_);
lean_closure_set(v___f_3286_, 8, v_a_3282_);
v___x_3287_ = l_Lean_Meta_forallTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__3___redArg(v_a_3282_, v___f_3286_, v___x_3273_, v___y_3265_, v___y_3266_, v___y_3267_, v___y_3268_);
if (lean_obj_tag(v___x_3287_) == 0)
{
lean_object* v_a_3288_; size_t v___x_3289_; size_t v___x_3290_; lean_object* v___x_3291_; 
v_a_3288_ = lean_ctor_get(v___x_3287_, 0);
lean_inc(v_a_3288_);
lean_dec_ref_known(v___x_3287_, 1);
v___x_3289_ = ((size_t)1ULL);
v___x_3290_ = lean_usize_add(v_i_3263_, v___x_3289_);
v___x_3291_ = lean_array_uset(v_bs_x27_3277_, v_i_3263_, v_a_3288_);
v_i_3263_ = v___x_3290_;
v_bs_3264_ = v___x_3291_;
goto _start;
}
else
{
lean_object* v_a_3293_; lean_object* v___x_3295_; uint8_t v_isShared_3296_; uint8_t v_isSharedCheck_3300_; 
lean_dec_ref(v_bs_x27_3277_);
lean_dec_ref(v_alts_3261_);
lean_dec_ref(v_snd_3260_);
lean_dec_ref(v_a_3259_);
lean_dec(v_tail_3257_);
v_a_3293_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3300_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3300_ == 0)
{
v___x_3295_ = v___x_3287_;
v_isShared_3296_ = v_isSharedCheck_3300_;
goto v_resetjp_3294_;
}
else
{
lean_inc(v_a_3293_);
lean_dec(v___x_3287_);
v___x_3295_ = lean_box(0);
v_isShared_3296_ = v_isSharedCheck_3300_;
goto v_resetjp_3294_;
}
v_resetjp_3294_:
{
lean_object* v___x_3298_; 
if (v_isShared_3296_ == 0)
{
v___x_3298_ = v___x_3295_;
goto v_reusejp_3297_;
}
else
{
lean_object* v_reuseFailAlloc_3299_; 
v_reuseFailAlloc_3299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3299_, 0, v_a_3293_);
v___x_3298_ = v_reuseFailAlloc_3299_;
goto v_reusejp_3297_;
}
v_reusejp_3297_:
{
return v___x_3298_;
}
}
}
}
else
{
lean_object* v_a_3301_; lean_object* v___x_3303_; uint8_t v_isShared_3304_; uint8_t v_isSharedCheck_3308_; 
lean_dec(v___x_3278_);
lean_dec_ref(v_bs_x27_3277_);
lean_dec_ref(v_alts_3261_);
lean_dec_ref(v_snd_3260_);
lean_dec_ref(v_a_3259_);
lean_dec(v_tail_3257_);
v_a_3301_ = lean_ctor_get(v___x_3281_, 0);
v_isSharedCheck_3308_ = !lean_is_exclusive(v___x_3281_);
if (v_isSharedCheck_3308_ == 0)
{
v___x_3303_ = v___x_3281_;
v_isShared_3304_ = v_isSharedCheck_3308_;
goto v_resetjp_3302_;
}
else
{
lean_inc(v_a_3301_);
lean_dec(v___x_3281_);
v___x_3303_ = lean_box(0);
v_isShared_3304_ = v_isSharedCheck_3308_;
goto v_resetjp_3302_;
}
v_resetjp_3302_:
{
lean_object* v___x_3306_; 
if (v_isShared_3304_ == 0)
{
v___x_3306_ = v___x_3303_;
goto v_reusejp_3305_;
}
else
{
lean_object* v_reuseFailAlloc_3307_; 
v_reuseFailAlloc_3307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3307_, 0, v_a_3301_);
v___x_3306_ = v_reuseFailAlloc_3307_;
goto v_reusejp_3305_;
}
v_reusejp_3305_:
{
return v___x_3306_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg___boxed(lean_object* v_tail_3309_, lean_object* v_params_3310_, lean_object* v_a_3311_, lean_object* v_snd_3312_, lean_object* v_alts_3313_, lean_object* v_sz_3314_, lean_object* v_i_3315_, lean_object* v_bs_3316_, lean_object* v___y_3317_, lean_object* v___y_3318_, lean_object* v___y_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_){
_start:
{
size_t v_sz_boxed_3322_; size_t v_i_boxed_3323_; lean_object* v_res_3324_; 
v_sz_boxed_3322_ = lean_unbox_usize(v_sz_3314_);
lean_dec(v_sz_3314_);
v_i_boxed_3323_ = lean_unbox_usize(v_i_3315_);
lean_dec(v_i_3315_);
v_res_3324_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_3309_, v_params_3310_, v_a_3311_, v_snd_3312_, v_alts_3313_, v_sz_boxed_3322_, v_i_boxed_3323_, v_bs_3316_, v___y_3317_, v___y_3318_, v___y_3319_, v___y_3320_);
lean_dec(v___y_3320_);
lean_dec_ref(v___y_3319_);
lean_dec(v___y_3318_);
lean_dec_ref(v___y_3317_);
lean_dec_ref(v_params_3310_);
return v_res_3324_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___lam__3___closed__0(void){
_start:
{
lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
v___x_3325_ = lean_box(0);
v___x_3326_ = lean_unsigned_to_nat(16u);
v___x_3327_ = lean_mk_array(v___x_3326_, v___x_3325_);
return v___x_3327_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3(lean_object* v_motive_3328_, lean_object* v___x_3329_, uint8_t v___x_3330_, uint8_t v___x_3331_, uint8_t v___x_3332_, lean_object* v_ism1_x27_3333_, lean_object* v_is_3334_, lean_object* v___x_3335_, lean_object* v___x_3336_, lean_object* v___x_3337_, lean_object* v___x_3338_, lean_object* v_params_3339_, lean_object* v___x_3340_, lean_object* v___x_3341_, lean_object* v_heq_3342_, lean_object* v_val_3343_, lean_object* v_tail_3344_, lean_object* v_alts_3345_, size_t v_sz_3346_, size_t v___x_3347_, lean_object* v___x_3348_, lean_object* v___x_3349_, lean_object* v_declName_3350_, lean_object* v_levelParams_3351_, lean_object* v_numIndices_3352_, lean_object* v___x_3353_, lean_object* v___x_3354_, lean_object* v_numParams_3355_, lean_object* v_snd_3356_, lean_object* v_ism2_x27_3357_, lean_object* v_x_3358_, lean_object* v___y_3359_, lean_object* v___y_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_){
_start:
{
lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___f_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; 
v___x_3364_ = lean_box(v___x_3330_);
v___x_3365_ = lean_box(v___x_3331_);
v___x_3366_ = lean_box(v___x_3332_);
lean_inc_ref(v___x_3335_);
lean_inc_ref_n(v_is_3334_, 2);
lean_inc_ref(v_ism1_x27_3333_);
lean_inc_ref(v_motive_3328_);
v___f_3367_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__1___boxed), 16, 9);
lean_closure_set(v___f_3367_, 0, v_motive_3328_);
lean_closure_set(v___f_3367_, 1, v___x_3329_);
lean_closure_set(v___f_3367_, 2, v___x_3364_);
lean_closure_set(v___f_3367_, 3, v___x_3365_);
lean_closure_set(v___f_3367_, 4, v___x_3366_);
lean_closure_set(v___f_3367_, 5, v_ism1_x27_3333_);
lean_closure_set(v___f_3367_, 6, v_ism2_x27_3357_);
lean_closure_set(v___f_3367_, 7, v_is_3334_);
lean_closure_set(v___f_3367_, 8, v___x_3335_);
lean_inc_ref(v___x_3336_);
v___x_3368_ = lean_array_push(v_is_3334_, v___x_3336_);
v___x_3369_ = l_Lean_Meta_withNewEqs___redArg(v___x_3368_, v_ism1_x27_3333_, v___f_3367_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3369_) == 0)
{
lean_object* v_a_3370_; lean_object* v_fst_3371_; lean_object* v_snd_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3473_; 
v_a_3370_ = lean_ctor_get(v___x_3369_, 0);
lean_inc(v_a_3370_);
lean_dec_ref_known(v___x_3369_, 1);
v_fst_3371_ = lean_ctor_get(v_a_3370_, 0);
v_snd_3372_ = lean_ctor_get(v_a_3370_, 1);
v_isSharedCheck_3473_ = !lean_is_exclusive(v_a_3370_);
if (v_isSharedCheck_3473_ == 0)
{
v___x_3374_ = v_a_3370_;
v_isShared_3375_ = v_isSharedCheck_3473_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_snd_3372_);
lean_inc(v_fst_3371_);
lean_dec(v_a_3370_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3473_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v___x_3376_; lean_object* v___x_3377_; lean_object* v___x_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; 
v___x_3376_ = l_Lean_mkConst(v___x_3337_, v___x_3338_);
v___x_3377_ = l_Lean_mkAppN(v___x_3376_, v_params_3339_);
v___x_3378_ = l_Lean_Expr_app___override(v___x_3377_, v_fst_3371_);
lean_inc_ref(v_is_3334_);
v___x_3379_ = l_Array_append___redArg(v_is_3334_, v___x_3340_);
v___x_3380_ = l_Array_append___redArg(v___x_3379_, v_is_3334_);
v___x_3381_ = l_Array_append___redArg(v___x_3380_, v___x_3341_);
v___x_3382_ = l_Lean_mkAppN(v___x_3378_, v___x_3381_);
lean_dec_ref(v___x_3381_);
lean_inc_ref(v_heq_3342_);
v___x_3383_ = l_Lean_Expr_app___override(v___x_3382_, v_heq_3342_);
v___x_3384_ = l_Lean_InductiveVal_numCtors(v_val_3343_);
lean_inc_ref(v___x_3383_);
v___x_3385_ = l_Lean_Meta_inferArgumentTypesN(v___x_3384_, v___x_3383_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3385_) == 0)
{
lean_object* v_a_3386_; lean_object* v___x_3387_; 
v_a_3386_ = lean_ctor_get(v___x_3385_, 0);
lean_inc(v_a_3386_);
lean_dec_ref_known(v___x_3385_, 1);
lean_inc_ref(v_alts_3345_);
lean_inc(v_snd_3372_);
v___x_3387_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_3344_, v_params_3339_, v_a_3386_, v_snd_3372_, v_alts_3345_, v_sz_3346_, v___x_3347_, v___x_3348_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3387_) == 0)
{
lean_object* v_a_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; 
v_a_3388_ = lean_ctor_get(v___x_3387_, 0);
lean_inc(v_a_3388_);
lean_dec_ref_known(v___x_3387_, 1);
v___x_3389_ = l_Lean_mkAppN(v___x_3383_, v_a_3388_);
lean_dec(v_a_3388_);
v___x_3390_ = l_Lean_mkAppN(v___x_3389_, v_snd_3372_);
lean_dec(v_snd_3372_);
lean_inc_ref(v___x_3349_);
v___x_3391_ = lean_array_push(v___x_3349_, v_motive_3328_);
v___x_3392_ = l_Array_append___redArg(v_params_3339_, v___x_3391_);
lean_dec_ref(v___x_3391_);
v___x_3393_ = l_Array_append___redArg(v___x_3392_, v_is_3334_);
lean_dec_ref(v_is_3334_);
v___x_3394_ = lean_unsigned_to_nat(2u);
v___x_3395_ = lean_mk_empty_array_with_capacity(v___x_3394_);
v___x_3396_ = lean_array_push(v___x_3395_, v___x_3336_);
v___x_3397_ = lean_array_push(v___x_3396_, v___x_3335_);
v___x_3398_ = l_Array_append___redArg(v___x_3393_, v___x_3397_);
lean_dec_ref(v___x_3397_);
v___x_3399_ = lean_array_push(v___x_3349_, v_heq_3342_);
v___x_3400_ = l_Array_append___redArg(v___x_3398_, v___x_3399_);
lean_dec_ref(v___x_3399_);
v___x_3401_ = l_Array_append___redArg(v___x_3400_, v_alts_3345_);
lean_dec_ref(v_alts_3345_);
v___x_3402_ = l_Lean_Meta_mkLambdaFVars(v___x_3401_, v___x_3390_, v___x_3330_, v___x_3331_, v___x_3330_, v___x_3331_, v___x_3332_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
lean_dec_ref(v___x_3401_);
if (lean_obj_tag(v___x_3402_) == 0)
{
lean_object* v_a_3403_; lean_object* v___x_3404_; 
v_a_3403_ = lean_ctor_get(v___x_3402_, 0);
lean_inc_n(v_a_3403_, 2);
lean_dec_ref_known(v___x_3402_, 1);
lean_inc(v___y_3362_);
lean_inc_ref(v___y_3361_);
lean_inc(v___y_3360_);
lean_inc_ref(v___y_3359_);
v___x_3404_ = lean_infer_type(v_a_3403_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v_a_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v_a_3408_; lean_object* v___x_3410_; uint8_t v_isShared_3411_; uint8_t v_isSharedCheck_3440_; 
v_a_3405_ = lean_ctor_get(v___x_3404_, 0);
lean_inc(v_a_3405_);
lean_dec_ref_known(v___x_3404_, 1);
v___x_3406_ = lean_box(1);
lean_inc(v_declName_3350_);
v___x_3407_ = l_Lean_mkDefinitionValInferringUnsafe___at___00Lean_mkCasesOnSameCtorHet_spec__10___redArg(v_declName_3350_, v_levelParams_3351_, v_a_3405_, v_a_3403_, v___x_3406_, v___y_3362_);
v_a_3408_ = lean_ctor_get(v___x_3407_, 0);
v_isSharedCheck_3440_ = !lean_is_exclusive(v___x_3407_);
if (v_isSharedCheck_3440_ == 0)
{
v___x_3410_ = v___x_3407_;
v_isShared_3411_ = v_isSharedCheck_3440_;
goto v_resetjp_3409_;
}
else
{
lean_inc(v_a_3408_);
lean_dec(v___x_3407_);
v___x_3410_ = lean_box(0);
v_isShared_3411_ = v_isSharedCheck_3440_;
goto v_resetjp_3409_;
}
v_resetjp_3409_:
{
lean_object* v___x_3413_; 
if (v_isShared_3411_ == 0)
{
lean_ctor_set_tag(v___x_3410_, 1);
v___x_3413_ = v___x_3410_;
goto v_reusejp_3412_;
}
else
{
lean_object* v_reuseFailAlloc_3439_; 
v_reuseFailAlloc_3439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3439_, 0, v_a_3408_);
v___x_3413_ = v_reuseFailAlloc_3439_;
goto v_reusejp_3412_;
}
v_reusejp_3412_:
{
lean_object* v___x_3414_; lean_object* v___f_3415_; lean_object* v___x_3416_; lean_object* v___x_3417_; lean_object* v___x_3418_; lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; lean_object* v___x_3423_; lean_object* v___x_3425_; 
v___x_3414_ = lean_box(v___x_3330_);
lean_inc_ref(v___x_3413_);
v___f_3415_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__2___boxed), 7, 2);
lean_closure_set(v___f_3415_, 0, v___x_3413_);
lean_closure_set(v___f_3415_, 1, v___x_3414_);
v___x_3416_ = lean_nat_add(v_numIndices_3352_, v___x_3353_);
lean_inc(v___x_3354_);
v___x_3417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3417_, 0, v___x_3354_);
v___x_3418_ = lean_box(0);
v___x_3419_ = lean_mk_empty_array_with_capacity(v___x_3353_);
v___x_3420_ = lean_array_push(v___x_3419_, v___x_3418_);
v___x_3421_ = lean_array_push(v___x_3420_, v___x_3418_);
v___x_3422_ = lean_array_push(v___x_3421_, v___x_3418_);
v___x_3423_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___lam__3___closed__0, &l_Lean_mkCasesOnSameCtor___lam__3___closed__0_once, _init_l_Lean_mkCasesOnSameCtor___lam__3___closed__0);
if (v_isShared_3375_ == 0)
{
lean_ctor_set(v___x_3374_, 1, v___x_3423_);
lean_ctor_set(v___x_3374_, 0, v___x_3354_);
v___x_3425_ = v___x_3374_;
goto v_reusejp_3424_;
}
else
{
lean_object* v_reuseFailAlloc_3438_; 
v_reuseFailAlloc_3438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3438_, 0, v___x_3354_);
lean_ctor_set(v_reuseFailAlloc_3438_, 1, v___x_3423_);
v___x_3425_ = v_reuseFailAlloc_3438_;
goto v_reusejp_3424_;
}
v_reusejp_3424_:
{
lean_object* v___x_3426_; uint8_t v___y_3428_; uint8_t v___x_3437_; 
v___x_3426_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_3426_, 0, v_numParams_3355_);
lean_ctor_set(v___x_3426_, 1, v___x_3416_);
lean_ctor_set(v___x_3426_, 2, v_snd_3356_);
lean_ctor_set(v___x_3426_, 3, v___x_3417_);
lean_ctor_set(v___x_3426_, 4, v___x_3422_);
lean_ctor_set(v___x_3426_, 5, v___x_3425_);
v___x_3437_ = l_Lean_isPrivateName(v_declName_3350_);
if (v___x_3437_ == 0)
{
v___y_3428_ = v___x_3331_;
goto v___jp_3427_;
}
else
{
v___y_3428_ = v___x_3330_;
goto v___jp_3427_;
}
v___jp_3427_:
{
lean_object* v___x_3429_; 
v___x_3429_ = l_Lean_withExporting___at___00Lean_mkCasesOnSameCtorHet_spec__11___redArg(v___f_3415_, v___y_3428_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3429_) == 0)
{
lean_object* v___x_3430_; lean_object* v___x_3431_; 
lean_dec_ref_known(v___x_3429_, 1);
v___x_3430_ = l_Lean_Elab_Term_elabAsElim;
lean_inc(v_declName_3350_);
v___x_3431_ = l_Lean_TagAttribute_setTag___at___00Lean_mkCasesOnSameCtorHet_spec__13(v___x_3430_, v_declName_3350_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3431_) == 0)
{
lean_object* v___x_3432_; uint8_t v___x_3433_; lean_object* v___x_3434_; 
lean_dec_ref_known(v___x_3431_, 1);
lean_inc_n(v_declName_3350_, 2);
v___x_3432_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_declName_3350_, v___x_3426_, v___y_3360_, v___y_3362_);
lean_dec_ref(v___x_3432_);
v___x_3433_ = 0;
v___x_3434_ = l_Lean_Meta_setInlineAttribute(v_declName_3350_, v___x_3433_, v___y_3359_, v___y_3360_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v___x_3435_; 
lean_dec_ref_known(v___x_3434_, 1);
v___x_3435_ = l_Lean_enableRealizationsForConst(v_declName_3350_, v___y_3361_, v___y_3362_);
if (lean_obj_tag(v___x_3435_) == 0)
{
lean_object* v___x_3436_; 
lean_dec_ref_known(v___x_3435_, 1);
v___x_3436_ = l_Lean_compileDecl(v___x_3413_, v___x_3331_, v___y_3361_, v___y_3362_);
return v___x_3436_;
}
else
{
lean_dec_ref(v___x_3413_);
return v___x_3435_;
}
}
else
{
lean_dec_ref(v___x_3413_);
lean_dec(v_declName_3350_);
return v___x_3434_;
}
}
else
{
lean_dec_ref_known(v___x_3426_, 6);
lean_dec_ref(v___x_3413_);
lean_dec(v_declName_3350_);
return v___x_3431_;
}
}
else
{
lean_dec_ref_known(v___x_3426_, 6);
lean_dec_ref(v___x_3413_);
lean_dec(v_declName_3350_);
return v___x_3429_;
}
}
}
}
}
}
else
{
lean_object* v_a_3441_; lean_object* v___x_3443_; uint8_t v_isShared_3444_; uint8_t v_isSharedCheck_3448_; 
lean_dec(v_a_3403_);
lean_del_object(v___x_3374_);
lean_dec_ref(v_snd_3356_);
lean_dec(v_numParams_3355_);
lean_dec(v___x_3354_);
lean_dec(v_levelParams_3351_);
lean_dec(v_declName_3350_);
v_a_3441_ = lean_ctor_get(v___x_3404_, 0);
v_isSharedCheck_3448_ = !lean_is_exclusive(v___x_3404_);
if (v_isSharedCheck_3448_ == 0)
{
v___x_3443_ = v___x_3404_;
v_isShared_3444_ = v_isSharedCheck_3448_;
goto v_resetjp_3442_;
}
else
{
lean_inc(v_a_3441_);
lean_dec(v___x_3404_);
v___x_3443_ = lean_box(0);
v_isShared_3444_ = v_isSharedCheck_3448_;
goto v_resetjp_3442_;
}
v_resetjp_3442_:
{
lean_object* v___x_3446_; 
if (v_isShared_3444_ == 0)
{
v___x_3446_ = v___x_3443_;
goto v_reusejp_3445_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v_a_3441_);
v___x_3446_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3445_;
}
v_reusejp_3445_:
{
return v___x_3446_;
}
}
}
}
else
{
lean_object* v_a_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3456_; 
lean_del_object(v___x_3374_);
lean_dec_ref(v_snd_3356_);
lean_dec(v_numParams_3355_);
lean_dec(v___x_3354_);
lean_dec(v_levelParams_3351_);
lean_dec(v_declName_3350_);
v_a_3449_ = lean_ctor_get(v___x_3402_, 0);
v_isSharedCheck_3456_ = !lean_is_exclusive(v___x_3402_);
if (v_isSharedCheck_3456_ == 0)
{
v___x_3451_ = v___x_3402_;
v_isShared_3452_ = v_isSharedCheck_3456_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_a_3449_);
lean_dec(v___x_3402_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3456_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v___x_3454_; 
if (v_isShared_3452_ == 0)
{
v___x_3454_ = v___x_3451_;
goto v_reusejp_3453_;
}
else
{
lean_object* v_reuseFailAlloc_3455_; 
v_reuseFailAlloc_3455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3455_, 0, v_a_3449_);
v___x_3454_ = v_reuseFailAlloc_3455_;
goto v_reusejp_3453_;
}
v_reusejp_3453_:
{
return v___x_3454_;
}
}
}
}
else
{
lean_object* v_a_3457_; lean_object* v___x_3459_; uint8_t v_isShared_3460_; uint8_t v_isSharedCheck_3464_; 
lean_dec_ref(v___x_3383_);
lean_del_object(v___x_3374_);
lean_dec(v_snd_3372_);
lean_dec_ref(v_snd_3356_);
lean_dec(v_numParams_3355_);
lean_dec(v___x_3354_);
lean_dec(v_levelParams_3351_);
lean_dec(v_declName_3350_);
lean_dec_ref(v___x_3349_);
lean_dec_ref(v_alts_3345_);
lean_dec_ref(v_heq_3342_);
lean_dec_ref(v_params_3339_);
lean_dec_ref(v___x_3336_);
lean_dec_ref(v___x_3335_);
lean_dec_ref(v_is_3334_);
lean_dec_ref(v_motive_3328_);
v_a_3457_ = lean_ctor_get(v___x_3387_, 0);
v_isSharedCheck_3464_ = !lean_is_exclusive(v___x_3387_);
if (v_isSharedCheck_3464_ == 0)
{
v___x_3459_ = v___x_3387_;
v_isShared_3460_ = v_isSharedCheck_3464_;
goto v_resetjp_3458_;
}
else
{
lean_inc(v_a_3457_);
lean_dec(v___x_3387_);
v___x_3459_ = lean_box(0);
v_isShared_3460_ = v_isSharedCheck_3464_;
goto v_resetjp_3458_;
}
v_resetjp_3458_:
{
lean_object* v___x_3462_; 
if (v_isShared_3460_ == 0)
{
v___x_3462_ = v___x_3459_;
goto v_reusejp_3461_;
}
else
{
lean_object* v_reuseFailAlloc_3463_; 
v_reuseFailAlloc_3463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3463_, 0, v_a_3457_);
v___x_3462_ = v_reuseFailAlloc_3463_;
goto v_reusejp_3461_;
}
v_reusejp_3461_:
{
return v___x_3462_;
}
}
}
}
else
{
lean_object* v_a_3465_; lean_object* v___x_3467_; uint8_t v_isShared_3468_; uint8_t v_isSharedCheck_3472_; 
lean_dec_ref(v___x_3383_);
lean_del_object(v___x_3374_);
lean_dec(v_snd_3372_);
lean_dec_ref(v_snd_3356_);
lean_dec(v_numParams_3355_);
lean_dec(v___x_3354_);
lean_dec(v_levelParams_3351_);
lean_dec(v_declName_3350_);
lean_dec_ref(v___x_3349_);
lean_dec_ref(v___x_3348_);
lean_dec_ref(v_alts_3345_);
lean_dec(v_tail_3344_);
lean_dec_ref(v_heq_3342_);
lean_dec_ref(v_params_3339_);
lean_dec_ref(v___x_3336_);
lean_dec_ref(v___x_3335_);
lean_dec_ref(v_is_3334_);
lean_dec_ref(v_motive_3328_);
v_a_3465_ = lean_ctor_get(v___x_3385_, 0);
v_isSharedCheck_3472_ = !lean_is_exclusive(v___x_3385_);
if (v_isSharedCheck_3472_ == 0)
{
v___x_3467_ = v___x_3385_;
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
else
{
lean_inc(v_a_3465_);
lean_dec(v___x_3385_);
v___x_3467_ = lean_box(0);
v_isShared_3468_ = v_isSharedCheck_3472_;
goto v_resetjp_3466_;
}
v_resetjp_3466_:
{
lean_object* v___x_3470_; 
if (v_isShared_3468_ == 0)
{
v___x_3470_ = v___x_3467_;
goto v_reusejp_3469_;
}
else
{
lean_object* v_reuseFailAlloc_3471_; 
v_reuseFailAlloc_3471_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3471_, 0, v_a_3465_);
v___x_3470_ = v_reuseFailAlloc_3471_;
goto v_reusejp_3469_;
}
v_reusejp_3469_:
{
return v___x_3470_;
}
}
}
}
}
else
{
lean_object* v_a_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3481_; 
lean_dec_ref(v_snd_3356_);
lean_dec(v_numParams_3355_);
lean_dec(v___x_3354_);
lean_dec(v_levelParams_3351_);
lean_dec(v_declName_3350_);
lean_dec_ref(v___x_3349_);
lean_dec_ref(v___x_3348_);
lean_dec_ref(v_alts_3345_);
lean_dec(v_tail_3344_);
lean_dec_ref(v_heq_3342_);
lean_dec_ref(v_params_3339_);
lean_dec(v___x_3338_);
lean_dec(v___x_3337_);
lean_dec_ref(v___x_3336_);
lean_dec_ref(v___x_3335_);
lean_dec_ref(v_is_3334_);
lean_dec_ref(v_motive_3328_);
v_a_3474_ = lean_ctor_get(v___x_3369_, 0);
v_isSharedCheck_3481_ = !lean_is_exclusive(v___x_3369_);
if (v_isSharedCheck_3481_ == 0)
{
v___x_3476_ = v___x_3369_;
v_isShared_3477_ = v_isSharedCheck_3481_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_a_3474_);
lean_dec(v___x_3369_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3481_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3479_; 
if (v_isShared_3477_ == 0)
{
v___x_3479_ = v___x_3476_;
goto v_reusejp_3478_;
}
else
{
lean_object* v_reuseFailAlloc_3480_; 
v_reuseFailAlloc_3480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3480_, 0, v_a_3474_);
v___x_3479_ = v_reuseFailAlloc_3480_;
goto v_reusejp_3478_;
}
v_reusejp_3478_:
{
return v___x_3479_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__3___boxed(lean_object** _args){
lean_object* v_motive_3482_ = _args[0];
lean_object* v___x_3483_ = _args[1];
lean_object* v___x_3484_ = _args[2];
lean_object* v___x_3485_ = _args[3];
lean_object* v___x_3486_ = _args[4];
lean_object* v_ism1_x27_3487_ = _args[5];
lean_object* v_is_3488_ = _args[6];
lean_object* v___x_3489_ = _args[7];
lean_object* v___x_3490_ = _args[8];
lean_object* v___x_3491_ = _args[9];
lean_object* v___x_3492_ = _args[10];
lean_object* v_params_3493_ = _args[11];
lean_object* v___x_3494_ = _args[12];
lean_object* v___x_3495_ = _args[13];
lean_object* v_heq_3496_ = _args[14];
lean_object* v_val_3497_ = _args[15];
lean_object* v_tail_3498_ = _args[16];
lean_object* v_alts_3499_ = _args[17];
lean_object* v_sz_3500_ = _args[18];
lean_object* v___x_3501_ = _args[19];
lean_object* v___x_3502_ = _args[20];
lean_object* v___x_3503_ = _args[21];
lean_object* v_declName_3504_ = _args[22];
lean_object* v_levelParams_3505_ = _args[23];
lean_object* v_numIndices_3506_ = _args[24];
lean_object* v___x_3507_ = _args[25];
lean_object* v___x_3508_ = _args[26];
lean_object* v_numParams_3509_ = _args[27];
lean_object* v_snd_3510_ = _args[28];
lean_object* v_ism2_x27_3511_ = _args[29];
lean_object* v_x_3512_ = _args[30];
lean_object* v___y_3513_ = _args[31];
lean_object* v___y_3514_ = _args[32];
lean_object* v___y_3515_ = _args[33];
lean_object* v___y_3516_ = _args[34];
lean_object* v___y_3517_ = _args[35];
_start:
{
uint8_t v___x_15594__boxed_3518_; uint8_t v___x_15595__boxed_3519_; uint8_t v___x_15596__boxed_3520_; size_t v_sz_boxed_3521_; size_t v___x_15605__boxed_3522_; lean_object* v_res_3523_; 
v___x_15594__boxed_3518_ = lean_unbox(v___x_3484_);
v___x_15595__boxed_3519_ = lean_unbox(v___x_3485_);
v___x_15596__boxed_3520_ = lean_unbox(v___x_3486_);
v_sz_boxed_3521_ = lean_unbox_usize(v_sz_3500_);
lean_dec(v_sz_3500_);
v___x_15605__boxed_3522_ = lean_unbox_usize(v___x_3501_);
lean_dec(v___x_3501_);
v_res_3523_ = l_Lean_mkCasesOnSameCtor___lam__3(v_motive_3482_, v___x_3483_, v___x_15594__boxed_3518_, v___x_15595__boxed_3519_, v___x_15596__boxed_3520_, v_ism1_x27_3487_, v_is_3488_, v___x_3489_, v___x_3490_, v___x_3491_, v___x_3492_, v_params_3493_, v___x_3494_, v___x_3495_, v_heq_3496_, v_val_3497_, v_tail_3498_, v_alts_3499_, v_sz_boxed_3521_, v___x_15605__boxed_3522_, v___x_3502_, v___x_3503_, v_declName_3504_, v_levelParams_3505_, v_numIndices_3506_, v___x_3507_, v___x_3508_, v_numParams_3509_, v_snd_3510_, v_ism2_x27_3511_, v_x_3512_, v___y_3513_, v___y_3514_, v___y_3515_, v___y_3516_);
lean_dec(v___y_3516_);
lean_dec_ref(v___y_3515_);
lean_dec(v___y_3514_);
lean_dec_ref(v___y_3513_);
lean_dec_ref(v_x_3512_);
lean_dec(v___x_3507_);
lean_dec(v_numIndices_3506_);
lean_dec_ref(v_val_3497_);
lean_dec_ref(v___x_3495_);
lean_dec_ref(v___x_3494_);
return v_res_3523_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4(lean_object* v_motive_3524_, lean_object* v___x_3525_, uint8_t v___x_3526_, uint8_t v___x_3527_, uint8_t v___x_3528_, lean_object* v_is_3529_, lean_object* v___x_3530_, lean_object* v___x_3531_, lean_object* v___x_3532_, lean_object* v___x_3533_, lean_object* v_params_3534_, lean_object* v___x_3535_, lean_object* v___x_3536_, lean_object* v_heq_3537_, lean_object* v_val_3538_, lean_object* v_tail_3539_, lean_object* v_alts_3540_, size_t v_sz_3541_, size_t v___x_3542_, lean_object* v___x_3543_, lean_object* v___x_3544_, lean_object* v_declName_3545_, lean_object* v_levelParams_3546_, lean_object* v_numIndices_3547_, lean_object* v___x_3548_, lean_object* v___x_3549_, lean_object* v_numParams_3550_, lean_object* v_snd_3551_, lean_object* v___x_3552_, lean_object* v___x_3553_, lean_object* v_ism1_x27_3554_, lean_object* v_x_3555_, lean_object* v___y_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_){
_start:
{
lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___f_3566_; lean_object* v___x_3567_; 
v___x_3561_ = lean_box(v___x_3526_);
v___x_3562_ = lean_box(v___x_3527_);
v___x_3563_ = lean_box(v___x_3528_);
v___x_3564_ = lean_box_usize(v_sz_3541_);
v___x_3565_ = lean_box_usize(v___x_3542_);
v___f_3566_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__3___boxed), 36, 29);
lean_closure_set(v___f_3566_, 0, v_motive_3524_);
lean_closure_set(v___f_3566_, 1, v___x_3525_);
lean_closure_set(v___f_3566_, 2, v___x_3561_);
lean_closure_set(v___f_3566_, 3, v___x_3562_);
lean_closure_set(v___f_3566_, 4, v___x_3563_);
lean_closure_set(v___f_3566_, 5, v_ism1_x27_3554_);
lean_closure_set(v___f_3566_, 6, v_is_3529_);
lean_closure_set(v___f_3566_, 7, v___x_3530_);
lean_closure_set(v___f_3566_, 8, v___x_3531_);
lean_closure_set(v___f_3566_, 9, v___x_3532_);
lean_closure_set(v___f_3566_, 10, v___x_3533_);
lean_closure_set(v___f_3566_, 11, v_params_3534_);
lean_closure_set(v___f_3566_, 12, v___x_3535_);
lean_closure_set(v___f_3566_, 13, v___x_3536_);
lean_closure_set(v___f_3566_, 14, v_heq_3537_);
lean_closure_set(v___f_3566_, 15, v_val_3538_);
lean_closure_set(v___f_3566_, 16, v_tail_3539_);
lean_closure_set(v___f_3566_, 17, v_alts_3540_);
lean_closure_set(v___f_3566_, 18, v___x_3564_);
lean_closure_set(v___f_3566_, 19, v___x_3565_);
lean_closure_set(v___f_3566_, 20, v___x_3543_);
lean_closure_set(v___f_3566_, 21, v___x_3544_);
lean_closure_set(v___f_3566_, 22, v_declName_3545_);
lean_closure_set(v___f_3566_, 23, v_levelParams_3546_);
lean_closure_set(v___f_3566_, 24, v_numIndices_3547_);
lean_closure_set(v___f_3566_, 25, v___x_3548_);
lean_closure_set(v___f_3566_, 26, v___x_3549_);
lean_closure_set(v___f_3566_, 27, v_numParams_3550_);
lean_closure_set(v___f_3566_, 28, v_snd_3551_);
v___x_3567_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_3552_, v___x_3553_, v___f_3566_, v___x_3526_, v___x_3526_, v___y_3556_, v___y_3557_, v___y_3558_, v___y_3559_);
return v___x_3567_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__4___boxed(lean_object** _args){
lean_object* v_motive_3568_ = _args[0];
lean_object* v___x_3569_ = _args[1];
lean_object* v___x_3570_ = _args[2];
lean_object* v___x_3571_ = _args[3];
lean_object* v___x_3572_ = _args[4];
lean_object* v_is_3573_ = _args[5];
lean_object* v___x_3574_ = _args[6];
lean_object* v___x_3575_ = _args[7];
lean_object* v___x_3576_ = _args[8];
lean_object* v___x_3577_ = _args[9];
lean_object* v_params_3578_ = _args[10];
lean_object* v___x_3579_ = _args[11];
lean_object* v___x_3580_ = _args[12];
lean_object* v_heq_3581_ = _args[13];
lean_object* v_val_3582_ = _args[14];
lean_object* v_tail_3583_ = _args[15];
lean_object* v_alts_3584_ = _args[16];
lean_object* v_sz_3585_ = _args[17];
lean_object* v___x_3586_ = _args[18];
lean_object* v___x_3587_ = _args[19];
lean_object* v___x_3588_ = _args[20];
lean_object* v_declName_3589_ = _args[21];
lean_object* v_levelParams_3590_ = _args[22];
lean_object* v_numIndices_3591_ = _args[23];
lean_object* v___x_3592_ = _args[24];
lean_object* v___x_3593_ = _args[25];
lean_object* v_numParams_3594_ = _args[26];
lean_object* v_snd_3595_ = _args[27];
lean_object* v___x_3596_ = _args[28];
lean_object* v___x_3597_ = _args[29];
lean_object* v_ism1_x27_3598_ = _args[30];
lean_object* v_x_3599_ = _args[31];
lean_object* v___y_3600_ = _args[32];
lean_object* v___y_3601_ = _args[33];
lean_object* v___y_3602_ = _args[34];
lean_object* v___y_3603_ = _args[35];
lean_object* v___y_3604_ = _args[36];
_start:
{
uint8_t v___x_15916__boxed_3605_; uint8_t v___x_15917__boxed_3606_; uint8_t v___x_15918__boxed_3607_; size_t v_sz_boxed_3608_; size_t v___x_15927__boxed_3609_; lean_object* v_res_3610_; 
v___x_15916__boxed_3605_ = lean_unbox(v___x_3570_);
v___x_15917__boxed_3606_ = lean_unbox(v___x_3571_);
v___x_15918__boxed_3607_ = lean_unbox(v___x_3572_);
v_sz_boxed_3608_ = lean_unbox_usize(v_sz_3585_);
lean_dec(v_sz_3585_);
v___x_15927__boxed_3609_ = lean_unbox_usize(v___x_3586_);
lean_dec(v___x_3586_);
v_res_3610_ = l_Lean_mkCasesOnSameCtor___lam__4(v_motive_3568_, v___x_3569_, v___x_15916__boxed_3605_, v___x_15917__boxed_3606_, v___x_15918__boxed_3607_, v_is_3573_, v___x_3574_, v___x_3575_, v___x_3576_, v___x_3577_, v_params_3578_, v___x_3579_, v___x_3580_, v_heq_3581_, v_val_3582_, v_tail_3583_, v_alts_3584_, v_sz_boxed_3608_, v___x_15927__boxed_3609_, v___x_3587_, v___x_3588_, v_declName_3589_, v_levelParams_3590_, v_numIndices_3591_, v___x_3592_, v___x_3593_, v_numParams_3594_, v_snd_3595_, v___x_3596_, v___x_3597_, v_ism1_x27_3598_, v_x_3599_, v___y_3600_, v___y_3601_, v___y_3602_, v___y_3603_);
lean_dec(v___y_3603_);
lean_dec_ref(v___y_3602_);
lean_dec(v___y_3601_);
lean_dec_ref(v___y_3600_);
lean_dec_ref(v_x_3599_);
return v_res_3610_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5(lean_object* v_numIndices_3611_, lean_object* v___x_3612_, lean_object* v_motive_3613_, lean_object* v___x_3614_, uint8_t v___x_3615_, uint8_t v___x_3616_, uint8_t v___x_3617_, lean_object* v_is_3618_, lean_object* v___x_3619_, lean_object* v___x_3620_, lean_object* v___x_3621_, lean_object* v___x_3622_, lean_object* v_params_3623_, lean_object* v___x_3624_, lean_object* v___x_3625_, lean_object* v_heq_3626_, lean_object* v_val_3627_, lean_object* v_tail_3628_, size_t v_sz_3629_, size_t v___x_3630_, lean_object* v___x_3631_, lean_object* v___x_3632_, lean_object* v_declName_3633_, lean_object* v_levelParams_3634_, lean_object* v___x_3635_, lean_object* v___x_3636_, lean_object* v_numParams_3637_, lean_object* v_snd_3638_, lean_object* v___x_3639_, lean_object* v_alts_3640_, lean_object* v___y_3641_, lean_object* v___y_3642_, lean_object* v___y_3643_, lean_object* v___y_3644_){
_start:
{
lean_object* v___x_3646_; lean_object* v___x_3647_; lean_object* v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3652_; lean_object* v___f_3653_; lean_object* v___x_3654_; 
v___x_3646_ = lean_nat_add(v_numIndices_3611_, v___x_3612_);
v___x_3647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3647_, 0, v___x_3646_);
v___x_3648_ = lean_box(v___x_3615_);
v___x_3649_ = lean_box(v___x_3616_);
v___x_3650_ = lean_box(v___x_3617_);
v___x_3651_ = lean_box_usize(v_sz_3629_);
v___x_3652_ = lean_box_usize(v___x_3630_);
lean_inc_ref(v___x_3647_);
lean_inc_ref(v___x_3639_);
v___f_3653_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__4___boxed), 37, 30);
lean_closure_set(v___f_3653_, 0, v_motive_3613_);
lean_closure_set(v___f_3653_, 1, v___x_3614_);
lean_closure_set(v___f_3653_, 2, v___x_3648_);
lean_closure_set(v___f_3653_, 3, v___x_3649_);
lean_closure_set(v___f_3653_, 4, v___x_3650_);
lean_closure_set(v___f_3653_, 5, v_is_3618_);
lean_closure_set(v___f_3653_, 6, v___x_3619_);
lean_closure_set(v___f_3653_, 7, v___x_3620_);
lean_closure_set(v___f_3653_, 8, v___x_3621_);
lean_closure_set(v___f_3653_, 9, v___x_3622_);
lean_closure_set(v___f_3653_, 10, v_params_3623_);
lean_closure_set(v___f_3653_, 11, v___x_3624_);
lean_closure_set(v___f_3653_, 12, v___x_3625_);
lean_closure_set(v___f_3653_, 13, v_heq_3626_);
lean_closure_set(v___f_3653_, 14, v_val_3627_);
lean_closure_set(v___f_3653_, 15, v_tail_3628_);
lean_closure_set(v___f_3653_, 16, v_alts_3640_);
lean_closure_set(v___f_3653_, 17, v___x_3651_);
lean_closure_set(v___f_3653_, 18, v___x_3652_);
lean_closure_set(v___f_3653_, 19, v___x_3631_);
lean_closure_set(v___f_3653_, 20, v___x_3632_);
lean_closure_set(v___f_3653_, 21, v_declName_3633_);
lean_closure_set(v___f_3653_, 22, v_levelParams_3634_);
lean_closure_set(v___f_3653_, 23, v_numIndices_3611_);
lean_closure_set(v___f_3653_, 24, v___x_3635_);
lean_closure_set(v___f_3653_, 25, v___x_3636_);
lean_closure_set(v___f_3653_, 26, v_numParams_3637_);
lean_closure_set(v___f_3653_, 27, v_snd_3638_);
lean_closure_set(v___f_3653_, 28, v___x_3639_);
lean_closure_set(v___f_3653_, 29, v___x_3647_);
v___x_3654_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_3639_, v___x_3647_, v___f_3653_, v___x_3615_, v___x_3615_, v___y_3641_, v___y_3642_, v___y_3643_, v___y_3644_);
return v___x_3654_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__5___boxed(lean_object** _args){
lean_object* v_numIndices_3655_ = _args[0];
lean_object* v___x_3656_ = _args[1];
lean_object* v_motive_3657_ = _args[2];
lean_object* v___x_3658_ = _args[3];
lean_object* v___x_3659_ = _args[4];
lean_object* v___x_3660_ = _args[5];
lean_object* v___x_3661_ = _args[6];
lean_object* v_is_3662_ = _args[7];
lean_object* v___x_3663_ = _args[8];
lean_object* v___x_3664_ = _args[9];
lean_object* v___x_3665_ = _args[10];
lean_object* v___x_3666_ = _args[11];
lean_object* v_params_3667_ = _args[12];
lean_object* v___x_3668_ = _args[13];
lean_object* v___x_3669_ = _args[14];
lean_object* v_heq_3670_ = _args[15];
lean_object* v_val_3671_ = _args[16];
lean_object* v_tail_3672_ = _args[17];
lean_object* v_sz_3673_ = _args[18];
lean_object* v___x_3674_ = _args[19];
lean_object* v___x_3675_ = _args[20];
lean_object* v___x_3676_ = _args[21];
lean_object* v_declName_3677_ = _args[22];
lean_object* v_levelParams_3678_ = _args[23];
lean_object* v___x_3679_ = _args[24];
lean_object* v___x_3680_ = _args[25];
lean_object* v_numParams_3681_ = _args[26];
lean_object* v_snd_3682_ = _args[27];
lean_object* v___x_3683_ = _args[28];
lean_object* v_alts_3684_ = _args[29];
lean_object* v___y_3685_ = _args[30];
lean_object* v___y_3686_ = _args[31];
lean_object* v___y_3687_ = _args[32];
lean_object* v___y_3688_ = _args[33];
lean_object* v___y_3689_ = _args[34];
_start:
{
uint8_t v___x_16009__boxed_3690_; uint8_t v___x_16010__boxed_3691_; uint8_t v___x_16011__boxed_3692_; size_t v_sz_boxed_3693_; size_t v___x_16020__boxed_3694_; lean_object* v_res_3695_; 
v___x_16009__boxed_3690_ = lean_unbox(v___x_3659_);
v___x_16010__boxed_3691_ = lean_unbox(v___x_3660_);
v___x_16011__boxed_3692_ = lean_unbox(v___x_3661_);
v_sz_boxed_3693_ = lean_unbox_usize(v_sz_3673_);
lean_dec(v_sz_3673_);
v___x_16020__boxed_3694_ = lean_unbox_usize(v___x_3674_);
lean_dec(v___x_3674_);
v_res_3695_ = l_Lean_mkCasesOnSameCtor___lam__5(v_numIndices_3655_, v___x_3656_, v_motive_3657_, v___x_3658_, v___x_16009__boxed_3690_, v___x_16010__boxed_3691_, v___x_16011__boxed_3692_, v_is_3662_, v___x_3663_, v___x_3664_, v___x_3665_, v___x_3666_, v_params_3667_, v___x_3668_, v___x_3669_, v_heq_3670_, v_val_3671_, v_tail_3672_, v_sz_boxed_3693_, v___x_16020__boxed_3694_, v___x_3675_, v___x_3676_, v_declName_3677_, v_levelParams_3678_, v___x_3679_, v___x_3680_, v_numParams_3681_, v_snd_3682_, v___x_3683_, v_alts_3684_, v___y_3685_, v___y_3686_, v___y_3687_, v___y_3688_);
lean_dec(v___y_3688_);
lean_dec_ref(v___y_3687_);
lean_dec(v___y_3686_);
lean_dec_ref(v___y_3685_);
lean_dec(v___x_3656_);
return v_res_3695_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed(lean_object* v_acc_3696_, lean_object* v_declInfos_3697_, lean_object* v_k_3698_, lean_object* v_kind_3699_, lean_object* v_x_3700_, lean_object* v___y_3701_, lean_object* v___y_3702_, lean_object* v___y_3703_, lean_object* v___y_3704_, lean_object* v___y_3705_){
_start:
{
uint8_t v_kind_boxed_3706_; lean_object* v_res_3707_; 
v_kind_boxed_3706_ = lean_unbox(v_kind_3699_);
v_res_3707_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(v_acc_3696_, v_declInfos_3697_, v_k_3698_, v_kind_boxed_3706_, v_x_3700_, v___y_3701_, v___y_3702_, v___y_3703_, v___y_3704_);
lean_dec(v___y_3704_);
lean_dec_ref(v___y_3703_);
lean_dec(v___y_3702_);
lean_dec_ref(v___y_3701_);
return v_res_3707_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(lean_object* v_declInfos_3708_, lean_object* v_k_3709_, uint8_t v_kind_3710_, lean_object* v_acc_3711_, lean_object* v___y_3712_, lean_object* v___y_3713_, lean_object* v___y_3714_, lean_object* v___y_3715_){
_start:
{
lean_object* v___x_3717_; lean_object* v_toApplicative_3718_; lean_object* v_toFunctor_3719_; lean_object* v_toSeq_3720_; lean_object* v_toSeqLeft_3721_; lean_object* v_toSeqRight_3722_; lean_object* v___f_3723_; lean_object* v___f_3724_; lean_object* v___f_3725_; lean_object* v___f_3726_; lean_object* v___x_3727_; lean_object* v___f_3728_; lean_object* v___f_3729_; lean_object* v___f_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3733_; lean_object* v_toApplicative_3734_; lean_object* v___x_3736_; uint8_t v_isShared_3737_; uint8_t v_isSharedCheck_3811_; 
v___x_3717_ = lean_obj_once(&l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1, &l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1_once, _init_l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__1);
v_toApplicative_3718_ = lean_ctor_get(v___x_3717_, 0);
v_toFunctor_3719_ = lean_ctor_get(v_toApplicative_3718_, 0);
v_toSeq_3720_ = lean_ctor_get(v_toApplicative_3718_, 2);
v_toSeqLeft_3721_ = lean_ctor_get(v_toApplicative_3718_, 3);
v_toSeqRight_3722_ = lean_ctor_get(v_toApplicative_3718_, 4);
v___f_3723_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__2));
v___f_3724_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__3));
lean_inc_ref_n(v_toFunctor_3719_, 2);
v___f_3725_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3725_, 0, v_toFunctor_3719_);
v___f_3726_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3726_, 0, v_toFunctor_3719_);
v___x_3727_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3727_, 0, v___f_3725_);
lean_ctor_set(v___x_3727_, 1, v___f_3726_);
lean_inc(v_toSeqRight_3722_);
v___f_3728_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3728_, 0, v_toSeqRight_3722_);
lean_inc(v_toSeqLeft_3721_);
v___f_3729_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3729_, 0, v_toSeqLeft_3721_);
lean_inc(v_toSeq_3720_);
v___f_3730_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3730_, 0, v_toSeq_3720_);
v___x_3731_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3727_);
lean_ctor_set(v___x_3731_, 1, v___f_3723_);
lean_ctor_set(v___x_3731_, 2, v___f_3730_);
lean_ctor_set(v___x_3731_, 3, v___f_3729_);
lean_ctor_set(v___x_3731_, 4, v___f_3728_);
v___x_3732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3732_, 0, v___x_3731_);
lean_ctor_set(v___x_3732_, 1, v___f_3724_);
v___x_3733_ = l_StateRefT_x27_instMonad___redArg(v___x_3732_);
v_toApplicative_3734_ = lean_ctor_get(v___x_3733_, 0);
v_isSharedCheck_3811_ = !lean_is_exclusive(v___x_3733_);
if (v_isSharedCheck_3811_ == 0)
{
lean_object* v_unused_3812_; 
v_unused_3812_ = lean_ctor_get(v___x_3733_, 1);
lean_dec(v_unused_3812_);
v___x_3736_ = v___x_3733_;
v_isShared_3737_ = v_isSharedCheck_3811_;
goto v_resetjp_3735_;
}
else
{
lean_inc(v_toApplicative_3734_);
lean_dec(v___x_3733_);
v___x_3736_ = lean_box(0);
v_isShared_3737_ = v_isSharedCheck_3811_;
goto v_resetjp_3735_;
}
v_resetjp_3735_:
{
lean_object* v_toFunctor_3738_; lean_object* v_toSeq_3739_; lean_object* v_toSeqLeft_3740_; lean_object* v_toSeqRight_3741_; lean_object* v___x_3743_; uint8_t v_isShared_3744_; uint8_t v_isSharedCheck_3809_; 
v_toFunctor_3738_ = lean_ctor_get(v_toApplicative_3734_, 0);
v_toSeq_3739_ = lean_ctor_get(v_toApplicative_3734_, 2);
v_toSeqLeft_3740_ = lean_ctor_get(v_toApplicative_3734_, 3);
v_toSeqRight_3741_ = lean_ctor_get(v_toApplicative_3734_, 4);
v_isSharedCheck_3809_ = !lean_is_exclusive(v_toApplicative_3734_);
if (v_isSharedCheck_3809_ == 0)
{
lean_object* v_unused_3810_; 
v_unused_3810_ = lean_ctor_get(v_toApplicative_3734_, 1);
lean_dec(v_unused_3810_);
v___x_3743_ = v_toApplicative_3734_;
v_isShared_3744_ = v_isSharedCheck_3809_;
goto v_resetjp_3742_;
}
else
{
lean_inc(v_toSeqRight_3741_);
lean_inc(v_toSeqLeft_3740_);
lean_inc(v_toSeq_3739_);
lean_inc(v_toFunctor_3738_);
lean_dec(v_toApplicative_3734_);
v___x_3743_ = lean_box(0);
v_isShared_3744_ = v_isSharedCheck_3809_;
goto v_resetjp_3742_;
}
v_resetjp_3742_:
{
lean_object* v___f_3745_; lean_object* v___f_3746_; lean_object* v___f_3747_; lean_object* v___f_3748_; lean_object* v___x_3749_; lean_object* v___f_3750_; lean_object* v___f_3751_; lean_object* v___f_3752_; lean_object* v___x_3754_; 
v___f_3745_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__4));
v___f_3746_ = ((lean_object*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___closed__5));
lean_inc_ref(v_toFunctor_3738_);
v___f_3747_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3747_, 0, v_toFunctor_3738_);
v___f_3748_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3748_, 0, v_toFunctor_3738_);
v___x_3749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3749_, 0, v___f_3747_);
lean_ctor_set(v___x_3749_, 1, v___f_3748_);
v___f_3750_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3750_, 0, v_toSeqRight_3741_);
v___f_3751_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3751_, 0, v_toSeqLeft_3740_);
v___f_3752_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3752_, 0, v_toSeq_3739_);
if (v_isShared_3744_ == 0)
{
lean_ctor_set(v___x_3743_, 4, v___f_3750_);
lean_ctor_set(v___x_3743_, 3, v___f_3751_);
lean_ctor_set(v___x_3743_, 2, v___f_3752_);
lean_ctor_set(v___x_3743_, 1, v___f_3745_);
lean_ctor_set(v___x_3743_, 0, v___x_3749_);
v___x_3754_ = v___x_3743_;
goto v_reusejp_3753_;
}
else
{
lean_object* v_reuseFailAlloc_3808_; 
v_reuseFailAlloc_3808_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3808_, 0, v___x_3749_);
lean_ctor_set(v_reuseFailAlloc_3808_, 1, v___f_3745_);
lean_ctor_set(v_reuseFailAlloc_3808_, 2, v___f_3752_);
lean_ctor_set(v_reuseFailAlloc_3808_, 3, v___f_3751_);
lean_ctor_set(v_reuseFailAlloc_3808_, 4, v___f_3750_);
v___x_3754_ = v_reuseFailAlloc_3808_;
goto v_reusejp_3753_;
}
v_reusejp_3753_:
{
lean_object* v___x_3756_; 
if (v_isShared_3737_ == 0)
{
lean_ctor_set(v___x_3736_, 1, v___f_3746_);
lean_ctor_set(v___x_3736_, 0, v___x_3754_);
v___x_3756_ = v___x_3736_;
goto v_reusejp_3755_;
}
else
{
lean_object* v_reuseFailAlloc_3807_; 
v_reuseFailAlloc_3807_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3807_, 0, v___x_3754_);
lean_ctor_set(v_reuseFailAlloc_3807_, 1, v___f_3746_);
v___x_3756_ = v_reuseFailAlloc_3807_;
goto v_reusejp_3755_;
}
v_reusejp_3755_:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; uint8_t v___x_3759_; 
v___x_3757_ = lean_array_get_size(v_acc_3711_);
v___x_3758_ = lean_array_get_size(v_declInfos_3708_);
v___x_3759_ = lean_nat_dec_lt(v___x_3757_, v___x_3758_);
if (v___x_3759_ == 0)
{
if (v___x_3759_ == 0)
{
lean_object* v___x_3760_; 
lean_dec_ref(v___x_3756_);
lean_dec_ref(v_declInfos_3708_);
lean_inc(v___y_3715_);
lean_inc_ref(v___y_3714_);
lean_inc(v___y_3713_);
lean_inc_ref(v___y_3712_);
v___x_3760_ = lean_apply_6(v_k_3709_, v_acc_3711_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_, lean_box(0));
return v___x_3760_;
}
else
{
lean_object* v___x_3761_; uint8_t v___x_3762_; lean_object* v___x_3763_; lean_object* v___f_3764_; lean_object* v___f_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; lean_object* v___x_3768_; lean_object* v___x_3769_; lean_object* v_snd_3770_; lean_object* v_fst_3771_; lean_object* v_fst_3772_; lean_object* v_snd_3773_; lean_object* v___x_3774_; lean_object* v___f_3775_; lean_object* v___x_3776_; 
v___x_3761_ = lean_box(0);
v___x_3762_ = 0;
v___x_3763_ = l_Lean_instInhabitedExpr;
v___f_3764_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16_spec__23___lam__0___boxed), 8, 2);
lean_closure_set(v___f_3764_, 0, v___x_3756_);
lean_closure_set(v___f_3764_, 1, v___x_3763_);
v___f_3765_ = lean_alloc_closure((void*)(l_Pi_instInhabited___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3765_, 0, v___f_3764_);
v___x_3766_ = lean_box(v___x_3762_);
v___x_3767_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3767_, 0, v___x_3766_);
lean_ctor_set(v___x_3767_, 1, v___f_3765_);
v___x_3768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3768_, 0, v___x_3761_);
lean_ctor_set(v___x_3768_, 1, v___x_3767_);
v___x_3769_ = lean_array_get(v___x_3768_, v_declInfos_3708_, v___x_3757_);
lean_dec_ref_known(v___x_3768_, 2);
v_snd_3770_ = lean_ctor_get(v___x_3769_, 1);
lean_inc(v_snd_3770_);
v_fst_3771_ = lean_ctor_get(v___x_3769_, 0);
lean_inc(v_fst_3771_);
lean_dec(v___x_3769_);
v_fst_3772_ = lean_ctor_get(v_snd_3770_, 0);
lean_inc(v_fst_3772_);
v_snd_3773_ = lean_ctor_get(v_snd_3770_, 1);
lean_inc(v_snd_3773_);
lean_dec(v_snd_3770_);
v___x_3774_ = lean_box(v_kind_3710_);
lean_inc_ref(v_acc_3711_);
v___f_3775_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3775_, 0, v_acc_3711_);
lean_closure_set(v___f_3775_, 1, v_declInfos_3708_);
lean_closure_set(v___f_3775_, 2, v_k_3709_);
lean_closure_set(v___f_3775_, 3, v___x_3774_);
lean_inc(v___y_3715_);
lean_inc_ref(v___y_3714_);
lean_inc(v___y_3713_);
lean_inc_ref(v___y_3712_);
v___x_3776_ = lean_apply_6(v_snd_3773_, v_acc_3711_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_, lean_box(0));
if (lean_obj_tag(v___x_3776_) == 0)
{
lean_object* v_a_3777_; uint8_t v___x_3778_; lean_object* v___x_3779_; 
v_a_3777_ = lean_ctor_get(v___x_3776_, 0);
lean_inc(v_a_3777_);
lean_dec_ref_known(v___x_3776_, 1);
v___x_3778_ = lean_unbox(v_fst_3772_);
lean_dec(v_fst_3772_);
v___x_3779_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_3771_, v___x_3778_, v_a_3777_, v___f_3775_, v_kind_3710_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_);
return v___x_3779_;
}
else
{
lean_object* v_a_3780_; lean_object* v___x_3782_; uint8_t v_isShared_3783_; uint8_t v_isSharedCheck_3787_; 
lean_dec_ref(v___f_3775_);
lean_dec(v_fst_3772_);
lean_dec(v_fst_3771_);
v_a_3780_ = lean_ctor_get(v___x_3776_, 0);
v_isSharedCheck_3787_ = !lean_is_exclusive(v___x_3776_);
if (v_isSharedCheck_3787_ == 0)
{
v___x_3782_ = v___x_3776_;
v_isShared_3783_ = v_isSharedCheck_3787_;
goto v_resetjp_3781_;
}
else
{
lean_inc(v_a_3780_);
lean_dec(v___x_3776_);
v___x_3782_ = lean_box(0);
v_isShared_3783_ = v_isSharedCheck_3787_;
goto v_resetjp_3781_;
}
v_resetjp_3781_:
{
lean_object* v___x_3785_; 
if (v_isShared_3783_ == 0)
{
v___x_3785_ = v___x_3782_;
goto v_reusejp_3784_;
}
else
{
lean_object* v_reuseFailAlloc_3786_; 
v_reuseFailAlloc_3786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3786_, 0, v_a_3780_);
v___x_3785_ = v_reuseFailAlloc_3786_;
goto v_reusejp_3784_;
}
v_reusejp_3784_:
{
return v___x_3785_;
}
}
}
}
}
else
{
lean_object* v___x_3788_; lean_object* v_snd_3789_; lean_object* v_fst_3790_; lean_object* v_fst_3791_; lean_object* v_snd_3792_; lean_object* v___x_3793_; lean_object* v___f_3794_; lean_object* v___x_3795_; 
lean_dec_ref(v___x_3756_);
v___x_3788_ = lean_array_fget_borrowed(v_declInfos_3708_, v___x_3757_);
v_snd_3789_ = lean_ctor_get(v___x_3788_, 1);
v_fst_3790_ = lean_ctor_get(v___x_3788_, 0);
lean_inc(v_fst_3790_);
v_fst_3791_ = lean_ctor_get(v_snd_3789_, 0);
lean_inc(v_fst_3791_);
v_snd_3792_ = lean_ctor_get(v_snd_3789_, 1);
lean_inc(v_snd_3792_);
v___x_3793_ = lean_box(v_kind_3710_);
lean_inc_ref(v_acc_3711_);
v___f_3794_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1___boxed), 10, 4);
lean_closure_set(v___f_3794_, 0, v_acc_3711_);
lean_closure_set(v___f_3794_, 1, v_declInfos_3708_);
lean_closure_set(v___f_3794_, 2, v_k_3709_);
lean_closure_set(v___f_3794_, 3, v___x_3793_);
lean_inc(v___y_3715_);
lean_inc_ref(v___y_3714_);
lean_inc(v___y_3713_);
lean_inc_ref(v___y_3712_);
v___x_3795_ = lean_apply_6(v_snd_3792_, v_acc_3711_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_, lean_box(0));
if (lean_obj_tag(v___x_3795_) == 0)
{
lean_object* v_a_3796_; uint8_t v___x_3797_; lean_object* v___x_3798_; 
v_a_3796_ = lean_ctor_get(v___x_3795_, 0);
lean_inc(v_a_3796_);
lean_dec_ref_known(v___x_3795_, 1);
v___x_3797_ = lean_unbox(v_fst_3791_);
lean_dec(v_fst_3791_);
v___x_3798_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v_fst_3790_, v___x_3797_, v_a_3796_, v___f_3794_, v_kind_3710_, v___y_3712_, v___y_3713_, v___y_3714_, v___y_3715_);
return v___x_3798_;
}
else
{
lean_object* v_a_3799_; lean_object* v___x_3801_; uint8_t v_isShared_3802_; uint8_t v_isSharedCheck_3806_; 
lean_dec_ref(v___f_3794_);
lean_dec(v_fst_3791_);
lean_dec(v_fst_3790_);
v_a_3799_ = lean_ctor_get(v___x_3795_, 0);
v_isSharedCheck_3806_ = !lean_is_exclusive(v___x_3795_);
if (v_isSharedCheck_3806_ == 0)
{
v___x_3801_ = v___x_3795_;
v_isShared_3802_ = v_isSharedCheck_3806_;
goto v_resetjp_3800_;
}
else
{
lean_inc(v_a_3799_);
lean_dec(v___x_3795_);
v___x_3801_ = lean_box(0);
v_isShared_3802_ = v_isSharedCheck_3806_;
goto v_resetjp_3800_;
}
v_resetjp_3800_:
{
lean_object* v___x_3804_; 
if (v_isShared_3802_ == 0)
{
v___x_3804_ = v___x_3801_;
goto v_reusejp_3803_;
}
else
{
lean_object* v_reuseFailAlloc_3805_; 
v_reuseFailAlloc_3805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3805_, 0, v_a_3799_);
v___x_3804_ = v_reuseFailAlloc_3805_;
goto v_reusejp_3803_;
}
v_reusejp_3803_:
{
return v___x_3804_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___lam__1(lean_object* v_acc_3813_, lean_object* v_declInfos_3814_, lean_object* v_k_3815_, uint8_t v_kind_3816_, lean_object* v_x_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_, lean_object* v___y_3821_){
_start:
{
lean_object* v___x_3823_; lean_object* v___x_3824_; 
v___x_3823_ = lean_array_push(v_acc_3813_, v_x_3817_);
v___x_3824_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3814_, v_k_3815_, v_kind_3816_, v___x_3823_, v___y_3818_, v___y_3819_, v___y_3820_, v___y_3821_);
return v___x_3824_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6___boxed(lean_object* v_declInfos_3825_, lean_object* v_k_3826_, lean_object* v_kind_3827_, lean_object* v_acc_3828_, lean_object* v___y_3829_, lean_object* v___y_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_){
_start:
{
uint8_t v_kind_boxed_3834_; lean_object* v_res_3835_; 
v_kind_boxed_3834_ = lean_unbox(v_kind_3827_);
v_res_3835_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3825_, v_k_3826_, v_kind_boxed_3834_, v_acc_3828_, v___y_3829_, v___y_3830_, v___y_3831_, v___y_3832_);
lean_dec(v___y_3832_);
lean_dec_ref(v___y_3831_);
lean_dec(v___y_3830_);
lean_dec_ref(v___y_3829_);
return v_res_3835_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(lean_object* v_declInfos_3836_, lean_object* v_k_3837_, uint8_t v_kind_3838_, lean_object* v___y_3839_, lean_object* v___y_3840_, lean_object* v___y_3841_, lean_object* v___y_3842_){
_start:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; 
v___x_3844_ = ((lean_object*)(l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__16___closed__0));
v___x_3845_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDecls_loop___at___00Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5_spec__6(v_declInfos_3836_, v_k_3837_, v_kind_3838_, v___x_3844_, v___y_3839_, v___y_3840_, v___y_3841_, v___y_3842_);
return v___x_3845_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5___boxed(lean_object* v_declInfos_3846_, lean_object* v_k_3847_, lean_object* v_kind_3848_, lean_object* v___y_3849_, lean_object* v___y_3850_, lean_object* v___y_3851_, lean_object* v___y_3852_, lean_object* v___y_3853_){
_start:
{
uint8_t v_kind_boxed_3854_; lean_object* v_res_3855_; 
v_kind_boxed_3854_ = lean_unbox(v_kind_3848_);
v_res_3855_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(v_declInfos_3846_, v_k_3847_, v_kind_boxed_3854_, v___y_3849_, v___y_3850_, v___y_3851_, v___y_3852_);
lean_dec(v___y_3852_);
lean_dec_ref(v___y_3851_);
lean_dec(v___y_3850_);
lean_dec_ref(v___y_3849_);
return v_res_3855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(lean_object* v_declInfos_3856_, lean_object* v_k_3857_, uint8_t v_kind_3858_, lean_object* v___y_3859_, lean_object* v___y_3860_, lean_object* v___y_3861_, lean_object* v___y_3862_){
_start:
{
size_t v_sz_3864_; size_t v___x_3865_; lean_object* v___x_3866_; lean_object* v___x_3867_; 
v_sz_3864_ = lean_array_size(v_declInfos_3856_);
v___x_3865_ = ((size_t)0ULL);
v___x_3866_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__9_spec__15(v_sz_3864_, v___x_3865_, v_declInfos_3856_);
v___x_3867_ = l_Lean_Meta_withLocalDecls___at___00Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4_spec__5(v___x_3866_, v_k_3857_, v_kind_3858_, v___y_3859_, v___y_3860_, v___y_3861_, v___y_3862_);
return v___x_3867_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4___boxed(lean_object* v_declInfos_3868_, lean_object* v_k_3869_, lean_object* v_kind_3870_, lean_object* v___y_3871_, lean_object* v___y_3872_, lean_object* v___y_3873_, lean_object* v___y_3874_, lean_object* v___y_3875_){
_start:
{
uint8_t v_kind_boxed_3876_; lean_object* v_res_3877_; 
v_kind_boxed_3876_ = lean_unbox(v_kind_3870_);
v_res_3877_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(v_declInfos_3868_, v_k_3869_, v_kind_boxed_3876_, v___y_3871_, v___y_3872_, v___y_3873_, v___y_3874_);
lean_dec(v___y_3874_);
lean_dec_ref(v___y_3873_);
lean_dec(v___y_3872_);
lean_dec_ref(v___y_3871_);
return v_res_3877_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(lean_object* v_declInfos_3878_, lean_object* v_k_3879_, uint8_t v_kind_3880_, lean_object* v___y_3881_, lean_object* v___y_3882_, lean_object* v___y_3883_, lean_object* v___y_3884_){
_start:
{
size_t v_sz_3886_; size_t v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; 
v_sz_3886_ = lean_array_size(v_declInfos_3878_);
v___x_3887_ = ((size_t)0ULL);
v___x_3888_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtorHet_spec__7_spec__8(v_sz_3886_, v___x_3887_, v_declInfos_3878_);
v___x_3889_ = l_Lean_Meta_withLocalDeclsD___at___00Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4_spec__4(v___x_3888_, v_k_3879_, v_kind_3880_, v___y_3881_, v___y_3882_, v___y_3883_, v___y_3884_);
return v___x_3889_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4___boxed(lean_object* v_declInfos_3890_, lean_object* v_k_3891_, lean_object* v_kind_3892_, lean_object* v___y_3893_, lean_object* v___y_3894_, lean_object* v___y_3895_, lean_object* v___y_3896_, lean_object* v___y_3897_){
_start:
{
uint8_t v_kind_boxed_3898_; lean_object* v_res_3899_; 
v_kind_boxed_3898_ = lean_unbox(v_kind_3892_);
v_res_3899_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(v_declInfos_3890_, v_k_3891_, v_kind_boxed_3898_, v___y_3893_, v___y_3894_, v___y_3895_, v___y_3896_);
lean_dec(v___y_3896_);
lean_dec_ref(v___y_3895_);
lean_dec(v___y_3894_);
lean_dec_ref(v___y_3893_);
return v_res_3899_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; 
v___x_3902_ = lean_box(0);
v___x_3903_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__0));
v___x_3904_ = l_Lean_mkConst(v___x_3903_, v___x_3902_);
return v___x_3904_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(lean_object* v___x_3905_, lean_object* v_v_3906_, lean_object* v___x_3907_, lean_object* v___x_3908_, lean_object* v___x_3909_, lean_object* v_motive_3910_, uint8_t v___x_3911_, uint8_t v___x_3912_, uint8_t v___x_3913_, lean_object* v_zs12_3914_, lean_object* v_is_3915_, lean_object* v_fields1_3916_, lean_object* v_fields2_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_){
_start:
{
lean_object* v___y_3924_; lean_object* v___y_3925_; lean_object* v_e_3933_; lean_object* v___x_3943_; lean_object* v___x_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; 
lean_inc_ref(v___x_3909_);
v___x_3943_ = l_Lean_mkAppN(v___x_3909_, v_fields1_3916_);
v___x_3944_ = l_Lean_mkAppN(v___x_3909_, v_fields2_3917_);
lean_inc(v___x_3907_);
v___x_3945_ = l_Lean_mkNatLit(v___x_3907_);
v___x_3946_ = l_Lean_Meta_mkEqRefl(v___x_3945_, v___y_3918_, v___y_3919_, v___y_3920_, v___y_3921_);
if (lean_obj_tag(v___x_3946_) == 0)
{
lean_object* v_a_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; lean_object* v___x_3953_; lean_object* v___x_3954_; lean_object* v___x_3955_; 
v_a_3947_ = lean_ctor_get(v___x_3946_, 0);
lean_inc(v_a_3947_);
lean_dec_ref_known(v___x_3946_, 1);
v___x_3948_ = lean_unsigned_to_nat(3u);
v___x_3949_ = lean_mk_empty_array_with_capacity(v___x_3948_);
v___x_3950_ = lean_array_push(v___x_3949_, v___x_3943_);
v___x_3951_ = lean_array_push(v___x_3950_, v___x_3944_);
v___x_3952_ = lean_array_push(v___x_3951_, v_a_3947_);
v___x_3953_ = l_Array_append___redArg(v_is_3915_, v___x_3952_);
lean_dec_ref(v___x_3952_);
v___x_3954_ = l_Lean_mkAppN(v_motive_3910_, v___x_3953_);
lean_dec_ref(v___x_3953_);
v___x_3955_ = l_Lean_Meta_mkForallFVars(v_zs12_3914_, v___x_3954_, v___x_3911_, v___x_3912_, v___x_3912_, v___x_3913_, v___y_3918_, v___y_3919_, v___y_3920_, v___y_3921_);
if (lean_obj_tag(v___x_3955_) == 0)
{
lean_object* v_a_3956_; lean_object* v___x_3957_; uint8_t v___x_3958_; 
v_a_3956_ = lean_ctor_get(v___x_3955_, 0);
lean_inc(v_a_3956_);
lean_dec_ref_known(v___x_3955_, 1);
v___x_3957_ = lean_array_get_size(v_zs12_3914_);
v___x_3958_ = lean_nat_dec_eq(v___x_3957_, v___x_3905_);
if (v___x_3958_ == 0)
{
v_e_3933_ = v_a_3956_;
goto v___jp_3932_;
}
else
{
lean_object* v___x_3959_; lean_object* v___x_3960_; 
v___x_3959_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___closed__1);
v___x_3960_ = l_Lean_mkArrow(v___x_3959_, v_a_3956_, v___y_3920_, v___y_3921_);
if (lean_obj_tag(v___x_3960_) == 0)
{
lean_object* v_a_3961_; 
v_a_3961_ = lean_ctor_get(v___x_3960_, 0);
lean_inc(v_a_3961_);
lean_dec_ref_known(v___x_3960_, 1);
v_e_3933_ = v_a_3961_;
goto v___jp_3932_;
}
else
{
lean_object* v_a_3962_; lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3969_; 
lean_dec(v___x_3907_);
lean_dec(v_v_3906_);
lean_dec(v___x_3905_);
v_a_3962_ = lean_ctor_get(v___x_3960_, 0);
v_isSharedCheck_3969_ = !lean_is_exclusive(v___x_3960_);
if (v_isSharedCheck_3969_ == 0)
{
v___x_3964_ = v___x_3960_;
v_isShared_3965_ = v_isSharedCheck_3969_;
goto v_resetjp_3963_;
}
else
{
lean_inc(v_a_3962_);
lean_dec(v___x_3960_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3969_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v___x_3967_; 
if (v_isShared_3965_ == 0)
{
v___x_3967_ = v___x_3964_;
goto v_reusejp_3966_;
}
else
{
lean_object* v_reuseFailAlloc_3968_; 
v_reuseFailAlloc_3968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3968_, 0, v_a_3962_);
v___x_3967_ = v_reuseFailAlloc_3968_;
goto v_reusejp_3966_;
}
v_reusejp_3966_:
{
return v___x_3967_;
}
}
}
}
}
else
{
lean_object* v_a_3970_; lean_object* v___x_3972_; uint8_t v_isShared_3973_; uint8_t v_isSharedCheck_3977_; 
lean_dec(v___x_3907_);
lean_dec(v_v_3906_);
lean_dec(v___x_3905_);
v_a_3970_ = lean_ctor_get(v___x_3955_, 0);
v_isSharedCheck_3977_ = !lean_is_exclusive(v___x_3955_);
if (v_isSharedCheck_3977_ == 0)
{
v___x_3972_ = v___x_3955_;
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
else
{
lean_inc(v_a_3970_);
lean_dec(v___x_3955_);
v___x_3972_ = lean_box(0);
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
v_resetjp_3971_:
{
lean_object* v___x_3975_; 
if (v_isShared_3973_ == 0)
{
v___x_3975_ = v___x_3972_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v_a_3970_);
v___x_3975_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
return v___x_3975_;
}
}
}
}
else
{
lean_object* v_a_3978_; lean_object* v___x_3980_; uint8_t v_isShared_3981_; uint8_t v_isSharedCheck_3985_; 
lean_dec_ref(v___x_3944_);
lean_dec_ref(v___x_3943_);
lean_dec_ref(v_is_3915_);
lean_dec_ref(v_motive_3910_);
lean_dec(v___x_3907_);
lean_dec(v_v_3906_);
lean_dec(v___x_3905_);
v_a_3978_ = lean_ctor_get(v___x_3946_, 0);
v_isSharedCheck_3985_ = !lean_is_exclusive(v___x_3946_);
if (v_isSharedCheck_3985_ == 0)
{
v___x_3980_ = v___x_3946_;
v_isShared_3981_ = v_isSharedCheck_3985_;
goto v_resetjp_3979_;
}
else
{
lean_inc(v_a_3978_);
lean_dec(v___x_3946_);
v___x_3980_ = lean_box(0);
v_isShared_3981_ = v_isSharedCheck_3985_;
goto v_resetjp_3979_;
}
v_resetjp_3979_:
{
lean_object* v___x_3983_; 
if (v_isShared_3981_ == 0)
{
v___x_3983_ = v___x_3980_;
goto v_reusejp_3982_;
}
else
{
lean_object* v_reuseFailAlloc_3984_; 
v_reuseFailAlloc_3984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3984_, 0, v_a_3978_);
v___x_3983_ = v_reuseFailAlloc_3984_;
goto v_reusejp_3982_;
}
v_reusejp_3982_:
{
return v___x_3983_;
}
}
}
v___jp_3923_:
{
lean_object* v___x_3926_; uint8_t v___x_3927_; lean_object* v___x_3928_; lean_object* v___x_3929_; lean_object* v___x_3930_; lean_object* v___x_3931_; 
v___x_3926_ = lean_array_get_size(v_zs12_3914_);
v___x_3927_ = lean_nat_dec_eq(v___x_3926_, v___x_3905_);
v___x_3928_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_3928_, 0, v___x_3926_);
lean_ctor_set(v___x_3928_, 1, v___x_3905_);
lean_ctor_set_uint8(v___x_3928_, sizeof(void*)*2, v___x_3927_);
v___x_3929_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3929_, 0, v___y_3925_);
lean_ctor_set(v___x_3929_, 1, v___y_3924_);
v___x_3930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3930_, 0, v___x_3929_);
lean_ctor_set(v___x_3930_, 1, v___x_3928_);
v___x_3931_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3931_, 0, v___x_3930_);
return v___x_3931_;
}
v___jp_3932_:
{
if (lean_obj_tag(v_v_3906_) == 1)
{
lean_object* v_str_3934_; lean_object* v___x_3935_; lean_object* v___x_3936_; 
lean_dec(v___x_3907_);
v_str_3934_ = lean_ctor_get(v_v_3906_, 1);
lean_inc_ref(v_str_3934_);
lean_dec_ref_known(v_v_3906_, 2);
v___x_3935_ = lean_box(0);
v___x_3936_ = l_Lean_Name_str___override(v___x_3935_, v_str_3934_);
v___y_3924_ = v_e_3933_;
v___y_3925_ = v___x_3936_;
goto v___jp_3923_;
}
else
{
lean_object* v___x_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; 
lean_dec(v_v_3906_);
v___x_3937_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__6___redArg___lam__0___closed__0));
v___x_3938_ = lean_nat_add(v___x_3907_, v___x_3908_);
lean_dec(v___x_3907_);
v___x_3939_ = l_Nat_reprFast(v___x_3938_);
v___x_3940_ = lean_string_append(v___x_3937_, v___x_3939_);
lean_dec_ref(v___x_3939_);
v___x_3941_ = lean_box(0);
v___x_3942_ = l_Lean_Name_str___override(v___x_3941_, v___x_3940_);
v___y_3924_ = v_e_3933_;
v___y_3925_ = v___x_3942_;
goto v___jp_3923_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed(lean_object** _args){
lean_object* v___x_3986_ = _args[0];
lean_object* v_v_3987_ = _args[1];
lean_object* v___x_3988_ = _args[2];
lean_object* v___x_3989_ = _args[3];
lean_object* v___x_3990_ = _args[4];
lean_object* v_motive_3991_ = _args[5];
lean_object* v___x_3992_ = _args[6];
lean_object* v___x_3993_ = _args[7];
lean_object* v___x_3994_ = _args[8];
lean_object* v_zs12_3995_ = _args[9];
lean_object* v_is_3996_ = _args[10];
lean_object* v_fields1_3997_ = _args[11];
lean_object* v_fields2_3998_ = _args[12];
lean_object* v___y_3999_ = _args[13];
lean_object* v___y_4000_ = _args[14];
lean_object* v___y_4001_ = _args[15];
lean_object* v___y_4002_ = _args[16];
lean_object* v___y_4003_ = _args[17];
_start:
{
uint8_t v___x_16394__boxed_4004_; uint8_t v___x_16395__boxed_4005_; uint8_t v___x_16396__boxed_4006_; lean_object* v_res_4007_; 
v___x_16394__boxed_4004_ = lean_unbox(v___x_3992_);
v___x_16395__boxed_4005_ = lean_unbox(v___x_3993_);
v___x_16396__boxed_4006_ = lean_unbox(v___x_3994_);
v_res_4007_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0(v___x_3986_, v_v_3987_, v___x_3988_, v___x_3989_, v___x_3990_, v_motive_3991_, v___x_16394__boxed_4004_, v___x_16395__boxed_4005_, v___x_16396__boxed_4006_, v_zs12_3995_, v_is_3996_, v_fields1_3997_, v_fields2_3998_, v___y_3999_, v___y_4000_, v___y_4001_, v___y_4002_);
lean_dec(v___y_4002_);
lean_dec_ref(v___y_4001_);
lean_dec(v___y_4000_);
lean_dec_ref(v___y_3999_);
lean_dec_ref(v_fields2_3998_);
lean_dec_ref(v_fields1_3997_);
lean_dec_ref(v_zs12_3995_);
lean_dec(v___x_3989_);
return v_res_4007_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(lean_object* v_tail_4008_, lean_object* v_params_4009_, lean_object* v_motive_4010_, size_t v_sz_4011_, size_t v_i_4012_, lean_object* v_bs_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_){
_start:
{
uint8_t v___x_4019_; 
v___x_4019_ = lean_usize_dec_lt(v_i_4012_, v_sz_4011_);
if (v___x_4019_ == 0)
{
lean_object* v___x_4020_; 
lean_dec_ref(v_motive_4010_);
lean_dec(v_tail_4008_);
v___x_4020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4020_, 0, v_bs_4013_);
return v___x_4020_;
}
else
{
lean_object* v___x_4021_; lean_object* v___x_4022_; uint8_t v___x_4023_; uint8_t v___x_4024_; lean_object* v_v_4025_; lean_object* v_bs_x27_4026_; lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; lean_object* v___x_4031_; lean_object* v___x_4032_; lean_object* v___f_4033_; lean_object* v___x_4034_; 
v___x_4021_ = lean_unsigned_to_nat(0u);
v___x_4022_ = lean_unsigned_to_nat(1u);
v___x_4023_ = 0;
v___x_4024_ = 1;
v_v_4025_ = lean_array_uget(v_bs_4013_, v_i_4012_);
v_bs_x27_4026_ = lean_array_uset(v_bs_4013_, v_i_4012_, v___x_4021_);
v___x_4027_ = lean_usize_to_nat(v_i_4012_);
lean_inc(v_tail_4008_);
lean_inc(v_v_4025_);
v___x_4028_ = l_Lean_mkConst(v_v_4025_, v_tail_4008_);
v___x_4029_ = l_Lean_mkAppN(v___x_4028_, v_params_4009_);
v___x_4030_ = lean_box(v___x_4023_);
v___x_4031_ = lean_box(v___x_4019_);
v___x_4032_ = lean_box(v___x_4024_);
lean_inc_ref(v_motive_4010_);
lean_inc_ref(v___x_4029_);
v___f_4033_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___lam__0___boxed), 18, 9);
lean_closure_set(v___f_4033_, 0, v___x_4021_);
lean_closure_set(v___f_4033_, 1, v_v_4025_);
lean_closure_set(v___f_4033_, 2, v___x_4027_);
lean_closure_set(v___f_4033_, 3, v___x_4022_);
lean_closure_set(v___f_4033_, 4, v___x_4029_);
lean_closure_set(v___f_4033_, 5, v_motive_4010_);
lean_closure_set(v___f_4033_, 6, v___x_4030_);
lean_closure_set(v___f_4033_, 7, v___x_4031_);
lean_closure_set(v___f_4033_, 8, v___x_4032_);
v___x_4034_ = l_Lean_Meta_withSharedCtorIndices___redArg(v___x_4029_, v___f_4033_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
if (lean_obj_tag(v___x_4034_) == 0)
{
lean_object* v_a_4035_; size_t v___x_4036_; size_t v___x_4037_; lean_object* v___x_4038_; 
v_a_4035_ = lean_ctor_get(v___x_4034_, 0);
lean_inc(v_a_4035_);
lean_dec_ref_known(v___x_4034_, 1);
v___x_4036_ = ((size_t)1ULL);
v___x_4037_ = lean_usize_add(v_i_4012_, v___x_4036_);
v___x_4038_ = lean_array_uset(v_bs_x27_4026_, v_i_4012_, v_a_4035_);
v_i_4012_ = v___x_4037_;
v_bs_4013_ = v___x_4038_;
goto _start;
}
else
{
lean_object* v_a_4040_; lean_object* v___x_4042_; uint8_t v_isShared_4043_; uint8_t v_isSharedCheck_4047_; 
lean_dec_ref(v_bs_x27_4026_);
lean_dec_ref(v_motive_4010_);
lean_dec(v_tail_4008_);
v_a_4040_ = lean_ctor_get(v___x_4034_, 0);
v_isSharedCheck_4047_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4047_ == 0)
{
v___x_4042_ = v___x_4034_;
v_isShared_4043_ = v_isSharedCheck_4047_;
goto v_resetjp_4041_;
}
else
{
lean_inc(v_a_4040_);
lean_dec(v___x_4034_);
v___x_4042_ = lean_box(0);
v_isShared_4043_ = v_isSharedCheck_4047_;
goto v_resetjp_4041_;
}
v_resetjp_4041_:
{
lean_object* v___x_4045_; 
if (v_isShared_4043_ == 0)
{
v___x_4045_ = v___x_4042_;
goto v_reusejp_4044_;
}
else
{
lean_object* v_reuseFailAlloc_4046_; 
v_reuseFailAlloc_4046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4046_, 0, v_a_4040_);
v___x_4045_ = v_reuseFailAlloc_4046_;
goto v_reusejp_4044_;
}
v_reusejp_4044_:
{
return v___x_4045_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg___boxed(lean_object* v_tail_4048_, lean_object* v_params_4049_, lean_object* v_motive_4050_, lean_object* v_sz_4051_, lean_object* v_i_4052_, lean_object* v_bs_4053_, lean_object* v___y_4054_, lean_object* v___y_4055_, lean_object* v___y_4056_, lean_object* v___y_4057_, lean_object* v___y_4058_){
_start:
{
size_t v_sz_boxed_4059_; size_t v_i_boxed_4060_; lean_object* v_res_4061_; 
v_sz_boxed_4059_ = lean_unbox_usize(v_sz_4051_);
lean_dec(v_sz_4051_);
v_i_boxed_4060_ = lean_unbox_usize(v_i_4052_);
lean_dec(v_i_4052_);
v_res_4061_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_4048_, v_params_4049_, v_motive_4050_, v_sz_boxed_4059_, v_i_boxed_4060_, v_bs_4053_, v___y_4054_, v___y_4055_, v___y_4056_, v___y_4057_);
lean_dec(v___y_4057_);
lean_dec_ref(v___y_4056_);
lean_dec(v___y_4055_);
lean_dec_ref(v___y_4054_);
lean_dec_ref(v_params_4049_);
return v_res_4061_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6(lean_object* v_ctors_4064_, lean_object* v_tail_4065_, lean_object* v_params_4066_, lean_object* v_numIndices_4067_, lean_object* v___x_4068_, lean_object* v___x_4069_, uint8_t v___x_4070_, uint8_t v___x_4071_, uint8_t v___x_4072_, lean_object* v_is_4073_, lean_object* v___x_4074_, lean_object* v___x_4075_, lean_object* v___x_4076_, lean_object* v___x_4077_, lean_object* v___x_4078_, lean_object* v___x_4079_, lean_object* v_heq_4080_, lean_object* v_val_4081_, lean_object* v___x_4082_, lean_object* v_declName_4083_, lean_object* v_levelParams_4084_, lean_object* v___x_4085_, lean_object* v___x_4086_, lean_object* v_numParams_4087_, lean_object* v___x_4088_, lean_object* v_motive_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_){
_start:
{
lean_object* v___x_4095_; size_t v_sz_4096_; size_t v___x_4097_; lean_object* v___x_4098_; 
v___x_4095_ = lean_array_mk(v_ctors_4064_);
v_sz_4096_ = lean_array_size(v___x_4095_);
v___x_4097_ = ((size_t)0ULL);
lean_inc_ref(v___x_4095_);
lean_inc_ref(v_motive_4089_);
lean_inc(v_tail_4065_);
v___x_4098_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_4065_, v_params_4066_, v_motive_4089_, v_sz_4096_, v___x_4097_, v___x_4095_, v___y_4090_, v___y_4091_, v___y_4092_, v___y_4093_);
if (lean_obj_tag(v___x_4098_) == 0)
{
lean_object* v_a_4099_; lean_object* v___x_4100_; lean_object* v_fst_4101_; lean_object* v_snd_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; lean_object* v___x_4105_; lean_object* v___x_4106_; lean_object* v___x_4107_; lean_object* v___f_4108_; uint8_t v___x_4109_; lean_object* v___x_4110_; 
v_a_4099_ = lean_ctor_get(v___x_4098_, 0);
lean_inc(v_a_4099_);
lean_dec_ref_known(v___x_4098_, 1);
v___x_4100_ = l_Array_unzip___redArg(v_a_4099_);
lean_dec(v_a_4099_);
v_fst_4101_ = lean_ctor_get(v___x_4100_, 0);
lean_inc(v_fst_4101_);
v_snd_4102_ = lean_ctor_get(v___x_4100_, 1);
lean_inc(v_snd_4102_);
lean_dec_ref(v___x_4100_);
v___x_4103_ = lean_box(v___x_4070_);
v___x_4104_ = lean_box(v___x_4071_);
v___x_4105_ = lean_box(v___x_4072_);
v___x_4106_ = lean_box_usize(v_sz_4096_);
v___x_4107_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___lam__6___boxed__const__1));
v___f_4108_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__5___boxed), 35, 29);
lean_closure_set(v___f_4108_, 0, v_numIndices_4067_);
lean_closure_set(v___f_4108_, 1, v___x_4068_);
lean_closure_set(v___f_4108_, 2, v_motive_4089_);
lean_closure_set(v___f_4108_, 3, v___x_4069_);
lean_closure_set(v___f_4108_, 4, v___x_4103_);
lean_closure_set(v___f_4108_, 5, v___x_4104_);
lean_closure_set(v___f_4108_, 6, v___x_4105_);
lean_closure_set(v___f_4108_, 7, v_is_4073_);
lean_closure_set(v___f_4108_, 8, v___x_4074_);
lean_closure_set(v___f_4108_, 9, v___x_4075_);
lean_closure_set(v___f_4108_, 10, v___x_4076_);
lean_closure_set(v___f_4108_, 11, v___x_4077_);
lean_closure_set(v___f_4108_, 12, v_params_4066_);
lean_closure_set(v___f_4108_, 13, v___x_4078_);
lean_closure_set(v___f_4108_, 14, v___x_4079_);
lean_closure_set(v___f_4108_, 15, v_heq_4080_);
lean_closure_set(v___f_4108_, 16, v_val_4081_);
lean_closure_set(v___f_4108_, 17, v_tail_4065_);
lean_closure_set(v___f_4108_, 18, v___x_4106_);
lean_closure_set(v___f_4108_, 19, v___x_4107_);
lean_closure_set(v___f_4108_, 20, v___x_4095_);
lean_closure_set(v___f_4108_, 21, v___x_4082_);
lean_closure_set(v___f_4108_, 22, v_declName_4083_);
lean_closure_set(v___f_4108_, 23, v_levelParams_4084_);
lean_closure_set(v___f_4108_, 24, v___x_4085_);
lean_closure_set(v___f_4108_, 25, v___x_4086_);
lean_closure_set(v___f_4108_, 26, v_numParams_4087_);
lean_closure_set(v___f_4108_, 27, v_snd_4102_);
lean_closure_set(v___f_4108_, 28, v___x_4088_);
v___x_4109_ = 0;
v___x_4110_ = l_Lean_Meta_withLocalDeclsDND___at___00Lean_mkCasesOnSameCtor_spec__4(v_fst_4101_, v___f_4108_, v___x_4109_, v___y_4090_, v___y_4091_, v___y_4092_, v___y_4093_);
return v___x_4110_;
}
else
{
lean_object* v_a_4111_; lean_object* v___x_4113_; uint8_t v_isShared_4114_; uint8_t v_isSharedCheck_4118_; 
lean_dec_ref(v___x_4095_);
lean_dec_ref(v_motive_4089_);
lean_dec_ref(v___x_4088_);
lean_dec(v_numParams_4087_);
lean_dec(v___x_4086_);
lean_dec(v___x_4085_);
lean_dec(v_levelParams_4084_);
lean_dec(v_declName_4083_);
lean_dec_ref(v___x_4082_);
lean_dec_ref(v_val_4081_);
lean_dec_ref(v_heq_4080_);
lean_dec_ref(v___x_4079_);
lean_dec_ref(v___x_4078_);
lean_dec(v___x_4077_);
lean_dec(v___x_4076_);
lean_dec_ref(v___x_4075_);
lean_dec_ref(v___x_4074_);
lean_dec_ref(v_is_4073_);
lean_dec_ref(v___x_4069_);
lean_dec(v___x_4068_);
lean_dec(v_numIndices_4067_);
lean_dec_ref(v_params_4066_);
lean_dec(v_tail_4065_);
v_a_4111_ = lean_ctor_get(v___x_4098_, 0);
v_isSharedCheck_4118_ = !lean_is_exclusive(v___x_4098_);
if (v_isSharedCheck_4118_ == 0)
{
v___x_4113_ = v___x_4098_;
v_isShared_4114_ = v_isSharedCheck_4118_;
goto v_resetjp_4112_;
}
else
{
lean_inc(v_a_4111_);
lean_dec(v___x_4098_);
v___x_4113_ = lean_box(0);
v_isShared_4114_ = v_isSharedCheck_4118_;
goto v_resetjp_4112_;
}
v_resetjp_4112_:
{
lean_object* v___x_4116_; 
if (v_isShared_4114_ == 0)
{
v___x_4116_ = v___x_4113_;
goto v_reusejp_4115_;
}
else
{
lean_object* v_reuseFailAlloc_4117_; 
v_reuseFailAlloc_4117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4117_, 0, v_a_4111_);
v___x_4116_ = v_reuseFailAlloc_4117_;
goto v_reusejp_4115_;
}
v_reusejp_4115_:
{
return v___x_4116_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__6___boxed(lean_object** _args){
lean_object* v_ctors_4119_ = _args[0];
lean_object* v_tail_4120_ = _args[1];
lean_object* v_params_4121_ = _args[2];
lean_object* v_numIndices_4122_ = _args[3];
lean_object* v___x_4123_ = _args[4];
lean_object* v___x_4124_ = _args[5];
lean_object* v___x_4125_ = _args[6];
lean_object* v___x_4126_ = _args[7];
lean_object* v___x_4127_ = _args[8];
lean_object* v_is_4128_ = _args[9];
lean_object* v___x_4129_ = _args[10];
lean_object* v___x_4130_ = _args[11];
lean_object* v___x_4131_ = _args[12];
lean_object* v___x_4132_ = _args[13];
lean_object* v___x_4133_ = _args[14];
lean_object* v___x_4134_ = _args[15];
lean_object* v_heq_4135_ = _args[16];
lean_object* v_val_4136_ = _args[17];
lean_object* v___x_4137_ = _args[18];
lean_object* v_declName_4138_ = _args[19];
lean_object* v_levelParams_4139_ = _args[20];
lean_object* v___x_4140_ = _args[21];
lean_object* v___x_4141_ = _args[22];
lean_object* v_numParams_4142_ = _args[23];
lean_object* v___x_4143_ = _args[24];
lean_object* v_motive_4144_ = _args[25];
lean_object* v___y_4145_ = _args[26];
lean_object* v___y_4146_ = _args[27];
lean_object* v___y_4147_ = _args[28];
lean_object* v___y_4148_ = _args[29];
lean_object* v___y_4149_ = _args[30];
_start:
{
uint8_t v___x_16631__boxed_4150_; uint8_t v___x_16632__boxed_4151_; uint8_t v___x_16633__boxed_4152_; lean_object* v_res_4153_; 
v___x_16631__boxed_4150_ = lean_unbox(v___x_4125_);
v___x_16632__boxed_4151_ = lean_unbox(v___x_4126_);
v___x_16633__boxed_4152_ = lean_unbox(v___x_4127_);
v_res_4153_ = l_Lean_mkCasesOnSameCtor___lam__6(v_ctors_4119_, v_tail_4120_, v_params_4121_, v_numIndices_4122_, v___x_4123_, v___x_4124_, v___x_16631__boxed_4150_, v___x_16632__boxed_4151_, v___x_16633__boxed_4152_, v_is_4128_, v___x_4129_, v___x_4130_, v___x_4131_, v___x_4132_, v___x_4133_, v___x_4134_, v_heq_4135_, v_val_4136_, v___x_4137_, v_declName_4138_, v_levelParams_4139_, v___x_4140_, v___x_4141_, v_numParams_4142_, v___x_4143_, v_motive_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
lean_dec(v___y_4148_);
lean_dec_ref(v___y_4147_);
lean_dec(v___y_4146_);
lean_dec_ref(v___y_4145_);
return v_res_4153_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7(lean_object* v___x_4154_, lean_object* v___x_4155_, lean_object* v_is_4156_, lean_object* v_head_4157_, lean_object* v_ctors_4158_, lean_object* v_tail_4159_, lean_object* v_params_4160_, lean_object* v_numIndices_4161_, lean_object* v___x_4162_, lean_object* v___x_4163_, lean_object* v___x_4164_, lean_object* v___x_4165_, lean_object* v___x_4166_, lean_object* v_val_4167_, lean_object* v___x_4168_, lean_object* v_declName_4169_, lean_object* v_levelParams_4170_, lean_object* v___x_4171_, lean_object* v_numParams_4172_, lean_object* v___x_4173_, lean_object* v_heq_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_){
_start:
{
lean_object* v___x_4180_; lean_object* v___x_4181_; lean_object* v___x_4182_; lean_object* v___x_4183_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___x_4186_; uint8_t v___x_4187_; uint8_t v___x_4188_; uint8_t v___x_4189_; lean_object* v___x_4190_; lean_object* v___x_4191_; lean_object* v___x_4192_; lean_object* v___f_4193_; lean_object* v___x_4194_; 
v___x_4180_ = lean_unsigned_to_nat(3u);
v___x_4181_ = lean_mk_empty_array_with_capacity(v___x_4180_);
lean_inc_ref(v___x_4154_);
v___x_4182_ = lean_array_push(v___x_4181_, v___x_4154_);
lean_inc_ref(v___x_4155_);
v___x_4183_ = lean_array_push(v___x_4182_, v___x_4155_);
lean_inc_ref(v_heq_4174_);
v___x_4184_ = lean_array_push(v___x_4183_, v_heq_4174_);
lean_inc_ref(v_is_4156_);
v___x_4185_ = l_Array_append___redArg(v_is_4156_, v___x_4184_);
lean_dec_ref(v___x_4184_);
v___x_4186_ = l_Lean_mkSort(v_head_4157_);
v___x_4187_ = 0;
v___x_4188_ = 1;
v___x_4189_ = 1;
v___x_4190_ = lean_box(v___x_4187_);
v___x_4191_ = lean_box(v___x_4188_);
v___x_4192_ = lean_box(v___x_4189_);
lean_inc_ref(v___x_4185_);
v___f_4193_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__6___boxed), 31, 25);
lean_closure_set(v___f_4193_, 0, v_ctors_4158_);
lean_closure_set(v___f_4193_, 1, v_tail_4159_);
lean_closure_set(v___f_4193_, 2, v_params_4160_);
lean_closure_set(v___f_4193_, 3, v_numIndices_4161_);
lean_closure_set(v___f_4193_, 4, v___x_4162_);
lean_closure_set(v___f_4193_, 5, v___x_4185_);
lean_closure_set(v___f_4193_, 6, v___x_4190_);
lean_closure_set(v___f_4193_, 7, v___x_4191_);
lean_closure_set(v___f_4193_, 8, v___x_4192_);
lean_closure_set(v___f_4193_, 9, v_is_4156_);
lean_closure_set(v___f_4193_, 10, v___x_4155_);
lean_closure_set(v___f_4193_, 11, v___x_4154_);
lean_closure_set(v___f_4193_, 12, v___x_4163_);
lean_closure_set(v___f_4193_, 13, v___x_4164_);
lean_closure_set(v___f_4193_, 14, v___x_4165_);
lean_closure_set(v___f_4193_, 15, v___x_4166_);
lean_closure_set(v___f_4193_, 16, v_heq_4174_);
lean_closure_set(v___f_4193_, 17, v_val_4167_);
lean_closure_set(v___f_4193_, 18, v___x_4168_);
lean_closure_set(v___f_4193_, 19, v_declName_4169_);
lean_closure_set(v___f_4193_, 20, v_levelParams_4170_);
lean_closure_set(v___f_4193_, 21, v___x_4180_);
lean_closure_set(v___f_4193_, 22, v___x_4171_);
lean_closure_set(v___f_4193_, 23, v_numParams_4172_);
lean_closure_set(v___f_4193_, 24, v___x_4173_);
v___x_4194_ = l_Lean_Meta_mkForallFVars(v___x_4185_, v___x_4186_, v___x_4187_, v___x_4188_, v___x_4188_, v___x_4189_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
lean_dec_ref(v___x_4185_);
if (lean_obj_tag(v___x_4194_) == 0)
{
lean_object* v_a_4195_; lean_object* v___x_4196_; uint8_t v___x_4197_; lean_object* v___x_4198_; 
v_a_4195_ = lean_ctor_get(v___x_4194_, 0);
lean_inc(v_a_4195_);
lean_dec_ref_known(v___x_4194_, 1);
v___x_4196_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__3___closed__1));
v___x_4197_ = 0;
v___x_4198_ = l_Lean_Meta_withLocalDecl___at___00Lean_mkCasesOnSameCtorHet_spec__8___redArg(v___x_4196_, v___x_4189_, v_a_4195_, v___f_4193_, v___x_4197_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_);
return v___x_4198_;
}
else
{
lean_object* v_a_4199_; lean_object* v___x_4201_; uint8_t v_isShared_4202_; uint8_t v_isSharedCheck_4206_; 
lean_dec_ref(v___f_4193_);
v_a_4199_ = lean_ctor_get(v___x_4194_, 0);
v_isSharedCheck_4206_ = !lean_is_exclusive(v___x_4194_);
if (v_isSharedCheck_4206_ == 0)
{
v___x_4201_ = v___x_4194_;
v_isShared_4202_ = v_isSharedCheck_4206_;
goto v_resetjp_4200_;
}
else
{
lean_inc(v_a_4199_);
lean_dec(v___x_4194_);
v___x_4201_ = lean_box(0);
v_isShared_4202_ = v_isSharedCheck_4206_;
goto v_resetjp_4200_;
}
v_resetjp_4200_:
{
lean_object* v___x_4204_; 
if (v_isShared_4202_ == 0)
{
v___x_4204_ = v___x_4201_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v_a_4199_);
v___x_4204_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
return v___x_4204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__7___boxed(lean_object** _args){
lean_object* v___x_4207_ = _args[0];
lean_object* v___x_4208_ = _args[1];
lean_object* v_is_4209_ = _args[2];
lean_object* v_head_4210_ = _args[3];
lean_object* v_ctors_4211_ = _args[4];
lean_object* v_tail_4212_ = _args[5];
lean_object* v_params_4213_ = _args[6];
lean_object* v_numIndices_4214_ = _args[7];
lean_object* v___x_4215_ = _args[8];
lean_object* v___x_4216_ = _args[9];
lean_object* v___x_4217_ = _args[10];
lean_object* v___x_4218_ = _args[11];
lean_object* v___x_4219_ = _args[12];
lean_object* v_val_4220_ = _args[13];
lean_object* v___x_4221_ = _args[14];
lean_object* v_declName_4222_ = _args[15];
lean_object* v_levelParams_4223_ = _args[16];
lean_object* v___x_4224_ = _args[17];
lean_object* v_numParams_4225_ = _args[18];
lean_object* v___x_4226_ = _args[19];
lean_object* v_heq_4227_ = _args[20];
lean_object* v___y_4228_ = _args[21];
lean_object* v___y_4229_ = _args[22];
lean_object* v___y_4230_ = _args[23];
lean_object* v___y_4231_ = _args[24];
lean_object* v___y_4232_ = _args[25];
_start:
{
lean_object* v_res_4233_; 
v_res_4233_ = l_Lean_mkCasesOnSameCtor___lam__7(v___x_4207_, v___x_4208_, v_is_4209_, v_head_4210_, v_ctors_4211_, v_tail_4212_, v_params_4213_, v_numIndices_4214_, v___x_4215_, v___x_4216_, v___x_4217_, v___x_4218_, v___x_4219_, v_val_4220_, v___x_4221_, v_declName_4222_, v_levelParams_4223_, v___x_4224_, v_numParams_4225_, v___x_4226_, v_heq_4227_, v___y_4228_, v___y_4229_, v___y_4230_, v___y_4231_);
lean_dec(v___y_4231_);
lean_dec_ref(v___y_4230_);
lean_dec(v___y_4229_);
lean_dec_ref(v___y_4228_);
return v_res_4233_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8(lean_object* v___x_4234_, lean_object* v_x1_4235_, lean_object* v_indName_4236_, lean_object* v_tail_4237_, lean_object* v_params_4238_, lean_object* v_is_4239_, lean_object* v___x_4240_, lean_object* v_head_4241_, lean_object* v_ctors_4242_, lean_object* v_numIndices_4243_, lean_object* v___x_4244_, lean_object* v___x_4245_, lean_object* v_val_4246_, lean_object* v_declName_4247_, lean_object* v_levelParams_4248_, lean_object* v_numParams_4249_, lean_object* v___x_4250_, lean_object* v_x2_4251_, lean_object* v_x_4252_, lean_object* v___y_4253_, lean_object* v___y_4254_, lean_object* v___y_4255_, lean_object* v___y_4256_){
_start:
{
lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; lean_object* v___x_4264_; lean_object* v___x_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___f_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4272_; 
v___x_4258_ = lean_unsigned_to_nat(0u);
v___x_4259_ = lean_array_get_borrowed(v___x_4234_, v_x1_4235_, v___x_4258_);
v___x_4260_ = lean_array_get_borrowed(v___x_4234_, v_x2_4251_, v___x_4258_);
v___x_4261_ = l_Lean_mkCtorIdxName(v_indName_4236_);
lean_inc(v_tail_4237_);
v___x_4262_ = l_Lean_mkConst(v___x_4261_, v_tail_4237_);
lean_inc_ref(v_params_4238_);
v___x_4263_ = l_Array_append___redArg(v_params_4238_, v_is_4239_);
v___x_4264_ = lean_mk_empty_array_with_capacity(v___x_4240_);
lean_inc_n(v___x_4259_, 2);
lean_inc_ref_n(v___x_4264_, 2);
v___x_4265_ = lean_array_push(v___x_4264_, v___x_4259_);
lean_inc_ref(v___x_4263_);
v___x_4266_ = l_Array_append___redArg(v___x_4263_, v___x_4265_);
lean_inc_ref(v___x_4262_);
v___x_4267_ = l_Lean_mkAppN(v___x_4262_, v___x_4266_);
lean_dec_ref(v___x_4266_);
lean_inc_n(v___x_4260_, 2);
v___x_4268_ = lean_array_push(v___x_4264_, v___x_4260_);
lean_inc_ref(v___x_4268_);
v___f_4269_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__7___boxed), 26, 20);
lean_closure_set(v___f_4269_, 0, v___x_4259_);
lean_closure_set(v___f_4269_, 1, v___x_4260_);
lean_closure_set(v___f_4269_, 2, v_is_4239_);
lean_closure_set(v___f_4269_, 3, v_head_4241_);
lean_closure_set(v___f_4269_, 4, v_ctors_4242_);
lean_closure_set(v___f_4269_, 5, v_tail_4237_);
lean_closure_set(v___f_4269_, 6, v_params_4238_);
lean_closure_set(v___f_4269_, 7, v_numIndices_4243_);
lean_closure_set(v___f_4269_, 8, v___x_4240_);
lean_closure_set(v___f_4269_, 9, v___x_4244_);
lean_closure_set(v___f_4269_, 10, v___x_4245_);
lean_closure_set(v___f_4269_, 11, v___x_4265_);
lean_closure_set(v___f_4269_, 12, v___x_4268_);
lean_closure_set(v___f_4269_, 13, v_val_4246_);
lean_closure_set(v___f_4269_, 14, v___x_4264_);
lean_closure_set(v___f_4269_, 15, v_declName_4247_);
lean_closure_set(v___f_4269_, 16, v_levelParams_4248_);
lean_closure_set(v___f_4269_, 17, v___x_4258_);
lean_closure_set(v___f_4269_, 18, v_numParams_4249_);
lean_closure_set(v___f_4269_, 19, v___x_4250_);
v___x_4270_ = l_Array_append___redArg(v___x_4263_, v___x_4268_);
lean_dec_ref(v___x_4268_);
v___x_4271_ = l_Lean_mkAppN(v___x_4262_, v___x_4270_);
lean_dec_ref(v___x_4270_);
v___x_4272_ = l_Lean_Meta_mkEq(v___x_4267_, v___x_4271_, v___y_4253_, v___y_4254_, v___y_4255_, v___y_4256_);
if (lean_obj_tag(v___x_4272_) == 0)
{
lean_object* v_a_4273_; lean_object* v___x_4274_; lean_object* v___x_4275_; 
v_a_4273_ = lean_ctor_get(v___x_4272_, 0);
lean_inc(v_a_4273_);
lean_dec_ref_known(v___x_4272_, 1);
v___x_4274_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtorHet_spec__5___redArg___closed__1));
v___x_4275_ = l_Lean_Meta_withLocalDeclD___at___00Lean_mkCasesOnSameCtorHet_spec__4___redArg(v___x_4274_, v_a_4273_, v___f_4269_, v___y_4253_, v___y_4254_, v___y_4255_, v___y_4256_);
return v___x_4275_;
}
else
{
lean_object* v_a_4276_; lean_object* v___x_4278_; uint8_t v_isShared_4279_; uint8_t v_isSharedCheck_4283_; 
lean_dec_ref(v___f_4269_);
v_a_4276_ = lean_ctor_get(v___x_4272_, 0);
v_isSharedCheck_4283_ = !lean_is_exclusive(v___x_4272_);
if (v_isSharedCheck_4283_ == 0)
{
v___x_4278_ = v___x_4272_;
v_isShared_4279_ = v_isSharedCheck_4283_;
goto v_resetjp_4277_;
}
else
{
lean_inc(v_a_4276_);
lean_dec(v___x_4272_);
v___x_4278_ = lean_box(0);
v_isShared_4279_ = v_isSharedCheck_4283_;
goto v_resetjp_4277_;
}
v_resetjp_4277_:
{
lean_object* v___x_4281_; 
if (v_isShared_4279_ == 0)
{
v___x_4281_ = v___x_4278_;
goto v_reusejp_4280_;
}
else
{
lean_object* v_reuseFailAlloc_4282_; 
v_reuseFailAlloc_4282_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4282_, 0, v_a_4276_);
v___x_4281_ = v_reuseFailAlloc_4282_;
goto v_reusejp_4280_;
}
v_reusejp_4280_:
{
return v___x_4281_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__8___boxed(lean_object** _args){
lean_object* v___x_4284_ = _args[0];
lean_object* v_x1_4285_ = _args[1];
lean_object* v_indName_4286_ = _args[2];
lean_object* v_tail_4287_ = _args[3];
lean_object* v_params_4288_ = _args[4];
lean_object* v_is_4289_ = _args[5];
lean_object* v___x_4290_ = _args[6];
lean_object* v_head_4291_ = _args[7];
lean_object* v_ctors_4292_ = _args[8];
lean_object* v_numIndices_4293_ = _args[9];
lean_object* v___x_4294_ = _args[10];
lean_object* v___x_4295_ = _args[11];
lean_object* v_val_4296_ = _args[12];
lean_object* v_declName_4297_ = _args[13];
lean_object* v_levelParams_4298_ = _args[14];
lean_object* v_numParams_4299_ = _args[15];
lean_object* v___x_4300_ = _args[16];
lean_object* v_x2_4301_ = _args[17];
lean_object* v_x_4302_ = _args[18];
lean_object* v___y_4303_ = _args[19];
lean_object* v___y_4304_ = _args[20];
lean_object* v___y_4305_ = _args[21];
lean_object* v___y_4306_ = _args[22];
lean_object* v___y_4307_ = _args[23];
_start:
{
lean_object* v_res_4308_; 
v_res_4308_ = l_Lean_mkCasesOnSameCtor___lam__8(v___x_4284_, v_x1_4285_, v_indName_4286_, v_tail_4287_, v_params_4288_, v_is_4289_, v___x_4290_, v_head_4291_, v_ctors_4292_, v_numIndices_4293_, v___x_4294_, v___x_4295_, v_val_4296_, v_declName_4297_, v_levelParams_4298_, v_numParams_4299_, v___x_4300_, v_x2_4301_, v_x_4302_, v___y_4303_, v___y_4304_, v___y_4305_, v___y_4306_);
lean_dec(v___y_4306_);
lean_dec_ref(v___y_4305_);
lean_dec(v___y_4304_);
lean_dec_ref(v___y_4303_);
lean_dec_ref(v_x_4302_);
lean_dec_ref(v_x2_4301_);
lean_dec_ref(v_x1_4285_);
lean_dec_ref(v___x_4284_);
return v_res_4308_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9(lean_object* v___x_4309_, lean_object* v_indName_4310_, lean_object* v_tail_4311_, lean_object* v_params_4312_, lean_object* v_is_4313_, lean_object* v___x_4314_, lean_object* v_head_4315_, lean_object* v_ctors_4316_, lean_object* v_numIndices_4317_, lean_object* v___x_4318_, lean_object* v___x_4319_, lean_object* v_val_4320_, lean_object* v_declName_4321_, lean_object* v_levelParams_4322_, lean_object* v_numParams_4323_, lean_object* v___x_4324_, lean_object* v_t_4325_, lean_object* v___x_4326_, lean_object* v_x1_4327_, lean_object* v_x_4328_, lean_object* v___y_4329_, lean_object* v___y_4330_, lean_object* v___y_4331_, lean_object* v___y_4332_){
_start:
{
lean_object* v___f_4334_; uint8_t v___x_4335_; lean_object* v___x_4336_; 
v___f_4334_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__8___boxed), 24, 17);
lean_closure_set(v___f_4334_, 0, v___x_4309_);
lean_closure_set(v___f_4334_, 1, v_x1_4327_);
lean_closure_set(v___f_4334_, 2, v_indName_4310_);
lean_closure_set(v___f_4334_, 3, v_tail_4311_);
lean_closure_set(v___f_4334_, 4, v_params_4312_);
lean_closure_set(v___f_4334_, 5, v_is_4313_);
lean_closure_set(v___f_4334_, 6, v___x_4314_);
lean_closure_set(v___f_4334_, 7, v_head_4315_);
lean_closure_set(v___f_4334_, 8, v_ctors_4316_);
lean_closure_set(v___f_4334_, 9, v_numIndices_4317_);
lean_closure_set(v___f_4334_, 10, v___x_4318_);
lean_closure_set(v___f_4334_, 11, v___x_4319_);
lean_closure_set(v___f_4334_, 12, v_val_4320_);
lean_closure_set(v___f_4334_, 13, v_declName_4321_);
lean_closure_set(v___f_4334_, 14, v_levelParams_4322_);
lean_closure_set(v___f_4334_, 15, v_numParams_4323_);
lean_closure_set(v___f_4334_, 16, v___x_4324_);
v___x_4335_ = 0;
v___x_4336_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_4325_, v___x_4326_, v___f_4334_, v___x_4335_, v___x_4335_, v___y_4329_, v___y_4330_, v___y_4331_, v___y_4332_);
return v___x_4336_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__9___boxed(lean_object** _args){
lean_object* v___x_4337_ = _args[0];
lean_object* v_indName_4338_ = _args[1];
lean_object* v_tail_4339_ = _args[2];
lean_object* v_params_4340_ = _args[3];
lean_object* v_is_4341_ = _args[4];
lean_object* v___x_4342_ = _args[5];
lean_object* v_head_4343_ = _args[6];
lean_object* v_ctors_4344_ = _args[7];
lean_object* v_numIndices_4345_ = _args[8];
lean_object* v___x_4346_ = _args[9];
lean_object* v___x_4347_ = _args[10];
lean_object* v_val_4348_ = _args[11];
lean_object* v_declName_4349_ = _args[12];
lean_object* v_levelParams_4350_ = _args[13];
lean_object* v_numParams_4351_ = _args[14];
lean_object* v___x_4352_ = _args[15];
lean_object* v_t_4353_ = _args[16];
lean_object* v___x_4354_ = _args[17];
lean_object* v_x1_4355_ = _args[18];
lean_object* v_x_4356_ = _args[19];
lean_object* v___y_4357_ = _args[20];
lean_object* v___y_4358_ = _args[21];
lean_object* v___y_4359_ = _args[22];
lean_object* v___y_4360_ = _args[23];
lean_object* v___y_4361_ = _args[24];
_start:
{
lean_object* v_res_4362_; 
v_res_4362_ = l_Lean_mkCasesOnSameCtor___lam__9(v___x_4337_, v_indName_4338_, v_tail_4339_, v_params_4340_, v_is_4341_, v___x_4342_, v_head_4343_, v_ctors_4344_, v_numIndices_4345_, v___x_4346_, v___x_4347_, v_val_4348_, v_declName_4349_, v_levelParams_4350_, v_numParams_4351_, v___x_4352_, v_t_4353_, v___x_4354_, v_x1_4355_, v_x_4356_, v___y_4357_, v___y_4358_, v___y_4359_, v___y_4360_);
lean_dec(v___y_4360_);
lean_dec_ref(v___y_4359_);
lean_dec(v___y_4358_);
lean_dec_ref(v___y_4357_);
lean_dec_ref(v_x_4356_);
return v_res_4362_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10(lean_object* v___x_4363_, lean_object* v_indName_4364_, lean_object* v_tail_4365_, lean_object* v_params_4366_, lean_object* v_head_4367_, lean_object* v_ctors_4368_, lean_object* v_numIndices_4369_, lean_object* v___x_4370_, lean_object* v___x_4371_, lean_object* v_val_4372_, lean_object* v_declName_4373_, lean_object* v_levelParams_4374_, lean_object* v_numParams_4375_, lean_object* v___x_4376_, lean_object* v_is_4377_, lean_object* v_t_4378_, lean_object* v___y_4379_, lean_object* v___y_4380_, lean_object* v___y_4381_, lean_object* v___y_4382_){
_start:
{
lean_object* v___x_4384_; lean_object* v___x_4385_; lean_object* v___f_4386_; uint8_t v___x_4387_; lean_object* v___x_4388_; 
v___x_4384_ = lean_unsigned_to_nat(1u);
v___x_4385_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___lam__6___closed__0));
lean_inc_ref(v_t_4378_);
v___f_4386_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__9___boxed), 25, 18);
lean_closure_set(v___f_4386_, 0, v___x_4363_);
lean_closure_set(v___f_4386_, 1, v_indName_4364_);
lean_closure_set(v___f_4386_, 2, v_tail_4365_);
lean_closure_set(v___f_4386_, 3, v_params_4366_);
lean_closure_set(v___f_4386_, 4, v_is_4377_);
lean_closure_set(v___f_4386_, 5, v___x_4384_);
lean_closure_set(v___f_4386_, 6, v_head_4367_);
lean_closure_set(v___f_4386_, 7, v_ctors_4368_);
lean_closure_set(v___f_4386_, 8, v_numIndices_4369_);
lean_closure_set(v___f_4386_, 9, v___x_4370_);
lean_closure_set(v___f_4386_, 10, v___x_4371_);
lean_closure_set(v___f_4386_, 11, v_val_4372_);
lean_closure_set(v___f_4386_, 12, v_declName_4373_);
lean_closure_set(v___f_4386_, 13, v_levelParams_4374_);
lean_closure_set(v___f_4386_, 14, v_numParams_4375_);
lean_closure_set(v___f_4386_, 15, v___x_4376_);
lean_closure_set(v___f_4386_, 16, v_t_4378_);
lean_closure_set(v___f_4386_, 17, v___x_4385_);
v___x_4387_ = 0;
v___x_4388_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_t_4378_, v___x_4385_, v___f_4386_, v___x_4387_, v___x_4387_, v___y_4379_, v___y_4380_, v___y_4381_, v___y_4382_);
return v___x_4388_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__10___boxed(lean_object** _args){
lean_object* v___x_4389_ = _args[0];
lean_object* v_indName_4390_ = _args[1];
lean_object* v_tail_4391_ = _args[2];
lean_object* v_params_4392_ = _args[3];
lean_object* v_head_4393_ = _args[4];
lean_object* v_ctors_4394_ = _args[5];
lean_object* v_numIndices_4395_ = _args[6];
lean_object* v___x_4396_ = _args[7];
lean_object* v___x_4397_ = _args[8];
lean_object* v_val_4398_ = _args[9];
lean_object* v_declName_4399_ = _args[10];
lean_object* v_levelParams_4400_ = _args[11];
lean_object* v_numParams_4401_ = _args[12];
lean_object* v___x_4402_ = _args[13];
lean_object* v_is_4403_ = _args[14];
lean_object* v_t_4404_ = _args[15];
lean_object* v___y_4405_ = _args[16];
lean_object* v___y_4406_ = _args[17];
lean_object* v___y_4407_ = _args[18];
lean_object* v___y_4408_ = _args[19];
lean_object* v___y_4409_ = _args[20];
_start:
{
lean_object* v_res_4410_; 
v_res_4410_ = l_Lean_mkCasesOnSameCtor___lam__10(v___x_4389_, v_indName_4390_, v_tail_4391_, v_params_4392_, v_head_4393_, v_ctors_4394_, v_numIndices_4395_, v___x_4396_, v___x_4397_, v_val_4398_, v_declName_4399_, v_levelParams_4400_, v_numParams_4401_, v___x_4402_, v_is_4403_, v_t_4404_, v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_);
lean_dec(v___y_4408_);
lean_dec_ref(v___y_4407_);
lean_dec(v___y_4406_);
lean_dec_ref(v___y_4405_);
return v_res_4410_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11(lean_object* v___x_4411_, lean_object* v_indName_4412_, lean_object* v_tail_4413_, lean_object* v_head_4414_, lean_object* v_ctors_4415_, lean_object* v_numIndices_4416_, lean_object* v___x_4417_, lean_object* v___x_4418_, lean_object* v_val_4419_, lean_object* v_declName_4420_, lean_object* v_levelParams_4421_, lean_object* v_numParams_4422_, lean_object* v_params_4423_, lean_object* v_t_4424_, lean_object* v___y_4425_, lean_object* v___y_4426_, lean_object* v___y_4427_, lean_object* v___y_4428_){
_start:
{
lean_object* v___x_4430_; lean_object* v___f_4431_; lean_object* v___x_4432_; uint8_t v___x_4433_; lean_object* v___x_4434_; 
v___x_4430_ = l_Lean_Expr_bindingBody_x21(v_t_4424_);
lean_inc_ref(v___x_4430_);
lean_inc(v_numIndices_4416_);
v___f_4431_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__10___boxed), 21, 14);
lean_closure_set(v___f_4431_, 0, v___x_4411_);
lean_closure_set(v___f_4431_, 1, v_indName_4412_);
lean_closure_set(v___f_4431_, 2, v_tail_4413_);
lean_closure_set(v___f_4431_, 3, v_params_4423_);
lean_closure_set(v___f_4431_, 4, v_head_4414_);
lean_closure_set(v___f_4431_, 5, v_ctors_4415_);
lean_closure_set(v___f_4431_, 6, v_numIndices_4416_);
lean_closure_set(v___f_4431_, 7, v___x_4417_);
lean_closure_set(v___f_4431_, 8, v___x_4418_);
lean_closure_set(v___f_4431_, 9, v_val_4419_);
lean_closure_set(v___f_4431_, 10, v_declName_4420_);
lean_closure_set(v___f_4431_, 11, v_levelParams_4421_);
lean_closure_set(v___f_4431_, 12, v_numParams_4422_);
lean_closure_set(v___f_4431_, 13, v___x_4430_);
v___x_4432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4432_, 0, v_numIndices_4416_);
v___x_4433_ = 0;
v___x_4434_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v___x_4430_, v___x_4432_, v___f_4431_, v___x_4433_, v___x_4433_, v___y_4425_, v___y_4426_, v___y_4427_, v___y_4428_);
return v___x_4434_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___lam__11___boxed(lean_object** _args){
lean_object* v___x_4435_ = _args[0];
lean_object* v_indName_4436_ = _args[1];
lean_object* v_tail_4437_ = _args[2];
lean_object* v_head_4438_ = _args[3];
lean_object* v_ctors_4439_ = _args[4];
lean_object* v_numIndices_4440_ = _args[5];
lean_object* v___x_4441_ = _args[6];
lean_object* v___x_4442_ = _args[7];
lean_object* v_val_4443_ = _args[8];
lean_object* v_declName_4444_ = _args[9];
lean_object* v_levelParams_4445_ = _args[10];
lean_object* v_numParams_4446_ = _args[11];
lean_object* v_params_4447_ = _args[12];
lean_object* v_t_4448_ = _args[13];
lean_object* v___y_4449_ = _args[14];
lean_object* v___y_4450_ = _args[15];
lean_object* v___y_4451_ = _args[16];
lean_object* v___y_4452_ = _args[17];
lean_object* v___y_4453_ = _args[18];
_start:
{
lean_object* v_res_4454_; 
v_res_4454_ = l_Lean_mkCasesOnSameCtor___lam__11(v___x_4435_, v_indName_4436_, v_tail_4437_, v_head_4438_, v_ctors_4439_, v_numIndices_4440_, v___x_4441_, v___x_4442_, v_val_4443_, v_declName_4444_, v_levelParams_4445_, v_numParams_4446_, v_params_4447_, v_t_4448_, v___y_4449_, v___y_4450_, v___y_4451_, v___y_4452_);
lean_dec(v___y_4452_);
lean_dec_ref(v___y_4451_);
lean_dec(v___y_4450_);
lean_dec_ref(v___y_4449_);
lean_dec_ref(v_t_4448_);
return v_res_4454_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___closed__3(void){
_start:
{
lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; 
v___x_4459_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__2));
v___x_4460_ = lean_unsigned_to_nat(58u);
v___x_4461_ = lean_unsigned_to_nat(142u);
v___x_4462_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__2));
v___x_4463_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_4464_ = l_mkPanicMessageWithDecl(v___x_4463_, v___x_4462_, v___x_4461_, v___x_4460_, v___x_4459_);
return v___x_4464_;
}
}
static lean_object* _init_l_Lean_mkCasesOnSameCtor___closed__4(void){
_start:
{
lean_object* v___x_4465_; lean_object* v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; lean_object* v___x_4470_; 
v___x_4465_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__4));
v___x_4466_ = lean_unsigned_to_nat(60u);
v___x_4467_ = lean_unsigned_to_nat(136u);
v___x_4468_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__2));
v___x_4469_ = ((lean_object*)(l_Lean_mkCasesOnSameCtorHet___closed__0));
v___x_4470_ = l_mkPanicMessageWithDecl(v___x_4469_, v___x_4468_, v___x_4467_, v___x_4466_, v___x_4465_);
return v___x_4470_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor(lean_object* v_declName_4471_, lean_object* v_indName_4472_, lean_object* v_a_4473_, lean_object* v_a_4474_, lean_object* v_a_4475_, lean_object* v_a_4476_){
_start:
{
lean_object* v___x_4478_; lean_object* v___x_4479_; 
v___x_4478_ = l_Lean_instInhabitedExpr;
lean_inc(v_indName_4472_);
v___x_4479_ = l_Lean_getConstInfo___at___00Lean_mkCasesOnSameCtorHet_spec__0(v_indName_4472_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
if (lean_obj_tag(v___x_4479_) == 0)
{
lean_object* v_a_4480_; 
v_a_4480_ = lean_ctor_get(v___x_4479_, 0);
lean_inc(v_a_4480_);
lean_dec_ref_known(v___x_4479_, 1);
if (lean_obj_tag(v_a_4480_) == 5)
{
lean_object* v_val_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; 
v_val_4481_ = lean_ctor_get(v_a_4480_, 0);
lean_inc_ref(v_val_4481_);
lean_dec_ref_known(v_a_4480_, 1);
v___x_4482_ = ((lean_object*)(l_Lean_mkCasesOnSameCtor___closed__1));
lean_inc(v_declName_4471_);
v___x_4483_ = l_Lean_Name_append(v_declName_4471_, v___x_4482_);
lean_inc(v_indName_4472_);
lean_inc(v___x_4483_);
v___x_4484_ = l_Lean_mkCasesOnSameCtorHet(v___x_4483_, v_indName_4472_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
if (lean_obj_tag(v___x_4484_) == 0)
{
lean_object* v___x_4486_; uint8_t v_isShared_4487_; uint8_t v_isSharedCheck_4516_; 
v_isSharedCheck_4516_ = !lean_is_exclusive(v___x_4484_);
if (v_isSharedCheck_4516_ == 0)
{
lean_object* v_unused_4517_; 
v_unused_4517_ = lean_ctor_get(v___x_4484_, 0);
lean_dec(v_unused_4517_);
v___x_4486_ = v___x_4484_;
v_isShared_4487_ = v_isSharedCheck_4516_;
goto v_resetjp_4485_;
}
else
{
lean_dec(v___x_4484_);
v___x_4486_ = lean_box(0);
v_isShared_4487_ = v_isSharedCheck_4516_;
goto v_resetjp_4485_;
}
v_resetjp_4485_:
{
lean_object* v___x_4488_; lean_object* v___x_4489_; 
lean_inc(v_indName_4472_);
v___x_4488_ = l_Lean_mkCasesOnName(v_indName_4472_);
v___x_4489_ = l_Lean_getConstVal___at___00Lean_mkCasesOnSameCtorHet_spec__1(v___x_4488_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
if (lean_obj_tag(v___x_4489_) == 0)
{
lean_object* v_a_4490_; lean_object* v_levelParams_4491_; lean_object* v_type_4492_; lean_object* v___x_4493_; lean_object* v___x_4494_; 
v_a_4490_ = lean_ctor_get(v___x_4489_, 0);
lean_inc(v_a_4490_);
lean_dec_ref_known(v___x_4489_, 1);
v_levelParams_4491_ = lean_ctor_get(v_a_4490_, 1);
lean_inc_n(v_levelParams_4491_, 2);
v_type_4492_ = lean_ctor_get(v_a_4490_, 2);
lean_inc_ref(v_type_4492_);
lean_dec(v_a_4490_);
v___x_4493_ = lean_box(0);
v___x_4494_ = l_List_mapTR_loop___at___00Lean_mkCasesOnSameCtorHet_spec__2(v_levelParams_4491_, v___x_4493_);
if (lean_obj_tag(v___x_4494_) == 1)
{
lean_object* v_head_4495_; lean_object* v_tail_4496_; lean_object* v_numParams_4497_; lean_object* v_numIndices_4498_; lean_object* v_ctors_4499_; lean_object* v___f_4500_; lean_object* v___x_4502_; 
v_head_4495_ = lean_ctor_get(v___x_4494_, 0);
lean_inc(v_head_4495_);
v_tail_4496_ = lean_ctor_get(v___x_4494_, 1);
lean_inc(v_tail_4496_);
v_numParams_4497_ = lean_ctor_get(v_val_4481_, 1);
lean_inc_n(v_numParams_4497_, 2);
v_numIndices_4498_ = lean_ctor_get(v_val_4481_, 2);
lean_inc(v_numIndices_4498_);
v_ctors_4499_ = lean_ctor_get(v_val_4481_, 4);
lean_inc(v_ctors_4499_);
v___f_4500_ = lean_alloc_closure((void*)(l_Lean_mkCasesOnSameCtor___lam__11___boxed), 19, 12);
lean_closure_set(v___f_4500_, 0, v___x_4478_);
lean_closure_set(v___f_4500_, 1, v_indName_4472_);
lean_closure_set(v___f_4500_, 2, v_tail_4496_);
lean_closure_set(v___f_4500_, 3, v_head_4495_);
lean_closure_set(v___f_4500_, 4, v_ctors_4499_);
lean_closure_set(v___f_4500_, 5, v_numIndices_4498_);
lean_closure_set(v___f_4500_, 6, v___x_4483_);
lean_closure_set(v___f_4500_, 7, v___x_4494_);
lean_closure_set(v___f_4500_, 8, v_val_4481_);
lean_closure_set(v___f_4500_, 9, v_declName_4471_);
lean_closure_set(v___f_4500_, 10, v_levelParams_4491_);
lean_closure_set(v___f_4500_, 11, v_numParams_4497_);
if (v_isShared_4487_ == 0)
{
lean_ctor_set_tag(v___x_4486_, 1);
lean_ctor_set(v___x_4486_, 0, v_numParams_4497_);
v___x_4502_ = v___x_4486_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4505_; 
v_reuseFailAlloc_4505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4505_, 0, v_numParams_4497_);
v___x_4502_ = v_reuseFailAlloc_4505_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
uint8_t v___x_4503_; lean_object* v___x_4504_; 
v___x_4503_ = 0;
v___x_4504_ = l_Lean_Meta_forallBoundedTelescope___at___00Lean_mkCasesOnSameCtorHet_spec__9___redArg(v_type_4492_, v___x_4502_, v___f_4500_, v___x_4503_, v___x_4503_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
return v___x_4504_;
}
}
else
{
lean_object* v___x_4506_; lean_object* v___x_4507_; 
lean_dec(v___x_4494_);
lean_dec_ref(v_type_4492_);
lean_dec(v_levelParams_4491_);
lean_del_object(v___x_4486_);
lean_dec(v___x_4483_);
lean_dec_ref(v_val_4481_);
lean_dec(v_indName_4472_);
lean_dec(v_declName_4471_);
v___x_4506_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___closed__3, &l_Lean_mkCasesOnSameCtor___closed__3_once, _init_l_Lean_mkCasesOnSameCtor___closed__3);
v___x_4507_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(v___x_4506_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
return v___x_4507_;
}
}
else
{
lean_object* v_a_4508_; lean_object* v___x_4510_; uint8_t v_isShared_4511_; uint8_t v_isSharedCheck_4515_; 
lean_del_object(v___x_4486_);
lean_dec(v___x_4483_);
lean_dec_ref(v_val_4481_);
lean_dec(v_indName_4472_);
lean_dec(v_declName_4471_);
v_a_4508_ = lean_ctor_get(v___x_4489_, 0);
v_isSharedCheck_4515_ = !lean_is_exclusive(v___x_4489_);
if (v_isSharedCheck_4515_ == 0)
{
v___x_4510_ = v___x_4489_;
v_isShared_4511_ = v_isSharedCheck_4515_;
goto v_resetjp_4509_;
}
else
{
lean_inc(v_a_4508_);
lean_dec(v___x_4489_);
v___x_4510_ = lean_box(0);
v_isShared_4511_ = v_isSharedCheck_4515_;
goto v_resetjp_4509_;
}
v_resetjp_4509_:
{
lean_object* v___x_4513_; 
if (v_isShared_4511_ == 0)
{
v___x_4513_ = v___x_4510_;
goto v_reusejp_4512_;
}
else
{
lean_object* v_reuseFailAlloc_4514_; 
v_reuseFailAlloc_4514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4514_, 0, v_a_4508_);
v___x_4513_ = v_reuseFailAlloc_4514_;
goto v_reusejp_4512_;
}
v_reusejp_4512_:
{
return v___x_4513_;
}
}
}
}
}
else
{
lean_dec(v___x_4483_);
lean_dec_ref(v_val_4481_);
lean_dec(v_indName_4472_);
lean_dec(v_declName_4471_);
return v___x_4484_;
}
}
else
{
lean_object* v___x_4518_; lean_object* v___x_4519_; 
lean_dec(v_a_4480_);
lean_dec(v_indName_4472_);
lean_dec(v_declName_4471_);
v___x_4518_ = lean_obj_once(&l_Lean_mkCasesOnSameCtor___closed__4, &l_Lean_mkCasesOnSameCtor___closed__4_once, _init_l_Lean_mkCasesOnSameCtor___closed__4);
v___x_4519_ = l_panic___at___00Lean_mkCasesOnSameCtorHet_spec__15(v___x_4518_, v_a_4473_, v_a_4474_, v_a_4475_, v_a_4476_);
return v___x_4519_;
}
}
else
{
lean_object* v_a_4520_; lean_object* v___x_4522_; uint8_t v_isShared_4523_; uint8_t v_isSharedCheck_4527_; 
lean_dec(v_indName_4472_);
lean_dec(v_declName_4471_);
v_a_4520_ = lean_ctor_get(v___x_4479_, 0);
v_isSharedCheck_4527_ = !lean_is_exclusive(v___x_4479_);
if (v_isSharedCheck_4527_ == 0)
{
v___x_4522_ = v___x_4479_;
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
else
{
lean_inc(v_a_4520_);
lean_dec(v___x_4479_);
v___x_4522_ = lean_box(0);
v_isShared_4523_ = v_isSharedCheck_4527_;
goto v_resetjp_4521_;
}
v_resetjp_4521_:
{
lean_object* v___x_4525_; 
if (v_isShared_4523_ == 0)
{
v___x_4525_ = v___x_4522_;
goto v_reusejp_4524_;
}
else
{
lean_object* v_reuseFailAlloc_4526_; 
v_reuseFailAlloc_4526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4526_, 0, v_a_4520_);
v___x_4525_ = v_reuseFailAlloc_4526_;
goto v_reusejp_4524_;
}
v_reusejp_4524_:
{
return v___x_4525_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkCasesOnSameCtor___boxed(lean_object* v_declName_4528_, lean_object* v_indName_4529_, lean_object* v_a_4530_, lean_object* v_a_4531_, lean_object* v_a_4532_, lean_object* v_a_4533_, lean_object* v_a_4534_){
_start:
{
lean_object* v_res_4535_; 
v_res_4535_ = l_Lean_mkCasesOnSameCtor(v_declName_4528_, v_indName_4529_, v_a_4530_, v_a_4531_, v_a_4532_, v_a_4533_);
lean_dec(v_a_4533_);
lean_dec_ref(v_a_4532_);
lean_dec(v_a_4531_);
lean_dec_ref(v_a_4530_);
return v_res_4535_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(lean_object* v_tail_4536_, lean_object* v_params_4537_, lean_object* v_motive_4538_, lean_object* v_as_4539_, size_t v_sz_4540_, size_t v_i_4541_, lean_object* v_bs_4542_, lean_object* v___y_4543_, lean_object* v___y_4544_, lean_object* v___y_4545_, lean_object* v___y_4546_){
_start:
{
lean_object* v___x_4548_; 
v___x_4548_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___redArg(v_tail_4536_, v_params_4537_, v_motive_4538_, v_sz_4540_, v_i_4541_, v_bs_4542_, v___y_4543_, v___y_4544_, v___y_4545_, v___y_4546_);
return v___x_4548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0___boxed(lean_object* v_tail_4549_, lean_object* v_params_4550_, lean_object* v_motive_4551_, lean_object* v_as_4552_, lean_object* v_sz_4553_, lean_object* v_i_4554_, lean_object* v_bs_4555_, lean_object* v___y_4556_, lean_object* v___y_4557_, lean_object* v___y_4558_, lean_object* v___y_4559_, lean_object* v___y_4560_){
_start:
{
size_t v_sz_boxed_4561_; size_t v_i_boxed_4562_; lean_object* v_res_4563_; 
v_sz_boxed_4561_ = lean_unbox_usize(v_sz_4553_);
lean_dec(v_sz_4553_);
v_i_boxed_4562_ = lean_unbox_usize(v_i_4554_);
lean_dec(v_i_4554_);
v_res_4563_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__0(v_tail_4549_, v_params_4550_, v_motive_4551_, v_as_4552_, v_sz_boxed_4561_, v_i_boxed_4562_, v_bs_4555_, v___y_4556_, v___y_4557_, v___y_4558_, v___y_4559_);
lean_dec(v___y_4559_);
lean_dec_ref(v___y_4558_);
lean_dec(v___y_4557_);
lean_dec_ref(v___y_4556_);
lean_dec_ref(v_as_4552_);
lean_dec_ref(v_params_4550_);
return v_res_4563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(lean_object* v_tail_4564_, lean_object* v_params_4565_, lean_object* v_a_4566_, lean_object* v_snd_4567_, lean_object* v_alts_4568_, lean_object* v_as_4569_, size_t v_sz_4570_, size_t v_i_4571_, lean_object* v_bs_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_){
_start:
{
lean_object* v___x_4578_; 
v___x_4578_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___redArg(v_tail_4564_, v_params_4565_, v_a_4566_, v_snd_4567_, v_alts_4568_, v_sz_4570_, v_i_4571_, v_bs_4572_, v___y_4573_, v___y_4574_, v___y_4575_, v___y_4576_);
return v___x_4578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2___boxed(lean_object* v_tail_4579_, lean_object* v_params_4580_, lean_object* v_a_4581_, lean_object* v_snd_4582_, lean_object* v_alts_4583_, lean_object* v_as_4584_, lean_object* v_sz_4585_, lean_object* v_i_4586_, lean_object* v_bs_4587_, lean_object* v___y_4588_, lean_object* v___y_4589_, lean_object* v___y_4590_, lean_object* v___y_4591_, lean_object* v___y_4592_){
_start:
{
size_t v_sz_boxed_4593_; size_t v_i_boxed_4594_; lean_object* v_res_4595_; 
v_sz_boxed_4593_ = lean_unbox_usize(v_sz_4585_);
lean_dec(v_sz_4585_);
v_i_boxed_4594_ = lean_unbox_usize(v_i_4586_);
lean_dec(v_i_4586_);
v_res_4595_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Lean_mkCasesOnSameCtor_spec__2(v_tail_4579_, v_params_4580_, v_a_4581_, v_snd_4582_, v_alts_4583_, v_as_4584_, v_sz_boxed_4593_, v_i_boxed_4594_, v_bs_4587_, v___y_4588_, v___y_4589_, v___y_4590_, v___y_4591_);
lean_dec(v___y_4591_);
lean_dec_ref(v___y_4590_);
lean_dec(v___y_4589_);
lean_dec_ref(v___y_4588_);
lean_dec_ref(v_as_4584_);
lean_dec_ref(v_params_4580_);
return v_res_4595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(lean_object* v_matcherName_4596_, lean_object* v_info_4597_, lean_object* v___y_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_){
_start:
{
lean_object* v___x_4603_; 
v___x_4603_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___redArg(v_matcherName_4596_, v_info_4597_, v___y_4599_, v___y_4601_);
return v___x_4603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3___boxed(lean_object* v_matcherName_4604_, lean_object* v_info_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_){
_start:
{
lean_object* v_res_4611_; 
v_res_4611_ = l_Lean_Meta_Match_addMatcherInfo___at___00Lean_mkCasesOnSameCtor_spec__3(v_matcherName_4604_, v_info_4605_, v___y_4606_, v___y_4607_, v___y_4608_, v___y_4609_);
lean_dec(v___y_4609_);
lean_dec_ref(v___y_4608_);
lean_dec(v___y_4607_);
lean_dec_ref(v___y_4606_);
return v_res_4611_;
}
}
lean_object* runtime_initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Constructions_CtorIdx(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Constructions_CtorElim(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_App(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CtorIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CtorElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_CompletionName(uint8_t builtin);
lean_object* initialize_Lean_Meta_Constructions_CtorIdx(uint8_t builtin);
lean_object* initialize_Lean_Meta_Constructions_CtorElim(uint8_t builtin);
lean_object* initialize_Lean_Elab_App(uint8_t builtin);
lean_object* initialize_Lean_Meta_SameCtorUtils(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Constructions_CasesOnSameCtor(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_CompletionName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Constructions_CtorIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Constructions_CtorElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_App(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_SameCtorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Constructions_CasesOnSameCtor(builtin);
}
#ifdef __cplusplus
}
#endif
